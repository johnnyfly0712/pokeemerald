#include "global.h"
#include "text.h"
#include "fonts.h"
#include "chinese_text.h"

//檢測是否為雙字節中文漢字編碼
bool8 IsChineseChar(u16 currChar, u16 nextChar, u8 fontId, bool32 isJapanese)
{
    // 排除日文
    if(isJapanese) 
        return FALSE;
    // 排除盲文
    if(fontId == FONT_BRAILLE) 
        return FALSE;
    // 判斷雙字節中文漢字
    if( currChar >= 0x01 && currChar <= 0x1E &&     //檢查漢字編碼雙字節高位是否滿足要求
        currChar != 0x06 && currChar != 0x1B &&     //檢查漢字編碼雙字節高位是否滿足要求
        nextChar <= 0xF6)                           //檢查漢字編碼雙字節低位是否滿足要求               
        return TRUE;
    return FALSE;                                   //不符合漢字編碼條件
}

//檢測是否為單字節中文符號編碼
bool8 IsChinesePunctuation(u16 currChar, u8 fontId, bool32 isJapanese)
{
    // 排除日文
    if(isJapanese) 
        return FALSE;
    // 排除盲文
    if(fontId == FONT_BRAILLE) 
        return FALSE;
    // 判斷單字節中文符號
    if( currChar == 0x30  ||                     // 0x30'・'，相比於增益版新加的
        (currChar >= 0x36 && currChar <= 0x3F && // 0x36';'為原生字符，此處也按照漢字符號識別
        currChar != 0x38))                       // ex中0x38已被佔用，原增益版0x38'—'移動至0x3F
        return TRUE;
    return FALSE;                                //不符合中文符號編碼條件
}

//僅在通過IsChineseChar檢測後使用
void DecompressGlyph_Chinese(u16 ChineseChar, u8 fontId)
{
    const u16 *glyphs;
    u16 glyphId;
    // 中文符號
    if (IsChinesePunctuation(ChineseChar, fontId, 0))
    {   
        glyphId = ChineseChar;
        //目前中文字符分別放置於原版NormalLatin、SmallLatin內
        if (fontId == FONT_SMALL || fontId == FONT_SMALL_NARROW || fontId == FONT_SMALL_NARROWER)
            glyphs = gFontSmallLatinGlyphs + (0x20 * glyphId);
        else
            glyphs = gFontNormalLatinGlyphs + (0x20 * glyphId);
    }
    // 中文漢字
    else
    {
        u16 hi, lo;
        //漢字編碼轉換為字模索引編號
        hi = ChineseChar >> 8;
        lo = ChineseChar & 0xFF;
        if (hi > 0x1B)
            hi -= 0x01;
        if (hi > 0x06)
            hi -= 0x01;
        hi -= 0x01;
        glyphId = (hi << 8) | lo;

        //根據字體類別選擇字體庫及寬高數據
        if (fontId == FONT_SMALL || fontId == FONT_SMALL_NARROW || fontId == FONT_SMALL_NARROWER)
            glyphs = gFontSmallChineseGlyphs + (0x20 * glyphId);
        else
            glyphs = gFontNormalChineseGlyphs + (0x20 * glyphId);
    }

    gCurGlyph.width = GetChineseFontWidthFunc(ChineseChar, fontId);
    if (fontId == FONT_SMALL || fontId == FONT_SMALL_NARROW || fontId == FONT_SMALL_NARROWER)
        gCurGlyph.height = 13;
    else
        gCurGlyph.height = 15;

    //將漢字字模存入內存
    DecompressGlyphTile(glyphs, gCurGlyph.gfxBufferTop);
    DecompressGlyphTile(glyphs + 0x8, gCurGlyph.gfxBufferTop + 8);
    DecompressGlyphTile(glyphs + 0x10, gCurGlyph.gfxBufferBottom);
    DecompressGlyphTile(glyphs + 0x18, gCurGlyph.gfxBufferBottom + 8);
}

//僅在通過IsChineseChar檢測後使用
u8 GetChineseFontWidthFunc(u16 ChineseChar, u8 fontId)
{
    u8 width = 0;
    //根據字體類別返回字體寬度
    switch(fontId)
    {   
        //小字
        case FONT_SMALL:
        case FONT_SMALL_NARROW:
        case FONT_SMALL_NARROWER:
            switch(ChineseChar)
            {   
                case 0x30:
                case 0x3A ... 0x3E:
                    width = 5;
                    break;
                case 0x37:
                    width = 6;
                    break;
                case 0x39:
                case 0x3F:
                    width = 7;
                    break;
                default:
                    width = 10;
                    break;
            }
            break;
        //大字
        default:
            switch(ChineseChar)
            {   
                case 0x30:
                    width = 7;
                    break;
                default:
                    width = 12;
                    break;
            }
    }
    return width;
}

//漢字小字字庫
ALIGNED(4) const u16 gFontSmallChineseGlyphs [] = INCGFX_U16("graphics/fonts/chinese_small.png", ".latfont");

//漢字大字字庫
ALIGNED(4) const u16 gFontNormalChineseGlyphs [] = INCGFX_U16("graphics/fonts/chinese_normal.png", ".latfont");
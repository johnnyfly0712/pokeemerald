RustboroCity_DevonCorp_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RustboroCity_DevonCorp_1F_OnTransition
	.byte 0

RustboroCity_DevonCorp_1F_OnTransition:
	call_if_unset FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_BlockStairs
	end

RustboroCity_DevonCorp_1F_EventScript_BlockStairs::
	setobjectxyperm LOCALID_DEVON_CORP_STAIR_GUARD, 14, 2
	setobjectmovementtype LOCALID_DEVON_CORP_STAIR_GUARD, MOVEMENT_TYPE_FACE_DOWN
	return

RustboroCity_DevonCorp_1F_EventScript_Employee::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_GoodsRecovered
	goto_if_set FLAG_DEVON_GOODS_STOLEN, RustboroCity_DevonCorp_1F_EventScript_RobberWasntBright
	msgbox RustboroCity_DevonCorp_1F_Text_ThoseShoesAreOurProduct, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_RobberWasntBright::
	msgbox RustboroCity_DevonCorp_1F_Text_RobberWasntVeryBright, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_GoodsRecovered::
	msgbox RustboroCity_DevonCorp_1F_Text_SoundsLikeStolenGoodsRecovered, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_StairGuard::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_AlwaysWelcome
	goto_if_set FLAG_RECOVERED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_GotRobbed
	goto_if_set FLAG_DEVON_GOODS_STOLEN, RustboroCity_DevonCorp_1F_EventScript_GotRobbed
	msgbox RustboroCity_DevonCorp_1F_Text_OnlyAuthorizedPeopleEnter, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_AlwaysWelcome::
	msgbox RustboroCity_DevonCorp_1F_Text_YoureAlwaysWelcomeHere, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_GotRobbed::
	msgbox RustboroCity_DevonCorp_1F_Text_HowCouldWeGetRobbed, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_Greeter::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_WelcomeToDevonCorp
	goto_if_set FLAG_RECOVERED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_StaffGotRobbed
	goto_if_set FLAG_DEVON_GOODS_STOLEN, RustboroCity_DevonCorp_1F_EventScript_StaffGotRobbed
	msgbox RustboroCity_DevonCorp_1F_Text_WelcomeToDevonCorp, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_WelcomeToDevonCorp::
	msgbox RustboroCity_DevonCorp_1F_Text_WelcomeToDevonCorp, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_StaffGotRobbed::
	msgbox RustboroCity_DevonCorp_1F_Text_StaffGotRobbed, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_RocksMetalDisplay::
	msgbox RustboroCity_DevonCorp_1F_Text_RocksMetalDisplay, MSGBOX_SIGN
	end

RustboroCity_DevonCorp_1F_EventScript_ProductsDisplay::
	msgbox RustboroCity_DevonCorp_1F_Text_ProductDisplay, MSGBOX_SIGN
	end

RustboroCity_DevonCorp_1F_Text_WelcomeToDevonCorp:
    .string "您好，歡迎來到\n得文公司。\p我們公司發明\n改變人們生活的藥品和道具。$"

RustboroCity_DevonCorp_1F_Text_StaffGotRobbed:
    .string "我們的一個調查員被人\n把很重要的包裹搶走了。$"

RustboroCity_DevonCorp_1F_Text_ThoseShoesAreOurProduct:
    .string "哎，那是跑步鞋！\n那也是我們的產品！\p每次看到別人使用我們的發明，\n我都會很高興。$"

RustboroCity_DevonCorp_1F_Text_RobberWasntVeryBright:
    .string "被偷走的包裹……\p雖然確實很重要，\n但也不是所有人都會使用的東西。\p我看那個強盜\n沒那麼聰明。$"

RustboroCity_DevonCorp_1F_Text_SoundsLikeStolenGoodsRecovered:
    .string "聽說被搶走的得文的物品\n找回來了。$"

RustboroCity_DevonCorp_1F_Text_OnlyAuthorizedPeopleEnter:
    .string "對不起，\n無關人士請勿入內。$"

RustboroCity_DevonCorp_1F_Text_HowCouldWeGetRobbed:
    .string "說什麼傻話，\n誰會搶我們的東西？$"

RustboroCity_DevonCorp_1F_Text_YoureAlwaysWelcomeHere:
    .string "您好！\n隨時歡迎您來參觀！$"

RustboroCity_DevonCorp_1F_Text_RocksMetalDisplay:
    .string "玻璃箱子裡展示著\n岩石和金屬的樣品，\p上面有張卡片上\n寫了些什麼……\p“得文公司創立時\n僅僅是一家以採石為業的小公司，\p同時也利用沙子中的\n鐵屑煉鐵。\p得文從一個微小的\n原材料處理公司起家，\p現在已發展成為一個開發出的產品\n覆蓋很多工業領域的大型製造商。”$"

RustboroCity_DevonCorp_1F_Text_ProductDisplay:
    .string "玻璃展示櫃裡放了些\n產品的原型和試驗品。\p有張卡片上寫著說明……\p“除工業產品外，\n得文如今也開發\l日常用品與藥品。\p近年來，得文致力於\n為寶可夢訓練家開發包括精靈球和\l寶可導航系統等一系列工具。”$"


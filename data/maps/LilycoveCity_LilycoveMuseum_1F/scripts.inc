LilycoveCity_LilycoveMuseum_1F_MapScripts::
	.byte 0

LilycoveCity_LilycoveMuseum_1F_EventScript_Greeter::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_WelcomeToLilycoveMuseum, MSGBOX_SIGN
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_Curator::
	lockall
	applymovement LOCALID_MUSEUM_1F_CURATOR, Common_Movement_FacePlayer
	message LilycoveCity_LilycoveMuseum_1F_Text_ImCuratorHaveYouViewedOurPaintings
	waitmessage
	multichoice 20, 8, MULTI_VIEWED_PAINTINGS, TRUE
	goto_if_eq VAR_RESULT, 0, LilycoveCity_LilycoveMuseum_1F_EventScript_SawPaintings
	goto_if_eq VAR_RESULT, 1, LilycoveCity_LilycoveMuseum_1F_EventScript_NotYet
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_NotYet::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_NotDisturbYouTakeYourTime, MSGBOX_NPC
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_SawPaintings::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_HaveYouAnInterestInPaintings, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LilycoveCity_LilycoveMuseum_1F_EventScript_NotInterested
	goto_if_eq VAR_RESULT, YES, LilycoveCity_LilycoveMuseum_1F_EventScript_InterestedInPaintings
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_NotInterested::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_HonoredYoudVisitInSpiteOfThat, MSGBOX_SIGN
	releaseall
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_InterestedInPaintings::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_ExcellentCanYouComeWithMe, MSGBOX_SIGN
	applymovement LOCALID_MUSEUM_1F_CURATOR, LilycoveCity_LilycoveMuseum_1F_Movement_CuratorEnterStairs
	waitmovement 0
	removeobject LOCALID_MUSEUM_1F_CURATOR
	switch VAR_FACING
	case DIR_NORTH, LilycoveCity_LilycoveMuseum_1F_EventScript_FollowCuratorNorth
	case DIR_WEST, LilycoveCity_LilycoveMuseum_1F_EventScript_FollowCuratorWest
	case DIR_EAST, LilycoveCity_LilycoveMuseum_1F_EventScript_FollowCuratorEast
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_FollowCuratorNorth::
	lockall
	applymovement LOCALID_PLAYER, LilycoveCity_LilycoveMuseum_1F_Movement_FollowCuratorNorth
	waitmovement 0
	warp MAP_LILYCOVE_CITY_LILYCOVE_MUSEUM_2F, 11, 8
	waitstate
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_FollowCuratorWest::
	lockall
	applymovement LOCALID_PLAYER, LilycoveCity_LilycoveMuseum_1F_Movement_FollowCuratorWest
	waitmovement 0
	warp MAP_LILYCOVE_CITY_LILYCOVE_MUSEUM_2F, 11, 8
	waitstate
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_FollowCuratorEast::
	lockall
	applymovement LOCALID_PLAYER, LilycoveCity_LilycoveMuseum_1F_Movement_FollowCuratorEast
	waitmovement 0
	warp MAP_LILYCOVE_CITY_LILYCOVE_MUSEUM_2F, 11, 8
	waitstate
	end

LilycoveCity_LilycoveMuseum_1F_Movement_CuratorEnterStairs:
	walk_up
	step_end

LilycoveCity_LilycoveMuseum_1F_Movement_FollowCuratorWest:
	walk_left
	walk_up
	step_end

LilycoveCity_LilycoveMuseum_1F_Movement_FollowCuratorEast:
	walk_right
	walk_up
	step_end

LilycoveCity_LilycoveMuseum_1F_Movement_FollowCuratorNorth:
	walk_up
	walk_up
	step_end

LilycoveCity_LilycoveMuseum_1F_EventScript_OldPainting::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_VeryOldPainting, MSGBOX_SIGN
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_FantasyPainting::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_OddLandscapeFantasticScenery, MSGBOX_SIGN
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_WomanPainting::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_PaintingOfBeautifulWoman, MSGBOX_SIGN
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_LegendaryPokemonPainting::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_PaintingOfLegendaryPokemon, MSGBOX_SIGN
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_GrassPokemonPainting::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_PaintingOfGrassPokemon, MSGBOX_SIGN
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_BerryPainting::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_PaintingOfBerries, MSGBOX_SIGN
	end

LilycoveCity_LilycoveMuseum_EventScript_BirdSculpture::
	msgbox LilycoveCity_LilycoveMuseum_Text_BirdPokemonSculptureReplica, MSGBOX_SIGN
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_PokeBallSculpture::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_BigPokeBallCarvedFromStone, MSGBOX_SIGN
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_StoneTablet::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_StoneTabletWithAncientText, MSGBOX_SIGN
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_SchoolKidM::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_MustntForgetLoveForFineArts, MSGBOX_NPC
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_Artist1::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_ThisMuseumIsInspiration, MSGBOX_NPC
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_NinjaBoy::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_ThisLadyIsPretty, MSGBOX_SIGN
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_Woman1::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_ThisPokemonIsAdorable, MSGBOX_SIGN
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_Woman2::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_HeardMuseumGotNewPaintings, MSGBOX_NPC
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_PsychicM::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_CuratorHasBeenCheerful, MSGBOX_NPC
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_Artist2::
	lock
	faceplayer
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_AimToSeeGreatPaintings, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MUSEUM_1F_ARTIST_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_LilycoveMuseum_1F_EventScript_FatMan::
	msgbox LilycoveCity_LilycoveMuseum_1F_Text_MuseumTouristDestination, MSGBOX_NPC
	end

LilycoveCity_LilycoveMuseum_1F_Text_WelcomeToLilycoveMuseum:
    .string "歡迎來到水靜市美術館。\p請隨意觀賞\n我們這裡優秀的\l寶可夢藝術品。$"

LilycoveCity_LilycoveMuseum_1F_Text_ImCuratorHaveYouViewedOurPaintings:
    .string "我是這個美術館的\n館長，\p很高興能在這裡\n看到你這樣的年輕人。\p你看過我們的\n展品了嗎？$"

LilycoveCity_LilycoveMuseum_1F_Text_NotDisturbYouTakeYourTime:
    .string "啊，我不打擾你了，\n盡情地觀賞吧。$"

LilycoveCity_LilycoveMuseum_1F_Text_HaveYouAnInterestInPaintings:
    .string "嗯？我想你是\n寶可夢訓練家吧。\p你也喜歡\n繪畫嗎？$"

LilycoveCity_LilycoveMuseum_1F_Text_HonoredYoudVisitInSpiteOfThat:
    .string "哦……\p儘管如此，還是很感謝\n你能來參觀。$"

LilycoveCity_LilycoveMuseum_1F_Text_ExcellentCanYouComeWithMe:
    .string "啊，很好！\n你喜歡繪畫！\p那麼，可以請你跟我來嗎？$"

LilycoveCity_LilycoveMuseum_1F_Text_VeryOldPainting:
    .string "這幅畫已經有些年代了，\n到處都開始剝落。$"

LilycoveCity_LilycoveMuseum_1F_Text_OddLandscapeFantasticScenery:
    .string "一幅畫著奇妙景色的\n風景畫。$"

LilycoveCity_LilycoveMuseum_1F_Text_PaintingOfBeautifulWoman:
    .string "畫著一個美麗的婦女\n微笑著看著膝上的寶可夢。$"

LilycoveCity_LilycoveMuseum_1F_Text_PaintingOfLegendaryPokemon:
    .string "傳說生活在很久以前的\n寶可夢的畫，\p是畫家憑藉想像\n畫出來的。$"

LilycoveCity_LilycoveMuseum_1F_Text_PaintingOfGrassPokemon:
    .string "畫著草屬性寶可夢\n在微風中輕輕搖擺。\p看上去它們非常喜歡\n輕風的撫摸。$"

LilycoveCity_LilycoveMuseum_1F_Text_PaintingOfBerries:
    .string "畫著誘人的樹果。\p看著這幅畫，口水都流下來了！$"

LilycoveCity_LilycoveMuseum_Text_BirdPokemonSculptureReplica:
    .string "是一件著名雕塑\n的仿製品，\p描繪了一隻古代鳥類寶可夢。$"

LilycoveCity_LilycoveMuseum_1F_Text_BigPokeBallCarvedFromStone:
    .string "用一塊黑色石頭雕刻成的\n巨大精靈球，\p顯然是過去\n節慶時使用的。$"

LilycoveCity_LilycoveMuseum_1F_Text_StoneTabletWithAncientText:
    .string "是一塊刻著寶可夢，\n密密麻麻寫著\l不認識的古文字的\l巨大石匾。$"

LilycoveCity_LilycoveMuseum_1F_Text_WorksOfMagnificence:
    .string "嗯……\n多麼華麗啊……$"

LilycoveCity_LilycoveMuseum_1F_Text_MustntForgetLoveForFineArts:
    .string "和寶可夢一同戰鬥很有趣，\n我承認，\p但人們不能忘記\n對藝術的熱愛。$"

LilycoveCity_LilycoveMuseum_1F_Text_ThisMuseumIsInspiration:
    .string "這家美術館……\n這裡有很多優秀的畫作。\p館長也是個傑出的人。\p對我們這樣的藝術家來說，\n這間美術館總能給我們帶來靈感。$"

LilycoveCity_LilycoveMuseum_1F_Text_ThisLadyIsPretty:
    .string "這位女士真漂亮！\n就像我媽媽一樣！$"

LilycoveCity_LilycoveMuseum_1F_Text_ThisPokemonIsAdorable:
    .string "這隻寶可夢真可愛！\n就像我家小寶寶一樣！$"

LilycoveCity_LilycoveMuseum_1F_Text_HeardMuseumGotNewPaintings:
    .string "聽說這間美術館新引進了\n幾幅畫作，\p所以當然要趕緊來看看。\p那些新畫作\n是放在二樓嗎？$"

LilycoveCity_LilycoveMuseum_1F_Text_CuratorHasBeenCheerful:
    .string "最近館長總是\n興高采烈，\p我敢說他身上\n肯定發生了什麼好事。$"

LilycoveCity_LilycoveMuseum_1F_Text_AimToSeeGreatPaintings:
    .string "我立志要來這裡\n觀賞大量作品學習繪畫，\p我一直夢想某一天\n我的畫作也能掛在這裡。$"

LilycoveCity_LilycoveMuseum_1F_Text_MuseumTouristDestination:
    .string "美術館已經成為\n一個旅遊景點，\p這對水靜市來說也是好消息……\n不，是對整個豐緣地區都是好消息！\p我聽說——樓上的畫全部\n屬於同一個訓練家。$"


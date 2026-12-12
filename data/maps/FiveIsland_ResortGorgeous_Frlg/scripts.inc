FiveIsland_ResortGorgeous_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, FiveIsland_ResortGorgeous_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, FiveIsland_ResortGorgeous_OnFrame
	.byte 0

FiveIsland_ResortGorgeous_OnWarp::
	map_script_2 VAR_MAP_SCENE_FIVE_ISLAND_RESORT_GORGEOUS, 1, FiveIsland_ResortGorgeous_EventScript_TurnPlayerNorth
	.2byte 0

FiveIsland_ResortGorgeous_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

FiveIsland_ResortGorgeous_OnFrame::
	map_script_2 VAR_MAP_SCENE_FIVE_ISLAND_RESORT_GORGEOUS, 1, FiveIsland_ResortGorgeous_EventScript_SelphyReturnHomeScene
	.2byte 0

FiveIsland_ResortGorgeous_EventScript_SelphyReturnHomeScene::
	lockall
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox FiveIsland_ResortGorgeous_Text_SelphyThanksYouMayGoNow
	closemessage
	applymovement LOCALID_RESORT_GORGEOUS_SELPHY, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	opendoor 39, 8
	waitdooranim
	applymovement LOCALID_RESORT_GORGEOUS_SELPHY, FiveIsland_ResortGorgeous_Movement_SelphyEnterHome
	waitmovement 0
	closedoor 39, 8
	waitdooranim
	removeobject LOCALID_RESORT_GORGEOUS_SELPHY
	clearflag FLAG_HIDE_RESORT_GORGEOUS_INSIDE_SELPHY
	setvar VAR_MAP_SCENE_FIVE_ISLAND_RESORT_GORGEOUS, 2
	releaseall
	end

FiveIsland_ResortGorgeous_Movement_SelphyEnterHome::
	walk_up
	set_invisible
	step_end

FiveIsland_ResortGorgeous_EventScript_SelphysHouseSign::
	msgbox FiveIsland_ResortGorgeous_Text_SelphysHouse, MSGBOX_SIGN
	end

FiveIsland_ResortGorgeous_Text_DaisyIntro::
    .string "用這雙手，\n"
    .string "我要創造我的勝利！$"

FiveIsland_ResortGorgeous_Text_DaisyDefeat::
    .string "真是羞愧死了……\n"
    .string "我臉紅了……$"

FiveIsland_ResortGorgeous_Text_DaisyPostBattle::
    .string "噢，我的塗料管\n"
    .string "散亂得到處都是！$"

FiveIsland_ResortGorgeous_Text_CelinaIntro::
    .string "不好意思！\n"
    .string "我正忙著畫畫。\l"
    .string "請你別擋我的視線！$"

FiveIsland_ResortGorgeous_Text_CelinaDefeat::
    .string "輸了……\n"
    .string "我覺得我出局了……$"

FiveIsland_ResortGorgeous_Text_CelinaPostBattle::
    .string "雪野？\n"
    .string "請稍微傾斜一下你的頭部……\l"
    .string "好了！這就是我想要的姿勢！$"

FiveIsland_ResortGorgeous_Text_RaynaIntro::
    .string "唔……\n"
    .string "這魚釣的，這兒真不安靜……$"

FiveIsland_ResortGorgeous_Text_RaynaDefeat::
    .string "呃……\n"
    .string "我的感覺，太煩悶了……$"

FiveIsland_ResortGorgeous_Text_RaynaPostBattle::
    .string "天空和海洋……\n"
    .string "它們都是變幻無常的。\p"
    .string "它們的這種特性\n"
    .string "使得人們很難征服它們。$"

FiveIsland_ResortGorgeous_Text_JackiIntro::
    .string "如果你一定要知道，\n"
    .string "我正打算拜訪我朋友隱居的地方。$"

FiveIsland_ResortGorgeous_Text_JackiDefeat::
    .string "噢，太強大了。$"

FiveIsland_ResortGorgeous_Text_JackiPostBattle::
    .string "在海邊和煦的微風之中，\n"
    .string "來一場從容的戰鬥真是令人愜意。$"

FiveIsland_ResortGorgeous_Text_GillianIntro::
    .string "我正在想著\n"
    .string "專門為寶可夢建一個游泳池。$"

FiveIsland_ResortGorgeous_Text_GillianDefeat::
    .string "噢，我的天啊！$"

FiveIsland_ResortGorgeous_Text_GillianPostBattle::
    .string "一個游泳池是很好，但是我要說，\n"
    .string "一個日光浴室也許更令人讚歎。$"

FiveIsland_ResortGorgeous_Text_DestinIntro::
    .string "我很擅長跑步。\n"
    .string "我速度可是很快的！$"

FiveIsland_ResortGorgeous_Text_DestinDefeat::
    .string "哎喲！\n"
    .string "我撞到東西了！$"

FiveIsland_ResortGorgeous_Text_DestinPostBattle::
    .string "當我迎著風奔跑時，\n"
    .string "我感覺我能飛起來！$"

FiveIsland_ResortGorgeous_Text_TobyIntro::
    .string "我發現這個度假勝地之中\n"
    .string "這些海上生物跟我很合拍。$"

FiveIsland_ResortGorgeous_Text_TobyDefeat::
    .string "這太震驚了！\n"
    .string "你一定在開玩笑。$"

FiveIsland_ResortGorgeous_Text_TobyPostBattle::
    .string "變得這麼嚴重……\n"
    .string "多麼荒謬啊。$"

FiveIsland_ResortGorgeous_Text_SelphyThanksYouMayGoNow::
    .string "秋穗：謝謝你。\p"
    .string "你可以走了。$"

FiveIsland_ResortGorgeous_Text_SelphysHouse::
    .string "秋穗的家$"


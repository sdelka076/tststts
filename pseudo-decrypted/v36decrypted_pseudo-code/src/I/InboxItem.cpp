//
// Group: InboxItem
// Total functions: 19
//

//----- (00000000001BCE8C) ----------------------------------------------------
__int64 __fastcall InboxItem::onDestroy(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 Instance; // x20
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x19

  result = (*(**(a1 + 184) + 16LL))(*(a1 + 184));
  if ( (result - 81) > 1 )
  {
    if ( result != 85 )
      return result;
    v3 = *(a1 + 184);
    if ( *(v3 + 48) != 1 )
      return result;
  }
  else
  {
    v3 = *(a1 + 184);
  }
  if ( !*(v3 + 12) )
  {
    result = HomeMode::getInstance();
    if ( result )
    {
      Instance = HomeMode::getInstance();
      v5 = ___Znwm(0x28u);
      v6 = *(a1 + 184);
      v7 = v5;
      LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v5, *(v6 + 8), 0);
      return HomeMode::addCommand(Instance, v7);
    }
  }
  return result;
}

//----- (00000000002173D0) ----------------------------------------------------
void __fastcall InboxItem::setBrawlStarsSender(__int64 a1)
{
  void *String; // x20
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0

  String = StringTable::getString("TID_INBOX_BRAWLSTARS_SENDER");
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "sender_txt");
  TextField::setText(TextFieldByName, String);
}

//----- (00000000002A3944) ----------------------------------------------------
void __fastcall InboxItem::setButtonState(__int64 a1, char a2, char a3, __int64 a4)
{
  __int64 *v5; // x0
  __int64 v7; // x8
  __int64 TextFieldByName; // x0

  v5 = *(a1 + 200);
  v7 = *v5;
  *(v5 + 8) = a2 & 1;
  (*(v7 + 192))(v5, a3 & 1);
  if ( (a2 & 1) != 0 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 200) + 96LL), "txt");
    TextField::setText(TextFieldByName, a4);
  }
}

//----- (00000000002C3AB8) ----------------------------------------------------
void __fastcall InboxItem::setSupportSender(__int64 a1)
{
  void *String; // x20
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0

  String = StringTable::getString("TID_INBOX_SUPPORT_SENDER");
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "sender_txt");
  TextField::setText(TextFieldByName, String);
}

//----- (00000000003F8524) ----------------------------------------------------
void __fastcall InboxItem::setCaption(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0

  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "body_txt");
  TextField::setText(TextFieldByName, a2);
}

//----- (0000000000476114) ----------------------------------------------------
__int64 __fastcall InboxItem::addBtn(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x20
  __int64 TextFieldByName; // x21
  void *String; // x0

  v4 = DropGUIContainer::addGameButton(a1, a2, 1);
  TextFieldByName = MovieClip::getTextFieldByName(*(v4 + 96), "txt");
  String = StringTable::getString(a3);
  TextField::setText(TextFieldByName, String);
  MovieClip::gotoAndStopFrameIndex(*(v4 + 96), 0);
  return v4;
}

//----- (000000000059BFF0) ----------------------------------------------------
void __fastcall InboxItem::~InboxItem(char *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 25);
  *a1 = off_D23F50;
  *(a1 + 12) = &off_D240D8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 26);
  *(a1 + 25) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 200) = 0u;
  *(a1 + 184) = 0u;
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D23F50: using guessed type void (__fastcall *off_D23F50[2])(InboxItem *__hidden this);
// D240D8: using guessed type __int64 (__fastcall *off_D240D8)(GUIContainer *__hidden this);

//----- (000000000060D038) ----------------------------------------------------
void __fastcall InboxItem::setButtonStateForInfo(__int64 a1)
{
  unsigned int v2; // w20
  void *String; // x0
  __int64 *v4; // x8
  __int64 v5; // x21
  __int64 v6; // x9
  __int64 TextFieldByName; // x0

  v2 = *(*(a1 + 184) + 12LL);
  String = StringTable::getString("TID_INBOX_VIEW");
  v4 = *(a1 + 200);
  v5 = String;
  v6 = *v4;
  *(v4 + 8) = 1;
  (*(v6 + 192))(v4, v2);
  TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 200) + 96LL), "txt");
  TextField::setText(TextFieldByName, v5);
}

//----- (0000000000696B54) ----------------------------------------------------
// Alternative name is '_ZN9InboxItemC1EP10InboxPopupP16BaseNotification'
void __fastcall InboxItem::InboxItem(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v6; // w21
  __int64 MovieClip; // x0
  __int64 v8; // x0
  __int64 v9; // x22
  __int64 TextFieldByName; // x23
  void *String; // x0
  __int64 v12; // x0
  __int64 MovieClipByName; // x0
  __int64 v14; // x20
  void *v15; // x0
  __int64 v16; // x20
  __int64 Rewards; // x0
  void *v18; // x20
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  void *v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0
  void *v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0
  _BYTE *v28; // x0
  __int64 v29; // x21
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x20
  __int64 Resource; // x0
  __int64 v36; // x20
  void *v37; // x20
  __int64 v38; // x0
  __int64 v39; // x0
  void *v40; // x20
  __int64 v41; // x0
  __int64 v42; // x0
  _BYTE *v43; // x0
  __int64 Skin; // x0
  void *v45; // x0
  int v46; // w21
  void *v47; // x0
  __int64 *v48; // x8
  __int64 v49; // x20
  __int64 v50; // x9
  __int64 v51; // x0
  unsigned int v52; // w20
  void *v53; // x0
  __int64 *v54; // x8
  __int64 v55; // x21
  __int64 v56; // x9
  __int64 v57; // x0
  char *v58; // x0
  __int64 v59; // x20
  __int64 StarPower; // x0
  void *v61; // x0
  __int64 v62; // x20
  __int64 Hero; // x0
  void *v64; // x1
  __int64 v65; // x0
  void *v66; // x20
  __int64 v67; // x0
  __int64 v68; // x0
  void *TID; // x0
  void *v70; // x20
  __int64 v71; // x0
  __int64 v72; // x0
  void *v73; // x20
  void *v74; // x0
  __int64 v75; // x0
  __int64 v76; // x0
  void *v77; // x20
  __int64 v78; // x0
  __int64 v79; // x0
  void *v80; // x20
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x20
  __int64 v84; // x22
  void *v85; // x20
  __int64 v86; // x0
  __int64 v87; // x0
  int v88; // w20
  void *v89; // x21
  __int64 v90; // x0
  __int64 v91; // x0
  __int64 Item; // x0
  void *v93; // x0
  void *v94; // x20
  __int64 v95; // x0
  __int64 v96; // x0
  void *v97; // x20
  __int64 v98; // x0
  __int64 v99; // x0
  int v100; // w9
  int v101; // w21
  unsigned int v102; // w20
  void *v103; // x0
  __int64 *v104; // x8
  __int64 v105; // x21
  __int64 v106; // x9
  __int64 v107; // x0
  __int64 v108; // x1
  __int64 v109; // x21
  char *v110; // x0
  void *v111; // x20
  __int64 v112; // x0
  __int64 v113; // x0
  void *v114; // x20
  __int64 v115; // x0
  const char *v116; // x1
  __int64 v117; // x21
  void *v118; // x20
  __int64 v119; // x0
  __int64 v120; // x0
  __int64 v121; // x20
  void *v122; // x21
  int v123; // w21
  void *v124; // x0
  __int64 *v125; // x8
  __int64 v126; // x20
  __int64 v127; // x9
  __int64 v128; // x0
  __int64 v129; // x20
  float v130; // s8
  long double TextHeight; // q0
  float v132; // s8
  __int64 v133; // x0
  float32x4_t *v134; // x20
  float v135; // s0
  __int64 v136; // x20
  float v137; // s0
  __int64 v138; // x0
  float32x4_t *v139; // x20
  long double Height; // q0
  __int64 v141; // x20
  float v142; // s0
  __int64 v143; // x0
  void *v144; // x20
  __int64 v145; // x0
  __int64 v146; // x0
  void *v147; // x0
  __int64 *v148; // x8
  __int64 v149; // x9
  __int64 v150; // x0
  __int64 v151; // x21
  __int64 v152; // x0
  __int64 Target; // x0
  void *v154; // x0
  void *v155; // x0
  __int64 v156; // x0
  void *v157; // x0
  void *v158; // x0
  __int64 v159; // x0
  __int64 v160; // x0
  void *v161; // x0
  __int64 *v162; // x8
  __int64 v163; // x20
  __int64 v164; // x9
  __int64 v165; // x0
  void *v166; // x20
  __int64 v167; // x0
  __int64 v168; // x0
  const char *v169; // [xsp+0h] [xbp-310h]
  int v170; // [xsp+0h] [xbp-310h]
  int v171; // [xsp+0h] [xbp-310h]
  const char *v172[2]; // [xsp+8h] [xbp-308h] BYREF
  _BYTE v173[16]; // [xsp+18h] [xbp-2F8h] BYREF
  _BYTE v174[16]; // [xsp+28h] [xbp-2E8h] BYREF
  _QWORD v175[2]; // [xsp+38h] [xbp-2D8h] BYREF
  _BYTE v176[16]; // [xsp+48h] [xbp-2C8h] BYREF
  _BYTE v177[16]; // [xsp+58h] [xbp-2B8h] BYREF
  _QWORD v178[2]; // [xsp+68h] [xbp-2A8h] BYREF
  _BYTE v179[16]; // [xsp+78h] [xbp-298h] BYREF
  _BYTE v180[16]; // [xsp+88h] [xbp-288h] BYREF
  _QWORD v181[2]; // [xsp+98h] [xbp-278h] BYREF
  _BYTE v182[16]; // [xsp+A8h] [xbp-268h] BYREF
  _QWORD v183[2]; // [xsp+B8h] [xbp-258h] BYREF
  _BYTE v184[16]; // [xsp+C8h] [xbp-248h] BYREF
  _QWORD v185[2]; // [xsp+D8h] [xbp-238h] BYREF
  _BYTE v186[16]; // [xsp+E8h] [xbp-228h] BYREF
  _BYTE v187[16]; // [xsp+F8h] [xbp-218h] BYREF
  _BYTE v188[16]; // [xsp+108h] [xbp-208h] BYREF
  _QWORD v189[2]; // [xsp+118h] [xbp-1F8h] BYREF
  _BYTE v190[16]; // [xsp+128h] [xbp-1E8h] BYREF
  _BYTE v191[16]; // [xsp+138h] [xbp-1D8h] BYREF
  _QWORD v192[2]; // [xsp+148h] [xbp-1C8h] BYREF
  _BYTE v193[16]; // [xsp+158h] [xbp-1B8h] BYREF
  _BYTE v194[16]; // [xsp+168h] [xbp-1A8h] BYREF
  _QWORD v195[2]; // [xsp+178h] [xbp-198h] BYREF
  _BYTE v196[16]; // [xsp+188h] [xbp-188h] BYREF
  _BYTE v197[16]; // [xsp+198h] [xbp-178h] BYREF
  _BYTE v198[16]; // [xsp+1A8h] [xbp-168h] BYREF
  _BYTE v199[16]; // [xsp+1B8h] [xbp-158h] BYREF
  _BYTE v200[16]; // [xsp+1C8h] [xbp-148h] BYREF
  _QWORD v201[2]; // [xsp+1D8h] [xbp-138h] BYREF
  _BYTE v202[16]; // [xsp+1E8h] [xbp-128h] BYREF
  _BYTE v203[16]; // [xsp+1F8h] [xbp-118h] BYREF
  _QWORD v204[2]; // [xsp+208h] [xbp-108h] BYREF
  _QWORD v205[2]; // [xsp+218h] [xbp-F8h] BYREF
  _BYTE v206[16]; // [xsp+228h] [xbp-E8h] BYREF
  _BYTE v207[16]; // [xsp+238h] [xbp-D8h] BYREF
  _BYTE v208[16]; // [xsp+248h] [xbp-C8h] BYREF
  _BYTE v209[16]; // [xsp+258h] [xbp-B8h] BYREF
  _QWORD v210[2]; // [xsp+268h] [xbp-A8h] BYREF
  _BYTE v211[16]; // [xsp+278h] [xbp-98h] BYREF
  _BYTE v212[16]; // [xsp+288h] [xbp-88h] BYREF
  _BYTE v213[16]; // [xsp+298h] [xbp-78h] BYREF
  _BYTE v214[16]; // [xsp+2A8h] [xbp-68h] BYREF
  __int64 v215; // [xsp+2B8h] [xbp-58h]

  v215 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D23F50;
  a1[12] = &off_D240D8;
  a1[23] = a3;
  a1[25] = 0;
  a1[26] = 0;
  a1[24] = a2;
  v6 = (*(*a3 + 16LL))(a3);
  if ( (v6 - 81) < 2 || v6 == 85 && *(a3 + 48) == 1 )
  {
    MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "inbox_entry_tall");
    (*(*a1 + 288LL))(a1, MovieClip);
  }
  else
  {
    v8 = ResourceManager::getMovieClip("sc/ui.sc", "inbox_entry");
    (*(*a1 + 288LL))(a1, v8);
    String::String(v214, "action_button");
    String::String(v213, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
    v9 = DropGUIContainer::addGameButton(a1, v214, 1);
    TextFieldByName = MovieClip::getTextFieldByName(*(v9 + 96), "txt");
    String = StringTable::getString(v213);
    TextField::setText(TextFieldByName, String);
    MovieClip::gotoAndStopFrameIndex(*(v9 + 96), 0);
    a1[25] = v9;
    String::~String(v213);
    String::~String(v214);
    *(a1[25] + 8LL) = 0;
  }
  v12 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v12, "new_element");
  *(MovieClipByName + 8) = *(a3 + 12) ^ 1;
  v14 = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  v15 = StringTable::getString("TID_INBOX_NEW");
  TextField::setText(v14, v15);
  switch ( v6 )
  {
    case '?':
    case 'F':
      v16 = a1[23];
      Rewards = ChallengeRewardNotification::getRewards(v16);
      InboxItem::setCaptionWithRewards(a1, Rewards, *(v16 + 48));
      goto LABEL_16;
    case '@':
      v36 = a1[23];
      String::format(v210, "TID_SHOP_OFFER_TITLE_%i", v169);
      (*(*v36 + 48LL))(v36);
      InboxItem::setCaption(a1, v210);
      String::~String(v210);
      goto LABEL_54;
    case 'A':
      v21 = a1[23];
      v66 = StringTable::getString("TID_INBOX_SYSTEM_SENDER");
      v67 = GUIContainer::getMovieClip(a1);
      v68 = MovieClip::getTextFieldByName(v67, "sender_txt");
      TextField::setText(v68, v66);
      TID = LogicData::getTID(*(v21 + 56));
      InboxItem::setCaption(a1, TID);
      goto LABEL_40;
    case 'C':
      v84 = a1[23];
      v85 = StringTable::getString("TID_INBOX_SYSTEM_SENDER");
      v86 = GUIContainer::getMovieClip(a1);
      v87 = MovieClip::getTextFieldByName(v86, "sender_txt");
      TextField::setText(v87, v85);
      if ( *(LogicRewardConfig::getCondition(*(v84 + 56)) + 8) == 2 )
      {
        v88 = *(LogicRewardConfig::getCondition(*(v84 + 56)) + 12);
        v89 = StringTable::getString("TID_RANKED_MIDSEASON_NOTIFICATION_RANK");
        String::String(v173, "<RANK>");
        RankedGoalItem::getRankTextWithColorTags(v88, v172, v169, v172[0]);
        String::replace(v89, v173, v172, v174);
        v90 = GUIContainer::getMovieClip(a1);
        v91 = MovieClip::getTextFieldByName(v90, "body_txt");
        TextField::setText(v91, v174);
        String::~String(v174);
        String::~String(v172);
        String::~String(v173);
      }
      else
      {
        v144 = StringTable::getString("TID_RANKED_MIDSEASON_NOTIFICATION");
        v145 = GUIContainer::getMovieClip(a1);
        v146 = MovieClip::getTextFieldByName(v145, "body_txt");
        TextField::setText(v146, v144);
      }
      v101 = *(a1[23] + 12LL);
      if ( !*(v84 + 12) )
        goto LABEL_72;
      goto LABEL_41;
    case 'D':
      v21 = a1[23];
      v37 = StringTable::getString("TID_INBOX_SYSTEM_SENDER");
      v38 = GUIContainer::getMovieClip(a1);
      v39 = MovieClip::getTextFieldByName(v38, "sender_txt");
      TextField::setText(v39, v37);
      v40 = StringTable::getString("TID_RANKED_SEASON_END_NOTIFICATION");
      String::String(v176, "<AMOUNT>");
      String::valueOf(*(*(v21 + 64) + 4LL), v175);
      String::replace(v40, v176, v175, v177);
      v41 = GUIContainer::getMovieClip(a1);
      v42 = MovieClip::getTextFieldByName(v41, "body_txt");
      TextField::setText(v42, v177);
      String::~String(v177);
      String::~String(v175);
      v28 = v176;
      goto LABEL_39;
    case 'E':
      v70 = StringTable::getString("TID_BRAWL_PASS_AUTOCOLLECT");
      String::String(v179, "<NUM>");
      String::format(v178, "%i", v169);
      String::replace(v70, v179, v178, v180);
      v71 = GUIContainer::getMovieClip(a1);
      v72 = MovieClip::getTextFieldByName(v71, "body_txt");
      TextField::setText(v72, v180);
      String::~String(v180);
      String::~String(v178);
      String::~String(v179);
      goto LABEL_29;
    case 'G':
      String::format(v185, "TID_INBOX_CAPTION_%i", v169);
      v73 = StringTable::getString(v185);
      String::String(v184, "<AMOUNT>");
      String::format(v183, "%i", v170);
      String::replace(v73, v184, v183, v186);
      String::String(v182, "<SEASON>");
      String::format(v181, "TID_BRAWL_PASS_SEASON_%i", v171);
      v74 = StringTable::getString(v181);
      String::replace(v186, v182, v74, v187);
      v75 = GUIContainer::getMovieClip(a1);
      v76 = MovieClip::getTextFieldByName(v75, "body_txt");
      TextField::setText(v76, v187);
      String::~String(v187);
      String::~String(v181);
      String::~String(v182);
      String::~String(v186);
      String::~String(v183);
      String::~String(v184);
      String::~String(v185);
      goto LABEL_54;
    case 'H':
      Item = VanityItemRewardNotification::getItem(a1[23]);
      LogicData::getDataType(Item);
      String::format(v189, "TID_INBOX_CAPTION_%i_%i", v169, LODWORD(v172[0]));
      v93 = StringTable::getString(v189);
      InboxItem::setCaption(a1, v93);
      String::~String(v189);
      goto LABEL_54;
    case 'I':
      String::String(v188, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
      InboxItem::setCaption(a1, v188);
      String::~String(v188);
      goto LABEL_54;
    case 'J':
      String::String(v190, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
      InboxItem::setCaption(a1, v190);
      v43 = v190;
      goto LABEL_19;
    case 'K':
      Skin = ChallengeSkinRewardNotification::getSkin(a1[23]);
      v45 = LogicData::getTID(Skin);
      InboxItem::setCaption(a1, v45);
LABEL_16:
      v46 = *(a1[23] + 12LL);
      v47 = StringTable::getString("TID_INBOX_CLAIM");
      v48 = a1[25];
      v49 = v47;
      v50 = *v48;
      *(v48 + 8) = v46 ^ 1;
      (*(v50 + 192))(v48, 0);
      if ( !v46 )
      {
        v51 = MovieClip::getTextFieldByName(*(a1[25] + 96LL), "txt");
        TextField::setText(v51, v49);
      }
LABEL_29:
      v58 = "TID_INBOX_BRAWLSTARS_SENDER";
      goto LABEL_57;
    case 'L':
      String::String(v191, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
      InboxItem::setCaption(a1, v191);
      v43 = v191;
LABEL_19:
      String::~String(v43);
      goto LABEL_20;
    case 'M':
      v21 = a1[23];
      v22 = StringTable::getString("TID_INBOX_SYSTEM_SENDER");
      v23 = GUIContainer::getMovieClip(a1);
      v24 = MovieClip::getTextFieldByName(v23, "sender_txt");
      TextField::setText(v24, v22);
      v25 = StringTable::getString("TID_PRO_LEAGUE_SEASON_END_INFO_SHORT");
      String::String(v193, "<AMOUNT>");
      String::format(v192, "%i", v169);
      String::replace(v25, v193, v192, v194);
      v26 = GUIContainer::getMovieClip(a1);
      v27 = MovieClip::getTextFieldByName(v26, "body_txt");
      TextField::setText(v27, v194);
      String::~String(v194);
      String::~String(v192);
      v28 = v193;
      goto LABEL_39;
    case 'N':
      v21 = a1[23];
      v77 = StringTable::getString("TID_INBOX_SYSTEM_SENDER");
      v78 = GUIContainer::getMovieClip(a1);
      v79 = MovieClip::getTextFieldByName(v78, "sender_txt");
      TextField::setText(v79, v77);
      String::String(v211, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
      InboxItem::setCaption(a1, v211);
      v28 = v211;
      goto LABEL_39;
    case 'O':
      v21 = a1[23];
      v80 = StringTable::getString("TID_INBOX_SYSTEM_SENDER");
      v81 = GUIContainer::getMovieClip(a1);
      v82 = MovieClip::getTextFieldByName(v81, "sender_txt");
      TextField::setText(v82, v80);
      String::String(v212, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
      InboxItem::setCaption(a1, v212);
      v28 = v212;
      goto LABEL_39;
    case 'P':
      v21 = a1[23];
      v94 = StringTable::getString("TID_INBOX_SYSTEM_SENDER");
      v95 = GUIContainer::getMovieClip(a1);
      v96 = MovieClip::getTextFieldByName(v95, "sender_txt");
      TextField::setText(v96, v94);
      v97 = StringTable::getString("TID_LEG_TRO_MIG_INFO_SHORT");
      String::String(v196, "<AMOUNT>");
      String::format(v195, "%i", v169);
      String::replace(v97, v196, v195, v197);
      v98 = GUIContainer::getMovieClip(a1);
      v99 = MovieClip::getTextFieldByName(v98, "body_txt");
      TextField::setText(v99, v197);
      String::~String(v197);
      String::~String(v195);
      v28 = v196;
LABEL_39:
      String::~String(v28);
LABEL_40:
      v100 = *(v21 + 12);
      v101 = *(a1[23] + 12LL);
      if ( v100 )
      {
LABEL_41:
        v102 = v101 != 0;
LABEL_42:
        v103 = StringTable::getString("TID_INBOX_VIEW");
        v104 = a1[25];
        v105 = v103;
        v106 = *v104;
        *(v104 + 8) = 1;
        (*(v106 + 192))(v104, v102);
        v107 = MovieClip::getTextFieldByName(*(a1[25] + 96LL), "txt");
        v108 = v105;
LABEL_59:
        TextField::setText(v107, v108);
        goto LABEL_60;
      }
LABEL_72:
      v147 = StringTable::getString("TID_INBOX_CLAIM");
      v148 = a1[25];
      v114 = v147;
      v149 = *v148;
      *(v148 + 8) = v101 ^ 1;
      (*(v149 + 192))(v148, 0);
      if ( !v101 )
      {
        v116 = "txt";
        v115 = *(a1[25] + 96LL);
LABEL_58:
        v107 = MovieClip::getTextFieldByName(v115, v116);
        v108 = v114;
        goto LABEL_59;
      }
LABEL_60:
      InboxItem::refreshTime(a1);
      v129 = MovieClip::getTextFieldByName(a1[14], "body_txt");
      v130 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*v129 + 96LL))(v129)));
      TextHeight = TextField::getTextHeight(v129);
      v132 = *&TextHeight - v130;
      if ( v132 < 0.0 && a1[25] )
        v132 = 0.0;
      TextField::setTextFieldHeight(v129, *&TextHeight);
      v133 = MovieClip::getTextFieldByName(a1[14], "spacer");
      if ( v133 )
      {
        v134 = v133;
        v135 = (*(*v133 + 96LL))(v133);
        DisplayObject::setHeight(v134, v135 + v132);
      }
      v136 = a1[25];
      if ( v136 )
      {
        v137 = DisplayObject::getY(a1[25]);
        DisplayObject::setY(v136, v137 + v132);
      }
      v138 = MovieClip::getMovieClipByName(a1[14], "bg");
      if ( v138 )
      {
        v139 = v138;
        Height = DisplayObject::getHeight(v138);
        DisplayObject::setHeight(v139, *&Height + v132);
      }
      v141 = a1[14];
      v142 = DisplayObject::getY(v141);
      DisplayObject::setY(v141, v142 + (v132 * -0.5));
      v143 = GUIContainer::getMovieClip(a1);
      MovieClipHelper::autoAdjustChildTexts(v143, 1, 0, 1);
      return;
    case 'Q':
      v109 = a1[23];
      if ( *(v109 + 48) == 1 )
        v110 = "TID_INBOX_SYSTEM_SENDER";
      else
        v110 = "TID_INBOX_SUPPORT_SENDER";
      v111 = StringTable::getString(v110);
      v112 = GUIContainer::getMovieClip(a1);
      v113 = MovieClip::getTextFieldByName(v112, "sender_txt");
      TextField::setText(v113, v111);
      v114 = *(v109 + 24);
      if ( !v114 )
        goto LABEL_60;
      v115 = GUIContainer::getMovieClip(a1);
      v116 = "body_txt";
      goto LABEL_58;
    case 'R':
      v29 = a1[23];
      v30 = *(v29 + 24);
      v31 = GUIContainer::getMovieClip(a1);
      v32 = MovieClip::getTextFieldByName(v31, "body_txt");
      TextField::setText(v32, v30);
      v33 = GUIContainer::getMovieClip(a1);
      String::String(v198, "sender_txt");
      DecoratedTextField::setupPlayerNameText(v33, v198, *(v29 + 48));
      String::~String(v198);
      goto LABEL_60;
    case 'S':
    case 'W':
      v18 = StringTable::getString("TID_INBOX_CAPTION_87");
      v19 = GUIContainer::getMovieClip(a1);
      v20 = MovieClip::getTextFieldByName(v19, "body_txt");
      TextField::setText(v20, v18);
LABEL_20:
      v52 = *(a1[23] + 12LL);
      v53 = StringTable::getString("TID_INBOX_VIEW");
      v54 = a1[25];
      v55 = v53;
      v56 = *v54;
      *(v54 + 8) = 1;
      (*(v56 + 192))(v54, v52);
      v57 = MovieClip::getTextFieldByName(*(a1[25] + 96LL), "txt");
      TextField::setText(v57, v55);
      v58 = "TID_INBOX_SYSTEM_SENDER";
      goto LABEL_57;
    case 'T':
      v59 = a1[23];
      StarPower = StarPowerRewardNotification::getStarPower(v59);
      v61 = LogicData::getTID(StarPower);
      InboxItem::setCaption(a1, v61);
      if ( *(a1[23] + 24LL) )
        String::format(v205, "\n%s", v169);
      else
        String::String(v205, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
      (*(*a1[23] + 16LL))(a1[23]);
      v150 = StarPowerRewardNotification::getStarPower(v59);
      LogicCardData::getMetaType(v150);
      String::format(v201, "TID_INBOX_CAPTION_%i_%i", v169, LODWORD(v172[0]));
      v151 = StringTable::getString(v201);
      String::String(v200, "<NAME>");
      v152 = StarPowerRewardNotification::getStarPower(v59);
      Target = LogicCardData::getTarget(v152);
      v154 = LogicData::getTID(Target);
      v155 = StringTable::getString(v154);
      String::replace(v151, v200, v155, v202);
      String::String(v199, "<ABI>");
      v156 = StarPowerRewardNotification::getStarPower(v59);
      v157 = LogicData::getTID(v156);
      v158 = StringTable::getString(v157);
      String::replace(v202, v199, v158, v203);
      operator+(v203, v205, v204);
      v159 = GUIContainer::getMovieClip(a1);
      v160 = MovieClip::getTextFieldByName(v159, "body_txt");
      TextField::setText(v160, v204);
      String::~String(v204);
      String::~String(v203);
      String::~String(v199);
      String::~String(v202);
      String::~String(v200);
      String::~String(v201);
      LODWORD(v151) = *(a1[23] + 12LL);
      v161 = StringTable::getString("TID_INBOX_CLAIM");
      v162 = a1[25];
      v163 = v161;
      v164 = *v162;
      *(v162 + 8) = v151 ^ 1;
      (*(v164 + 192))(v162, 0);
      if ( !v151 )
      {
        v165 = MovieClip::getTextFieldByName(*(a1[25] + 96LL), "txt");
        TextField::setText(v165, v163);
      }
      v166 = StringTable::getString("TID_INBOX_SUPPORT_SENDER");
      v167 = GUIContainer::getMovieClip(a1);
      v168 = MovieClip::getTextFieldByName(v167, "sender_txt");
      TextField::setText(v168, v166);
      String::~String(v205);
      goto LABEL_60;
    case 'U':
      v117 = a1[23];
      String::String(v206, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
      InboxItem::setCaption(a1, v206);
      String::~String(v206);
      v118 = StringTable::getString("TID_INBOX_SUPPORT_SENDER");
      v119 = GUIContainer::getMovieClip(a1);
      v120 = MovieClip::getTextFieldByName(v119, "sender_txt");
      TextField::setText(v120, v118);
      if ( *(v117 + 48) )
        goto LABEL_60;
      v102 = *(a1[23] + 12LL);
      goto LABEL_42;
    case 'X':
      v62 = a1[23];
      String::String(v207, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
      (*(*v62 + 48LL))(v62);
      InboxItem::setCaption(a1, v207);
      String::~String(v207);
      goto LABEL_54;
    case 'Y':
      v83 = a1[23];
      String::String(v208, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
      (*(*v83 + 48LL))(v83);
      InboxItem::setCaption(a1, v208);
      String::~String(v208);
      goto LABEL_54;
    case 'Z':
      v34 = a1[23];
      Resource = ResourceRewardNotification::getResource(v34);
      goto LABEL_52;
    case '[':
      v121 = a1[23];
      String::String(v209, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
      (*(*v121 + 48LL))(v121);
      InboxItem::setCaption(a1, v209);
      String::~String(v209);
      goto LABEL_54;
    case '\\':
      v34 = a1[23];
      Resource = HeroPowerRewardNotification::getHero(v34);
LABEL_52:
      v122 = LogicData::getTID(Resource);
      (*(*v34 + 48LL))(v34);
      v65 = a1;
      v64 = v122;
      goto LABEL_53;
    case ']':
      Hero = HeroRewardNotification::getHero(a1[23]);
      goto LABEL_26;
    case '^':
      Hero = SkinRewardNotification::getSkin(a1[23]);
LABEL_26:
      v64 = LogicData::getTID(Hero);
      v65 = a1;
LABEL_53:
      InboxItem::setCaption(v65, v64);
LABEL_54:
      v123 = *(a1[23] + 12LL);
      v124 = StringTable::getString("TID_INBOX_CLAIM");
      v125 = a1[25];
      v126 = v124;
      v127 = *v125;
      *(v125 + 8) = v123 ^ 1;
      (*(v127 + 192))(v125, 0);
      if ( !v123 )
      {
        v128 = MovieClip::getTextFieldByName(*(a1[25] + 96LL), "txt");
        TextField::setText(v128, v126);
      }
      v58 = "TID_INBOX_SUPPORT_SENDER";
LABEL_57:
      v114 = StringTable::getString(v58);
      v115 = GUIContainer::getMovieClip(a1);
      v116 = "sender_txt";
      goto LABEL_58;
    default:
      goto LABEL_60;
  }
}
// 696DE4: variable 'v169' is possibly undefined
// 69728C: variable 'v170' is possibly undefined
// 6972C4: variable 'v171' is possibly undefined
// D23F50: using guessed type void (__fastcall *off_D23F50[2])(InboxItem *__hidden this);
// D240D8: using guessed type __int64 (__fastcall *off_D240D8)(GUIContainer *__hidden this);

//----- (00000000006A8074) ----------------------------------------------------
void __usercall InboxItem::parseAndReplaceLinkTags(char *a1@<X0>, int *a2@<X1>, int *a3@<X8>)
{
  unsigned __int8 v6; // w8
  unsigned __int8 v7; // w8
  int v8; // w0
  int v9; // w22
  int v10; // w0
  unsigned __int8 v11; // w8
  unsigned __int8 v12; // w8
  int v13; // w0
  int v14; // w22
  int v15; // w24
  int v16; // w0
  int v17; // w23
  int v18[4]; // [xsp+8h] [xbp-118h] BYREF
  _BYTE v19[16]; // [xsp+18h] [xbp-108h] BYREF
  _BYTE v20[16]; // [xsp+28h] [xbp-F8h] BYREF
  _DWORD v21[4]; // [xsp+38h] [xbp-E8h] BYREF
  _BYTE v22[16]; // [xsp+48h] [xbp-D8h] BYREF
  char v23[16]; // [xsp+58h] [xbp-C8h] BYREF
  int v24[4]; // [xsp+68h] [xbp-B8h] BYREF
  _BYTE v25[16]; // [xsp+78h] [xbp-A8h] BYREF
  _BYTE v26[16]; // [xsp+88h] [xbp-98h] BYREF
  _BYTE v27[16]; // [xsp+98h] [xbp-88h] BYREF
  int v28[4]; // [xsp+A8h] [xbp-78h] BYREF
  char v29[16]; // [xsp+B8h] [xbp-68h] BYREF
  _QWORD v30[3]; // [xsp+C8h] [xbp-58h] BYREF

  v30[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a2, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
  String::String(a3, a1);
  v6 = atomic_load(&`guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag) )
  {
    String::String(&InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag, "<link>");
    ____cxa_atexit(
      String::~String,
      &InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag);
  }
  v7 = atomic_load(&`guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag);
  if ( (v7 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag) )
  {
    String::String(&InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag, "</link>");
    ____cxa_atexit(
      String::~String,
      &InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag);
  }
  v8 = String::indexOf(a1, &InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag);
  if ( (v8 & 0x80000000) == 0 )
  {
    v9 = InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag + v8;
    v10 = String::indexOf(
            a1,
            &InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag,
            InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag + v8);
    if ( v10 >= v9 )
    {
      String::substring(a1, v9, v10, v29);
      String::trim(v29, v30);
      String::operator=(a2, v30);
      String::~String(v30);
      String::~String(v29);
      String::String(v26, "<c22FF77>");
      String::replace(a3, &InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag, v26, v27);
      String::String(v25, "</c>");
      String::replace(v27, &InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag, v25, v28);
      String::operator=(a3, v28);
      String::~String(v28);
      String::~String(v25);
      String::~String(v27);
      String::~String(v26);
    }
  }
  v11 = atomic_load(&`guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag);
  if ( (v11 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag) )
  {
    String::String(&InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag, "<hiddenlink>");
    ____cxa_atexit(
      String::~String,
      &InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag);
  }
  v12 = atomic_load(&`guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag);
  if ( (v12 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag) )
  {
    String::String(&InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag, "</hiddenlink>");
    ____cxa_atexit(
      String::~String,
      &InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag);
  }
  v13 = String::indexOf(a1, &InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag);
  if ( (v13 & 0x80000000) == 0 )
  {
    v14 = v13;
    v15 = InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag + v13;
    v16 = String::indexOf(
            a1,
            &InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag,
            InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag + v13);
    if ( v16 >= v15 )
    {
      v17 = v16;
      String::substring(a1, v15, v16, v23);
      String::trim(v23, v24);
      String::operator=(a2, v24);
      String::~String(v24);
      String::~String(v23);
      String::substring(a1, 0, v14, v22);
      String::substring(a1, v17, v20);
      String::String(v19, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
      String::replace(v20, &InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag, v19, v21);
      String::~String(v19);
      String::~String(v20);
      operator+(v22, v21, v18);
      String::operator=(a3, v18);
      String::~String(v18);
      String::~String(v21);
      String::~String(v22);
    }
  }
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE800: using guessed type int InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag;
// 11EF0C0: using guessed type char `guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag;
// 11F0388: using guessed type int InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag;
// 11F03E8: using guessed type char `guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag;
// 11F2B08: using guessed type char `guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::endTag;
// 11F32C0: using guessed type char `guard variable for'InboxItem::parseAndReplaceLinkTags(String const&,String*)::startTag;

//----- (00000000006D41D4) ----------------------------------------------------
void __fastcall InboxItem::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 *v3; // x22
  __int64 v4; // x19
  __int64 Instance; // x20
  __int64 v6; // x21
  __int64 v7; // x19
  __int64 v8; // x20
  int v9; // w0
  _BYTE *v10; // x20
  __int64 v11; // x19
  __int64 v12; // x21
  int v13; // w0
  _BYTE *v14; // x20
  int v15; // w0
  _BYTE *v16; // x20
  int v17; // w0
  _BYTE *v18; // x20
  int v19; // w0
  _BYTE *v20; // x20
  int v21; // w0
  _BYTE *v22; // x20
  int v23; // w0
  _BYTE *v24; // x20
  __int64 v25; // x0
  __int64 v26; // x19
  __int64 v27; // x20
  __int64 v28; // x19
  __int64 v29; // x19
  __int64 v30; // x20
  __int64 Resource; // x21
  __int64 v32; // x21
  __int64 v33; // x20

  if ( *(a1 + 200) == a2 )
  {
    v3 = (a1 + 184);
    if ( (*(**(a1 + 184) + 16LL))(*(a1 + 184)) == 83 )
    {
      v4 = *v3;
      Instance = GUI::getInstance();
      v6 = ___Znwm(0x190u);
      PromoEventPopup::PromoEventPopup(v6, v4);
      GUI::showPopup(Instance, v6, 1, 0, 1);
      if ( *(*v3 + 12) )
        return;
LABEL_5:
      v7 = HomeMode::getInstance();
      v8 = ___Znwm(0x28u);
      LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v8, *(*v3 + 8), 0);
      HomeMode::addCommand(v7, v8);
      return;
    }
    v9 = (*(**v3 + 16LL))(*v3);
    v10 = *v3;
    if ( v9 == 79 )
    {
      if ( !v10[12] )
        (*(**(a1 + 192) + 392LL))(*(a1 + 192));
      v11 = GUI::getInstance();
      v12 = ___Znwm(0x1A0u);
      StarPointsPopup::StarPointsPopup(v12, v10);
    }
    else
    {
      v13 = (*(*v10 + 16LL))(*v3);
      v14 = *v3;
      if ( v13 == 78 )
      {
        if ( !v14[12] )
          (*(**(a1 + 192) + 392LL))(*(a1 + 192));
        v11 = GUI::getInstance();
        v12 = ___Znwm(0x178u);
        RankRewardPopup::RankRewardPopup(v12, v14);
      }
      else
      {
        v15 = (*(*v14 + 16LL))(*v3);
        v16 = *v3;
        if ( v15 == 80 )
        {
          if ( !v16[12] )
            (*(**(a1 + 192) + 392LL))(*(a1 + 192));
          v11 = GUI::getInstance();
          v12 = ___Znwm(0x178u);
          StarPointMigrationPopup::StarPointMigrationPopup(v12, v16);
        }
        else
        {
          v17 = (*(*v16 + 16LL))(*v3);
          v18 = *v3;
          if ( v17 == 77 )
          {
            if ( !v18[12] )
              (*(**(a1 + 192) + 392LL))(*(a1 + 192));
            v11 = GUI::getInstance();
            v12 = ___Znwm(0x178u);
            ProLeagueSeasonEndPopup::ProLeagueSeasonEndPopup(v12, v18);
          }
          else
          {
            v19 = (*(*v18 + 16LL))(*v3);
            v20 = *v3;
            if ( v19 == 68 )
            {
              if ( !v20[12] )
                (*(**(a1 + 192) + 392LL))(*(a1 + 192));
              v11 = GUI::getInstance();
              v12 = ___Znwm(0x188u);
              RankedSeasonEndPopup::RankedSeasonEndPopup(v12, v20);
            }
            else
            {
              v21 = (*(*v20 + 16LL))(*v3);
              v22 = *v3;
              if ( v21 == 67 )
              {
                if ( !v22[12] )
                  (*(**(a1 + 192) + 392LL))(*(a1 + 192));
                v11 = GUI::getInstance();
                v12 = ___Znwm(0x188u);
                RankedMidSeasonRewardPopup::RankedMidSeasonRewardPopup(v12, v22);
              }
              else
              {
                v23 = (*(*v22 + 16LL))(*v3);
                v24 = *v3;
                if ( v23 != 65 )
                {
                  if ( (*(*v24 + 16LL))(*v3) == 85 )
                  {
                    v26 = *v3;
                    v27 = GUI::getInstance();
                    v12 = ___Znwm(0x178u);
                    RevokePopup::RevokePopup(v12, v26);
                  }
                  else if ( (*(**v3 + 16LL))(*v3) == 76 )
                  {
                    v28 = *v3;
                    v27 = GUI::getInstance();
                    v12 = ___Znwm(0x198u);
                    QualifiedPopup::QualifiedPopup(v12, v28);
                  }
                  else
                  {
                    if ( (*(**v3 + 16LL))(*v3) != 74 )
                    {
                      if ( (*(**v3 + 16LL))(*v3) == 90 )
                      {
                        v30 = *v3;
                        Resource = ResourceRewardNotification::getResource(*v3);
                        if ( Resource != LogicDataTables::getGoldData() )
                        {
                          v32 = ResourceRewardNotification::getResource(v30);
                          if ( v32 != LogicDataTables::getFirstWinsData() )
                          {
                            v33 = ResourceRewardNotification::getResource(v30);
                            if ( v33 != LogicDataTables::getStarPointsData() )
                              goto LABEL_5;
                          }
                        }
                      }
                      else if ( (*(**v3 + 16LL))(*v3) != 71 )
                      {
                        goto LABEL_5;
                      }
                      (*(**(a1 + 192) + 392LL))(*(a1 + 192));
                      goto LABEL_5;
                    }
                    v29 = *v3;
                    v27 = GUI::getInstance();
                    v12 = ___Znwm(0x178u);
                    TicketCompensationPopup::TicketCompensationPopup(v12, v29);
                  }
                  v25 = v27;
LABEL_35:
                  GUI::showPopup(v25, v12, 1, 0, 1);
                  return;
                }
                if ( !v24[12] )
                  (*(**(a1 + 192) + 392LL))(*(a1 + 192));
                v11 = GUI::getInstance();
                v12 = ___Znwm(0x198u);
                SkinPurchaseOptionDonationPopup::SkinPurchaseOptionDonationPopup(v12, v24);
              }
            }
          }
        }
      }
    }
    v25 = v11;
    goto LABEL_35;
  }
}

//----- (00000000007B8AE8) ----------------------------------------------------
void __fastcall InboxItem::update(__int64 a1)
{
  InboxItem::refreshTime(a1);
}

//----- (00000000007CB190) ----------------------------------------------------
void __fastcall InboxItem::setSender(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0

  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "sender_txt");
  TextField::setText(TextFieldByName, a2);
}

//----- (00000000007DC404) ----------------------------------------------------
void __fastcall InboxItem::refreshTime(__int64 a1)
{
  int v2; // w20
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x19
  void *String; // x21
  int v6[4]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v8[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v9; // [xsp+38h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(*(a1 + 184) + 16LL) + xTimer::getSecondsSince1970() - *(*(a1 + 184) + 40LL);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "time_txt");
  String = StringTable::getString("TID_INBOX_AGE");
  String::String(v7, "<TIME>");
  TimeUtil::getTimeString(v2, 1, 0, v6);
  String::replace(String, v7, v6, v8);
  TextField::setText(TextFieldByName, v8);
  String::~String(v8);
  String::~String(v6);
  String::~String(v7);
}

//----- (00000000007F05CC) ----------------------------------------------------
void __fastcall InboxItem::setCaptionWithRewards(__int64 a1, __int64 a2, int a3)
{
  int v6; // w0
  int v7; // w22
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x19
  __int64 v10; // x26
  void *String; // x0
  __int64 v12; // x23
  int *v13; // x21
  _BYTE *v14; // x20
  int *v15; // x22
  __int64 LocalizedName; // x0
  _BYTE *v17; // x8
  _BYTE *v18; // x1
  int *v19; // x2
  __int64 ChallengeByType; // x23
  void *TID; // x0
  void *v22; // x0
  const char *v23; // [xsp+0h] [xbp-130h]
  int v24[4]; // [xsp+8h] [xbp-128h] BYREF
  _BYTE v25[16]; // [xsp+18h] [xbp-118h] BYREF
  _BYTE v26[16]; // [xsp+28h] [xbp-108h] BYREF
  int v27[4]; // [xsp+38h] [xbp-F8h] BYREF
  _BYTE v28[16]; // [xsp+48h] [xbp-E8h] BYREF
  _BYTE v29[16]; // [xsp+58h] [xbp-D8h] BYREF
  _QWORD v30[2]; // [xsp+68h] [xbp-C8h] BYREF
  _QWORD v31[2]; // [xsp+78h] [xbp-B8h] BYREF
  int v32[4]; // [xsp+88h] [xbp-A8h] BYREF
  int v33[4]; // [xsp+98h] [xbp-98h] BYREF
  _QWORD v34[2]; // [xsp+A8h] [xbp-88h] BYREF
  int v35[4]; // [xsp+B8h] [xbp-78h] BYREF
  _QWORD v36[3]; // [xsp+C8h] [xbp-68h] BYREF

  v36[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = (*(**(a1 + 184) + 16LL))(*(a1 + 184));
  if ( v6 == 79 )
    v7 = 99;
  else
    v7 = v6;
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "body_txt");
  if ( *(*(a1 + 184) + 24LL) )
    String::format(v36, "\n%s", v23);
  else
    String::String(v36, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
  String::String(v35, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
  if ( *(a2 + 20) >= 1 )
  {
    v10 = 0;
    do
    {
      GemOfferItem::getItemName(*(*(a2 + 8) + 8 * v10), v33);
      operator+("\n", v33, v34);
      String::operator+=(v35, v34);
      String::~String(v34);
      String::~String(v33);
      ++v10;
    }
    while ( v10 < *(a2 + 20) );
  }
  String::format(v30, "TID_INBOX_CAPTION_%i", v23);
  String = StringTable::getString(v30);
  operator+(String, v35, v31);
  operator+(v31, v36, v32);
  String::~String(v31);
  String::~String(v30);
  if ( v7 == 63 || v7 == 70 )
  {
    v12 = *(a1 + 184);
    if ( ChallengeRewardNotification::getLocalizedName(v12) )
    {
      v13 = v29;
      v14 = v28;
      String::String(v28, "<CHALLENGE>");
      v15 = v27;
      LocalizedName = ChallengeRewardNotification::getLocalizedName(v12);
      StringTable::stripLineBreaks(LocalizedName, v27);
      v17 = v29;
      v18 = v28;
      v19 = v27;
    }
    else
    {
      ChallengeByType = LogicDataTables::getChallengeByType(a3);
      v13 = v26;
      v14 = v25;
      String::String(v25, "<CHALLENGE>");
      v15 = v24;
      TID = LogicData::getTID(ChallengeByType);
      v22 = StringTable::getString(TID);
      StringTable::stripLineBreaks(v22, v24);
      v17 = v26;
      v18 = v25;
      v19 = v24;
    }
    String::replace(v32, v18, v19, v17);
    String::operator=(v32, v13);
    String::~String(v13);
    String::~String(v15);
    String::~String(v14);
  }
  TextField::setText(TextFieldByName, v32);
  String::~String(v32);
  String::~String(v35);
  String::~String(v36);
}
// 7F0664: variable 'v23' is possibly undefined

//----- (000000000093C718) ----------------------------------------------------
void __fastcall InboxItem::setCaption(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  __int64 v6; // x8
  __int64 v7; // x19
  void *String; // x22
  void *v9; // x0
  const char *v10; // [xsp+0h] [xbp-D0h]
  int v11; // [xsp+0h] [xbp-D0h]
  _QWORD v12[2]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-B8h] BYREF
  int v14[4]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v15[16]; // [xsp+38h] [xbp-98h] BYREF
  _QWORD v16[2]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v17[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v18[16]; // [xsp+68h] [xbp-68h] BYREF
  _QWORD v19[2]; // [xsp+78h] [xbp-58h] BYREF
  _QWORD v20[3]; // [xsp+88h] [xbp-48h] BYREF

  v20[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  (*(**(a1 + 184) + 16LL))(*(a1 + 184));
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "body_txt");
  v6 = *(a1 + 184);
  v7 = TextFieldByName;
  if ( *(v6 + 24) )
    String::format(v20, "\n%s", v10);
  else
    String::String(v20, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
  String::format(v16, "TID_INBOX_CAPTION_%i", v10);
  String = StringTable::getString(v16);
  String::String(v15, "<NAME>");
  v9 = StringTable::getString(a2);
  StringTable::stripLineBreaks(v9, v14);
  String::replace(String, v15, v14, v17);
  String::String(v13, "<AMOUNT>");
  String::format(v12, "%i", v11);
  String::replace(v17, v13, v12, v18);
  operator+(v18, v20, v19);
  String::~String(v18);
  String::~String(v12);
  String::~String(v13);
  String::~String(v17);
  String::~String(v14);
  String::~String(v15);
  String::~String(v16);
  TextField::setText(v7, v19);
  String::~String(v19);
  String::~String(v20);
}
// 93C7A8: variable 'v10' is possibly undefined
// 93C834: variable 'v11' is possibly undefined

//----- (000000000095B0C0) ----------------------------------------------------
void __fastcall InboxItem::setSystemSender(__int64 a1)
{
  void *String; // x20
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0

  String = StringTable::getString("TID_INBOX_SYSTEM_SENDER");
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "sender_txt");
  TextField::setText(TextFieldByName, String);
}

//----- (00000000009714F4) ----------------------------------------------------
void __fastcall InboxItem::setButtonStateForReward(__int64 a1)
{
  int v2; // w21
  void *String; // x0
  __int64 *v4; // x8
  __int64 v5; // x20
  __int64 v6; // x9
  __int64 TextFieldByName; // x0

  v2 = *(*(a1 + 184) + 12LL);
  String = StringTable::getString("TID_INBOX_CLAIM");
  v4 = *(a1 + 200);
  v5 = String;
  v6 = *v4;
  *(v4 + 8) = v2 ^ 1;
  (*(v6 + 192))(v4, 0);
  if ( !v2 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 200) + 96LL), "txt");
    TextField::setText(TextFieldByName, v5);
  }
}

//----- (000000000097C228) ----------------------------------------------------
double __fastcall InboxItem::~InboxItem(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 200);
  *a1 = off_D23F50;
  *(a1 + 96) = &off_D240D8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 208);
  *(a1 + 200) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 200) = 0u;
  *(a1 + 184) = 0u;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D23F50: using guessed type void (__fastcall *off_D23F50[2])(InboxItem *__hidden this);
// D240D8: using guessed type __int64 (__fastcall *off_D240D8)(GUIContainer *__hidden this);

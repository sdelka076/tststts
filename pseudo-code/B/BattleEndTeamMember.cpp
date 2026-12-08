//
// Group: BattleEndTeamMember
// Total functions: 5
//

//----- (000000000025B4DC) ----------------------------------------------------
void __fastcall BattleEndTeamMember::~BattleEndTeamMember(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[3];
  *a1 = off_D235F8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D235F8: using guessed type void (__fastcall *off_D235F8[2])(BattleEndTeamMember *__hidden this);

//----- (0000000000519C10) ----------------------------------------------------
void __fastcall BattleEndTeamMember::setAngle(__int64 a1, float a2)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  sc3dWorldObject::setYaw(*(**(*(a1 + 24) + 160LL) + 40LL), a2);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000069B9E8) ----------------------------------------------------
// Alternative name is '_ZN19BattleEndTeamMemberC1EP14BattleEndPopupP9MovieClipS3_iP11PlayerEntrybRK6String'
void __fastcall BattleEndTeamMember::BattleEndTeamMember(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  char *v8; // x27
  char *v14; // x0
  __int64 v17; // x0
  __int64 MovieClipByName; // x23
  void *String; // x24
  __int64 TextFieldByName; // x0
  __int64 v21; // x0
  int v22; // w26
  __int64 v23; // x24
  char v24; // w25
  __int64 IconSWF; // x0
  __int64 Instance; // x0
  char hasEventModifier; // w24
  __int64 ChildByName; // x23
  __int64 v29; // x0
  __int64 v30; // x26
  __int64 v31; // x27
  __int64 v32; // x25
  long double v33; // q0
  float v34; // s8
  float v35; // s0
  __int64 HeroSprite; // x0
  long double v37; // q0
  _QWORD *v38; // x0
  int v39; // w1
  __int64 v40; // x22
  float v41; // s8
  float v42; // s0
  __int64 v43; // x0
  __int64 v44; // x22
  void *v45; // x23
  void *v46; // x0
  int v47; // w25
  __int64 v48; // x23
  __int64 v49; // x24
  __int64 v50; // x0
  __int64 v51; // x24
  __int64 v52; // x26
  __int64 v53; // x0
  __int64 v54; // x21
  __int64 v55; // x8
  __int64 v56; // x20
  __int64 v57; // x22
  __int64 v58; // x19
  __int64 v59; // x0
  const char *v60[2]; // [xsp+0h] [xbp-130h] BYREF
  _QWORD v61[2]; // [xsp+10h] [xbp-120h] BYREF
  _QWORD v62[2]; // [xsp+20h] [xbp-110h] BYREF
  _QWORD v63[2]; // [xsp+30h] [xbp-100h] BYREF
  _QWORD v64[2]; // [xsp+40h] [xbp-F0h] BYREF
  _BYTE v65[16]; // [xsp+50h] [xbp-E0h] BYREF
  _BYTE v66[16]; // [xsp+60h] [xbp-D0h] BYREF
  _BYTE v67[16]; // [xsp+70h] [xbp-C0h] BYREF
  _BYTE v68[16]; // [xsp+80h] [xbp-B0h] BYREF
  _QWORD v69[2]; // [xsp+90h] [xbp-A0h] BYREF
  _QWORD v70[2]; // [xsp+A0h] [xbp-90h] BYREF
  _QWORD v71[4]; // [xsp+B0h] [xbp-80h] BYREF

  v71[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D235F8;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 40) = 0;
  *(a1 + 32) = a6;
  v8 = (a8 + 8);
  if ( *(a8 + 4) >= 8 )
    v14 = *(a8 + 8);
  else
    v14 = (a8 + 8);
  String::format(v71, v14);
  *(a1 + 8) = MovieClip::getMovieClipByName(a3, v71);
  String::~String(v71);
  *(*(a1 + 8) + 8LL) = 1;
  if ( a4 )
  {
    if ( *(a8 + 4) >= 8 )
      String::format(v70, *(a8 + 8));
    else
      String::format(v70, v8);
    *(a1 + 16) = MovieClip::getMovieClipByName(a4, v70);
    String::~String(v70);
    v17 = *(a1 + 16);
    *(v17 + 8) = 1;
    MovieClipByName = MovieClip::getMovieClipByName(v17, "mvp_container");
    if ( (PlayerDisplayData::isBot(*(a6 + 48)) & 1) != 0 )
    {
      String::format(v69, "TID_BOT_%s", v60[0]);
      String = StringTable::getString(v69);
      String::~String(v69);
      TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 16), "player_name");
      TextField::setText(TextFieldByName, String);
      if ( MovieClipByName )
      {
        v21 = MovieClip::getTextFieldByName(MovieClipByName, "player_name_txt");
        TextField::setText(v21, String);
      }
    }
    else
    {
      v22 = BattleMode::sm_offlinePractiseMode;
      v23 = *(a1 + 16);
      v24 = BattleMode::sm_offlinePractiseMode == 2;
      String::String(v68, "player_name");
      DecoratedTextField::setupPlayerNameTextYou(v23, v68, *(a6 + 48), *a6, v24);
      String::~String(v68);
      if ( MovieClipByName )
      {
        String::String(v67, "player_name_txt");
        DecoratedTextField::setupPlayerNameTextYou(MovieClipByName, v67, *(a6 + 48), *a6, v22 == 2);
        String::~String(v67);
      }
    }
  }
  IconSWF = LogicData::getIconSWF(*(a6 + 8));
  if ( !String::equals(IconSWF, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6766) )
  {
    if ( BattleMode::getInstance() )
    {
      Instance = BattleMode::getInstance();
      hasEventModifier = LogicBattleModeClient::hasEventModifier(*(Instance + 48), 4);
    }
    else
    {
      hasEventModifier = 0;
    }
    ChildByName = MovieClip::getChildByName(*(a1 + 8), "image_ph");
    v29 = MovieClip::getTextFieldByName(*(a1 + 8), "hero_size");
    v30 = *(a6 + 8);
    v31 = *(a6 + 16);
    v32 = v29;
    v33 = (*(*v29 + 88LL))(v29);
    v34 = *&v33;
    v35 = (*(*v32 + 96LL))(v32);
    HeroSprite = createHeroSprite(6, v30, v31, hasEventModifier & 1, v34, v35);
    *(a1 + 24) = HeroSprite;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    LODWORD(v37) = 0;
    v38 = **(HeroSprite + 160);
    if ( (a7 & 1) != 0 )
      v39 = 13;
    else
      v39 = 12;
    SceneCharacter::setDefaultAnimation(v38, v39, v37);
    Sprite::addChildAt(*(a1 + 8), *(a1 + 24), *(ChildByName + 56));
    v40 = *(a1 + 24);
    v41 = DisplayObject::getY(ChildByName);
    v42 = (*(*ChildByName + 96LL))(ChildByName);
    DisplayObject::setY(v40, v42 + v41);
    *(ChildByName + 8) = 0;
  }
  v43 = *(a1 + 16);
  if ( v43 )
  {
    v44 = MovieClip::getMovieClipByName(v43, "score_container");
    if ( *(StringTable::getLocale() + 124) )
    {
      v45 = StringTable::getString("TID_HERO_INFO_LEVEL_WITH_NUMBER");
      String::String(v65, "<NUMBER>");
      String::format(v64, "%i", LODWORD(v60[0]));
      String::replace(v45, v65, v64, v66);
      String::~String(v64);
      String::~String(v65);
      String::String(v63, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6766);
    }
    else
    {
      v46 = StringTable::getString("TID_HERO_INFO_LEVEL");
      String::String(v66, v46);
      String::format(v63, "%i", LODWORD(v60[0]));
    }
    MovieClip::setText(v44, "level", v66);
    MovieClip::setText(v44, "txt", v63);
    v47 = *(a6 + 32);
    *(MovieClip::getMovieClipByName(v44, "icon_level_star") + 8) = v47 == 10;
    v48 = MovieClip::getMovieClipByName(v44, "trophy_icon");
    v49 = MovieClip::getTextFieldByName(v44, "progress_txt");
    String::format(v62, "%i", LODWORD(v60[0]));
    TextField::setText(v49, v62);
    String::~String(v62);
    v50 = MovieClip::getMovieClipByName(*(a1 + 16), "pro_league_container");
    v51 = v50;
    if ( v50 )
      *(v50 + 8) = 0;
    v52 = *(*(a2 + 440) + 296LL);
    v53 = MovieClip::getMovieClipByName(*(a1 + 16), "rank_score_container");
    v54 = v53;
    if ( v53 )
      *(v53 + 8) = 0;
    v55 = *(a2 + 440);
    if ( *(v55 + 230) )
    {
      *(v44 + 8) = 0;
      *(v48 + 8) = 0;
      if ( v51 )
      {
        *(v51 + 8) = 1;
        v56 = MovieClip::getMovieClipByName(v51, "icon");
        v57 = MovieClip::getTextFieldByName(v51, "txt");
        String::format(v61, "%i", LODWORD(v60[0]));
        GUI::setValueWithIcon(v56, v57, v61);
        String::~String(v61);
        v58 = MovieClip::getTextFieldByName(v51, "txt");
        String::format(v60, "%i");
        TextField::setText(v58, v60);
        String::~String(v60);
      }
    }
    else if ( *(v55 + 232) == -1 )
    {
      if ( v52 )
      {
        *(v44 + 8) = 0;
        *(v48 + 8) = 0;
        if ( v53 )
        {
          *(v53 + 8) = 1;
          v59 = MovieClip::getMovieClipByName(v53, "rank_icon");
          PlayerInfo::setupRankIcon(v59, *(a6 + 36));
          MovieClip::setText(v54, "level", v66);
          MovieClip::setText(v54, "txt", v63);
          MovieClip::setChildVisible(v54, "icon_level_star", v47 == 10);
        }
      }
    }
    else
    {
      *(v44 + 8) = 0;
      *(v48 + 8) = 0;
    }
    String::~String(v63);
    String::~String(v66);
  }
}
// 69BCC4: variable 'v37' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D235F8: using guessed type void (__fastcall *off_D235F8[2])(BattleEndTeamMember *__hidden this);
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;

//----- (00000000008E2EF0) ----------------------------------------------------
__int64 __fastcall BattleEndTeamMember::update(__int64 a1, long double a2)
{
  __int64 result; // x0
  unsigned int v4; // s1
  unsigned __int8 *v5; // x8
  unsigned int v6; // w25
  unsigned int v7; // w24
  unsigned int v8; // w22
  unsigned int v9; // w23
  unsigned int v10; // w21
  unsigned int v11; // w20
  float v12; // s8
  __int64 Instance; // x0
  float v14; // s1
  float v15; // s0
  float v16; // s2
  float *v17; // x8

  result = *(a1 + 24);
  if ( result )
  {
    SceneRenderer::update(result, a2);
    v5 = *(a1 + 8);
    v6 = v5[9];
    v7 = v5[10];
    v8 = v5[11];
    v9 = v5[13];
    v10 = v5[14];
    v11 = v5[15];
    if ( *(a1 + 40) )
    {
      LOBYTE(v4) = v5[12];
      v12 = v4 * 0.0039216;
    }
    else
    {
      v12 = 1.0;
    }
    result = BattleMode::getInstance();
    if ( result
      && (Instance = BattleMode::getInstance(),
          result = LogicBattleModeClient::hasEventModifier(*(Instance + 48), 4),
          (result & 1) != 0) )
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      v14 = v10 + v7;
      v15 = (v6 * 0.0027451) + (v9 * 0.0039216);
      v16 = v11 + v8;
    }
    else
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      v14 = v10;
      v15 = v9 * 0.0039216;
      v16 = v11;
    }
    v17 = **(*(a1 + 24) + 160LL);
    v17[35] = v15;
    v17[36] = v14 * 0.0039216;
    v17[37] = v16 * 0.0039216;
    v17[38] = v12;
  }
  return result;
}
// 8E2F4C: variable 'v4' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008F4E70) ----------------------------------------------------
// Alternative name is '_ZN19BattleEndTeamMemberD1Ev'
long double __fastcall BattleEndTeamMember::~BattleEndTeamMember(__int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = *(a1 + 24);
  *a1 = off_D235F8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 40) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *&result = 0u;
  return result;
}
// D235F8: using guessed type void (__fastcall *off_D235F8[2])(BattleEndTeamMember *__hidden this);

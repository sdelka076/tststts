//
// Group: CombatHUDKilledPlayerHUD
// Total functions: 8
//

//----- (000000000018A694) ----------------------------------------------------
void __fastcall CombatHUD::KilledPlayerHUD::deleteAll(__int64 a1)
{
  __int64 v1; // x20
  __int64 i; // x21
  void *v4; // x0

  v1 = *(a1 + 12);
  if ( v1 >= 1 )
  {
    for ( i = 0; i != v1; ++i )
    {
      v4 = *(*a1 + 8 * i);
      if ( v4 )
        ___ZdlPv(v4);
    }
  }
}

//----- (000000000055B648) ----------------------------------------------------
_BYTE *__fastcall CombatHUD::KilledPlayerHUD::setColorTransformMulRGBFromIntColor(_BYTE *result, int a2)
{
  *result = BYTE2(a2);
  result[1] = BYTE1(a2);
  result[2] = a2;
  return result;
}

//----- (0000000000620C4C) ----------------------------------------------------
_BYTE *__fastcall CombatHUD::KilledPlayerHUD::setColorTransformAddRGBFromIntColor(_BYTE *result, int a2)
{
  result[4] = BYTE2(a2);
  result[5] = BYTE1(a2);
  result[6] = a2;
  return result;
}

//----- (0000000000647924) ----------------------------------------------------
void __fastcall CombatHUD::KilledPlayerHUD::update(float ***a1, float a2)
{
  __int64 Instance; // x0
  int v5; // w10
  __int64 v6; // x20
  int **v7; // x9
  int v8; // w8
  float *v9; // x0
  float v10; // s0
  float v11; // s10
  float **v12; // x8
  __int64 v13; // x27
  __int64 v14; // x9
  __int64 v15; // x26
  unsigned __int64 v16; // x11
  int **v17; // x10
  _OWORD *v18; // x9
  __int64 v19; // x13
  __int128 v20; // q1
  _QWORD *v21; // x9
  int v22; // w23
  __int64 v23; // x21
  __int64 Name; // x0
  __int64 TextFieldByName; // x0
  int v26; // w8
  __int64 v27; // x24
  char *v28; // x0
  void *v29; // x22
  void *v30; // x25
  _BYTE *v31; // x0
  void *String; // x22
  __int64 v33; // x0
  __int64 v34; // x24
  char *v35; // x0
  void *v36; // x22
  __int64 ClientGlobals; // x0
  int v38; // w27
  __int64 v39; // x24
  _BOOL4 v40; // w26
  char v41; // w25
  __int64 v42; // x0
  _BOOL4 v43; // w8
  __int64 v44; // x26
  __int64 v45; // x8
  int v46; // w21
  int *v47; // x8
  unsigned int OwnPlayerTeam; // w23
  int v49; // w26
  __int64 v50; // x24
  int *v51; // x8
  int v52; // w26
  __int64 v53; // x24
  int v54; // w26
  __int64 MovieClipByName; // x23
  __int64 v56; // x24
  _BYTE *v57; // x0
  _BYTE *v58; // x0
  __int64 v59; // x0
  __int64 v60; // x21
  bool v61; // w26
  __int64 v62; // x25
  __int64 v63; // x22
  unsigned int v64; // w0
  int v65; // w27
  unsigned int v66; // w22
  unsigned int CharacterTeamColorType; // w26
  _BOOL4 v68; // w27
  __int64 v69; // x0
  unsigned int v70; // w0
  int v71; // w21
  unsigned int v72; // w22
  unsigned int v73; // w0
  __int64 v74; // x0
  char *IconExportName; // x0
  char *v76; // x0
  __int64 v77; // x21
  char *v78; // x1
  _QWORD *SoundByName; // x0
  __int64 v80; // x21
  float v81; // s0
  int v82; // w8
  int TotalFrames; // w0
  float v84; // s0
  float v85; // s2
  float v86; // s0
  const char *v87; // [xsp+0h] [xbp-260h]
  _BOOL4 v88; // [xsp+4h] [xbp-25Ch]
  int v89; // [xsp+8h] [xbp-258h]
  bool v90; // [xsp+14h] [xbp-24Ch]
  __int64 v91; // [xsp+18h] [xbp-248h]
  __int64 v92; // [xsp+20h] [xbp-240h]
  _BYTE v93[16]; // [xsp+30h] [xbp-230h] BYREF
  _BYTE v94[16]; // [xsp+40h] [xbp-220h] BYREF
  _QWORD v95[2]; // [xsp+50h] [xbp-210h] BYREF
  _QWORD v96[2]; // [xsp+60h] [xbp-200h] BYREF
  _BYTE v97[16]; // [xsp+70h] [xbp-1F0h] BYREF
  _BYTE v98[16]; // [xsp+80h] [xbp-1E0h] BYREF
  _BYTE v99[16]; // [xsp+90h] [xbp-1D0h] BYREF
  _QWORD v100[2]; // [xsp+A0h] [xbp-1C0h] BYREF
  _QWORD v101[2]; // [xsp+B0h] [xbp-1B0h] BYREF
  _BYTE v102[16]; // [xsp+C0h] [xbp-1A0h] BYREF
  _BYTE v103[16]; // [xsp+D0h] [xbp-190h] BYREF
  _BYTE v104[16]; // [xsp+E0h] [xbp-180h] BYREF
  _BYTE v105[16]; // [xsp+F0h] [xbp-170h] BYREF
  _QWORD v106[2]; // [xsp+100h] [xbp-160h] BYREF
  _DWORD v107[4]; // [xsp+110h] [xbp-150h] BYREF
  _QWORD v108[2]; // [xsp+120h] [xbp-140h] BYREF
  int v109; // [xsp+130h] [xbp-130h] BYREF
  _BYTE v110[16]; // [xsp+140h] [xbp-120h] BYREF
  _BYTE v111[16]; // [xsp+150h] [xbp-110h] BYREF
  _BYTE v112[16]; // [xsp+160h] [xbp-100h] BYREF
  _QWORD v113[2]; // [xsp+170h] [xbp-F0h] BYREF
  _DWORD v114[4]; // [xsp+180h] [xbp-E0h] BYREF
  _BYTE v115[16]; // [xsp+190h] [xbp-D0h] BYREF
  _BYTE v116[16]; // [xsp+1A0h] [xbp-C0h] BYREF
  _BYTE v117[16]; // [xsp+1B0h] [xbp-B0h] BYREF
  _QWORD v118[2]; // [xsp+1C0h] [xbp-A0h] BYREF
  int v119; // [xsp+1D0h] [xbp-90h] BYREF
  __int64 v120; // [xsp+1E0h] [xbp-80h]

  v120 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = BattleMode::getInstance();
  v5 = *(a1 + 3);
  v6 = *(Instance + 48);
  if ( v5 < 1 )
  {
    v11 = 0.0;
    goto LABEL_105;
  }
  v7 = *a1;
  v8 = v5 - 1;
  v9 = **a1;
  v10 = v9[3] - a2;
  if ( v5 != 1
    && v10 > 0.501
    && *(a1 + 6) >= 0.99
    && !*(v9 + 16)
    && (v10 = v10 + -1.8, v11 = 0.5, *(v9 + 16) = 1, v10 <= 0.5)
    || (v11 = v10, v10 > 0.0) )
  {
    v9[3] = v11;
    v12 = a1[2];
    if ( !*(v12 + 8) )
    {
      v13 = *v9;
      v14 = *v6;
      v90 = v13 != -1;
      if ( v13 == -1 )
        v15 = 0;
      else
        v15 = *(v14 + 8 * v13);
      v22 = *(v9 + 2);
      v23 = *(v14 + 8LL * *(v9 + 1));
      *(v12 + 8) = 1;
      *(a1 + 6) = 0;
      String::String(&v119, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
      if ( v13 != -1 )
      {
        Name = LogicPlayer::getName(v15);
        String::operator=(&v119, Name);
        if ( (LogicGameModeUtil::canHideEnemyNames() & 1) != 0 && String::equals(&v119, "???") )
          String::operator=(&v119, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
      }
      TextFieldByName = MovieClip::getTextFieldByName(a1[2], "killer");
      *(TextFieldByName + 78) = 0;
      v26 = v119;
      v27 = TextFieldByName;
      if ( v15 && v119 == 1 )
      {
        v28 = *(v15 + 280);
        if ( !v28 )
        {
LABEL_34:
          String::String(v114, &v119);
          StringTable::stripUnsupportedText(v114, v112);
          StringTable::wrapStringToDirectionIsolateControlChars(v113);
          String::~String(v112);
          String = StringTable::getString("TID_PLAYER_KILLED_SOMEONE");
          String::String(v110, "<name>");
          String::replace(String, v110, v113, v111);
          MovieClipHelper::setTextAndScaleIfNecessary(v27, v111, 0, 0);
          String::~String(v111);
          String::~String(v110);
          String::~String(v113);
          v31 = v114;
          goto LABEL_36;
        }
        if ( (PlayerDisplayData::isBot(v28) & 1) != 0 )
        {
          String::format(v118, "TID_BOT_%s", v87);
          v29 = StringTable::getString(v118);
          String::~String(v118);
          v30 = StringTable::getString("TID_PLAYER_KILLED_SOMEONE");
          String::String(v116, "<name>");
          String::replace(v30, v116, v29, v117);
          TextField::setText(v27, v117);
          String::~String(v117);
          v31 = v116;
LABEL_36:
          String::~String(v31);
          v33 = LogicPlayer::getName(v23);
          String::String(&v109, v33);
          if ( (LogicGameModeUtil::canHideEnemyNames() & 1) != 0 && String::equals(&v109, "???") )
            String::operator=(&v109, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
          v34 = MovieClip::getTextFieldByName(a1[2], "killed");
          *(v34 + 78) = 0;
          v91 = v15;
          v89 = v13;
          if ( v23 && v109 == 1 && (v35 = *(v23 + 280)) != 0 && (PlayerDisplayData::isBot(v35) & 1) != 0 )
          {
            String::format(v108, "TID_BOT_%s", v87);
            v36 = StringTable::getString(v108);
            String::~String(v108);
            TextField::setText(v34, v36);
          }
          else
          {
            String::String(v107, &v109);
            StringTable::stripUnsupportedText(v107, v105);
            StringTable::wrapStringToDirectionIsolateControlChars(v106);
            String::~String(v105);
            MovieClipHelper::setTextAndScaleIfNecessary(v34, v106, 0, 0);
            String::~String(v106);
            String::~String(v107);
          }
          ClientGlobals = LogicDataTables::getClientGlobals();
          v38 = *(v6 + 308);
          v39 = ClientGlobals;
          v92 = v23;
          v40 = v38 == 9 && *(ClientGlobals + 1471) != 0;
          v41 = !v40;
          *(MovieClip::getMovieClipByName(a1[2], "star") + 8) = v22 > 0 && !v40;
          *(MovieClip::getMovieClipByName(a1[2], "skull") + 8) = v22 < 1 && !v40;
          v42 = MovieClip::getTextFieldByName(a1[2], "score");
          v43 = v40;
          v44 = v42;
          v88 = v43;
          if ( v43 || v22 < 1 )
          {
            String::String(v104, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
            TextField::setText(v44, v104);
            String::~String(v104);
          }
          else
          {
            TextField::setNumberText(v42, v22, 0);
          }
          v45 = 1556;
          if ( *(a1 + 32) )
            v45 = 1552;
          v46 = *(v39 + v45);
          if ( *(a1 + 32) )
            v47 = (v39 + 1556);
          else
            v47 = (v39 + 1552);
          if ( v38 == 9 )
          {
            OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(v6);
            if ( v91 )
            {
              v49 = *(v91 + 12);
              v50 = LogicDataTables::getClientGlobals();
              switch ( Character::getCharacterTeamColorType(OwnPlayerTeam, v49) )
              {
                case 0u:
                  goto LABEL_63;
                case 1u:
                  goto LABEL_64;
                case 2u:
                  v51 = (v50 + 1560);
                  goto LABEL_66;
                case 3u:
                  v51 = (v50 + 1564);
                  goto LABEL_66;
                case 4u:
                  v51 = (v50 + 1568);
                  goto LABEL_66;
                default:
                  if ( OwnPlayerTeam == v49 )
LABEL_63:
                    v51 = (v50 + 1552);
                  else
LABEL_64:
                    v51 = (v50 + 1556);
LABEL_66:
                  v46 = *v51;
                  break;
              }
            }
            v52 = *(v92 + 12);
            v53 = LogicDataTables::getClientGlobals();
            switch ( Character::getCharacterTeamColorType(OwnPlayerTeam, v52) )
            {
              case 0u:
                goto LABEL_71;
              case 1u:
                goto LABEL_72;
              case 2u:
                v47 = (v53 + 1560);
                break;
              case 3u:
                v47 = (v53 + 1564);
                break;
              case 4u:
                v47 = (v53 + 1568);
                break;
              default:
                if ( OwnPlayerTeam == v52 )
LABEL_71:
                  v47 = (v53 + 1552);
                else
LABEL_72:
                  v47 = (v53 + 1556);
                break;
            }
          }
          v54 = *v47;
          MovieClipByName = MovieClip::getMovieClipByName(a1[2], "killer_char");
          v56 = MovieClip::getMovieClipByName(a1[2], "killed_char");
          v57 = MovieClip::getMovieClipByName(MovieClipByName, "kill_bg");
          v57[9] = BYTE2(v46);
          v57[10] = BYTE1(v46);
          v57[11] = v46;
          v58 = MovieClip::getMovieClipByName(v56, "kill_bg");
          v58[9] = BYTE2(v54);
          v58[10] = BYTE1(v54);
          v58[11] = v54;
          MovieClip::setChildVisible(a1[2], "notification_bg_red", v41);
          MovieClip::setChildVisible(a1[2], "notification_bg_blue", v41);
          v59 = MovieClip::getMovieClipByName(a1[2], "notification_bg_split");
          v60 = v92;
          if ( !v59 )
            goto LABEL_96;
          v61 = v88;
          v62 = v59;
          if ( !v88 )
          {
            MovieClip::stop(v59);
            v69 = MovieClip::getMovieClipByName(v62, "color_1");
            MovieClip::stop(v69);
            *(MovieClip::getMovieClipByName(v62, "color_1") + 8) = 0;
LABEL_95:
            *(v62 + 8) = v61;
LABEL_96:
            if ( v89 != -1 )
            {
              String::String(v103, "char");
              String::String(v102, "sc/ui.sc");
              IconExportName = LogicData::getIconExportName(*(v91 + 56));
              String::substring(IconExportName, 10, v99);
              operator+("hero_icon_", v99, v100);
              operator+(v100, "_small", v101);
              MovieClipHelper::replaceChildWithMovieClip(MovieClipByName, v103, v102, v101);
              String::~String(v101);
              String::~String(v100);
              String::~String(v99);
              String::~String(v102);
              String::~String(v103);
            }
            String::String(v98, "char");
            String::String(v97, "sc/ui.sc");
            v76 = LogicData::getIconExportName(*(v60 + 56));
            String::substring(v76, 10, v94);
            operator+("hero_icon_", v94, v95);
            operator+(v95, "_small", v96);
            MovieClipHelper::replaceChildWithMovieClip(v56, v98, v97, v96);
            String::~String(v96);
            String::~String(v95);
            String::~String(v94);
            String::~String(v97);
            String::~String(v98);
            *(MovieClipByName + 8) = v90;
            if ( !BattleScreen::getInstance() || !*(BattleScreen::getInstance() + 617) )
            {
              v77 = SoundManager::sm_pInstance;
              if ( *(a1 + 32) )
                v78 = "Good_kill";
              else
                v78 = "Bad_kill";
              String::String(v93, v78);
              SoundByName = LogicDataTables::getSoundByName(v93, 0);
              SoundManager::playSound(v77, SoundByName, -1, -1, 1.0, 0.0, 1.0);
              String::~String(v93);
            }
            MovieClip::gotoAndStopFrameIndex(a1[2], 0);
            *(a1 + 33) = 0;
            String::~String(&v109);
            String::~String(&v119);
            goto LABEL_105;
          }
          if ( v38 != 9 )
          {
            CharacterTeamColorType = 0;
            v68 = 1;
LABEL_94:
            MovieClip::gotoAndStopFrameIndex(v62, CharacterTeamColorType);
            v74 = MovieClip::getMovieClipByName(v62, "color_1");
            MovieClip::gotoAndStopFrameIndex(v74, v68);
            v61 = v88;
            goto LABEL_95;
          }
          if ( *(a1 + 32) )
            v63 = v91;
          else
            v63 = v92;
          if ( !*(a1 + 32) )
            v60 = v91;
          if ( v63 )
          {
            v64 = LogicBattleModeClient::getOwnPlayerTeam(v6);
            v65 = *(v63 + 12);
            v66 = v64;
            CharacterTeamColorType = Character::getCharacterTeamColorType(v64, v65);
            if ( CharacterTeamColorType >= 5 )
            {
              CharacterTeamColorType = v66 != v65;
              if ( !v60 )
              {
LABEL_85:
                v68 = 1;
LABEL_93:
                v60 = v92;
                goto LABEL_94;
              }
LABEL_90:
              v70 = LogicBattleModeClient::getOwnPlayerTeam(v6);
              v71 = *(v60 + 12);
              v72 = v70;
              v73 = Character::getCharacterTeamColorType(v70, v71);
              if ( v73 >= 5 )
                v68 = v72 != v71;
              else
                v68 = v73;
              goto LABEL_93;
            }
          }
          else
          {
            CharacterTeamColorType = 0;
          }
          if ( !v60 )
            goto LABEL_85;
          goto LABEL_90;
        }
        v26 = v119;
      }
      if ( !v26 )
      {
        String::String(v115, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
        TextField::setText(v27, v115);
        v31 = v115;
        goto LABEL_36;
      }
      goto LABEL_34;
    }
LABEL_105:
    v80 = a1[2];
    if ( *(v80 + 8) )
    {
      v81 = *(a1 + 6) + (a2 * 4.0);
      *(a1 + 6) = v81;
      if ( v81 > 1.0 )
      {
        v82 = *(a1 + 33);
        v81 = 1.0;
        *(a1 + 6) = 1065353216;
        if ( !v82 )
        {
          TotalFrames = MovieClip::getTotalFrames(v80);
          MovieClip::gotoAndPlayFrameIndex(v80, 0, TotalFrames - 1);
          v81 = *(a1 + 6);
          *(a1 + 33) = 1;
        }
      }
      v84 = fmaxf(tween::Back::easeOut(v81, 0.0, 1.0, 1.0), 0.001);
      v85 = -300.0;
      if ( !*(a1 + 32) )
        v85 = 300.0;
      DisplayObject::setX(a1[2], (v85 + *(a1 + 7)) - (v85 * v84));
      v86 = v11 + v11;
      if ( v11 >= 0.5 )
        v86 = 1.0;
      DisplayObject::setAlpha(a1[2], v86);
      if ( (LogicGameModeUtil::moveDeathNotificationsDown(*(v6 + 308)) & 1) != 0 )
        DisplayObject::setY(a1[2], 140.0);
    }
    return;
  }
  *(a1[2] + 8) = 0;
  *(a1 + 3) = v8;
  if ( v8 >= 1 )
  {
    v16 = (v5 - 2) + 1LL;
    if ( v16 < 4 )
    {
      v17 = v7;
LABEL_18:
      v21 = v17 + 1;
      do
      {
        --v8;
        *(v21 - 1) = *v21;
        ++v21;
      }
      while ( v8 > 0 );
      goto LABEL_20;
    }
    v8 -= (v5 - 1) & 0xFFFFFFFC;
    v17 = &v7[v16 & 0x1FFFFFFFCLL];
    v18 = v7 + 2;
    v19 = v16 & 0x1FFFFFFFCLL;
    do
    {
      v20 = *(v18 + 8);
      v19 -= 4;
      *(v18 - 1) = *(v18 - 8);
      *v18 = v20;
      v18 += 2;
    }
    while ( v19 );
    if ( v16 != (v16 & 0x1FFFFFFFCLL) )
      goto LABEL_18;
  }
LABEL_20:
  if ( v9 )
    ___ZdlPv(v9);
}
// 647B8C: variable 'v87' is possibly undefined
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000006637F4) ----------------------------------------------------
__int64 __fastcall CombatHUD::KilledPlayerHUD::getTeamColorFrameIndex(unsigned int a1, int a2)
{
  __int64 result; // x0

  result = Character::getCharacterTeamColorType(a1, a2);
  if ( result >= 5 )
    return a1 != a2;
  return result;
}

//----- (0000000000711708) ----------------------------------------------------
__int64 __fastcall CombatHUD::KilledPlayerHUD::getTeamIntColor(unsigned int a1, int a2)
{
  __int64 ClientGlobals; // x19
  unsigned int *v5; // x8

  ClientGlobals = LogicDataTables::getClientGlobals();
  switch ( Character::getCharacterTeamColorType(a1, a2) )
  {
    case 0u:
      goto LABEL_6;
    case 1u:
      goto LABEL_7;
    case 2u:
      v5 = (ClientGlobals + 1560);
      return *v5;
    case 3u:
      v5 = (ClientGlobals + 1564);
      return *v5;
    case 4u:
      v5 = (ClientGlobals + 1568);
      return *v5;
    default:
      if ( a1 == a2 )
LABEL_6:
        v5 = (ClientGlobals + 1552);
      else
LABEL_7:
        v5 = (ClientGlobals + 1556);
      return *v5;
  }
}

//----- (00000000007BE2A4) ----------------------------------------------------
// Alternative name is '_ZN9CombatHUD15KilledPlayerHUDD1Ev'
void __fastcall CombatHUD::KilledPlayerHUD::~KilledPlayerHUD(__int64 a1)
{
  void *v2; // x0

  v2 = *a1;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  if ( v2 )
    ___ZdaPv(v2);
  *a1 = 0;
  *(a1 + 8) = 0;
}

//----- (000000000091CFBC) ----------------------------------------------------
// Alternative name is '_ZN9CombatHUD15KilledPlayerHUDC1Ev'
long double __fastcall CombatHUD::KilledPlayerHUD::KilledPlayerHUD(__int64 a1)
{
  long double result; // q0

  *(a1 + 32) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *&result = 0u;
  return result;
}

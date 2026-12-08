//
// Group: PlayerThumbnailPopup
// Total functions: 9
//

//----- (00000000002D56C0) ----------------------------------------------------
// Alternative name is '_ZN20PlayerThumbnailPopupC1Ev'
void __fastcall PlayerThumbnailPopup::PlayerThumbnailPopup(__int64 a1)
{
  __int64 MovieClip; // x0
  float v3; // s1
  int v4; // w25
  float v5; // s9
  float v6; // s10
  float v7; // s8
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 MovieClipByName; // x0
  float v12; // s2
  float32x4_t *v13; // x20
  float v14; // s8
  long double Height; // q0
  _BYTE v16[16]; // [xsp+8h] [xbp-D8h] BYREF
  _DWORD v17[4]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v18[16]; // [xsp+28h] [xbp-B8h] BYREF
  _DWORD v19[4]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v20[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v21[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v22[16]; // [xsp+68h] [xbp-78h] BYREF
  _BYTE v23[16]; // [xsp+78h] [xbp-68h] BYREF
  __int64 v24; // [xsp+88h] [xbp-58h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v23, "player_thumbnail_select");
  String::String(v22, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4611);
  String::String(v21, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4611);
  String::String(v20, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4611);
  GenericPopup::GenericPopup(a1, v23, 1, 0, v22, v21, v20);
  String::~String(v20);
  String::~String(v21);
  String::~String(v22);
  String::~String(v23);
  *a1 = off_D5B398;
  *(a1 + 96) = &off_D5B608;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  GenericPopup::setUpScreenHeader(a1);
  MovieClip = GUIContainer::getMovieClip(a1);
  v3 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v3 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    MovieClip,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v3)) * -0.5);
  v4 = *(Stage::sm_pInstance + 488);
  v5 = *(Stage::sm_pInstance + 68);
  v6 = *(Stage::sm_pInstance + 72);
  v7 = *(Stage::sm_pInstance + 324);
  v8 = ___Znwm(0x58u);
  v9 = GUIContainer::getMovieClip(a1);
  String::String(v19, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4611);
  String::String(v18, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4611);
  String::String(v17, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4611);
  ListContainer::ListContainer(v8, v9, 1, 3, 1, v19, v18, v17);
  *(a1 + 368) = v8;
  String::~String(v17);
  String::~String(v18);
  String::~String(v19);
  v10 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v10, "list_bg");
  if ( MovieClipByName )
  {
    v12 = 0.1;
    if ( v7 != 0.0 )
      v12 = v7;
    v13 = MovieClipByName;
    v14 = (v4 - ((v6 + v5) / v12)) - 576.0;
    Height = DisplayObject::getHeight(MovieClipByName);
    DisplayObject::setHeight(v13, v14 + *&Height);
  }
  String::String(v16, "TID_SELECT_PLAYER_THUMBNAIL");
  GenericPopup::setTitleTid(a1, v16);
  String::~String(v16);
  *(a1 + 64) = 1;
  PlayerThumbnailPopup::refreshItems(a1);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D5B398: using guessed type void (__fastcall *off_D5B398[2])(PlayerThumbnailPopup *__hidden this);
// D5B608: using guessed type __int64 (__fastcall *off_D5B608)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000004678E8) ----------------------------------------------------
__int64 __fastcall PlayerThumbnailPopup::update(__int64 a1)
{
  return (*(**(a1 + 368) + 16LL))(*(a1 + 368));
}

//----- (00000000005664D8) ----------------------------------------------------
double __fastcall PlayerThumbnailPopup::~PlayerThumbnailPopup(_QWORD *a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0
  void *v8; // x0

  v1 = a1[47];
  v3 = a1[48] - v1;
  *a1 = off_D5B398;
  a1[12] = &off_D5B608;
  if ( (v3 >> 3) >= 1 )
  {
    v4 = (v3 >> 3) - 1LL;
    v5 = *(v1 + 8 * v4);
    if ( !v5 )
      goto LABEL_4;
LABEL_3:
    (*(*v5 + 8LL))(v5);
LABEL_4:
    while ( v4-- >= 1 )
    {
      v5 = *(a1[47] + 8 * v4);
      if ( v5 )
        goto LABEL_3;
    }
  }
  v7 = a1[46];
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = a1[47];
  a1[46] = 0;
  a1[48] = v8;
  if ( v8 )
  {
    a1[48] = v8;
    ___ZdlPv(v8);
  }
  return GenericPopup::~GenericPopup(a1);
}
// D5B398: using guessed type void (__fastcall *off_D5B398[2])(PlayerThumbnailPopup *__hidden this);
// D5B608: using guessed type __int64 (__fastcall *off_D5B608)(GUIContainer *__hidden this);

//----- (0000000000702104) ----------------------------------------------------
void __fastcall PlayerThumbnailPopup::buttonClicked(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 Instance; // x0
  __int64 RequiredHero; // x22
  __int64 v11; // x19
  void *String; // x20
  void *TID; // x0
  int32x2_t v14; // d1
  __int64 v15; // x19
  _QWORD *v16; // x0
  __int64 v17; // x1
  __int64 v18; // x20
  void *v19; // x21
  int32x2_t v20; // d1
  int v21; // [xsp+0h] [xbp-120h]
  const char *v22; // [xsp+0h] [xbp-120h]
  int v23; // [xsp+0h] [xbp-120h]
  int v24; // [xsp+0h] [xbp-120h]
  int v25; // [xsp+0h] [xbp-120h]
  __int64 v26; // [xsp+8h] [xbp-118h] BYREF
  int v27; // [xsp+10h] [xbp-110h]
  int v28[4]; // [xsp+18h] [xbp-108h] BYREF
  pthread_mutex_t *v29; // [xsp+28h] [xbp-F8h] BYREF
  __int16 v30; // [xsp+30h] [xbp-F0h]
  __int64 v31[2]; // [xsp+38h] [xbp-E8h] BYREF
  __int64 v32; // [xsp+48h] [xbp-D8h] BYREF
  int v33; // [xsp+50h] [xbp-D0h]
  int v34[4]; // [xsp+58h] [xbp-C8h] BYREF
  __int64 v35; // [xsp+68h] [xbp-B8h] BYREF
  int v36; // [xsp+70h] [xbp-B0h]
  int v37; // [xsp+78h] [xbp-A8h] BYREF
  __int64 v38; // [xsp+80h] [xbp-A0h]
  int v39; // [xsp+88h] [xbp-98h] BYREF
  __int64 v40; // [xsp+90h] [xbp-90h]
  int v41; // [xsp+98h] [xbp-88h] BYREF
  __int64 v42; // [xsp+A0h] [xbp-80h]
  __int64 v43; // [xsp+A8h] [xbp-78h] BYREF
  int v44; // [xsp+B0h] [xbp-70h]
  int v45[4]; // [xsp+B8h] [xbp-68h] BYREF
  __int64 v46; // [xsp+C8h] [xbp-58h] BYREF
  int v47; // [xsp+D0h] [xbp-50h]
  int v48[4]; // [xsp+D8h] [xbp-48h] BYREF
  __int64 v49; // [xsp+E8h] [xbp-38h]
  __int64 v50; // [xsp+F0h] [xbp-30h]

  v49 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1[23] == a2 || a1[24] == a2 || a1[25] == a2 )
  {
    GenericPopup::buttonClicked(
      a1,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      v21,
      v26,
      v27,
      v28[0],
      v28[2],
      v29,
      v30,
      v31[0],
      v31[1],
      v32,
      v33,
      v34[0],
      v34[2],
      v35,
      v36,
      v37,
      v38,
      v39,
      v40,
      v41,
      v42,
      v43,
      v44,
      v45[0],
      v45[2],
      v46,
      v47,
      v48[0],
      v48[2],
      v49,
      v50);
  }
  else
  {
    Instance = HomeMode::getInstance();
    if ( LogicSetPlayerThumbnailCommand::canExecute(*(Instance + 48), *(a2 + 336)) )
    {
      RequiredHero = LogicPlayerThumbnailData::getRequiredHero(*(a2 + 336));
      v11 = GUI::getInstance();
      if ( RequiredHero )
      {
        String::format(&v46, "TID_SELECT_PLAYER_THUMBNAIL_FAIL_%i", v21);
        String = StringTable::getString(&v46);
        String::String(v45, "<HERO>");
        TID = LogicData::getTID(RequiredHero);
        StringTable::getString(TID);
        String::format(&v43, "%s", v22);
        String::replace(String, v45, &v43, v48);
        GUI::showCenteredFloaterText(v11, v48, -1, 0.0, v14);
        String::~String(v48);
        String::~String(&v43);
        String::~String(v45);
        String::~String(&v46);
      }
      else
      {
        String::format(&v35, "TID_SELECT_PLAYER_THUMBNAIL_FAIL_%i", v21);
        v19 = StringTable::getString(&v35);
        String::String(v34, "<LEVEL>");
        LogicPlayerThumbnailData::getRequiredExpLevel(*(a2 + 336));
        String::format(&v32, "%i", v23);
        String::replace(v19, v34, &v32, &v37);
        String::String(v31, "<TROPHIES>");
        LogicPlayerThumbnailData::getRequiredTotalTrophies(*(a2 + 336));
        String::format(&v29, "%i", v24);
        String::replace(&v37, v31, &v29, &v39);
        String::String(v28, "<POINTS>");
        LogicPlayerThumbnailData::getRequiredSeasonPoints(*(a2 + 336));
        String::format(&v26, "%i", v25);
        String::replace(&v39, v28, &v26, &v41);
        GUI::showCenteredFloaterText(v11, &v41, -1, 0.0, v20);
        String::~String(&v41);
        String::~String(&v26);
        String::~String(v28);
        String::~String(&v39);
        String::~String(&v29);
        String::~String(v31);
        String::~String(&v37);
        String::~String(&v32);
        String::~String(v34);
        String::~String(&v35);
      }
    }
    else
    {
      v15 = HomeMode::getInstance();
      v16 = ___Znwm(0x28u);
      v17 = *(a2 + 336);
      v18 = v16;
      LogicSetPlayerThumbnailCommand::LogicSetPlayerThumbnailCommand(v16, v17);
      HomeMode::addCommand(v15, v18);
    }
  }
}
// 702190: variable 'v21' is possibly undefined
// 7021D8: variable 'v22' is possibly undefined
// 702200: variable 'v14' is possibly undefined
// 7022C8: variable 'v23' is possibly undefined
// 702304: variable 'v24' is possibly undefined
// 702340: variable 'v25' is possibly undefined
// 702368: variable 'v20' is possibly undefined

//----- (000000000071D410) ----------------------------------------------------
__int64 __fastcall PlayerThumbnailPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000007E2600) ----------------------------------------------------
void __fastcall PlayerThumbnailPopup::refreshItems(__int64 *a1)
{
  __int64 *v1; // x8
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 Table; // x22
  int v7; // w0
  unsigned int v8; // w23
  unsigned int v9; // w24
  __int64 *v10; // x21
  __int64 *v11; // x25
  __int64 *v12; // x20
  __int64 v13; // x0
  __int64 v14; // x27
  signed __int64 v15; // x26
  __int64 v16; // x25
  unsigned __int64 v17; // x20
  char *v18; // x28
  __int64 *v19; // x25
  __int64 v20; // x22
  __int64 v21; // x26
  __int64 v22; // x27
  void (__fastcall **v23)(ThumbnailItem *__hidden); // x28
  __int64 *v24; // x20
  float32x4_t *v25; // x23
  __int64 IconSWF; // x25
  __int64 IconExportName; // x0
  DisplayObject *MovieClip; // x0
  char v29; // w1
  __int64 v30; // x25
  char v31; // w1
  char *v32; // x8
  char *v33; // x9
  long double v34; // q2
  __int64 v35; // x24
  __int64 v36; // x23
  __int64 RequiredHero; // x0
  __int64 PlayerAvatar; // x23
  __int64 v39; // x0
  __int64 PlayerData; // x0
  _BYTE *v41; // x24
  void (__fastcall **v42)(ThumbnailItem *__hidden); // x21
  signed __int64 v43; // x25
  __int64 v44; // x28
  __int64 v45; // x8
  unsigned __int64 v46; // x8
  unsigned __int64 v47; // x22
  char *v48; // x26
  float32x4_t **v49; // x28
  char *v50; // x22
  _QWORD *v51; // x28
  __int64 *v52; // [xsp+0h] [xbp-70h]
  __int64 v53; // [xsp+18h] [xbp-58h]

  v1 = a1[47];
  if ( ((a1[48] - v1) >> 3) >= 1 )
  {
    v3 = 0;
    v4 = *v1;
    if ( *v1 )
      goto LABEL_5;
    while ( 1 )
    {
      v1[v3] = 0;
      v1 = a1[47];
      if ( ++v3 >= ((a1[48] - v1) >> 3) )
        break;
      v4 = v1[v3];
      if ( v4 )
      {
LABEL_5:
        (*(*v4 + 8LL))(v4);
        v1 = a1[47];
      }
    }
  }
  v5 = a1[46];
  a1[48] = v1;
  ListContainer::clearEntries(v5);
  v53 = *(HomeMode::getInstance() + 48);
  Table = LogicDataTables::getTable(28);
  v7 = (*(*Table + 32LL))(Table);
  if ( v7 > 0 )
  {
    v8 = v7;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    while ( 1 )
    {
      v13 = (*(*Table + 40LL))(Table, v9);
      v14 = v13;
      if ( v11 == v12 )
        break;
      *v11++ = v13;
LABEL_9:
      if ( v8 == ++v9 )
      {
        std::__sort<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(v10, v11);
        v20 = v53;
        v21 = (a1 + 12);
        v22 = v8;
        v23 = off_D2D490;
        v24 = v10;
        v52 = v10;
        while ( 2 )
        {
          v35 = *v24;
          if ( LogicPlayerThumbnailData::getRequiredHero(*v24) )
          {
            v36 = *(HomeMode::getInstance() + 48);
            RequiredHero = LogicPlayerThumbnailData::getRequiredHero(v35);
            if ( !LogicDataTables::isHeroAvailable(v36, RequiredHero) )
            {
              PlayerAvatar = LogicHomeMode::getPlayerAvatar(v20);
              v39 = LogicPlayerThumbnailData::getRequiredHero(v35);
              if ( (LogicDataTables::hasHero(PlayerAvatar, v39) & 1) == 0 )
                goto LABEL_31;
            }
          }
          if ( LogicPlayerThumbnailData::isReward(v35) )
          {
            HomeMode::getInstance();
            PlayerData = HomeMode::getPlayerData();
            if ( !VanityItems::has(*(PlayerData + 392), v35) )
              goto LABEL_31;
          }
          v25 = ___Znwm(0x158u);
          GameButton::GameButton(v25);
          v25->n128_u64[0] = v23;
          v25[21].n128_u64[0] = v35;
          IconSWF = LogicData::getIconSWF(v35);
          IconExportName = LogicData::getIconExportName(v35);
          MovieClip = StringTable::getMovieClip(IconSWF, IconExportName);
          (*(v25->n128_u64[0] + 296))(v25, MovieClip, 1);
          v25[4].n128_u8[0] = 1;
          DisplayObject::setWidth(v25, 115.0);
          DisplayObject::setHeight(v25, 115.0);
          CustomButton::setButtonListener(v25, v21);
          v29 = LogicSetPlayerThumbnailCommand::canExecute(v20, v35) != 0;
          MovieClipHelper::setGrayoutRecursively(v25, v29);
          v30 = v25[6].n128_i64[0];
          v31 = LogicSetPlayerThumbnailCommand::canExecute(v20, v35) != 0;
          MovieClipHelper::setGrayoutRecursively(v30, v31);
          v33 = a1[48];
          v32 = a1[49];
          if ( v33 != v32 )
          {
            *v33 = v25;
            a1[48] = (v33 + 8);
            goto LABEL_30;
          }
          v41 = a1[47];
          v42 = v23;
          v43 = v33 - v41;
          v44 = (v33 - v41) >> 3;
          if ( (v44 + 1) >> 61 )
            goto LABEL_57;
          v45 = v32 - v41;
          if ( (v45 >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            v46 = v45 >> 2;
            if ( v46 >= v44 + 1 )
              v47 = v46;
            else
              v47 = v44 + 1;
            if ( v47 )
            {
              if ( v47 >> 61 )
                goto LABEL_57;
LABEL_47:
              v48 = ___Znwm(8 * v47);
            }
            else
            {
              v48 = 0;
            }
            v49 = &v48[8 * v44];
            v50 = &v48[8 * v47];
            *v49 = v25;
            v51 = v49 + 1;
            if ( v43 >= 1 )
              __memcpy(v48, v41, v43);
            a1[47] = v48;
            a1[48] = v51;
            a1[49] = v50;
            v20 = v53;
            v23 = v42;
            v10 = v52;
            v21 = (a1 + 12);
            if ( v41 )
              ___ZdlPv(v41);
LABEL_30:
            ListContainer::addEntry(a1[46], v25);
LABEL_31:
            --v22;
            ++v24;
            if ( !v22 )
              goto LABEL_54;
            continue;
          }
          break;
        }
        v47 = 0x1FFFFFFFFFFFFFFFLL;
        goto LABEL_47;
      }
    }
    v15 = v11 - v10;
    v16 = v11 - v10;
    if ( (v16 + 1) >> 61 )
      goto LABEL_57;
    if ( (v12 - v10) > 0xFFFFFFFFFFFFFFELL )
    {
      v17 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      if ( (v12 - v10) >> 2 >= (v16 + 1) )
        v17 = (v12 - v10) >> 2;
      else
        v17 = v16 + 1;
      if ( !v17 )
      {
        v18 = 0;
        goto LABEL_21;
      }
      if ( v17 >> 61 )
LABEL_57:
        __abort();
    }
    v18 = ___Znwm(8 * v17);
LABEL_21:
    v19 = &v18[8 * v16];
    v12 = &v18[8 * v17];
    *v19 = v14;
    v11 = v19 + 1;
    if ( v15 >= 1 )
      __memcpy(v18, v10, v15);
    if ( v10 )
      ___ZdlPv(v10);
    v10 = v18;
    goto LABEL_9;
  }
  std::__sort<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(0, 0);
  v10 = 0;
LABEL_54:
  LODWORD(v34) = 0;
  ListContainer::refreshEntryPositions(a1[46], 6, 0, 0, 0.0, 8.0, v34);
  ListContainer::refreshBounds(a1[46], 10.0);
  if ( v10 )
    ___ZdlPv(v10);
}
// 7E27A0: conditional instruction was optimized away because w23.4>=1
// 7E2A00: variable 'v34' is possibly undefined
// D2D490: using guessed type void (__fastcall *off_D2D490[2])(ThumbnailItem *__hidden this);

//----- (0000000000904928) ----------------------------------------------------
__int64 __fastcall PlayerThumbnailPopup::thumbnailChanged(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000091E854) ----------------------------------------------------
void __fastcall PlayerThumbnailPopup::~PlayerThumbnailPopup(_QWORD *a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0
  void *v8; // x0

  v1 = a1[47];
  v3 = a1[48] - v1;
  *a1 = off_D5B398;
  a1[12] = &off_D5B608;
  if ( (v3 >> 3) >= 1 )
  {
    v4 = (v3 >> 3) - 1LL;
    v5 = *(v1 + 8 * v4);
    if ( !v5 )
      goto LABEL_4;
LABEL_3:
    (*(*v5 + 8LL))(v5);
LABEL_4:
    while ( v4-- >= 1 )
    {
      v5 = *(a1[47] + 8 * v4);
      if ( v5 )
        goto LABEL_3;
    }
  }
  v7 = a1[46];
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = a1[47];
  a1[46] = 0;
  a1[48] = v8;
  if ( v8 )
  {
    a1[48] = v8;
    ___ZdlPv(v8);
  }
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D5B398: using guessed type void (__fastcall *off_D5B398[2])(PlayerThumbnailPopup *__hidden this);
// D5B608: using guessed type __int64 (__fastcall *off_D5B608)(GUIContainer *__hidden this);

//----- (00000000009BAA80) ----------------------------------------------------
__int64 PlayerThumbnailPopup::getPopupType()
{
  return 43;
}

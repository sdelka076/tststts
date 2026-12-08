//
// Group: SelectHeroPopup
// Total functions: 16
//

//----- (00000000001CD384) ----------------------------------------------------
__int64 __fastcall SelectHeroPopup::createContainer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClipByName; // x20
  __int64 v5; // x21

  MovieClipByName = MovieClip::getMovieClipByName(a2, a3);
  v5 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v5);
  (*(*v5 + 288LL))(v5, MovieClipByName);
  Sprite::addChild(a2, v5);
  return v5;
}

//----- (0000000000276DB4) ----------------------------------------------------
void __fastcall SelectHeroPopup::~SelectHeroPopup(void *a1)
{
  SelectHeroPopup::~SelectHeroPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000003645A4) ----------------------------------------------------
void __fastcall SelectHeroPopup::displayWildCardPowerConfirm(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x19
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x24
  void *String; // x23
  void *TID; // x0
  void *v10; // x0
  __int64 v11; // x20
  void *v12; // x0
  __int64 Instance; // x0
  const char *v14; // [xsp+0h] [xbp-100h]
  _BYTE v15[16]; // [xsp+8h] [xbp-F8h] BYREF
  _BYTE v16[16]; // [xsp+18h] [xbp-E8h] BYREF
  _BYTE v17[16]; // [xsp+28h] [xbp-D8h] BYREF
  _BYTE v18[16]; // [xsp+38h] [xbp-C8h] BYREF
  _QWORD v19[2]; // [xsp+48h] [xbp-B8h] BYREF
  _BYTE v20[16]; // [xsp+58h] [xbp-A8h] BYREF
  _QWORD v21[2]; // [xsp+68h] [xbp-98h] BYREF
  _BYTE v22[16]; // [xsp+78h] [xbp-88h] BYREF
  _BYTE v23[16]; // [xsp+88h] [xbp-78h] BYREF
  _BYTE v24[16]; // [xsp+98h] [xbp-68h] BYREF
  _BYTE v25[16]; // [xsp+A8h] [xbp-58h] BYREF
  __int64 v26; // [xsp+B8h] [xbp-48h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = ___Znwm(0x170u);
  String::String(v25, "popup_generic");
  String::String(v24, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5396);
  String::String(v23, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5396);
  String::String(v22, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5396);
  GenericPopup::GenericPopup(v5, v25, 0, 0, v24, v23, v22);
  String::~String(v22);
  String::~String(v23);
  String::~String(v24);
  String::~String(v25);
  String::format(v21, "TID_WILDCARD_POWER_%s_CONFIRM_TITLE");
  GenericPopup::setTitleTid(v5, v21);
  String::~String(v21);
  MovieClip = GUIContainer::getMovieClip(v5);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "txt");
  String::format(v19, "TID_WILDCARD_POWER_%s_CONFIRM_INFO", v14);
  String = StringTable::getString(v19);
  String::String(v18, "<HERO>");
  TID = LogicData::getTID(a1);
  v10 = StringTable::getString(TID);
  String::replace(String, v18, v10, v20);
  TextField::setText(TextFieldByName, v20);
  String::~String(v20);
  String::~String(v18);
  String::~String(v19);
  GenericPopup::hideGenericButtons(v5);
  String::String(v17, "button_close");
  String::String(v16, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5396);
  GenericPopup::addCloseButton(v5, v17, v16);
  String::~String(v16);
  String::~String(v17);
  String::String(v15, "button_ok");
  v11 = GenericPopup::addButton(v5, v15, a3);
  v12 = StringTable::getString("TID_BUTTON_CONFIRM");
  (*(*v11 + 368LL))(v11, v12, 1);
  String::~String(v15);
  Instance = GUI::getInstance();
  GUI::showPopup(Instance, v5, 1, 0, 1);
}
// 3646C8: variable 'v14' is possibly undefined

//----- (000000000050128C) ----------------------------------------------------
void __fastcall SelectHeroPopup::setHeroPositions(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  int v6; // w23
  float v7; // s10
  float v8; // s11
  __int64 v9; // x21
  float v10; // s8
  float v11; // s8
  float v12; // s0

  v2 = *(a1 + 384);
  if ( *(v2 + 12) >= 1 )
  {
    v5 = 0;
    v6 = 0;
    v7 = (a2 * -0.5) + 0.5;
    v8 = 15.0;
    do
    {
      v9 = *(*v2 + 8 * v5);
      v10 = *(*(a1 + 376) + 92LL);
      v11 = (v10 * 0.5) + ((*(*v9 + 88LL))(v9) * (v7 + v6));
      v12 = (*(*v9 + 96LL))(v9);
      DisplayObject::setPixelSnappedXY(v9, v11, v8 + (v12 * 0.5));
      ScrollArea::addContentDontUpdateBounds(*(a1 + 376), v9);
      if ( ++v6 == a2 )
      {
        v6 = 0;
        v8 = (*(*v9 + 96LL))(v9) + v8;
      }
      v2 = *(a1 + 384);
      ++v5;
    }
    while ( v5 < *(v2 + 12) );
  }
}

//----- (00000000005975C4) ----------------------------------------------------
bool __fastcall SelectHeroPopup::selectingHeroForBattle(__int64 a1)
{
  return (*(a1 + 392) - 1) < 2;
}

//----- (00000000005CE550) ----------------------------------------------------
// Alternative name is '_ZN15SelectHeroPopupD1Ev'
double __fastcall SelectHeroPopup::~SelectHeroPopup(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8
  __int64 v8; // x0
  __int64 *v9; // x8
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  _QWORD *v14; // x20
  _QWORD *v15; // x21
  void *v16; // x0

  v1 = *(a1 + 384);
  *a1 = off_D42448;
  *(a1 + 96) = &off_D426C0;
  *(a1 + 368) = off_D426E0;
  if ( v1 )
  {
    v3 = *(v1 + 3);
    if ( v3 <= 0 )
    {
      *(v1 + 3) = 0;
      v4 = *v1;
      if ( !*v1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v5 = v3 - 1;
      v6 = *(*v1 + v3 - 1);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v3 = v5;
    }
    while ( v5 > 0 );
    v7 = *(a1 + 384);
    *(v1 + 3) = 0;
    v1 = v7;
    if ( v7 )
    {
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v1);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v4);
      goto LABEL_11;
    }
  }
LABEL_12:
  v8 = *(a1 + 376);
  *(a1 + 384) = 0;
  if ( v8 )
    ScrollArea::removeAllContent(v8);
  v9 = *(a1 + 448);
  if ( *(a1 + 456) != v9 )
  {
    v10 = 0;
    v11 = *v9;
    if ( *v9 )
      goto LABEL_18;
    while ( 1 )
    {
      v9[v10] = 0;
      v9 = *(a1 + 448);
      if ( ++v10 >= ((*(a1 + 456) - v9) >> 3) )
        break;
      v11 = v9[v10];
      if ( v11 )
      {
LABEL_18:
        (*(*v11 + 8LL))(v11);
        v9 = *(a1 + 448);
      }
    }
  }
  v12 = *(a1 + 416);
  if ( v12 )
    (*(*v12 + 8LL))(v12);
  v13 = *(a1 + 432);
  v14 = (a1 + 376);
  v15 = (a1 + 432);
  *(a1 + 416) = 0;
  if ( v13 )
    (*(*v13 + 8LL))(v13);
  *v15 = 0;
  if ( *v14 )
    (*(**v14 + 8LL))(*v14);
  *(a1 + 408) = 0;
  *(a1 + 416) = 0;
  *(a1 + 424) = 0;
  *v15 = 0;
  *(a1 + 440) = 0;
  *v14 = 0;
  *(a1 + 384) = 0;
  *(a1 + 400) = 0;
  *(a1 + 392) = 0;
  v16 = *(a1 + 448);
  *(a1 + 472) = 0;
  *(a1 + 476) = 0;
  *(a1 + 456) = v16;
  if ( v16 )
  {
    *(a1 + 456) = v16;
    ___ZdlPv(v16);
  }
  return GenericPopup::~GenericPopup(a1);
}
// D42448: using guessed type void (__fastcall *off_D42448[2])(SelectHeroPopup *__hidden this);
// D426C0: using guessed type __int64 (__fastcall *off_D426C0)(GUIContainer *__hidden this);
// D426E0: using guessed type void (__fastcall *off_D426E0[2])(SelectHeroPopup *__hidden this);

//----- (00000000005F3D14) ----------------------------------------------------
void __fastcall SelectHeroPopup::createHeroItems(__int64 a1)
{
  __int64 PlayerAvatar; // x20
  __int64 v3; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x22
  int SortOrder; // w26
  __int64 UnlockCardFor; // x21
  __int64 v11; // x0
  unsigned int v12; // w28
  int v13; // w23
  int v14; // w24
  __int64 *v15; // x8
  bool v16; // zf
  __int64 v17; // x25
  __int64 v18; // x27
  __int64 v19; // x22
  int HeroPower; // w21
  bool isDisabled; // w0
  __int64 v22; // x21
  int CommodityCount; // w19
  signed int v24; // w22
  int HeroDisplayLevel; // w0
  int v26; // w8
  __int64 v27; // x25
  int v28; // w21
  char v29; // w28
  __int64 v30; // x26
  int v31; // w22
  __int64 Skin; // x0
  int v33; // w6
  __int64 v34; // x21
  int v35; // w22
  int v36; // w25
  __int64 v37; // x0
  unsigned __int64 v38; // x0
  __int64 *v39; // x8
  __int64 v40; // x9
  unsigned __int64 v41; // x27
  __int64 v42; // x11
  int v43; // w9
  _QWORD *v44; // x10
  __int64 v45; // x9
  bool v46; // cc
  __int64 v47; // x10
  _OWORD *v48; // x14
  __int64 *v49; // x13
  __int128 *v50; // x8
  __int64 v51; // x15
  __int128 v52; // q0
  __int128 v53; // q1
  __int64 v54; // t1
  int v55; // w23
  __int64 *v56; // x8
  __int64 v57; // x25
  __int64 v58; // x27
  __int64 v59; // x22
  int v60; // w21
  bool v61; // w0
  signed int v62; // w22
  int v63; // w21
  char v64; // w28
  __int64 v65; // x26
  int v66; // w25
  __int64 v67; // x0
  __int64 v68; // x21
  int v69; // w22
  int v70; // w25
  __int64 v71; // x0
  unsigned __int64 v72; // x0
  __int64 *v73; // x8
  __int64 v74; // x9
  unsigned __int64 v75; // x27
  __int64 v76; // x11
  int v77; // w9
  _QWORD *v78; // x10
  __int64 v79; // x9
  __int64 v80; // x10
  _OWORD *v81; // x14
  __int64 *v82; // x13
  __int128 *v83; // x8
  __int64 v84; // x15
  __int128 v85; // q0
  __int128 v86; // q1
  __int64 v87; // t1
  __int64 v88; // x8
  __int64 v89; // x21
  int v90; // w22
  float v91; // s9
  __int64 v92; // x20
  float v93; // s8
  float v94; // s8
  float v95; // s0
  __int64 ConfData; // [xsp+48h] [xbp-C8h]
  __int64 v97; // [xsp+50h] [xbp-C0h]
  int v98; // [xsp+5Ch] [xbp-B4h]
  __int64 PlayerData; // [xsp+60h] [xbp-B0h]
  signed int v100; // [xsp+68h] [xbp-A8h]
  int v101; // [xsp+68h] [xbp-A8h]
  unsigned int v102; // [xsp+6Ch] [xbp-A4h]
  unsigned int v103; // [xsp+6Ch] [xbp-A4h]
  void *v104; // [xsp+70h] [xbp-A0h] BYREF
  __int64 v105; // [xsp+78h] [xbp-98h]
  __int64 v106; // [xsp+80h] [xbp-90h]

  v106 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v104 = 0;
  v105 = 0;
  HomeMode::getInstance();
  v3 = HomeMode::getPlayerAvatar();
  LogicDataTables::getHeroes(&v104, v3, 0);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  v6 = HomeMode::getInstance();
  v7 = LogicHomeMode::getHome(*(v6 + 48));
  ConfData = LogicClientHome::getConfData(v7);
  if ( SHIDWORD(v105) < 1 )
  {
    SortOrder = 0;
  }
  else
  {
    v8 = 0;
    SortOrder = 0;
    do
    {
      UnlockCardFor = LogicDataTables::getUnlockCardFor(*(v104 + v8));
      if ( LogicCardData::getSortOrder(UnlockCardFor) > SortOrder )
        SortOrder = LogicCardData::getSortOrder(UnlockCardFor);
      ++v8;
    }
    while ( v8 < SHIDWORD(v105) );
  }
  v11 = HomeMode::getInstance();
  if ( SortOrder < 0 )
    goto LABEL_81;
  v12 = 0;
  v13 = 0;
  v97 = a1 + 368;
  v98 = SortOrder;
  v14 = *(*(*(v11 + 48) + 88LL) + 20LL);
  do
  {
    if ( SHIDWORD(v105) >= 1 )
    {
      v17 = 0;
      while ( 1 )
      {
        v18 = *(v104 + v17);
        v19 = LogicDataTables::getUnlockCardFor(v18);
        HeroPower = LogicClientAvatar::getHeroPower(PlayerAvatar, v18);
        if ( LogicCardData::getSortOrder(v19) == v13 )
        {
          isDisabled = LogicCharacterData::isDisabled(v18);
          if ( HeroPower < v14 && !isDisabled )
            break;
        }
        if ( ++v17 >= SHIDWORD(v105) )
          goto LABEL_11;
      }
      v102 = v12;
      v22 = a1;
      CommodityCount = LogicClientAvatar::getCommodityCount(PlayerAvatar, 1u, v18);
      v24 = LogicClientAvatar::getCommodityCount(PlayerAvatar, 2u, v18);
      HeroDisplayLevel = LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, v18);
      v26 = *(v22 + 392);
      v27 = v22;
      v28 = HeroDisplayLevel;
      v100 = v24;
      v29 = (v26 - 1) <= 1 && LogicConfData::getHeroFlag(ConfData, v18) == 1;
      v30 = ___Znwm(0x1C8u);
      if ( (*(v27 + 392) - 3) >= 3 )
        v31 = 1;
      else
        v31 = 4;
      Skin = LogicDailyData::getSkin(PlayerData, v18);
      v33 = CommodityCount;
      a1 = v27;
      HeroItem::HeroItem(v30, v97, v31, v102, v18, Skin, v33, v100, 0, v28, 1, 0, v29, 0, 0);
      (*(*v30 + 40LL))(v30, 0.92);
      v34 = *(v27 + 384);
      v35 = *(v34 + 12);
      if ( v35 != *(v34 + 8) )
        goto LABEL_10;
      v36 = 2 * v35 ? 2 * v35 : 5;
      if ( v35 >= v36 )
        goto LABEL_10;
      if ( v36 >> 61 )
        v37 = -1;
      else
        v37 = 8LL * v36;
      v38 = ___Znam(v37);
      v39 = *v34;
      v40 = (v35 - 1);
      v41 = v38;
      if ( v35 < 1 )
      {
LABEL_42:
        if ( v39 )
        {
          ___ZdaPv(v39);
          v35 = *(v34 + 12);
        }
        *v34 = v41;
        *(v34 + 8) = v36;
LABEL_10:
        v15 = *v34;
        *(v34 + 12) = v35 + 1;
        v12 = v102 + 1;
        v15[v35] = v30;
        SortOrder = v98;
        goto LABEL_11;
      }
      v42 = v40 + 1;
      if ( (v40 + 1) >= 4 )
      {
        v45 = v40;
        if ( v38 >= &v39[v45 + 1] || (v46 = v38 + v45 * 8 + 8 > v39, v43 = v35, v44 = v38, !v46) )
        {
          v47 = v42 & 0x1FFFFFFFCLL;
          v48 = (v38 + 16);
          v43 = v35 - (v42 & 0xFFFFFFFC);
          v49 = &v39[v47];
          v44 = (v38 + v47 * 8);
          v50 = (v39 + 2);
          v51 = v42 & 0x1FFFFFFFCLL;
          do
          {
            v52 = *(v50 - 1);
            v53 = *v50;
            v51 -= 4;
            v50 += 2;
            *(v48 - 1) = v52;
            *v48 = v53;
            v48 += 2;
          }
          while ( v51 );
          v39 = v49;
          if ( v42 == (v42 & 0x1FFFFFFFCLL) )
            goto LABEL_41;
        }
      }
      else
      {
        v43 = v35;
        v44 = v38;
      }
      do
      {
        v54 = *v39++;
        --v43;
        *v44++ = v54;
      }
      while ( v43 > 0 );
LABEL_41:
      v39 = *v34;
      goto LABEL_42;
    }
LABEL_11:
    v16 = v13++ == SortOrder;
  }
  while ( !v16 );
  if ( (SortOrder & 0x80000000) == 0 )
  {
    v55 = 0;
    while ( 2 )
    {
      if ( SHIDWORD(v105) < 1 )
        goto LABEL_48;
      v57 = 0;
      while ( 1 )
      {
        v58 = *(v104 + v57);
        v59 = LogicDataTables::getUnlockCardFor(v58);
        v60 = LogicClientAvatar::getHeroPower(PlayerAvatar, v58);
        if ( LogicCardData::getSortOrder(v59) == v55 )
        {
          v61 = LogicCharacterData::isDisabled(v58);
          if ( v60 == v14 && !v61 )
            break;
        }
        if ( ++v57 >= SHIDWORD(v105) )
          goto LABEL_48;
      }
      v103 = v12;
      v101 = LogicClientAvatar::getCommodityCount(PlayerAvatar, 1u, v58);
      v62 = LogicClientAvatar::getCommodityCount(PlayerAvatar, 2u, v58);
      v63 = LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, v58);
      v64 = (*(a1 + 392) - 1) <= 1 && LogicConfData::getHeroFlag(ConfData, v58) == 1;
      v65 = ___Znwm(0x1C8u);
      if ( (*(a1 + 392) - 3) >= 3 )
        v66 = 1;
      else
        v66 = 4;
      v67 = LogicDailyData::getSkin(PlayerData, v58);
      HeroItem::HeroItem(v65, a1 + 368, v66, v103, v58, v67, v101, v62, 0, v63, 1, 0, v64, 0, 0);
      (*(*v65 + 40LL))(v65, 0.92);
      v68 = *(a1 + 384);
      v69 = *(v68 + 12);
      if ( v69 == *(v68 + 8) )
      {
        v70 = 2 * v69 ? 2 * v69 : 5;
        if ( v69 < v70 )
        {
          if ( v70 >> 61 )
            v71 = -1;
          else
            v71 = 8LL * v70;
          v72 = ___Znam(v71);
          v73 = *v68;
          v74 = (v69 - 1);
          v75 = v72;
          if ( v69 >= 1 )
          {
            v76 = v74 + 1;
            if ( (v74 + 1) < 4 )
            {
              v77 = v69;
              v78 = v72;
              goto LABEL_77;
            }
            v79 = v74;
            if ( v72 < &v73[v79 + 1] )
            {
              v46 = v72 + v79 * 8 + 8 > v73;
              v77 = v69;
              v78 = v72;
              if ( v46 )
                goto LABEL_90;
            }
            v80 = v76 & 0x1FFFFFFFCLL;
            v81 = (v72 + 16);
            v77 = v69 - (v76 & 0xFFFFFFFC);
            v82 = &v73[v80];
            v78 = (v72 + v80 * 8);
            v83 = (v73 + 2);
            v84 = v76 & 0x1FFFFFFFCLL;
            do
            {
              v85 = *(v83 - 1);
              v86 = *v83;
              v84 -= 4;
              v83 += 2;
              *(v81 - 1) = v85;
              *v81 = v86;
              v81 += 2;
            }
            while ( v84 );
            v73 = v82;
            if ( v76 != (v76 & 0x1FFFFFFFCLL) )
            {
LABEL_90:
              do
              {
LABEL_77:
                v87 = *v73++;
                --v77;
                *v78++ = v87;
              }
              while ( v77 > 0 );
            }
            v73 = *v68;
          }
          if ( v73 )
          {
            ___ZdaPv(v73);
            v69 = *(v68 + 12);
          }
          *v68 = v75;
          *(v68 + 8) = v70;
        }
      }
      v56 = *v68;
      *(v68 + 12) = v69 + 1;
      v12 = v103 + 1;
      v56[v69] = v65;
      SortOrder = v98;
LABEL_48:
      v16 = v55++ == SortOrder;
      if ( v16 )
        break;
      continue;
    }
  }
LABEL_81:
  v88 = *(a1 + 384);
  if ( *(v88 + 12) >= 1 )
  {
    v89 = 0;
    v90 = 0;
    v91 = 15.0;
    do
    {
      v92 = *(*v88 + 8 * v89);
      v93 = *(*(a1 + 376) + 92LL);
      v94 = (v93 * 0.5) + ((*(*v92 + 88LL))(v92) * (v90 + -1.0));
      v95 = (*(*v92 + 96LL))(v92);
      DisplayObject::setPixelSnappedXY(v92, v94, v91 + (v95 * 0.5));
      ScrollArea::addContentDontUpdateBounds(*(a1 + 376), v92);
      if ( ++v90 == 3 )
      {
        v90 = 0;
        v91 = (*(*v92 + 96LL))(v92) + v91;
      }
      v88 = *(a1 + 384);
      ++v89;
    }
    while ( v89 < *(v88 + 12) );
  }
  if ( v104 )
    ___ZdaPv(v104);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000604E58) ----------------------------------------------------
// Alternative name is '_ZN15SelectHeroPopupC1EiP9EventDataiibii'
void __fastcall SelectHeroPopup::SelectHeroPopup(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        int a7,
        int a8)
{
  char v15; // w28
  __int64 MovieClip; // x0
  float v17; // s1
  __int64 Title2; // x0
  _BYTE *v19; // x21
  __int64 v20; // x21
  __int64 MovieClipByName; // x22
  __int64 v22; // x23
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 TextFieldByName; // x22
  char *v28; // x0
  void *String; // x0
  __int64 v30; // x22
  void *v31; // x0
  __int64 v32; // x22
  __int64 v33; // x21
  _QWORD v34[2]; // [xsp+0h] [xbp-100h] BYREF
  _BYTE v35[16]; // [xsp+10h] [xbp-F0h] BYREF
  _BYTE v36[16]; // [xsp+20h] [xbp-E0h] BYREF
  _BYTE v37[16]; // [xsp+30h] [xbp-D0h] BYREF
  _BYTE v38[16]; // [xsp+40h] [xbp-C0h] BYREF
  _BYTE v39[16]; // [xsp+50h] [xbp-B0h] BYREF
  _BYTE v40[16]; // [xsp+60h] [xbp-A0h] BYREF
  _BYTE v41[16]; // [xsp+70h] [xbp-90h] BYREF
  _BYTE v42[16]; // [xsp+80h] [xbp-80h] BYREF
  _BYTE v43[16]; // [xsp+90h] [xbp-70h] BYREF
  __int64 v44; // [xsp+A0h] [xbp-60h]

  v44 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v15 = a6 & 1;
  String::String(v43, "hero_select_popup");
  String::String(v42, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5396);
  String::String(v41, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5396);
  String::String(v40, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5396);
  GenericPopup::GenericPopup(a1, v43, 1, 0, v42, v41, v40);
  String::~String(v40);
  String::~String(v41);
  String::~String(v42);
  String::~String(v43);
  *(a1 + 96) = &off_D426C0;
  *a1 = off_D42448;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  *(a1 + 400) = 0;
  *(a1 + 408) = 0;
  *(a1 + 416) = 0;
  *(a1 + 424) = 0;
  *(a1 + 476) = 0;
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0u;
  *(a1 + 368) = off_D426E0;
  *(a1 + 376) = 0;
  *(a1 + 457) = 0u;
  GenericPopup::setUpScreenHeader(a1);
  MovieClip = GUIContainer::getMovieClip(a1);
  v17 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v17 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    MovieClip,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v17)) * 0.5);
  *(a1 + 392) = a2;
  *(a1 + 408) = a3;
  *(a1 + 396) = a4;
  *(a1 + 400) = a5;
  *(a1 + 472) = v15;
  *(a1 + 476) = a8;
  String::String(v39, "TID_CHOOSE_CHARACTER");
  GenericPopup::setTitleTid(a1, v39);
  String::~String(v39);
  if ( a2 == 2 )
  {
    Title2 = GenericPopup::getTitle2(a1);
    if ( Title2 )
      *(Title2 + 78) = 1;
    v19 = v38;
    String::String(v38, "TID_SELECT_HERO_INFO_FRIENDLY");
    GenericPopup::setTitle2Tid(a1, v38);
  }
  else
  {
    if ( (a2 - 3) > 2 )
      goto LABEL_10;
    String::String(v37, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5396);
    GenericPopup::setTitle(a1, v37);
    String::~String(v37);
    v19 = v36;
    String::String(v36, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5396);
    GenericPopup::setTitle2(a1, v36);
  }
  String::~String(v19);
LABEL_10:
  v20 = GUIContainer::getMovieClip(a1);
  String::String(v35, "event_info");
  MovieClipByName = MovieClip::getMovieClipByName(v20, v35);
  v22 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v22);
  (*(*v22 + 288LL))(v22, MovieClipByName);
  Sprite::addChild(v20, v22);
  *(a1 + 432) = v22;
  String::~String(v35);
  v23 = GUIContainer::getMovieClip(*(a1 + 432));
  *(v23 + 8) = 0;
  *(MovieClip::getMovieClipByName(v23, "powerup") + 8) = 0;
  v24 = GUIContainer::getMovieClip(a1);
  v25 = MovieClip::getMovieClipByName(v24, "powerpoints_reward_info");
  *(v25 + 8) = 0;
  if ( a7 >= 1 )
  {
    v26 = v25;
    *(v25 + 8) = 1;
    TextFieldByName = MovieClip::getTextFieldByName(v25, "powerpoints_reward_txt");
    if ( *(a1 + 392) == 5 )
      v28 = "TID_SELECT_HERO_POW_INFO_PURCHASE_TITLE";
    else
      v28 = "TID_SELECT_HERO_POW_INFO_TITLE";
    String = StringTable::getString(v28);
    TextField::setText(TextFieldByName, String);
    v30 = MovieClip::getTextFieldByName(v26, "reward_description_txt");
    v31 = StringTable::getString("TID_SELECT_HERO_POW_INFO_BODY");
    TextField::setText(v30, v31);
    v32 = MovieClip::getMovieClipByName(v26, "icon");
    v33 = MovieClip::getTextFieldByName(v26, "amount_txt");
    String::format(v34, "%i");
    GUI::setValueWithIcon(v32, v33, v34);
    String::~String(v34);
  }
  SelectHeroPopup::createItems(a1);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
}
// D42448: using guessed type void (__fastcall *off_D42448[2])(SelectHeroPopup *__hidden this);
// D426C0: using guessed type __int64 (__fastcall *off_D426C0)(GUIContainer *__hidden this);
// D426E0: using guessed type void (__fastcall *off_D426E0[2])(SelectHeroPopup *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000751A0C) ----------------------------------------------------
__int64 __fastcall SelectHeroPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000085BAE0) ----------------------------------------------------
__int64 __fastcall SelectHeroPopup::onHeroItemSelected(SelectHeroPopup *a1, __int64 a2)
{
  return SelectHeroPopup::heroSelected(a1, *(a2 + 344));
}
// 7B5B04: using guessed type _QWORD SelectHeroPopup::heroSelected(SelectHeroPopup *__hidden this, const LogicCharacterData *);

//----- (0000000000868A68) ----------------------------------------------------
_QWORD *__fastcall SelectHeroPopup::createItems(__int64 a1)
{
  _QWORD *v2; // x0
  float v3; // s1
  float v4; // s9
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x20
  __int64 v7; // x21
  float Width; // s8
  float Height; // s0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x21
  float v13; // s0
  float v14; // s8
  float v15; // s0
  float v16; // s0
  __int64 v17; // x0
  __int64 MovieClipByName; // x0
  float32x4_t *v19; // x20
  long double v20; // q0
  float *ContentBounds; // x20
  float *v22; // x0
  float v23; // s0
  float v24; // s1
  float v25; // s2
  float v26; // s3
  float *v27; // x20
  long double v29; // [xsp+8h] [xbp-58h] BYREF
  __int64 v30; // [xsp+18h] [xbp-48h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  *(a1 + 384) = v2;
  v3 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v3 = *(Stage::sm_pInstance + 324);
  v4 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v3)) - 576.0;
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "list_container");
  Rect::Rect(&v29);
  TextField::getTextFieldBounds(TextFieldByName, &v29);
  v7 = ___Znwm(0x230u);
  Width = Rect::getWidth(&v29);
  Height = Rect::getHeight(&v29);
  ScrollArea::ScrollArea(v7, 1, Width, Height + v4);
  *(a1 + 376) = v7;
  ScrollArea::enablePinching(v7, 0);
  ScrollArea::enableHorizontalDrag(*(a1 + 376), 0);
  ScrollArea::enableVerticalDrag(*(a1 + 376), 1);
  v10 = *(a1 + 376);
  *(v10 + 552) = 1;
  ScrollArea::setAlignment(v10, 12);
  v11 = GUIContainer::getMovieClip(a1);
  MovieClip::changeTimelineChild(v11, TextFieldByName, *(a1 + 376));
  v12 = *(a1 + 376);
  v13 = DisplayObject::getX(TextFieldByName);
  v14 = *&v29 + v13;
  v15 = DisplayObject::getY(TextFieldByName);
  v16 = DisplayObject::setPixelSnappedXY(v12, v14, *(&v29 + 1) + v15);
  if ( TextFieldByName )
    (*(*TextFieldByName + 8LL))(TextFieldByName, v16);
  v17 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v17, "list_bg");
  if ( MovieClipByName )
  {
    v19 = MovieClipByName;
    v20 = DisplayObject::getHeight(MovieClipByName);
    DisplayObject::setHeight(v19, *&v20 + v4);
  }
  SelectHeroPopup::createHeroItems(a1);
  ScrollArea::setForcedContentBounds(*(a1 + 376), 0);
  ScrollArea::updateBounds(*(a1 + 376));
  ContentBounds = ScrollArea::getContentBounds(*(a1 + 376));
  v22 = ___Znwm(0x10u);
  v23 = *ContentBounds;
  v24 = ContentBounds[1];
  v25 = ContentBounds[2];
  v26 = ContentBounds[3];
  v27 = v22;
  Rect::Rect(v22, v23, v24, v25, v26);
  ScrollArea::setForcedContentBounds(*(a1 + 376), v27);
  return Rect::~Rect(&v29);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000008EC188) ----------------------------------------------------
void __fastcall SelectHeroPopup::buttonClicked(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 v39; // x8
  __int64 v40; // x9
  __int64 v42; // x10
  __int64 v43; // x9
  unsigned __int64 v44; // x10
  __int64 v45; // x11
  int v46; // w20
  int GameModeVariation; // w2

  if ( a1[55] != a2 )
  {
    v39 = a1[56];
    v40 = a1[57];
    v42 = v40 - v39;
    if ( v40 == v39 )
    {
LABEL_6:
      GenericPopup::buttonClicked(
        a1,
        a2,
        a3,
        a4,
        a5,
        a6,
        a7,
        a8,
        a9,
        a10,
        a11,
        a12,
        a13,
        a14,
        a15,
        a16,
        a17,
        a18,
        a19,
        a20,
        a21,
        a22,
        a23,
        a24,
        a25,
        a26,
        a27,
        a28,
        a29,
        a30,
        a31,
        a32,
        a33,
        a34,
        a35,
        a36,
        a37,
        a38,
        a39);
    }
    else
    {
      v43 = 0;
      v44 = v42 >> 3;
      while ( 1 )
      {
        v45 = *(v39 + 8 * v43);
        if ( v45 == a2 )
          break;
        if ( ++v43 >= v44 )
          goto LABEL_6;
      }
      v46 = *(v45 + 352);
      GameModeVariation = EventData::getGameModeVariation(a1[51]);
      TeamPopup::displayModifierPopover(a2, v46, GameModeVariation, 1);
    }
  }
}

//----- (00000000008F2978) ----------------------------------------------------
__int64 __fastcall SelectHeroPopup::customButtonTapped(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000090F96C) ----------------------------------------------------
__int64 __fastcall SelectHeroPopup::destructItems(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8
  __int64 result; // x0

  v1 = *(a1 + 384);
  if ( !v1 )
    goto LABEL_12;
  v3 = *(v1 + 3);
  if ( v3 <= 0 )
  {
    *(v1 + 3) = 0;
    v4 = *v1;
    if ( !*v1 )
      goto LABEL_11;
    goto LABEL_10;
  }
  do
  {
    v5 = v3 - 1;
    v6 = *(*v1 + v3 - 1);
    if ( v6 )
      (*(*v6 + 8LL))(v6);
    v3 = v5;
  }
  while ( v5 > 0 );
  v7 = *(a1 + 384);
  *(v1 + 3) = 0;
  v1 = v7;
  if ( v7 )
  {
    v4 = *v7;
    if ( !*v7 )
    {
LABEL_11:
      ___ZdlPv(v1);
      goto LABEL_12;
    }
LABEL_10:
    ___ZdaPv(v4);
    goto LABEL_11;
  }
LABEL_12:
  result = *(a1 + 376);
  *(a1 + 384) = 0;
  if ( result )
    return ScrollArea::removeAllContent(result);
  return result;
}

//----- (000000000095B514) ----------------------------------------------------
__int64 __fastcall SelectHeroPopup::update(__int64 a1, long double a2)
{
  __int64 result; // x0
  __int64 v5; // x8

  PopupBase::update(a1, *&a2);
  result = *(a1 + 376);
  if ( result )
  {
    v5 = *result;
    *(result + 8) = 1;
    return (*(v5 + 288))(a2);
  }
  return result;
}

//----- (00000000009C4DF0) ----------------------------------------------------
__int64 SelectHeroPopup::getPopupType()
{
  return 29;
}

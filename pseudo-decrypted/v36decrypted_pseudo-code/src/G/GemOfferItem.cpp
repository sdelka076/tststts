//
// Group: GemOfferItem
// Total functions: 28
//

//----- (0000000000191FDC) ----------------------------------------------------
__int64 __fastcall GemOfferItem::shouldUseHeroTransform(__int64 a1)
{
  unsigned int v1; // w8

  if ( (-1431655765 * ((*(*(a1 + 64) + 168LL) - *(*(a1 + 64) + 160LL)) >> 3)) > 1 )
    return 0;
  v1 = *(a1 + 8) - 10;
  if ( v1 > 0x10 )
    return 1;
  else
    return (0x203Eu >> v1) & 1;
}

//----- (00000000001B59F4) ----------------------------------------------------
__int64 __fastcall GemOfferItem::loadClip(int *a1, int a2)
{
  int v4; // w21
  __int64 Clip; // x20
  _BYTE *v6; // x19
  _BYTE *v7; // x0
  int v9; // [xsp+0h] [xbp-260h]
  _QWORD v10[2]; // [xsp+8h] [xbp-258h] BYREF
  _BYTE v11[4]; // [xsp+18h] [xbp-248h] BYREF
  int v12; // [xsp+1Ch] [xbp-244h]
  char *v13; // [xsp+20h] [xbp-240h] BYREF
  _BYTE v14[4]; // [xsp+28h] [xbp-238h] BYREF
  int v15; // [xsp+2Ch] [xbp-234h]
  char *v16; // [xsp+30h] [xbp-230h] BYREF
  _BYTE v17[4]; // [xsp+38h] [xbp-228h] BYREF
  int v18; // [xsp+3Ch] [xbp-224h]
  char *v19; // [xsp+40h] [xbp-220h] BYREF
  _BYTE v20[4]; // [xsp+48h] [xbp-218h] BYREF
  int v21; // [xsp+4Ch] [xbp-214h]
  char *v22; // [xsp+50h] [xbp-210h] BYREF
  _BYTE v23[4]; // [xsp+58h] [xbp-208h] BYREF
  int v24; // [xsp+5Ch] [xbp-204h]
  char *v25; // [xsp+60h] [xbp-200h] BYREF
  _BYTE v26[4]; // [xsp+68h] [xbp-1F8h] BYREF
  int v27; // [xsp+6Ch] [xbp-1F4h]
  char *v28; // [xsp+70h] [xbp-1F0h] BYREF
  _BYTE v29[4]; // [xsp+78h] [xbp-1E8h] BYREF
  int v30; // [xsp+7Ch] [xbp-1E4h]
  char *v31; // [xsp+80h] [xbp-1E0h] BYREF
  _BYTE v32[4]; // [xsp+88h] [xbp-1D8h] BYREF
  int v33; // [xsp+8Ch] [xbp-1D4h]
  char *v34; // [xsp+90h] [xbp-1D0h] BYREF
  _BYTE v35[4]; // [xsp+98h] [xbp-1C8h] BYREF
  int v36; // [xsp+9Ch] [xbp-1C4h]
  char *v37; // [xsp+A0h] [xbp-1C0h] BYREF
  _BYTE v38[4]; // [xsp+A8h] [xbp-1B8h] BYREF
  int v39; // [xsp+ACh] [xbp-1B4h]
  char *v40; // [xsp+B0h] [xbp-1B0h] BYREF
  _BYTE v41[4]; // [xsp+B8h] [xbp-1A8h] BYREF
  int v42; // [xsp+BCh] [xbp-1A4h]
  char *v43; // [xsp+C0h] [xbp-1A0h] BYREF
  _QWORD v44[2]; // [xsp+C8h] [xbp-198h] BYREF
  _BYTE v45[16]; // [xsp+D8h] [xbp-188h] BYREF
  _QWORD v46[2]; // [xsp+E8h] [xbp-178h] BYREF
  _BYTE v47[16]; // [xsp+F8h] [xbp-168h] BYREF
  _QWORD v48[2]; // [xsp+108h] [xbp-158h] BYREF
  _BYTE v49[16]; // [xsp+118h] [xbp-148h] BYREF
  _QWORD v50[2]; // [xsp+128h] [xbp-138h] BYREF
  _BYTE v51[16]; // [xsp+138h] [xbp-128h] BYREF
  _QWORD v52[2]; // [xsp+148h] [xbp-118h] BYREF
  _BYTE v53[16]; // [xsp+158h] [xbp-108h] BYREF
  _QWORD v54[2]; // [xsp+168h] [xbp-F8h] BYREF
  _BYTE v55[16]; // [xsp+178h] [xbp-E8h] BYREF
  _QWORD v56[2]; // [xsp+188h] [xbp-D8h] BYREF
  _BYTE v57[16]; // [xsp+198h] [xbp-C8h] BYREF
  _QWORD v58[2]; // [xsp+1A8h] [xbp-B8h] BYREF
  _BYTE v59[16]; // [xsp+1B8h] [xbp-A8h] BYREF
  _QWORD v60[2]; // [xsp+1C8h] [xbp-98h] BYREF
  _BYTE v61[16]; // [xsp+1D8h] [xbp-88h] BYREF
  _QWORD v62[2]; // [xsp+1E8h] [xbp-78h] BYREF
  _BYTE v63[16]; // [xsp+1F8h] [xbp-68h] BYREF
  _QWORD v64[2]; // [xsp+208h] [xbp-58h] BYREF
  _BYTE v65[16]; // [xsp+218h] [xbp-48h] BYREF
  __int64 v66; // [xsp+228h] [xbp-38h]

  v66 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a1 == 24 || *a1 == 4 )
    v4 = 4;
  else
    v4 = *a1;
  Clip = GemOfferItem::loadClip(v4, a2);
  if ( !Clip )
  {
    if ( a2 == 10 )
    {
      v6 = v41;
      String::String(v41, "shop_largeitem_%i");
      String::String(v47, "sc/ui.sc");
      if ( v42 >= 8 )
        String::format(v46, v43);
      else
        String::format(v46, &v43);
      Clip = HomeScreen::getMovieClip(v47, v46);
      String::~String(v46);
      v7 = v47;
    }
    else
    {
      if ( (a2 - 1) > 1 )
      {
        switch ( a2 )
        {
          case 4:
            v6 = v35;
            String::String(v35, "ad_popupitem_%i");
            String::String(v51, "sc/ui.sc");
            if ( v36 >= 8 )
              String::format(v50, v37);
            else
              String::format(v50, &v37);
            Clip = HomeScreen::getMovieClip(v51, v50);
            String::~String(v50);
            v7 = v51;
            goto LABEL_18;
          case 5:
            v6 = v32;
            String::String(v32, "reward_popupitem_collected_%i");
            String::String(v53, "sc/ui.sc");
            if ( v33 >= 8 )
              String::format(v52, v34);
            else
              String::format(v52, &v34);
            Clip = HomeScreen::getMovieClip(v53, v52);
            String::~String(v52);
            v7 = v53;
            goto LABEL_18;
          case 6:
            v6 = v26;
            String::String(v26, "reward_popupitem_small_%i");
            String::String(v57, "sc/ui.sc");
            if ( v27 >= 8 )
              String::format(v56, v28);
            else
              String::format(v56, &v28);
            Clip = HomeScreen::getMovieClip(v57, v56);
            String::~String(v56);
            v7 = v57;
            goto LABEL_18;
          case 7:
            v6 = v23;
            String::String(v23, "reward_popupitem_medium_%i");
            String::String(v59, "sc/ui.sc");
            if ( v24 >= 8 )
              String::format(v58, v25);
            else
              String::format(v58, &v25);
            Clip = HomeScreen::getMovieClip(v59, v58);
            String::~String(v58);
            v7 = v59;
            goto LABEL_18;
          case 8:
            v6 = v20;
            String::String(v20, "reward_popupitem_large_%i");
            String::String(v61, "sc/ui.sc");
            if ( v21 >= 8 )
              String::format(v60, v22);
            else
              String::format(v60, &v22);
            Clip = HomeScreen::getMovieClip(v61, v60);
            String::~String(v60);
            v7 = v61;
            goto LABEL_18;
          case 9:
            v6 = v29;
            String::String(v29, "reward_profilebutton_%i");
            String::String(v55, "sc/ui.sc");
            if ( v30 >= 8 )
              String::format(v54, v31);
            else
              String::format(v54, &v31);
            Clip = HomeScreen::getMovieClip(v55, v54);
            String::~String(v54);
            v7 = v55;
            goto LABEL_18;
          case 16:
            v6 = v17;
            String::String(v17, "shop_tinyitem_%i");
            String::String(v63, "sc/ui.sc");
            if ( v18 >= 8 )
              String::format(v62, v19);
            else
              String::format(v62, &v19);
            Clip = HomeScreen::getMovieClip(v63, v62);
            String::~String(v62);
            v7 = v63;
            goto LABEL_18;
          case 22:
            v6 = v14;
            String::String(v14, "reward_popupitem_large_%i");
            String::String(v65, "sc/ui.sc");
            if ( v15 >= 8 )
              String::format(v64, v16);
            else
              String::format(v64, &v16);
            Clip = HomeScreen::getMovieClip(v65, v64);
            String::~String(v64);
            v7 = v65;
            goto LABEL_18;
          case 23:
            v6 = v11;
            String::String(v11, "reward_popupitem_small_%i");
            String::String(v45, "sc/ui.sc");
            if ( v12 >= 8 )
              String::format(v44, v13);
            else
              String::format(v44, &v13);
            Clip = HomeScreen::getMovieClip(v45, v44);
            String::~String(v44);
            v7 = v45;
            goto LABEL_18;
          default:
            v6 = v10;
            String::format(v10, "Unknown context: %i, for type: %i", v9);
            Debugger::error(v10);
            Clip = 0;
            break;
        }
        goto LABEL_19;
      }
      v6 = v38;
      String::String(v38, "shop_listitem_%i");
      String::String(v49, "sc/ui.sc");
      if ( v39 >= 8 )
        String::format(v48, v40);
      else
        String::format(v48, &v40);
      Clip = HomeScreen::getMovieClip(v49, v48);
      String::~String(v48);
      v7 = v49;
    }
LABEL_18:
    String::~String(v7);
LABEL_19:
    String::~String(v6);
  }
  return Clip;
}
// 1B5FC0: variable 'v9' is possibly undefined

//----- (00000000001CFBEC) ----------------------------------------------------
__int64 __fastcall GemOfferItem::loadClip(__int64 a1)
{
  char *v2; // x8
  char *v3; // x19
  char *v4; // t1
  __int64 MovieClip; // x19
  _QWORD v7[2]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v9; // [xsp+28h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v8, "sc/ui.sc");
  v4 = *(a1 + 8);
  v3 = (a1 + 8);
  v2 = v4;
  if ( *(v3 - 1) >= 8 )
    String::format(v7, v2);
  else
    String::format(v7, v3);
  MovieClip = HomeScreen::getMovieClip(v8, v7);
  String::~String(v7);
  String::~String(v8);
  return MovieClip;
}

//----- (0000000000248374) ----------------------------------------------------
// Alternative name is '_ZN12GemOfferItemD1Ev'
void __fastcall GemOfferItem::~GemOfferItem(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  int v5; // w9
  void **v6; // x13
  int v7; // w8
  void *v8; // x20
  unsigned __int64 v9; // x10
  int v10; // w9
  void **v11; // x11
  _OWORD *v12; // x13
  __int64 v13; // x14
  __int128 v14; // q1
  _QWORD *v15; // x10
  __int64 v16; // x0
  int v17; // w8
  void *v18; // x20
  void *v19; // x0

  v2 = *(a1 + 64);
  *a1 = off_D31548;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 72);
  *(a1 + 64) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 32);
  *(a1 + 72) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 52);
  *(a1 + 32) = 0;
  if ( v5 )
  {
    do
    {
      v6 = *(a1 + 40);
      v7 = v5 - 1;
      v8 = *v6;
      *(a1 + 52) = v5 - 1;
      if ( v5 - 1 >= 1 )
      {
        v9 = (v5 - 2) + 1LL;
        v10 = v5 - 1;
        v11 = v6;
        if ( v9 < 4 )
          goto LABEL_15;
        v10 = v7 - (v9 & 0xFFFFFFFC);
        v11 = &v6[v9 & 0x1FFFFFFFCLL];
        v12 = v6 + 2;
        v13 = v9 & 0x1FFFFFFFCLL;
        do
        {
          v14 = *(v12 + 8);
          v13 -= 4;
          *(v12 - 1) = *(v12 - 8);
          *v12 = v14;
          v12 += 2;
        }
        while ( v13 );
        if ( v9 != (v9 & 0x1FFFFFFFCLL) )
        {
LABEL_15:
          v15 = v11 + 1;
          do
          {
            --v10;
            *(v15 - 1) = *v15;
            ++v15;
          }
          while ( v10 > 0 );
        }
      }
      if ( v8 )
      {
        MovieClip::~MovieClip(v8);
        ___ZdlPv(v8);
        v7 = *(a1 + 52);
      }
      v5 = v7;
    }
    while ( v7 );
  }
  v16 = *(a1 + 56);
  if ( v16 )
    (*(*v16 + 8LL))(v16);
  v17 = *(a1 + 89);
  *(a1 + 56) = 0;
  if ( v17 )
  {
    v18 = *(a1 + 24);
    if ( v18 )
    {
      MovieClip::~MovieClip(*(a1 + 24));
      ___ZdlPv(v18);
    }
    *(a1 + 24) = 0;
  }
  *(a1 + 8) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 16) = 0;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0;
  v19 = *(a1 + 40);
  *(a1 + 89) = 1;
  if ( v19 )
    ___ZdaPv(v19);
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
}
// D31548: using guessed type void (__fastcall *off_D31548[2])(GemOfferItem *__hidden this);

//----- (0000000000284230) ----------------------------------------------------
void __fastcall GemOfferItem::setGameModeIcon(__int64 a1, __int64 a2, int a3)
{
  void *v5; // x2
  __int64 ConfData; // x0
  __int64 v7; // x21
  __int64 ActiveEventForSlot; // x0
  unsigned int v9; // w8
  _BYTE v10[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v11; // [xsp+18h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v10, "sc/ui.sc");
  if ( (a3 | 1) != 0xF )
  {
    ConfData = HomeMode::getConfData();
    if ( a3 == 4 )
    {
LABEL_4:
      v5 = &`anonymous namespace'::MODE_ICON_DEFAULT;
      goto LABEL_5;
    }
    v7 = ConfData;
    if ( a3 == 3 && ConfData )
    {
      if ( LogicConfData::getIntValue(ConfData, 18, 0) == 1 )
        goto LABEL_4;
    }
    else if ( !ConfData )
    {
      goto LABEL_4;
    }
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v7, a3);
    if ( ActiveEventForSlot )
    {
      v9 = EventData::getGameModeVariation(ActiveEventForSlot) - 2;
      if ( v9 <= 4 && ((0x1Bu >> v9) & 1) != 0 )
      {
        v5 = *(&switch_table__ZNK12GemOfferItem25getGameModeIconExportNameEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7206
             + v9);
        goto LABEL_5;
      }
    }
    goto LABEL_4;
  }
  v5 = &`anonymous namespace'::MODE_ICON_RANKED_EVENT;
LABEL_5:
  DataIcon::setIconClip(a2, v10, v5);
  String::~String(v10);
}
// D36C80: using guessed type _UNKNOWN *switch_table__ZNK12GemOfferItem25getGameModeIconExportNameEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7206;

//----- (00000000002A7224) ----------------------------------------------------
__int64 __fastcall GemOfferItem::beforeSizeCalculation(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x8

  v1 = *(result + 64);
  if ( v1 )
    *(v1 + 8) = 0;
  v2 = *(result + 72);
  if ( v2 )
    *(v2 + 8) = 0;
  return result;
}

//----- (00000000002D46A8) ----------------------------------------------------
__int64 __fastcall GemOfferItem::setupIcon(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // x22
  __int64 result; // x0
  _BYTE v8[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v9; // [xsp+18h] [xbp-38h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = ___Znwm(0x80u);
  DataIcon::DataIcon(v6, 0);
  *(a1 + 32) = v6;
  String::String(v8, "sc/ui.sc");
  DataIcon::setIconClip(v6, v8, a2);
  String::~String(v8);
  DataIcon::replaceInstanceWithIcon(*(a1 + 32), *(a1 + 24), a3, 2, 1);
  result = MovieClip::getMovieClipByName(*(a1 + 24), a3);
  *(result + 8) = 0;
  return result;
}

//----- (0000000000321A10) ----------------------------------------------------
__int64 __fastcall GemOfferItem::afterSizeCalculation(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x8

  v1 = *(result + 64);
  if ( v1 )
    *(v1 + 8) = 1;
  v2 = *(result + 72);
  if ( v2 )
    *(v2 + 8) = 1;
  return result;
}

//----- (0000000000398DFC) ----------------------------------------------------
__int64 __fastcall GemOfferItem::hasMaskedHeroSprite(__int64 a1)
{
  unsigned int v1; // w8

  v1 = *(a1 + 8) - 10;
  if ( v1 > 0x10 )
    return 0;
  else
    return (0x1DFC1u >> v1) & 1;
}

//----- (00000000003A6F9C) ----------------------------------------------------
__int64 __fastcall GemOfferItem::setupHeroIconProfile(_QWORD *a1)
{
  __int64 MovieClipByName; // x0
  __int64 v3; // x20
  __int64 UnlockCardFor; // x0
  int v5; // w1
  __int64 v6; // x20
  _QWORD *v7; // x21
  char *IconExportName; // x0
  __int64 v9; // x19
  __int64 result; // x0
  _BYTE v11[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v12[16]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v13[2]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v14[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v15; // [xsp+48h] [xbp-28h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a1[3], "rarity_bg");
  if ( MovieClipByName )
  {
    v3 = MovieClipByName;
    UnlockCardFor = LogicDataTables::getUnlockCardFor(*(a1[2] + 8LL));
    if ( *(UnlockCardFor + 132) )
      v5 = 6;
    else
      v5 = *(UnlockCardFor + 128);
    MovieClip::gotoAndStopFrameIndex(v3, v5);
  }
  v6 = MovieClip::getMovieClipByName(a1[3], "image_ph");
  if ( !v6 )
  {
    v6 = MovieClip::getMovieClipByName(a1[3], "brawler");
    DisplayObject::setAlpha(v6, 1.0);
  }
  v7 = ___Znwm(0x80u);
  DataIcon::DataIcon(v7, 0);
  a1[4] = v7;
  String::String(v14, "sc/ui.sc");
  IconExportName = LogicData::getIconExportName(*(a1[2] + 8LL));
  String::substring(IconExportName, 10, v12);
  operator+("reward_hero_", v12, v13);
  DataIcon::setIconClip(v7, v14, v13);
  String::~String(v13);
  String::~String(v12);
  String::~String(v14);
  v9 = a1[4];
  String::String(v11, "image_ph");
  DataIcon::replaceInstanceWithIcon(v9, v6, v11, 1, 1);
  String::~String(v11);
  result = MovieClip::getMovieClipByName(v6, "image_ph");
  *(result + 8) = 0;
  return result;
}

//----- (00000000003FC344) ----------------------------------------------------
void __usercall GemOfferItem::getItemName(__int64 a1@<X0>, int *a2@<X8>)
{
  int v4; // w0
  __int64 Skin; // x0
  void *TID; // x0
  void *String; // x0
  __int64 ShopItemByType; // x0
  void *RewardDescTID; // x0
  void *v10; // x21
  void *v11; // x0
  __int64 Item; // x0
  void *v13; // x21
  void *v14; // x0
  void *v15; // x0
  int v16; // [xsp+0h] [xbp-70h]
  _QWORD v17[2]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v18[16]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v19[2]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v20[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v21; // [xsp+48h] [xbp-28h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *a1;
  switch ( v4 )
  {
    case 3:
      Item = *(a1 + 8);
      goto LABEL_10;
    case 4:
    case 24:
      Skin = LogicGemOffer::getSkin(a1);
      TID = LogicData::getTID(Skin);
      String = StringTable::getString(TID);
      StringTable::stripLineBreaks(String, a2);
      return;
    case 5:
      Item = LogicGemOffer::getItem(a1);
      goto LABEL_10;
    case 20:
      Item = LogicGemOffer::getEmoteBundleFromExtraData(a1);
LABEL_10:
      RewardDescTID = LogicData::getTID(Item);
      goto LABEL_11;
    case 23:
      v10 = StringTable::getString("TID_SHOP_OFFER_TITLE_23");
      String::String(v20, "<RARITY>");
      String::format(v19, "TID_EMOTE_RARITY_%i", v16);
      v11 = StringTable::getString(v19);
      String::replace(v10, v20, v11, a2);
      String::~String(v19);
      String::~String(v20);
      return;
    case 27:
      v13 = StringTable::getString("TID_SHOP_OFFER_TITLE_27");
      String::String(v18, "<RARITY>");
      String::format(v17, "TID_EMOTE_RARITY_%i", v16);
      v14 = StringTable::getString(v17);
      String::replace(v13, v18, v14, a2);
      String::~String(v17);
      String::~String(v18);
      return;
    default:
      ShopItemByType = LogicDataTables::getShopItemByType(v4);
      if ( ShopItemByType )
      {
        RewardDescTID = LogicShopItemData::getRewardDescTID(ShopItemByType);
LABEL_11:
        v15 = StringTable::getString(RewardDescTID);
        String::String(a2, v15);
      }
      else
      {
        String::String(a2, str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7133);
      }
      return;
  }
}
// 3FC3F0: variable 'v16' is possibly undefined

//----- (00000000003FD30C) ----------------------------------------------------
__int64 __fastcall GemOfferItem::setSpritesVisible(__int64 result, char a2)
{
  __int64 v2; // x8
  __int64 v3; // x8

  v2 = *(result + 64);
  if ( v2 )
    *(v2 + 8) = a2 & 1;
  v3 = *(result + 72);
  if ( v3 )
    *(v3 + 8) = a2 & 1;
  return result;
}

//----- (0000000000452DF8) ----------------------------------------------------
void __fastcall GemOfferItem::setupEmote(__int64 a1, __int64 a2, __int64 a3, void *a4, void *a5)
{
  void *FileName; // x24
  void *ExportName; // x0
  __int64 MovieClip; // x24
  int FrameIndex; // w1
  int v14; // w26
  int v15; // w27
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 *v18; // x8
  __int64 v19; // x9
  unsigned __int64 v20; // x25
  __int64 v21; // x11
  int v22; // w9
  _QWORD *v23; // x10
  __int64 v24; // x9
  bool v25; // cc
  __int64 v26; // x10
  _OWORD *v27; // x14
  __int64 *v28; // x13
  __int128 *v29; // x8
  __int64 v30; // x15
  __int128 v31; // q0
  __int128 v32; // q1
  __int64 v33; // t1
  __int64 v34; // x8
  void *v35; // x23
  void *v36; // x0
  __int64 v37; // x22
  int v38; // w23
  int v39; // w24
  __int64 v40; // x0
  unsigned __int64 v41; // x0
  __int64 *v42; // x8
  __int64 v43; // x9
  unsigned __int64 v44; // x21
  __int64 v45; // x11
  int v46; // w9
  _QWORD *v47; // x10
  __int64 v48; // x9
  __int64 v49; // x10
  _OWORD *v50; // x14
  __int64 *v51; // x13
  __int128 *v52; // x8
  __int64 v53; // x15
  __int128 v54; // q0
  __int128 v55; // q1
  __int64 v56; // t1
  __int64 v57; // x8

  FileName = LogicEmoteData::getFileName(a2);
  ExportName = LogicEmoteData::getExportName(a2);
  MovieClip = ResourceManager::getMovieClip(FileName, ExportName);
  MovieClip::changeTimelineChild(a3, a4, MovieClip);
  FrameIndex = MovieClip::getFrameIndex(MovieClip, "still");
  if ( FrameIndex <= 0 )
    FrameIndex = MovieClip::getTotalFrames(MovieClip) - 1;
  MovieClip::gotoAndStopFrameIndex(MovieClip, FrameIndex);
  v14 = *(a1 + 52);
  if ( v14 == *(a1 + 48) )
  {
    v15 = 2 * v14 ? 2 * v14 : 5;
    if ( v14 < v15 )
    {
      if ( v15 >> 61 )
        v16 = -1;
      else
        v16 = 8LL * v15;
      v17 = ___Znam(v16);
      v18 = *(a1 + 40);
      v19 = (v14 - 1);
      v20 = v17;
      if ( v14 < 1 )
        goto LABEL_21;
      v21 = v19 + 1;
      if ( (v19 + 1) >= 4 )
      {
        v24 = 8 * v19 + 8;
        if ( v17 >= v18 + v24 || (v25 = v17 + v24 > v18, v22 = v14, v23 = v17, !v25) )
        {
          v26 = v21 & 0x1FFFFFFFCLL;
          v27 = (v17 + 16);
          v22 = v14 - (v21 & 0xFFFFFFFC);
          v28 = &v18[v26];
          v23 = (v17 + v26 * 8);
          v29 = (v18 + 2);
          v30 = v21 & 0x1FFFFFFFCLL;
          do
          {
            v31 = *(v29 - 1);
            v32 = *v29;
            v30 -= 4;
            v29 += 2;
            *(v27 - 1) = v31;
            *v27 = v32;
            v27 += 2;
          }
          while ( v30 );
          v18 = v28;
          if ( v21 == (v21 & 0x1FFFFFFFCLL) )
            goto LABEL_20;
        }
      }
      else
      {
        v22 = v14;
        v23 = v17;
      }
      do
      {
        v33 = *v18++;
        --v22;
        *v23++ = v33;
      }
      while ( v22 > 0 );
LABEL_20:
      v18 = *(a1 + 40);
LABEL_21:
      if ( v18 )
      {
        ___ZdaPv(v18);
        v14 = *(a1 + 52);
      }
      *(a1 + 40) = v20;
      *(a1 + 48) = v15;
    }
  }
  v34 = *(a1 + 40);
  *(a1 + 52) = v14 + 1;
  *(v34 + 8LL * v14) = MovieClip;
  if ( a4 )
  {
    MovieClip::~MovieClip(a4);
    ___ZdlPv(a4);
  }
  if ( a5 )
  {
    v35 = LogicEmoteData::getFileName(a2);
    v36 = LogicEmoteData::getExportName(a2);
    v37 = ResourceManager::getMovieClip(v35, v36);
    MovieClip::gotoAndStopFrameIndex(v37, 0);
    MovieClip::changeTimelineChild(a3, a5, v37);
    v38 = *(a1 + 52);
    if ( v38 != *(a1 + 48) )
      goto LABEL_49;
    v39 = 2 * v38 ? 2 * v38 : 5;
    if ( v38 >= v39 )
      goto LABEL_49;
    if ( v39 >> 61 )
      v40 = -1;
    else
      v40 = 8LL * v39;
    v41 = ___Znam(v40);
    v42 = *(a1 + 40);
    v43 = (v38 - 1);
    v44 = v41;
    if ( v38 < 1 )
    {
LABEL_46:
      if ( v42 )
      {
        ___ZdaPv(v42);
        v38 = *(a1 + 52);
      }
      *(a1 + 40) = v44;
      *(a1 + 48) = v39;
LABEL_49:
      v57 = *(a1 + 40);
      *(a1 + 52) = v38 + 1;
      *(v57 + 8LL * v38) = v37;
      MovieClip::~MovieClip(a5);
      ___ZdlPv(a5);
      return;
    }
    v45 = v43 + 1;
    if ( (v43 + 1) >= 4 )
    {
      v48 = 8 * v43 + 8;
      if ( v41 >= v42 + v48 || (v25 = v41 + v48 > v42, v46 = v38, v47 = v41, !v25) )
      {
        v49 = v45 & 0x1FFFFFFFCLL;
        v50 = (v41 + 16);
        v46 = v38 - (v45 & 0xFFFFFFFC);
        v51 = &v42[v49];
        v47 = (v41 + v49 * 8);
        v52 = (v42 + 2);
        v53 = v45 & 0x1FFFFFFFCLL;
        do
        {
          v54 = *(v52 - 1);
          v55 = *v52;
          v53 -= 4;
          v52 += 2;
          *(v50 - 1) = v54;
          *v50 = v55;
          v50 += 2;
        }
        while ( v53 );
        v42 = v51;
        if ( v45 == (v45 & 0x1FFFFFFFCLL) )
          goto LABEL_45;
      }
    }
    else
    {
      v46 = v38;
      v47 = v41;
    }
    do
    {
      v56 = *v42++;
      --v46;
      *v47++ = v56;
    }
    while ( v46 > 0 );
LABEL_45:
    v42 = *(a1 + 40);
    goto LABEL_46;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000047D5D0) ----------------------------------------------------
_QWORD *__fastcall GemOfferItem::prepareLargeHeroImage(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 DefaultSkin; // x20
  unsigned int v6; // w8
  bool v7; // cc
  int v8; // w8
  int v9; // w28
  _BOOL4 v10; // w26
  __int64 SummonedCharacter; // x22
  __int64 MovieClipByName; // x0
  unsigned int v13; // w27
  __int64 v14; // x23
  __int64 ChildByName; // x0
  __int64 v16; // x24
  float Width; // s8
  float Height; // s0
  __int64 HeroSprite; // x25
  int ChildIndex; // w0
  __int64 v21; // x25
  float v22; // s8
  float v23; // s0
  const char *v24; // x1
  __int64 v25; // x0
  __int64 v26; // x0
  float v27; // s8
  float v28; // s0
  __int64 v29; // x25
  int v30; // w0
  __int64 v31; // x25
  float v32; // s8
  float v33; // s0
  __int64 v34; // x22
  int v35; // w0
  long double v36; // q0
  __int64 v37; // x22
  float v38; // s0
  void *Name; // x0
  _QWORD *CharacterByName; // x21
  __int64 SkinByName; // x22
  __int64 v42; // x23
  void *v43; // x0
  long double v44; // q0
  _QWORD *v45; // x21
  __int64 v46; // x22
  unsigned int v47; // w8
  void *v48; // x1
  __int64 v49; // x21
  void *PortraitCameraFile; // x0
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-D0h]
  _QWORD v53[2]; // [xsp+8h] [xbp-C8h] BYREF
  _QWORD v54[2]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v55[16]; // [xsp+28h] [xbp-A8h] BYREF
  _QWORD v56[2]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v57[16]; // [xsp+48h] [xbp-88h] BYREF
  _QWORD v58[3]; // [xsp+58h] [xbp-78h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  DefaultSkin = a3;
  v58[2] = *(StatusReg + 40);
  if ( !a3 )
    DefaultSkin = LogicCharacterData::getDefaultSkin(a2);
  v6 = *(a1 + 8) - 8;
  v7 = v6 > 3;
  v8 = v6 & 0xF;
  v9 = v7;
  v10 = v8 == 1;
  SummonedCharacter = LogicSkillData::getSummonedCharacter(*(a2 + 440));
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 24), "skin_source_icon");
  if ( MovieClipByName )
    *(MovieClipByName + 8) = 0;
  v13 = (0x1DFC1u >> (*(a1 + 8) - 10)) & ((*(a1 + 8) - 10) < 0x11);
  Rect::Rect(v58);
  v14 = *(a1 + 24);
  if ( v13 )
  {
    ChildByName = MovieClip::getChildByName(*(a1 + 24), "hero_ph");
    if ( !ChildByName )
    {
      v14 = MovieClip::getMovieClipByName(v14, "image");
      ChildByName = MovieClip::getChildByName(v14, "hero_ph");
    }
    v16 = ChildByName;
    DisplayObject::getBounds(ChildByName, v14, v58, 0);
    Width = Rect::getWidth(v58);
    Height = Rect::getHeight(v58);
    HeroSprite = createHeroSprite(0, a2, DefaultSkin, 0, Width, Height);
    *(a1 + 64) = HeroSprite;
    ChildIndex = Sprite::getChildIndex(v14, v16);
    Sprite::addChildAt(v14, HeroSprite, ChildIndex + 1);
    *(v16 + 8) = 0;
    v21 = *(a1 + 64);
    v22 = DisplayObject::getX(v16);
    v23 = DisplayObject::getY(v16);
    DisplayObject::setXY(v21, v22, v23);
    if ( !SummonedCharacter )
      goto LABEL_33;
  }
  else
  {
    v14 = MovieClip::getMovieClipByName(*(a1 + 24), "brawler_area");
    if ( !v14 )
    {
      if ( SummonedCharacter )
        v24 = "brawler_area_multi";
      else
        v24 = "brawler_area_single";
      v14 = MovieClip::getMovieClipByName(*(a1 + 24), v24);
    }
    *(a1 + 80) = v14;
    v16 = MovieClip::getChildByName(v14, "area");
    if ( MovieClip::getMovieClipByName(*(a1 + 24), "brawler_area_multi") )
    {
      v25 = MovieClip::getMovieClipByName(*(a1 + 24), "brawler_area_multi");
      *(MovieClip::getTextFieldByName(v25, "area") + 8) = 0;
    }
    if ( MovieClip::getMovieClipByName(*(a1 + 24), "brawler_area_single") )
    {
      v26 = MovieClip::getMovieClipByName(*(a1 + 24), "brawler_area_single");
      *(MovieClip::getTextFieldByName(v26, "area") + 8) = 0;
    }
    DisplayObject::getGlobalBounds(v16, v58, 0);
    v27 = Rect::getWidth(v58);
    v28 = Rect::getHeight(v58);
    v29 = createHeroSprite(2, a2, DefaultSkin, 0, v27, v28);
    *(a1 + 64) = v29;
    v30 = Sprite::getChildIndex(v14, v16);
    Sprite::addChildAt(v14, v29, v30 + 1);
    *(v16 + 8) = 0;
    if ( !SummonedCharacter )
      goto LABEL_33;
  }
  if ( v13 & 1 | (v10 | v9) & 1 | !LogicCharacterData::getShowPetInHeroScreen(a2) )
    goto LABEL_33;
  if ( DefaultSkin )
  {
    v31 = *(DefaultSkin + 176);
    if ( !v31 )
      goto LABEL_33;
  }
  else
  {
    v31 = LogicCharacterData::getDefaultSkin(SummonedCharacter);
    if ( !v31 )
      goto LABEL_33;
  }
  if ( *(*(DefaultSkin + 168) + 453LL) )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    SceneRenderer::addCharacter(
      *(a1 + 64),
      SummonedCharacter,
      v31,
      2,
      **(*(a1 + 64) + 160LL),
      0,
      0,
      1,
      0.0,
      0.0,
      0.0,
      0.0);
    SceneCharacter::setScale(*(*(*(a1 + 64) + 160LL) + 24LL), 2);
    v37 = *(a1 + 64);
    v38 = DisplayObject::getX(v37);
    DisplayObject::setX(v37, v38 + 50.0);
  }
  else
  {
    v32 = Rect::getWidth(v58);
    v33 = Rect::getHeight(v58);
    v34 = createHeroSprite(2, SummonedCharacter, v31, 0, v32, v33);
    *(a1 + 72) = v34;
    v35 = Sprite::getChildIndex(v14, v16);
    Sprite::addChildAt(v14, v34, v35 + 1);
    LODWORD(v36) = 0;
    SceneRenderer::setDefaultAnimation(*(a1 + 72), 10, v36);
    SceneRenderer::changeAnimationTo(*(a1 + 72), 8, 9, 0.0);
  }
LABEL_33:
  Name = LogicData::getName(a2);
  if ( String::equals(Name, "BeeSniper") )
  {
    String::String(v57, "Bee");
    CharacterByName = LogicDataTables::getCharacterByName(v57, 0);
    String::~String(v57);
    LogicData::getName(DefaultSkin);
    String::format(v56, "%sAddonBee", StatusReg);
    SkinByName = LogicDataTables::getSkinByName(v56, 0);
    String::~String(v56);
    if ( !SkinByName )
      SkinByName = LogicCharacterData::getDefaultSkin(CharacterByName);
    v42 = a1 + 64;
    SceneRenderer::addCharacter(*(a1 + 64), CharacterByName, SkinByName, 2, 0, 0, 0, 1, 0.0, 0.0, 0.0, 0.0);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
  }
  else
  {
    v43 = LogicData::getName(a2);
    if ( !String::equals(v43, "Controller") )
      goto LABEL_44;
    String::String(v55, "ControllerAddon");
    v45 = LogicDataTables::getCharacterByName(v55, 0);
    String::~String(v55);
    LogicData::getName(DefaultSkin);
    String::format(v54, "%sAddon", StatusReg);
    v46 = LogicDataTables::getSkinByName(v54, 0);
    String::~String(v54);
    if ( !v46 )
      v46 = LogicCharacterData::getDefaultSkin(v45);
    v42 = a1 + 64;
    SceneRenderer::addCharacter(*(a1 + 64), v45, v46, 2, 0, 0, 0, 1, 0.0, 0.0, 0.0, 0.0);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
  }
  SceneCharacter::setScale(*(*(*v42 + 160LL) + 24LL), 2);
LABEL_44:
  if ( v13 )
  {
    String::String(v53);
    v47 = *(a1 + 8);
    if ( v47 <= 0x1A && ((1 << v47) & 0x6410000) != 0 )
      v48 = &HeroSprite::CAMERA_ID_PORTRAIT_SMALL;
    else
      v48 = &HeroSprite::CAMERA_ID_PORTRAIT_LARGE;
    String::operator=(v53, v48);
    v49 = *(a1 + 64);
    PortraitCameraFile = LogicSkinConfData::getPortraitCameraFile(*(DefaultSkin + 168));
    SceneRenderer::setCamera(v49, PortraitCameraFile, v53, 2);
    SceneRenderer::changeAnimationTo(*(a1 + 64), 14, -1, -1.0);
    String::~String(v53);
  }
  else
  {
    LODWORD(v44) = 0;
    SceneRenderer::setDefaultAnimation(*(a1 + 64), 10, v44);
  }
  return Rect::~Rect(v58);
}
// 47D944: variable 'v36' is possibly undefined
// 47DC18: variable 'v44' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000004957D4) ----------------------------------------------------
void *__fastcall GemOfferItem::getGameModeIconExportName(__int64 a1, int a2)
{
  __int64 ConfData; // x0
  __int64 v5; // x20
  __int64 ActiveEventForSlot; // x0
  unsigned int v7; // w8

  if ( (a2 | 1) == 0xF )
    return &`anonymous namespace'::MODE_ICON_RANKED_EVENT;
  ConfData = HomeMode::getConfData();
  if ( a2 == 4 )
    return &`anonymous namespace'::MODE_ICON_DEFAULT;
  v5 = ConfData;
  if ( a2 == 3 && ConfData )
  {
    if ( LogicConfData::getIntValue(ConfData, 18, 0) != 1 )
      goto LABEL_10;
    return &`anonymous namespace'::MODE_ICON_DEFAULT;
  }
  if ( !ConfData )
    return &`anonymous namespace'::MODE_ICON_DEFAULT;
LABEL_10:
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v5, a2);
  if ( !ActiveEventForSlot )
    return &`anonymous namespace'::MODE_ICON_DEFAULT;
  v7 = EventData::getGameModeVariation(ActiveEventForSlot) - 2;
  if ( v7 > 4 || ((0x1Bu >> v7) & 1) == 0 )
    return &`anonymous namespace'::MODE_ICON_DEFAULT;
  return *(&switch_table__ZNK12GemOfferItem25getGameModeIconExportNameEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7206 + v7);
}
// D36C80: using guessed type _UNKNOWN *switch_table__ZNK12GemOfferItem25getGameModeIconExportNameEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7206;

//----- (000000000053A8BC) ----------------------------------------------------
void __fastcall GemOfferItem::setupEmotes(__int64 a1, __int64 a2)
{
  __int64 MovieClipByName; // x0
  int v5; // w27
  __int64 v6; // x22
  int v7; // w24
  __int64 v8; // x21
  _QWORD *v9; // x25
  int v10; // w23
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 EmoteFromExtraData; // x1
  __int64 v15; // x0
  __int64 v16; // x2
  void *v17; // x3
  void *v18; // x4
  __int64 v19; // x25
  _QWORD *v20; // x24
  __int64 v21; // x25
  _QWORD *v22; // x24
  __int64 v23; // x25
  _QWORD *v24; // x24
  __int64 v25; // x24
  _QWORD *v26; // x22
  __int64 v27; // x22
  __int64 v28; // x24
  void *v29; // x25
  int v30; // w23
  __int64 v31; // x21
  int v32; // w24
  _BYTE *v33; // x21
  __int64 v34; // x22
  _BYTE *v35; // x22
  __int64 v36; // x21
  _BYTE *v37; // x21
  __int64 v38; // x22
  _BYTE *v39; // x22
  __int64 v40; // x21
  _BYTE *v41; // x21
  __int64 v42; // x22
  _BYTE *v43; // x22
  __int64 v44; // x21
  _BYTE *v45; // x21
  __int64 v46; // x22
  _BYTE *v47; // x22
  __int64 v48; // x21
  __int64 v49; // x21
  __int64 v50; // x22
  __int64 v51; // x22
  int v52; // [xsp+0h] [xbp-C0h]
  int v53; // [xsp+0h] [xbp-C0h]
  int v54; // [xsp+0h] [xbp-C0h]
  int v55; // [xsp+0h] [xbp-C0h]
  int v56; // [xsp+0h] [xbp-C0h]
  int v57; // [xsp+0h] [xbp-C0h]
  int v58; // [xsp+0h] [xbp-C0h]
  int v59; // [xsp+0h] [xbp-C0h]
  int v60; // [xsp+0h] [xbp-C0h]
  int v61; // [xsp+0h] [xbp-C0h]
  int v62; // [xsp+0h] [xbp-C0h]
  int v63; // [xsp+0h] [xbp-C0h]
  int v64; // [xsp+0h] [xbp-C0h]
  int v65; // [xsp+0h] [xbp-C0h]
  int v66; // [xsp+0h] [xbp-C0h]
  int v67; // [xsp+0h] [xbp-C0h]
  int v68; // [xsp+0h] [xbp-C0h]
  int v69; // [xsp+0h] [xbp-C0h]
  int v70; // [xsp+0h] [xbp-C0h]
  int v71; // [xsp+0h] [xbp-C0h]
  __int64 v72; // [xsp+8h] [xbp-B8h] BYREF
  int v73; // [xsp+10h] [xbp-B0h]
  _QWORD v74[2]; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v75[2]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v76[2]; // [xsp+38h] [xbp-88h] BYREF
  _QWORD v77[2]; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v78[3]; // [xsp+58h] [xbp-68h] BYREF

  v78[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 24), "emotes");
  if ( MovieClipByName )
  {
    v5 = *(a2 + 12);
    v6 = MovieClipByName;
    if ( v5 >= 5 )
      v7 = 5;
    else
      v7 = *(a2 + 12);
    String::format(v78, "layout_%i", v52);
    v8 = MovieClip::getMovieClipByName(v6, v78);
    String::~String(v78);
    *(v8 + 8) = 0;
    if ( v7 == 1 )
    {
      v9 = v77;
      v10 = 1;
      String::format(v77, "not: %i, %i, %i", v53, v72, v73);
    }
    else
    {
      v9 = v76;
      String::format(v76, "found: %i, %i, %i", v53, v72, v73);
      v8 = 0;
      v10 = v7;
    }
    String::~String(v9);
    String::format(v78, "layout_%i", v54);
    v19 = MovieClip::getMovieClipByName(v6, v78);
    String::~String(v78);
    *(v19 + 8) = 0;
    if ( v7 == 2 )
    {
      v20 = v77;
      String::format(v77, "not: %i, %i, %i", v55, v72, v73);
      v8 = v19;
    }
    else
    {
      v20 = v76;
      String::format(v76, "found: %i, %i, %i", v55, v72, v73);
    }
    String::~String(v20);
    String::format(v78, "layout_%i", v56);
    v21 = MovieClip::getMovieClipByName(v6, v78);
    String::~String(v78);
    *(v21 + 8) = 0;
    if ( v10 == 3 )
    {
      v22 = v77;
      String::format(v77, "not: %i, %i, %i", v57, v72, v73);
      v8 = v21;
    }
    else
    {
      v22 = v76;
      String::format(v76, "found: %i, %i, %i", v57, v72, v73);
    }
    String::~String(v22);
    String::format(v78, "layout_%i", v58);
    v23 = MovieClip::getMovieClipByName(v6, v78);
    String::~String(v78);
    *(v23 + 8) = 0;
    if ( v10 == 4 )
    {
      v24 = v77;
      String::format(v77, "not: %i, %i, %i", v59, v72, v73);
      v8 = v23;
    }
    else
    {
      v24 = v76;
      String::format(v76, "found: %i, %i, %i", v59, v72, v73);
    }
    String::~String(v24);
    String::format(v78, "layout_%i", v60);
    v25 = MovieClip::getMovieClipByName(v6, v78);
    String::~String(v78);
    *(v25 + 8) = 0;
    if ( v5 <= 4 )
    {
      v26 = v76;
      String::format(v76, "found: %i, %i, %i", v61, v72, v73);
    }
    else
    {
      v26 = v77;
      String::format(v77, "not: %i, %i, %i", v61, v72, v73);
      v8 = v25;
    }
    String::~String(v26);
    *(v8 + 8) = 1;
    if ( v10 >= 1 )
    {
      v27 = 0;
      do
      {
        v28 = *(*a2 + 8 * v27++);
        String::format(v75, "icon_%i", v62);
        v29 = MovieClip::getMovieClipByName(v8, v75);
        String::~String(v75);
        GemOfferItem::setupEmote(a1, v28, v8, v29, 0);
      }
      while ( v27 < v10 );
    }
    return;
  }
  v11 = MovieClip::getMovieClipByName(*(a1 + 24), "icon_ph");
  if ( v11
    || (v12 = MovieClip::getMovieClipByName(*(a1 + 24), "tier_reward_icon"),
        (v11 = MovieClip::getMovieClipByName(v12, "icon_pin_ph")) != 0) )
  {
    v13 = *(v11 + 48);
    EmoteFromExtraData = LogicGemOffer::getEmoteFromExtraData(*(a1 + 16));
    v15 = a1;
    v16 = v13;
    v17 = v11;
    v18 = 0;
    goto LABEL_10;
  }
  v30 = *(a2 + 12);
  v31 = *(a1 + 24);
  if ( v30 >= 5 )
    v32 = 5;
  else
    v32 = *(a2 + 12);
  String::format(v74, "icon_ph_%i", v52);
  v33 = MovieClip::getMovieClipByName(v31, v74);
  String::~String(v74);
  v34 = *(a1 + 24);
  String::format(&v72, "emote%i_highlight_ph", v63);
  v35 = MovieClip::getMovieClipByName(v34, &v72);
  String::~String(&v72);
  if ( v33 )
  {
    v33[8] = 0;
    if ( v35 )
      v35[8] = 0;
    if ( v32 < 1 )
    {
      v32 = v30;
      v33[8] = 0;
    }
    else
    {
      GemOfferItem::setupEmote(a1, **a2, *(a1 + 24), v33, v35);
    }
  }
  v36 = *(a1 + 24);
  String::format(v74, "icon_ph_%i", v64);
  v37 = MovieClip::getMovieClipByName(v36, v74);
  String::~String(v74);
  v38 = *(a1 + 24);
  String::format(&v72, "emote%i_highlight_ph", v65);
  v39 = MovieClip::getMovieClipByName(v38, &v72);
  String::~String(&v72);
  if ( v37 )
  {
    v37[8] = 0;
    if ( v39 )
      v39[8] = 0;
    if ( v32 >= 2 )
      GemOfferItem::setupEmote(a1, *(*a2 + 8LL), *(a1 + 24), v37, v39);
    else
      v37[8] = 0;
  }
  v40 = *(a1 + 24);
  String::format(v74, "icon_ph_%i", v66);
  v41 = MovieClip::getMovieClipByName(v40, v74);
  String::~String(v74);
  v42 = *(a1 + 24);
  String::format(&v72, "emote%i_highlight_ph", v67);
  v43 = MovieClip::getMovieClipByName(v42, &v72);
  String::~String(&v72);
  if ( v41 )
  {
    v41[8] = 0;
    if ( v43 )
      v43[8] = 0;
    if ( v32 >= 3 )
      GemOfferItem::setupEmote(a1, *(*a2 + 16LL), *(a1 + 24), v41, v43);
    else
      v41[8] = 0;
  }
  v44 = *(a1 + 24);
  String::format(v74, "icon_ph_%i", v68);
  v45 = MovieClip::getMovieClipByName(v44, v74);
  String::~String(v74);
  v46 = *(a1 + 24);
  String::format(&v72, "emote%i_highlight_ph", v69);
  v47 = MovieClip::getMovieClipByName(v46, &v72);
  String::~String(&v72);
  if ( v45 )
  {
    v45[8] = 0;
    if ( v47 )
      v47[8] = 0;
    if ( v32 >= 4 )
      GemOfferItem::setupEmote(a1, *(*a2 + 24LL), *(a1 + 24), v45, v47);
    else
      v45[8] = 0;
  }
  v48 = *(a1 + 24);
  String::format(v74, "icon_ph_%i", v70);
  v49 = MovieClip::getMovieClipByName(v48, v74);
  String::~String(v74);
  v50 = *(a1 + 24);
  String::format(&v72, "emote%i_highlight_ph", v71);
  v51 = MovieClip::getMovieClipByName(v50, &v72);
  String::~String(&v72);
  if ( v49 )
  {
    *(v49 + 8) = 0;
    if ( v51 )
      *(v51 + 8) = 0;
    if ( v30 < 5 )
    {
      *(v49 + 8) = 0;
      return;
    }
    v16 = *(a1 + 24);
    v15 = a1;
    v17 = v49;
    EmoteFromExtraData = *(*a2 + 32LL);
    v18 = v51;
LABEL_10:
    GemOfferItem::setupEmote(v15, EmoteFromExtraData, v16, v17, v18);
  }
}
// 53A928: variable 'v52' is possibly undefined
// 53A970: variable 'v53' is possibly undefined
// 53AA1C: variable 'v54' is possibly undefined
// 53AA60: variable 'v55' is possibly undefined
// 53AAA4: variable 'v56' is possibly undefined
// 53AAE8: variable 'v57' is possibly undefined
// 53AB2C: variable 'v58' is possibly undefined
// 53AB70: variable 'v59' is possibly undefined
// 53ABB4: variable 'v60' is possibly undefined
// 53ABF8: variable 'v61' is possibly undefined
// 53AC64: variable 'v62' is possibly undefined
// 53AD24: variable 'v63' is possibly undefined
// 53AD94: variable 'v64' is possibly undefined
// 53ADC4: variable 'v65' is possibly undefined
// 53AE30: variable 'v66' is possibly undefined
// 53AE60: variable 'v67' is possibly undefined
// 53AECC: variable 'v68' is possibly undefined
// 53AEFC: variable 'v69' is possibly undefined
// 53AF68: variable 'v70' is possibly undefined
// 53AF98: variable 'v71' is possibly undefined

//----- (00000000005C3D88) ----------------------------------------------------
__int64 __fastcall GemOfferItem::showAdIcon(__int64 a1, char a2)
{
  return MovieClip::setChildVisible(*(a1 + 24), "icon_watch_add", a2 & 1);
}

//----- (00000000005E8CBC) ----------------------------------------------------
void __fastcall GemOfferItem::~GemOfferItem(void *a1)
{
  GemOfferItem::~GemOfferItem(a1);
  ___ZdlPv(a1);
}

//----- (0000000000603B80) ----------------------------------------------------
__int64 __fastcall GemOfferItem::setupSkinIconProfile(__int64 a1)
{
  __int64 MovieClipByName; // x20
  __int64 v3; // x8
  __int64 v4; // x21
  __int64 UnlockCardFor; // x0
  int v6; // w1
  __int64 v7; // x20
  _QWORD *v8; // x22
  char *IconExportName; // x0
  __int64 v10; // x19
  __int64 result; // x0
  _BYTE v12[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v14[2]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v15[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v16; // [xsp+48h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 24), "rarity_bg");
  v3 = *(LogicGemOffer::getSkin(*(a1 + 16)) + 168);
  v4 = *(v3 + 88);
  if ( MovieClipByName )
  {
    UnlockCardFor = LogicDataTables::getUnlockCardFor(*(v3 + 88));
    if ( *(UnlockCardFor + 132) )
      v6 = 6;
    else
      v6 = *(UnlockCardFor + 128);
    MovieClip::gotoAndStopFrameIndex(MovieClipByName, v6);
  }
  v7 = MovieClip::getMovieClipByName(*(a1 + 24), "image_ph");
  if ( !v7 )
  {
    v7 = MovieClip::getMovieClipByName(*(a1 + 24), "brawler");
    DisplayObject::setAlpha(v7, 1.0);
  }
  v8 = ___Znwm(0x80u);
  DataIcon::DataIcon(v8, 0);
  *(a1 + 32) = v8;
  String::String(v15, "sc/ui.sc");
  IconExportName = LogicData::getIconExportName(v4);
  String::substring(IconExportName, 10, v13);
  operator+("reward_hero_", v13, v14);
  DataIcon::setIconClip(v8, v15, v14);
  String::~String(v14);
  String::~String(v13);
  String::~String(v15);
  v10 = *(a1 + 32);
  String::String(v12, "image_ph");
  DataIcon::replaceInstanceWithIcon(v10, v7, v12, 1, 1);
  String::~String(v12);
  result = MovieClip::getMovieClipByName(v7, "image_ph");
  *(result + 8) = 0;
  return result;
}

//----- (0000000000686630) ----------------------------------------------------
__int64 __fastcall GemOfferItem::setVisibleIf(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // x0

  result = MovieClip::getMovieClipByName(*(a1 + 24), a3);
  if ( result )
    *(result + 8) = **(a1 + 16) == a2;
  return result;
}

//----- (00000000006DC2C4) ----------------------------------------------------
// Alternative name is '_ZN12GemOfferItemC1EPK13LogicGemOfferiP9MovieClip'
__int64 __fastcall GemOfferItem::GemOfferItem(__int64 a1, __int64 a2, int a3, __int64 Clip)
{
  int **v7; // x28
  __int64 *v8; // x27
  __int64 ShopItemByType; // x23
  __int64 v10; // x22
  int TotalFrames; // w0
  __int64 MovieClipByName; // x22
  void *ChallengeRewardFrame; // x0
  __int64 ChildByName; // x24
  __int64 v15; // x25
  long double v16; // q0
  float v17; // s8
  long double Width; // q0
  float v19; // s9
  float v20; // s8
  long double Height; // q0
  float v22; // s8
  __int64 TextFieldByName; // x0
  __int64 v24; // x22
  int *v25; // x24
  unsigned int v26; // w8
  _BOOL4 v27; // w25
  __int64 v28; // x0
  __int64 v29; // x24
  int IconFrame; // w0
  int v31; // w23
  __int64 v32; // x0
  __int64 v33; // x24
  __int64 v34; // x23
  int v35; // w1
  bool v36; // w26
  void *String; // x0
  _QWORD *v38; // x0
  int v39; // w8
  __int64 Skin; // x0
  __int64 v41; // x0
  __int64 v42; // x25
  _QWORD *v43; // x0
  __int64 v44; // x0
  void *TID; // x0
  void *v46; // x0
  __int64 v47; // x0
  int i; // w23
  __int64 v49; // x25
  __int64 v50; // x25
  __int64 v51; // x19
  __int64 Character; // x0
  __int64 v53; // x19
  void *v54; // x0
  int v55; // w19
  __int64 v56; // x20
  int v57; // w8
  const char *v58; // x1
  const char *v59; // x22
  __int64 v60; // x21
  __int64 v61; // x22
  void *v62; // x23
  void *v63; // x0
  void *v64; // x0
  void *v65; // x0
  void *v66; // x0
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 EmoteBundleFromExtraData; // x20
  void *v70; // x0
  void *v71; // x0
  void *v72; // x0
  __int64 v73; // x0
  __int64 v74; // x21
  _QWORD *v75; // x22
  __int64 Instance; // x0
  __int64 Home; // x0
  int PackFor; // w20
  void *v79; // x0
  __int64 v80; // x0
  __int64 v81; // x8
  __int64 v82; // x0
  __int64 v83; // x21
  __int64 v84; // x23
  __int64 v85; // x24
  __int64 Item; // x0
  __int64 v87; // x20
  int ChildIndex; // w0
  __int64 v89; // x19
  void *v90; // x0
  void *v91; // x0
  __int64 EmoteFromExtraData; // x20
  __int64 **v93; // x21
  __int64 *v94; // x22
  void *v95; // x0
  void *v96; // x0
  __int64 v97; // x19
  __int64 v98; // x0
  __int64 v99; // x21
  __int64 v100; // x19
  __int64 PlayerAvatar; // x21
  __int64 *v102; // x22
  int HeroPower; // w23
  signed int v104; // w0
  __int64 v105; // x1
  signed int v106; // w20
  int HeroLevel; // w0
  char *v108; // x0
  __int64 v109; // x0
  int v110; // w1
  __int64 v111; // x0
  __int64 v112; // x21
  __int64 PlayerThumbnail; // x20
  _QWORD *v114; // x22
  __int64 v115; // x20
  _QWORD *v116; // x21
  int v117; // w2
  __int64 v118; // x21
  __int64 v119; // x22
  __int64 ConfData; // x21
  __int64 v121; // x0
  int v122; // w1
  char *v123; // x0
  __int64 ClosestGemPack; // x22
  __int64 v125; // x0
  __int64 v126; // x0
  __int64 v127; // x20
  _QWORD *v128; // x23
  __int64 IconExportName; // x0
  bool v130; // zf
  __int64 v131; // x19
  __int64 v132; // x21
  int v133; // w22
  __int64 v134; // x0
  __int64 v135; // x23
  __int64 v136; // x0
  __int64 v137; // x0
  void *v138; // x0
  void *v139; // x0
  __int64 v140; // x0
  __int64 v141; // x19
  void *v142; // x1
  char v143; // w3
  __int64 v144; // x0
  void *v145; // x19
  void *v146; // x0
  void *v147; // x0
  __int64 v148; // x21
  __int64 v149; // x0
  void *v150; // x19
  __int64 v151; // x0
  void *v152; // x0
  void *v153; // x0
  __int64 v154; // x0
  __int64 v155; // x22
  void *v156; // x0
  __int64 v157; // x0
  __int64 v158; // x23
  __int64 v159; // x0
  void *v160; // x0
  void *v161; // x0
  __int64 v162; // x0
  __int64 v163; // x23
  __int64 v164; // x0
  void *v165; // x0
  void *v166; // x0
  char *v167; // x0
  void *v168; // x0
  __int64 v169; // x0
  __int64 v170; // x0
  __int64 v171; // x21
  __int64 v172; // x0
  bool isLastChance; // w0
  void *v174; // x0
  __int64 v175; // x21
  __int64 v176; // x0
  __int64 v177; // x22
  __int64 v178; // x0
  __int64 ActiveEventForSlot; // x0
  char *v181; // x20
  void *v182; // x22
  void *v183; // x0
  void *v184; // x0
  void *v185; // x0
  __int64 v186; // x0
  __int64 v187; // x19
  _QWORD *v188; // x21
  __int64 v189; // x20
  __int64 v190; // x21
  __int64 v191; // x0
  __int64 v192; // x21
  void *v193; // x0
  void *v194; // x0
  __int64 v195; // x0
  __int64 v196; // x21
  void *v197; // x0
  void *v198; // x0
  __int64 v199; // x0
  __int64 v200; // x21
  void *v201; // x0
  __int64 v202; // x20
  __int64 DefaultSkin; // x0
  void *v204; // x21
  void *v205; // x0
  void *v206; // x0
  __int64 v207; // x0
  __int64 v208; // x19
  void *v209; // x0
  __int64 v210; // x0
  const char *v211; // [xsp+0h] [xbp-3B0h]
  int v212; // [xsp+0h] [xbp-3B0h]
  int v213; // [xsp+0h] [xbp-3B0h]
  int v214; // [xsp+14h] [xbp-39Ch]
  _BYTE v215[16]; // [xsp+20h] [xbp-390h] BYREF
  _BYTE v216[16]; // [xsp+30h] [xbp-380h] BYREF
  _DWORD v217[4]; // [xsp+40h] [xbp-370h] BYREF
  void *v218[2]; // [xsp+50h] [xbp-360h] BYREF
  _QWORD v219[2]; // [xsp+60h] [xbp-350h] BYREF
  _BYTE v220[16]; // [xsp+70h] [xbp-340h] BYREF
  _BYTE v221[16]; // [xsp+80h] [xbp-330h] BYREF
  _QWORD v222[2]; // [xsp+90h] [xbp-320h] BYREF
  _BYTE v223[16]; // [xsp+A0h] [xbp-310h] BYREF
  _QWORD v224[2]; // [xsp+B0h] [xbp-300h] BYREF
  _BYTE v225[16]; // [xsp+C0h] [xbp-2F0h] BYREF
  _BYTE v226[16]; // [xsp+D0h] [xbp-2E0h] BYREF
  _QWORD v227[2]; // [xsp+E0h] [xbp-2D0h] BYREF
  int v228[4]; // [xsp+F0h] [xbp-2C0h] BYREF
  int v229[4]; // [xsp+100h] [xbp-2B0h] BYREF
  _BYTE v230[16]; // [xsp+110h] [xbp-2A0h] BYREF
  int v231[4]; // [xsp+120h] [xbp-290h] BYREF
  _BYTE v232[16]; // [xsp+130h] [xbp-280h] BYREF
  int v233[4]; // [xsp+140h] [xbp-270h] BYREF
  _BYTE v234[16]; // [xsp+150h] [xbp-260h] BYREF
  _QWORD v235[2]; // [xsp+160h] [xbp-250h] BYREF
  _BYTE v236[16]; // [xsp+170h] [xbp-240h] BYREF
  _QWORD v237[2]; // [xsp+180h] [xbp-230h] BYREF
  _BYTE v238[16]; // [xsp+190h] [xbp-220h] BYREF
  _QWORD v239[2]; // [xsp+1A0h] [xbp-210h] BYREF
  _BYTE v240[16]; // [xsp+1B0h] [xbp-200h] BYREF
  _BYTE v241[16]; // [xsp+1C0h] [xbp-1F0h] BYREF
  _BYTE v242[16]; // [xsp+1D0h] [xbp-1E0h] BYREF
  _BYTE v243[16]; // [xsp+1E0h] [xbp-1D0h] BYREF
  _QWORD v244[2]; // [xsp+1F0h] [xbp-1C0h] BYREF
  _BYTE v245[16]; // [xsp+200h] [xbp-1B0h] BYREF
  _QWORD v246[2]; // [xsp+210h] [xbp-1A0h] BYREF
  _BYTE v247[16]; // [xsp+220h] [xbp-190h] BYREF
  _BYTE v248[16]; // [xsp+230h] [xbp-180h] BYREF
  _BYTE v249[16]; // [xsp+240h] [xbp-170h] BYREF
  _BYTE v250[16]; // [xsp+250h] [xbp-160h] BYREF
  _QWORD v251[2]; // [xsp+260h] [xbp-150h] BYREF
  _BYTE v252[16]; // [xsp+270h] [xbp-140h] BYREF
  _BYTE v253[16]; // [xsp+280h] [xbp-130h] BYREF
  _QWORD v254[2]; // [xsp+290h] [xbp-120h] BYREF
  _BYTE v255[16]; // [xsp+2A0h] [xbp-110h] BYREF
  _QWORD v256[2]; // [xsp+2B0h] [xbp-100h] BYREF
  _QWORD v257[2]; // [xsp+2C0h] [xbp-F0h] BYREF
  _QWORD v258[2]; // [xsp+2D0h] [xbp-E0h] BYREF
  _QWORD v259[2]; // [xsp+2E0h] [xbp-D0h] BYREF
  _QWORD v260[2]; // [xsp+2F0h] [xbp-C0h] BYREF
  _QWORD v261[2]; // [xsp+300h] [xbp-B0h] BYREF
  int v262[4]; // [xsp+310h] [xbp-A0h] BYREF
  _BYTE v263[16]; // [xsp+320h] [xbp-90h] BYREF
  _QWORD v264[4]; // [xsp+330h] [xbp-80h] BYREF

  v264[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D31548;
  *(a1 + 16) = a2;
  v7 = (a1 + 16);
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 256;
  *(a1 + 8) = a3;
  if ( Clip )
    *(a1 + 89) = 0;
  else
    Clip = GemOfferItem::loadClip(a2, a3);
  *(a1 + 24) = Clip;
  v8 = (a1 + 24);
  ShopItemByType = LogicDataTables::getShopItemByType(*a2);
  if ( a3 == 27 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(*v8, "tier_reward_icon");
    ChallengeRewardFrame = LogicShopItemData::getChallengeRewardFrame(ShopItemByType);
    MovieClip::gotoAndStop(MovieClipByName, ChallengeRewardFrame);
    LogicShopItemData::getChallengeRewardFrame(ShopItemByType);
    String::format(v264, "icon_%s_ph", v211);
    ChildByName = MovieClip::getChildByName(MovieClipByName, v264);
    String::~String(v264);
    if ( ChildByName )
    {
      v15 = GemOfferItem::loadClip(*v7, 27);
      v16 = (*(*ChildByName + 88LL))(ChildByName);
      v17 = *&v16;
      Width = DisplayObject::getWidth(v15);
      v19 = v17 / *&Width;
      v20 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*ChildByName + 96LL))(ChildByName)));
      Height = DisplayObject::getHeight(v15);
      v22 = v20 / *&Height;
      MovieClip::changeTimelineChild(MovieClipByName, ChildByName, v15);
      DisplayObject::setScale(v15, fminf(v19, v22));
      (*(*ChildByName + 8LL))(ChildByName);
    }
    v214 = 1;
  }
  else
  {
    if ( a3 == 4 && *a2 == 8 )
    {
      v10 = MovieClip::getMovieClipByName(*v8, "progress_bar");
      TotalFrames = MovieClip::getTotalFrames(v10);
      MovieClip::gotoAndStopFrameIndex(v10, TotalFrames - 1);
      MovieClip::setInteractiveRecursive(v10, 0);
    }
    v214 = 0;
  }
  TextFieldByName = MovieClip::getTextFieldByName(*v8, "title_txt");
  v24 = TextFieldByName;
  if ( TextFieldByName )
  {
    *(TextFieldByName + 78) = 1;
    if ( (*(a1 + 8) - 25) > 1 )
    {
      v26 = *a2;
      switch ( *a2 )
      {
        case 2:
          v26 = 2;
          goto LABEL_22;
        case 3:
        case 4:
        case 0x18:
          goto LABEL_17;
        case 5:
          goto LABEL_22;
        default:
          GemOfferItem::getItemName(a2, v262);
          if ( *a2 == 9 && (String::contains(v262, " ") & 1) == 0 )
            TextField::setMultiLine(v24, 0);
          v25 = v262;
          MovieClipHelper::setTextAndScaleIfNecessary(v24, v262, 0, 0);
          goto LABEL_15;
      }
    }
    v25 = v263;
    String::String(v263, str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7133);
    TextField::setText(v24, v263);
LABEL_15:
    String::~String(v25);
  }
  v26 = *a2;
LABEL_17:
  if ( v26 > 0xE || (v27 = 1, ((1 << v26) & 0x4041) == 0) )
LABEL_22:
    v27 = v26 == 10;
  v28 = MovieClip::getMovieClipByName(*v8, "image");
  if ( ShopItemByType )
  {
    v29 = v28;
    if ( v28 )
    {
      IconFrame = LogicShopItemData::getIconFrame(ShopItemByType, *(a2 + 4));
      if ( (IconFrame & 0x80000000) == 0 )
      {
        v31 = IconFrame;
        if ( IconFrame < MovieClip::getTotalFrames(v29) )
          MovieClip::gotoAndStopFrameIndex(v29, v31);
      }
    }
  }
  v32 = MovieClip::getTextFieldByName(*v8, "amount_txt");
  if ( v32 || (v32 = MovieClip::getTextFieldByName(*v8, "amount")) != 0 )
  {
    v33 = v32;
    v34 = 0;
  }
  else
  {
    v44 = MovieClip::getMovieClipByName(*v8, "amount");
    if ( !v44 )
      goto LABEL_60;
    v34 = v44;
    v33 = MovieClip::getTextFieldByName(v44, "amount_txt");
    if ( !v33 )
      goto LABEL_60;
  }
  v35 = *(a2 + 4);
  v36 = v35 > 1;
  if ( v214 )
  {
    if ( v27 )
    {
      String::format(v261, "TID_SHOP_OFFER_TITLE_%i", v211);
      String = StringTable::getString(v261);
      TextField::setText(v33, String);
      v38 = v261;
      goto LABEL_58;
    }
    v39 = *a2;
    if ( *a2 == 24 )
    {
      Skin = LogicGemOffer::getSkin(a2);
      goto LABEL_53;
    }
    if ( v39 == 19 )
    {
      v46 = StringTable::getString("TID_SHOP_OFFER_TITLE_19");
LABEL_55:
      TextField::setText(v33, v46);
      v36 = 1;
      if ( !v34 )
        goto LABEL_60;
      goto LABEL_59;
    }
    if ( v39 == 3 )
    {
      Skin = *(a2 + 8);
LABEL_53:
      TID = LogicData::getTID(Skin);
      v46 = StringTable::getString(TID);
      goto LABEL_55;
    }
    String::format(v260, "%i", v211);
    TextField::setText(v33, v260);
    v38 = v260;
  }
  else
  {
    if ( !v27 )
    {
      v41 = MovieClip::getMovieClipByName(*v8, "icon");
      if ( v41 )
      {
        v42 = v41;
        String::format(v258, "%i", v211);
        GUI::setValueWithIcon(v42, v33, v258);
        v43 = v258;
      }
      else
      {
        String::format(v257, "%i", v211);
        TextField::setText(v33, v257);
        v43 = v257;
      }
      String::~String(v43);
      if ( !v34 )
        goto LABEL_60;
      goto LABEL_59;
    }
    if ( a3 != 16 && v35 < 2 )
    {
      v36 = 0;
      if ( !v34 )
        goto LABEL_60;
      goto LABEL_59;
    }
    String::format(v259, "x%i", v211);
    TextField::setText(v33, v259);
    v38 = v259;
  }
LABEL_58:
  String::~String(v38);
  v36 = 1;
  if ( v34 )
LABEL_59:
    *(v34 + 8) = v36;
LABEL_60:
  v47 = MovieClip::getMovieClipByName(*v8, "btn_info");
  if ( v47 )
    *(v47 + 8) = 0;
  if ( a3 == 3 )
  {
    for ( i = 0; i != 100; ++i )
    {
      v49 = *v8;
      String::format(v256, "shop_offer_item_%i", v211);
      v50 = MovieClip::getMovieClipByName(v49, v256);
      String::~String(v256);
      if ( v50 )
        *(v50 + 8) = i == **v7;
    }
  }
  switch ( *a2 )
  {
    case 1:
      if ( a3 != 9 && a3 != 27 )
      {
        if ( HomeMode::getInstance() )
        {
          Instance = HomeMode::getInstance();
          Home = LogicHomeMode::getHome(*(Instance + 48));
          PackFor = LogicPurchaseHeroLvlUpMaterialCommand::getPackFor(Home, *(a2 + 4));
        }
        else
        {
          PackFor = 0;
        }
        v177 = MovieClip::getMovieClipByName(*v8, "image");
        v178 = MovieClip::getMovieClipByName(*v8, "icon_ph");
        if ( (a3 - 1) < 2 || v177 && !v178 )
        {
          v109 = v177;
          v110 = PackFor;
          goto LABEL_180;
        }
        v188 = ___Znwm(0x80u);
        DataIcon::DataIcon(v188, 0);
        *(a1 + 32) = v188;
        String::String(v255, "sc/ui.sc");
        String::format(v254, "shop_coins_%i", v211);
        DataIcon::setIconClip(v188, v255, v254);
        String::~String(v254);
        String::~String(v255);
        v189 = *(a1 + 24);
        v190 = *(a1 + 32);
        String::String(v253, "icon_ph");
        DataIcon::replaceInstanceWithIcon(v190, v189, v253, 2, 1);
        String::~String(v253);
        MovieClip::setChildVisible(*(a1 + 24), "icon_ph", 0);
      }
      return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
    case 2:
      v55 = *(a2 + 16);
      v56 = MovieClip::getTextFieldByName(*v8, "new_txt");
      v57 = *(StringTable::getLocale() + 125);
      if ( v57 )
        v58 = "rarity_txt";
      else
        v58 = "brawler_txt";
      if ( v57 )
        v59 = "brawler_txt";
      else
        v59 = "rarity_txt";
      v60 = MovieClip::getTextFieldByName(*v8, v58);
      v61 = MovieClip::getTextFieldByName(*v8, v59);
      v62 = StringTable::getString("TID_SHOP_OFFER_HOR_RARITY");
      String::String(v240, "<COLOR>");
      String::format(v239, "TID_RARITY_COLOR_%i", v211);
      v63 = StringTable::getString(v239);
      String::replace(v62, v240, v63, v241);
      String::String(v238, "<NAME>");
      String::format(v237, "TID_RARITY_NAME_%i_UPPER", v212);
      v64 = StringTable::getString(v237);
      String::replace(v241, v238, v64, v242);
      MovieClipHelper::setTextAndScaleIfNecessary(v61, v242, 0, 0);
      String::~String(v242);
      String::~String(v237);
      String::~String(v238);
      String::~String(v241);
      String::~String(v239);
      String::~String(v240);
      v65 = StringTable::getString("TID_SHOP_OFFER_HOR_NEW");
      MovieClipHelper::setTextAndScaleIfNecessary(v56, v65, 0, 0);
      v66 = StringTable::getString("TID_SHOP_OFFER_HOR_BRAWLER");
      MovieClipHelper::setTextAndScaleIfNecessary(v60, v66, 0, 0);
      v67 = MovieClip::getMovieClipByName(*v8, "icon_ph");
      if ( v67
        || (v154 = MovieClip::getMovieClipByName(*v8, "image")) != 0
        && (v67 = MovieClip::getMovieClipByName(v154, "icon_ph")) != 0 )
      {
        MovieClip::gotoAndStopFrameIndex(v67, v55);
      }
      v68 = *v8;
      goto LABEL_117;
    case 3:
      switch ( a3 )
      {
        case 3:
          GemOfferItem::setupHeroIcon(a1);
          v79 = StringTable::getString("TID_SHOP_HERO_PURCHASE_CONFIRM_LABEL");
          TextField::setText(v24, v79);
          v80 = MovieClip::getTextFieldByName(*(a1 + 24), "name_txt");
          v81 = *(a2 + 8);
LABEL_97:
          v89 = v80;
          v90 = LogicData::getTID(v81);
          v91 = StringTable::getString(v90);
LABEL_115:
          TextField::setText(v89, v91);
          return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
        case 9:
          GemOfferItem::setupHeroIconProfile(a1);
          break;
        case 8:
          GemOfferItem::prepareLargeHeroImage(a1, *(a2 + 8), 0);
          String::format(v251, "TID_RANK_POPUP_HILITE_CAPTION_%i", v211);
          v145 = StringTable::getString(v251);
          String::String(v250, "<HERO>");
          v146 = LogicData::getTID(*(a2 + 8));
          v147 = StringTable::getString(v146);
          String::replace(v145, v250, v147, v252);
          MovieClipHelper::setTextAndScaleIfNecessary(v24, v252, 0, 0);
          String::~String(v252);
          String::~String(v250);
          String::~String(v251);
          break;
        default:
          if ( v214 )
          {
            GemOfferItem::setupHeroChallengeReward(a1, 0);
          }
          else if ( a3 == 2 )
          {
            GemOfferItem::setupHeroIcon(a1);
            v184 = LogicData::getTID(*(a2 + 8));
            v185 = StringTable::getString(v184);
            TextField::setText(v24, v185);
            v186 = MovieClip::getTextFieldByName(*(a1 + 24), "rarity_txt");
            if ( v186 )
            {
              *(v186 + 78) = 1;
              v187 = v186;
              LogicDataTables::getUnlockCardFor(*(a2 + 8));
              v204 = StringTable::getString("TID_HERO_INFO_RARITY");
              String::String(v247, "<COLOR>");
              String::format(v246, "TID_RARITY_COLOR_%i", v211);
              v205 = StringTable::getString(v246);
              String::replace(v204, v247, v205, v248);
              String::String(v245, "<NAME>");
              String::format(v244, "TID_RARITY_NAME_%i_UPPER", v213);
              v206 = StringTable::getString(v244);
              String::replace(v248, v245, v206, v249);
              TextField::setText(v187, v249);
              String::~String(v249);
              String::~String(v244);
              String::~String(v245);
              String::~String(v248);
              String::~String(v246);
              String::~String(v247);
            }
            v207 = MovieClip::getTextFieldByName(*v8, "unlock_txt");
            if ( v207 )
            {
              v208 = v207;
              v209 = StringTable::getString("TID_SHOP_OFFER_NEW_HERO_LABEL");
              String::toUpperCase(v209, v243);
              TextField::setText(v208, v243);
              String::~String(v243);
            }
            v210 = MovieClip::getTextFieldByName(*v8, "includes_txt");
            if ( v210 )
            {
              v89 = v210;
              v108 = "TID_OFFER_ALSO_INCLUDES";
LABEL_114:
              v91 = StringTable::getString(v108);
              goto LABEL_115;
            }
          }
          else
          {
            v191 = MovieClip::getTextFieldByName(*v8, "info_title");
            if ( v191 )
            {
              v192 = v191;
              v193 = LogicData::getTID(*(a2 + 8));
              v194 = StringTable::getString(v193);
              MovieClipHelper::setTextAndScaleIfNecessary(v192, v194, 0, 1);
            }
            v195 = MovieClip::getTextFieldByName(*v8, "title_txt");
            if ( v195 )
            {
              v196 = v195;
              v197 = LogicData::getTID(*(a2 + 8));
              v198 = StringTable::getString(v197);
              MovieClipHelper::setTextAndScaleIfNecessary(v196, v198, 0, 1);
            }
            v199 = MovieClip::getTextFieldByName(*v8, "info_subtitle");
            if ( v199 )
            {
              v200 = v199;
              v201 = StringTable::getString("TID_SHOP_OFFER_NEW_HERO_LABEL");
              MovieClipHelper::setTextAndScaleIfNecessary(v200, v201, 0, 0);
            }
            v202 = *(a2 + 8);
            DefaultSkin = LogicCharacterData::getDefaultSkin(v202);
            GemOfferItem::prepareLargeHeroImage(a1, v202, DefaultSkin);
          }
          break;
      }
      return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
    case 4:
    case 0x18:
      if ( a3 == 9 )
      {
        GemOfferItem::setupSkinIconProfile(a1);
      }
      else if ( v214 )
      {
        GemOfferItem::setupHeroChallengeReward(a1, 1);
      }
      else if ( a3 == 8 )
      {
        v148 = *(*(LogicGemOffer::getSkin(a2) + 168) + 88LL);
        v149 = LogicGemOffer::getSkin(a2);
        GemOfferItem::prepareLargeHeroImage(a1, v148, v149);
        String::format(v235, "TID_RANK_POPUP_HILITE_CAPTION_%i", v211);
        v150 = StringTable::getString(v235);
        String::String(v234, "<SKIN>");
        v151 = LogicGemOffer::getSkin(a2);
        v152 = LogicData::getTID(v151);
        v153 = StringTable::getString(v152);
        StringTable::stripLineBreaks(v153, v233);
        String::replace(v150, v234, v233, v236);
        MovieClipHelper::setTextAndScaleIfNecessary(v24, v236, 0, 0);
        String::~String(v236);
        String::~String(v233);
        String::~String(v234);
        String::~String(v235);
      }
      else
      {
        v155 = MovieClip::getTextFieldByName(*v8, "info_subtitle");
        if ( v155 )
        {
          v156 = StringTable::getString("TID_SHOP_OFFER_NEW_HERO_LABEL");
          MovieClipHelper::setTextAndScaleIfNecessary(v155, v156, 0, 0);
        }
        v157 = MovieClip::getTextFieldByName(*v8, "info_title");
        if ( v157 )
        {
          v158 = v157;
          v159 = LogicGemOffer::getSkin(a2);
          v160 = LogicData::getTID(v159);
          String::String(v232, v160);
          v161 = StringTable::getString(v232);
          StringTable::stripLineBreaks(v161, v231);
          MovieClipHelper::setTextAndScaleIfNecessary(v158, v231, 0, 1);
          String::~String(v231);
          String::~String(v232);
        }
        v162 = MovieClip::getTextFieldByName(*v8, "title_txt");
        if ( v162 )
        {
          v163 = v162;
          v164 = LogicGemOffer::getSkin(a2);
          v165 = LogicData::getTID(v164);
          String::String(v230, v165);
          v166 = StringTable::getString(v230);
          StringTable::stripLineBreaks(v166, v229);
          MovieClipHelper::setTextAndScaleIfNecessary(v163, v229, 0, 1);
          String::~String(v229);
          String::~String(v230);
        }
        if ( v155 )
        {
          if ( a3 == 20 )
            v167 = "TID_SHOP_OFFER_STAR_SKIN_LABEL";
          else
            v167 = "TID_SHOP_OFFER_NEW_SKIN_LABEL";
          v168 = StringTable::getString(v167);
          MovieClipHelper::setTextAndScaleIfNecessary(v155, v168, 0, 0);
        }
        v169 = MovieClip::getMovieClipByName(*v8, "panel_new_release");
        if ( v169 )
          *(v169 + 8) = 0;
        v170 = MovieClip::getMovieClipByName(*v8, "panel_last_chance");
        if ( v170 )
        {
          v171 = v170;
          v172 = LogicGemOffer::getSkin(a2);
          isLastChance = LogicSkinData::isLastChance(v172);
          *(v171 + 8) = isLastChance;
          if ( isLastChance )
          {
            v174 = StringTable::getString("TID_SHOP_TAG_LAST_CHANCE");
            MovieClip::setText(v171, "txt", v174);
          }
        }
        v175 = *(*(LogicGemOffer::getSkin(a2) + 168) + 88LL);
        v176 = LogicGemOffer::getSkin(a2);
        GemOfferItem::prepareLargeHeroImage(a1, v175, v176);
      }
      return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
    case 5:
      GemOfferItem::setupHeroIcon(a1);
      v82 = MovieClip::getMovieClipByName(*(a1 + 24), "image");
      if ( !v82 )
        v82 = *v8;
      v83 = MovieClip::getMovieClipByName(v82, "panel_brawler_star_power");
      v84 = MovieClip::getMovieClipByName(v83, "star_power_ph");
      v85 = ___Znwm(0x30u);
      Item = LogicGemOffer::getItem(a2);
      ItemIcon::ItemIcon(v85, 7, Item, v84);
      *(a1 + 56) = v85;
      v87 = *(v85 + 16);
      *(v87 + 64) = 0;
      ChildIndex = Sprite::getChildIndex(v83, v84);
      Sprite::addChildAt(v83, v87, ChildIndex);
      UpgradeItem::setNameInto(*(*(a1 + 56) + 24LL), v24);
      v80 = MovieClip::getTextFieldByName(*(a1 + 24), "name_txt");
      v81 = *(*(*(a1 + 56) + 24LL) + 24LL);
      goto LABEL_97;
    case 8:
      GemOfferItem::setupHeroIcon(a1);
      v97 = MovieClip::getMovieClipByName(*(a1 + 24), "image");
      if ( !v97 )
        v97 = *v8;
      v98 = MovieClip::getMovieClipByName(v97, "panel_brawler_power_points");
      if ( v98 )
        v99 = v98;
      else
        v99 = v97;
      String::format(v227, "+%i", v211);
      MovieClip::setText(v99, "amount_txt", v227);
      String::~String(v227);
      v100 = MovieClip::getMovieClipByName(v99, "power_bar");
      if ( v100 || (v100 = MovieClip::getMovieClipByName(v99, "progress_bar")) != 0 )
      {
        if ( HomeMode::getInstance() )
        {
          HomeMode::getInstance();
          PlayerAvatar = HomeMode::getPlayerAvatar();
          v102 = *(*(HomeMode::getInstance() + 48) + 88LL);
          HeroPower = LogicClientAvatar::getHeroPower(PlayerAvatar, *(a2 + 8));
          v104 = LogicClientAvatar::getHeroPower(PlayerAvatar, *(a2 + 8));
          v105 = *(a2 + 8);
          v106 = v104;
          HeroLevel = LogicClientAvatar::getHeroLevel(PlayerAvatar, v105);
          GoalList::setGoal(v102, v100, 7, HeroPower, v106, 1, HeroLevel, 0, 0, -1);
        }
      }
      return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
    case 0xC:
      if ( !MovieClip::getTextFieldByName(*v8, "any_brawler_txt") )
        return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
      v89 = MovieClip::getTextFieldByName(*v8, "any_brawler_txt");
      v108 = "TID_SHOP_OFFER_ANY_BRAWLER";
      goto LABEL_114;
    case 0xD:
      v116 = ___Znwm(0x80u);
      DataIcon::DataIcon(v116, 0);
      *(a1 + 32) = v116;
      if ( *(a2 + 16) == 7 )
        v117 = 4;
      else
        v117 = *(a2 + 16);
      GemOfferItem::setGameModeIcon(a1, v116, v117);
      v118 = *(a1 + 24);
      v119 = *(a1 + 32);
      String::String(v226, "icon");
      DataIcon::replaceInstanceWithIcon(v119, v118, v226, 3, 1);
      String::~String(v226);
      *(MovieClip::getMovieClipByName(*(a1 + 24), "icon") + 8) = 0;
      ConfData = HomeMode::getConfData();
      v121 = MovieClip::getTextFieldByName(*(a1 + 24), "title_txt");
      v122 = *(a2 + 16);
      v51 = v121;
      if ( v122 == 4 )
      {
        v123 = "TID_RANK_POPUP_HILITE_CAPTION_SLOT_4";
        goto LABEL_188;
      }
      if ( !ConfData || v122 != 3 )
        goto LABEL_182;
      if ( LogicConfData::getIntValue(ConfData, 18, 0) == 1 )
      {
        v123 = "TID_RANK_POPUP_HILITE_CAPTION_SLOT_3";
      }
      else
      {
        v122 = *(a2 + 16);
LABEL_182:
        switch ( v122 )
        {
          case 14:
            v123 = "TID_EVENT_SLOT_NAME_14";
            break;
          case 8:
            v123 = "TID_EVENT_SLOT_NAME_8";
            break;
          case 7:
            v123 = "TID_RANK_POPUP_HILITE_CAPTION_SLOT_7";
            break;
          default:
            if ( ConfData )
            {
              ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, v122);
              if ( ActiveEventForSlot )
              {
                if ( EventData::getGameModeVariation(ActiveEventForSlot) == 6 )
                  v181 = "TID_GAME_MODE_%i_COMBINED";
                else
                  v181 = "TID_GAME_MODE_%i";
                String::format(v224, "TID_RANK_POPUP_HILITE_CAPTION_%i", v211);
                v182 = StringTable::getString(v224);
                String::String(v223, "<NAME>");
                String::format(v222, v181);
                v183 = StringTable::getString(v222);
                String::replace(v182, v223, v183, v225);
                MovieClipHelper::setTextAndScaleIfNecessary(v51, v225, 0, 0);
                String::~String(v225);
                String::~String(v222);
                String::~String(v223);
                String::~String(v224);
              }
            }
            return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
        }
      }
LABEL_188:
      v96 = StringTable::getString(v123);
LABEL_189:
      v142 = v96;
      v144 = v51;
      v143 = 0;
LABEL_190:
      MovieClipHelper::setTextAndScaleIfNecessary(v144, v142, 0, v143);
      return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
    case 0x10:
      ClosestGemPack = LogicDataTables::getClosestGemPack(*(a2 + 4));
      v125 = MovieClip::getMovieClipByName(*v8, "image");
      if ( v125 )
        MovieClip::gotoAndStopFrameIndex(v125, *(ClosestGemPack + 136));
      v126 = MovieClip::getMovieClipByName(*v8, "icon_ph");
      if ( v126 )
      {
        v127 = v126;
        v128 = ___Znwm(0x80u);
        DataIcon::DataIcon(v128, 0);
        *(a1 + 32) = v128;
        String::String(v221, "sc/ui.sc");
        IconExportName = LogicData::getIconExportName(ClosestGemPack);
        DataIcon::setIconClip(v128, v221, IconExportName);
        String::~String(v221);
        v130 = a3 == 3;
        v132 = *(a1 + 24);
        v131 = *(a1 + 32);
        if ( v130 )
          v133 = 5;
        else
          v133 = 3;
        String::String(v220, "icon_ph");
        DataIcon::replaceInstanceWithIcon(v131, v132, v220, v133, 1);
        String::~String(v220);
        *(v127 + 8) = 0;
      }
      return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
    case 0x12:
      v53 = MovieClip::getTextFieldByName(*v8, "title_txt");
      String::format(v219, "TID_RANK_POPUP_QUESTS");
      v54 = StringTable::getString(v219);
      MovieClipHelper::setTextAndScaleIfNecessary(v53, v54, 0, 0);
      String::~String(v219);
      return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
    case 0x13:
      EmoteFromExtraData = LogicGemOffer::getEmoteFromExtraData(a2);
      v93 = ___Znwm(0x10u);
      v94 = ___Znam(40);
      *v93 = v94;
      *v94 = EmoteFromExtraData;
      v93[1] = 0x100000005LL;
      GemOfferItem::setupEmotes(a1, v93);
      ___ZdaPv(v94);
      ___ZdlPv(v93);
      if ( !LogicEmoteData::getCharacter(EmoteFromExtraData) )
        return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
      v51 = MovieClip::getTextFieldByName(*v8, "brawler_name_txt");
      Character = LogicEmoteData::getCharacter(EmoteFromExtraData);
LABEL_100:
      v95 = LogicData::getTID(Character);
      v96 = StringTable::getString(v95);
      goto LABEL_189;
    case 0x14:
      v218[0] = 0;
      v218[1] = 0;
      EmoteBundleFromExtraData = LogicGemOffer::getEmoteBundleFromExtraData(a2);
      LogicDataTables::getEmotesForBundle(v218, EmoteBundleFromExtraData);
      GemOfferItem::setupEmotes(a1, v218);
      v70 = LogicData::getTID(EmoteBundleFromExtraData);
      v71 = StringTable::getString(v70);
      String::String(v217, v71);
      if ( v217[0] && !String::startsWith(v217, "TID_") )
      {
        v72 = StringTable::getString(v217);
        MovieClipHelper::setTextAndScaleIfNecessary(v24, v72, 0, 0);
      }
      v73 = MovieClip::getMovieClipByName(*v8, "bundle");
      if ( v73 )
      {
        v74 = v73;
        v75 = ___Znwm(0x80u);
        DataIcon::DataIcon(v75, EmoteBundleFromExtraData);
        *(a1 + 32) = v75;
        String::String(v216, "ph");
        DataIcon::replaceInstanceWithIcon(v75, v74, v216, 3, 1);
        String::~String(v216);
        MovieClip::setChildVisible(v74, "ph", 0);
      }
      String::~String(v217);
      if ( v218[0] )
        ___ZdaPv(v218[0]);
      return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
    case 0x16:
      GemOfferItem::setupHeroIcon(a1);
      v51 = MovieClip::getTextFieldByName(*(a1 + 24), "brawler_name_txt");
      Character = *(a2 + 8);
      goto LABEL_100;
    case 0x17:
      v55 = *(a2 + 16);
      v68 = MovieClip::getMovieClipByName(*v8, "icon");
      if ( !v68 )
        return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
LABEL_117:
      v109 = MovieClip::getMovieClipByName(v68, "rarity_bg");
      if ( !v109 )
        return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
      v110 = v55;
LABEL_180:
      MovieClip::gotoAndStopFrameIndex(v109, v110);
      return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
    case 0x19:
      v111 = MovieClip::getMovieClipByName(*v8, "icon_ph");
      if ( v111 )
      {
        v112 = v111;
        PlayerThumbnail = LogicGemOffer::getPlayerThumbnail(a2);
        v114 = ___Znwm(0x80u);
        DataIcon::DataIcon(v114, PlayerThumbnail);
        v115 = *(a1 + 24);
        *(a1 + 32) = v114;
        String::String(v215, "icon_ph");
        DataIcon::replaceInstanceWithIcon(v114, v115, v215, 3, 1);
        String::~String(v215);
        *(v112 + 8) = 0;
      }
      return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
    case 0x1A:
      v135 = *(*(LogicGemOffer::getSkin(a2) + 168) + 88LL);
      v136 = LogicGemOffer::getSkin(a2);
      GemOfferItem::prepareLargeHeroImage(a1, v135, v136);
      v137 = LogicGemOffer::getSkin(a2);
      v138 = LogicData::getTID(v137);
      v139 = StringTable::getString(v138);
      StringTable::stripLineBreaks(v139, v228);
      MovieClipHelper::setTextAndScaleIfNecessary(v24, v228, 0, 1);
      String::~String(v228);
      if ( a3 != 24 )
        return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
      v140 = MovieClip::getTextFieldByName(*v8, "info_title");
      if ( !v140 )
        return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
      v141 = v140;
      v142 = StringTable::getString("TID_REWARD_DESC_PURCHASE_OPTION");
      v143 = 1;
      v144 = v141;
      goto LABEL_190;
    case 0x1B:
      v134 = MovieClip::getMovieClipByName(*v8, "icon");
      if ( !v134 )
        return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
      v109 = MovieClip::getMovieClipByName(v134, "rarity_bg");
      if ( !v109 )
        return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
      v110 = *(a2 + 16);
      goto LABEL_180;
    default:
      return MovieClip::setChildVisible(*v8, "icon_watch_add", 0);
  }
}
// 6DC408: variable 'v211' is possibly undefined
// 6DC994: variable 'v212' is possibly undefined
// 6DD994: variable 'v213' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D31548: using guessed type void (__fastcall *off_D31548[2])(GemOfferItem *__hidden this);

//----- (000000000073D1A0) ----------------------------------------------------
__int64 __fastcall GemOfferItem::setupHeroIcon(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 Target; // x20
  __int64 Item; // x0
  __int64 MovieClipByName; // x22
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 UnlockCardFor; // x0
  int v9; // w1
  __int64 v10; // x21
  _QWORD *v11; // x22
  char *IconExportName; // x0
  __int64 v13; // x19
  __int64 result; // x0
  _BYTE v15[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v16[16]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v17[2]; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v18[2]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v20; // [xsp+58h] [xbp-38h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[2];
  Target = *(v2 + 8);
  if ( !Target )
  {
    Item = LogicGemOffer::getItem(v2);
    Target = LogicCardData::getTarget(Item);
  }
  MovieClipByName = MovieClip::getMovieClipByName(a1[3], "image");
  if ( !MovieClipByName )
    MovieClipByName = a1[3];
  v6 = MovieClip::getMovieClipByName(MovieClipByName, "rarity_bg");
  if ( v6 )
  {
    v7 = v6;
    UnlockCardFor = LogicDataTables::getUnlockCardFor(Target);
    if ( *(UnlockCardFor + 132) )
      v9 = 6;
    else
      v9 = *(UnlockCardFor + 128);
    MovieClip::gotoAndStopFrameIndex(v7, v9);
  }
  v10 = MovieClip::getMovieClipByName(MovieClipByName, "image_ph");
  if ( !v10 )
    v10 = MovieClip::getMovieClipByName(MovieClipByName, "brawler");
  v11 = ___Znwm(0x80u);
  DataIcon::DataIcon(v11, 0);
  a1[4] = v11;
  String::String(v19, "sc/ui.sc");
  IconExportName = LogicData::getIconExportName(Target);
  String::substring(IconExportName, 10, v16);
  operator+("hero_icon_", v16, v17);
  operator+(v17, "_big", v18);
  DataIcon::setIconClip(v11, v19, v18);
  String::~String(v18);
  String::~String(v17);
  String::~String(v16);
  String::~String(v19);
  v13 = a1[4];
  String::String(v15, "image_ph");
  DataIcon::replaceInstanceWithIcon(v13, v10, v15, 1, 1);
  String::~String(v15);
  result = MovieClip::getMovieClipByName(v10, "image_ph");
  *(result + 8) = 0;
  return result;
}

//----- (00000000007F1470) ----------------------------------------------------
void __fastcall GemOfferItem::setVisible(__int64 a1, __int64 a2, char a3)
{
  if ( a2 )
    *(a2 + 8) = a3 & 1;
}

//----- (0000000000867F98) ----------------------------------------------------
bool __fastcall GemOfferItem::isInRankRewardContext(__int64 a1)
{
  return (*(a1 + 8) - 5) < 4;
}

//----- (00000000008D1FEC) ----------------------------------------------------
__int64 __fastcall GemOfferItem::loadClip(int a1, int a2)
{
  __int64 ShopItemByType; // x0
  __int64 v4; // x19
  void *FileName; // x20
  void *ShopItemAsset; // x0

  ShopItemByType = LogicDataTables::getShopItemByType(a1);
  if ( !ShopItemByType )
    return 0;
  v4 = ShopItemByType;
  switch ( a2 )
  {
    case 1:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getShopItemAsset(v4);
      break;
    case 2:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getMiniOfferAsset(v4);
      break;
    case 3:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getPopupItemAsset(v4);
      break;
    case 8:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getOfferAssetRankLarge(v4);
      break;
    case 9:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getOfferAssetRankProfile(v4);
      break;
    case 10:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getOfferAssetSolo(v4);
      break;
    case 16:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getOfferAssetHalf(v4);
      break;
    case 17:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getOfferAssetQuarter(v4);
      break;
    case 18:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getSeparatedSectionOfferAsset(v4);
      break;
    case 19:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getSeparatedSectionTeaseAsset(v4);
      break;
    case 20:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getLegendaryOfferAsset(v4);
      break;
    case 21:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getSeasonalEventOfferAsset(v4);
      break;
    case 22:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getBrawlPassAssetPaid(v4);
      break;
    case 23:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getBrawlPassAssetFree(v4);
      break;
    case 24:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getRankedRewardAsset(v4);
      break;
    case 25:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getRankedGoalAsset(v4);
      break;
    case 26:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getRankedGoalQuestAsset(v4);
      break;
    case 27:
      FileName = LogicShopItemData::getFileName(ShopItemByType);
      ShopItemAsset = LogicShopItemData::getChallengeRewardAsset(v4);
      break;
    default:
      return 0;
  }
  return HomeScreen::getMovieClip(FileName, ShopItemAsset);
}

//----- (00000000008E1E90) ----------------------------------------------------
_QWORD *__fastcall GemOfferItem::update(__int64 a1, long double a2)
{
  long double v2; // q9
  __int64 v5; // x0
  __int64 ChildByName; // x0
  ItemIcon *v7; // x0
  unsigned int v8; // w8
  __int64 v9; // x10
  char v10; // w23
  __int64 v11; // x9
  __int64 v12; // x8
  int *v13; // x8
  int v14; // w8
  __int64 TextFieldByName; // x0
  __int64 v16; // x20
  __int64 Skin; // x0
  void *ShopTID; // x0
  void *String; // x0
  __int64 v20; // x8
  __int64 v21; // x20
  __int64 v22; // x21
  float v23; // s0
  __int64 v25; // x20
  __int64 v26; // x21
  float HeroScreenZOffset; // s0
  float32x4_t v28; // [xsp+8h] [xbp-68h] BYREF
  __int64 v29; // [xsp+18h] [xbp-58h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 88) )
  {
    v13 = *(a1 + 16);
    *(a1 + 88) = 1;
    if ( v13 )
    {
      v14 = *v13;
      if ( v14 == 24 || v14 == 4 )
      {
        TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 24), "skin_txt");
        if ( TextFieldByName )
        {
          v16 = TextFieldByName;
          Skin = LogicGemOffer::getSkin(*(a1 + 16));
          ShopTID = LogicSkinData::getShopTID(Skin);
          String = StringTable::getString(ShopTID);
          MovieClipHelper::setTextAndScaleIfNecessary(v16, String, 0, 1);
        }
      }
    }
  }
  Rect::Rect(&v28);
  v5 = *(a1 + 80);
  if ( v5 )
  {
    ChildByName = MovieClip::getChildByName(v5, "area");
    DisplayObject::getGlobalBounds(ChildByName, &v28, 0);
  }
  v7 = *(a1 + 56);
  if ( v7 )
    ItemIcon::update(v7, *&a2);
  v8 = *(a1 + 8);
  v9 = *(a1 + 64);
  v10 = (0x1DFC1u >> (v8 - 10)) & (v8 - 10 < 0x11);
  if ( v9 )
  {
    v11 = *(v9 + 160);
    if ( (-1431655765 * ((*(v9 + 168) - v11) >> 3)) > 1 || v8 <= 0x1A && ((1 << v8) & 0x77F0400) != 0 )
    {
      if ( ((0x1DFC1u >> (v8 - 10)) & (v8 - 10 < 0x11)) != 0 )
      {
LABEL_12:
        SceneRenderer::update(*(a1 + 64), a2);
        goto LABEL_13;
      }
    }
    else
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      v25 = *(*v11 + 16LL);
      v26 = *(*v11 + 40LL);
      *&v2 = LogicCharacterData::getHeroScreenXOffset(v25) * 34.4;
      HeroScreenZOffset = LogicCharacterData::getHeroScreenZOffset(v25);
      (*(*v26 + 32LL))(v26, v2, HeroScreenZOffset * 34.4, 0.0);
      if ( (v10 & 1) != 0 )
        goto LABEL_12;
    }
    SceneRenderer::setClipParameters(*(a1 + 64), 2u, &v28);
    goto LABEL_12;
  }
LABEL_13:
  v12 = *(a1 + 72);
  if ( v12 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v20 = **(v12 + 160);
    v21 = *(v20 + 16);
    v22 = *(v20 + 40);
    *&v2 = LogicCharacterData::getHeroScreenXOffset(v21) * 34.4;
    v23 = LogicCharacterData::getHeroScreenZOffset(v21);
    (*(*v22 + 32LL))(v22, v2, v23 * 34.4, 0.0);
    if ( (v10 & 1) == 0 )
      SceneRenderer::setClipParameters(*(a1 + 72), 2u, &v28);
    SceneRenderer::update(*(a1 + 72), a2);
  }
  return Rect::~Rect(&v28);
}
// 8E2050: variable 'v2' is possibly undefined
// 5F2634: using guessed type _QWORD ItemIcon::update(ItemIcon *__hidden this, float);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000965094) ----------------------------------------------------
void __fastcall GemOfferItem::setupHeroChallengeReward(_QWORD *a1, char a2)
{
  __int64 MovieClipByName; // x0
  __int64 v5; // x21
  __int64 UnlockCardFor; // x0
  int v7; // w1
  __int64 v8; // x21
  _QWORD *v9; // x22
  _DWORD *v10; // x0
  __int64 *v11; // x8
  __int64 PictoEmoteForCharacter; // x0
  __int64 v13; // x22
  __int64 v14; // x23
  void *FileName; // x24
  void *ExportName; // x0
  __int64 IconClip; // x0
  int FrameIndex; // w22
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  void *String; // x0
  _BYTE v23[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v24; // [xsp+18h] [xbp-48h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a1[3], "rarity_bg");
  if ( MovieClipByName )
  {
    v5 = MovieClipByName;
    UnlockCardFor = LogicDataTables::getUnlockCardFor(*(a1[2] + 8LL));
    if ( *(UnlockCardFor + 132) )
      v7 = 6;
    else
      v7 = *(UnlockCardFor + 128);
    MovieClip::gotoAndStopFrameIndex(v5, v7);
  }
  v8 = MovieClip::getMovieClipByName(a1[3], "tier_reward_icon");
  DisplayObject::setAlpha(v8, 1.0);
  v9 = ___Znwm(0x80u);
  DataIcon::DataIcon(v9, 0);
  v10 = a1[2];
  a1[4] = v9;
  if ( (a2 & 1) != 0 )
    v11 = (*(LogicGemOffer::getSkin(v10) + 168) + 88LL);
  else
    v11 = (v10 + 2);
  PictoEmoteForCharacter = LogicDataTables::getPictoEmoteForCharacter(*v11);
  v13 = a1[4];
  v14 = PictoEmoteForCharacter;
  FileName = LogicEmoteData::getFileName(PictoEmoteForCharacter);
  ExportName = LogicEmoteData::getExportName(v14);
  DataIcon::setIconClip(v13, FileName, ExportName);
  IconClip = DataIcon::getIconClip(a1[4]);
  FrameIndex = MovieClip::getFrameIndex(IconClip, "still");
  if ( FrameIndex <= 0 )
  {
    v19 = DataIcon::getIconClip(a1[4]);
    FrameIndex = MovieClip::getTotalFrames(v19) - 1;
  }
  v20 = DataIcon::getIconClip(a1[4]);
  MovieClip::gotoAndStopFrameIndex(v20, FrameIndex);
  v21 = a1[4];
  String::String(v23, "icon_brawler_ph");
  DataIcon::replaceTimelineChildWithIcon(v21, v8, v23, 3, 1);
  String::~String(v23);
  if ( (a2 & 1) != 0 )
  {
    String = StringTable::getString("TID_SHOP_OFFER_NEW_SKIN_LABEL");
    MovieClip::setText(v8, "value_txt", String);
  }
}

//----- (0000000000977278) ----------------------------------------------------
__int64 __fastcall GemOfferItem::updateSprites(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x8

  v1 = *(result + 64);
  v2 = result;
  if ( v1 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    result = SceneCharacter::update(**(v1 + 160), 0.0);
  }
  v3 = *(v2 + 72);
  if ( v3 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    return SceneCharacter::update(**(v3 + 160), 0.0);
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

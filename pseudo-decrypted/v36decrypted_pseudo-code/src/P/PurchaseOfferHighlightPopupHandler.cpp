//
// Group: PurchaseOfferHighlightPopupHandler
// Total functions: 32
//

//----- (0000000000198AF8) ----------------------------------------------------
void __usercall PurchaseOfferHighlightPopupHandler::getItemDesc(__int64 a1@<X0>, int a2@<W1>, _QWORD *a3@<X8>)
{
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x8
  __int64 Skin; // x21
  void *TID; // x0
  void *v10; // x0
  _QWORD *v11; // x0
  void *String; // x21
  __int64 v13; // x0
  _QWORD v14[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v15[3]; // [xsp+18h] [xbp-38h] BYREF

  v15[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(a1 + 8);
  v6 = *(*(v5 + 8) + 8LL * a2);
  if ( LogicOfferBundle::isSoloSkinOffer(v5) )
  {
    v7 = *(a1 + 8);
    if ( *(v7 + 28) == -1 )
    {
      Skin = LogicGemOffer::getSkin(**(v7 + 8));
      if ( LogicCharacterData::getDefaultSkin(*(*(Skin + 168) + 88LL)) == Skin )
        goto LABEL_8;
    }
  }
  if ( !v6 )
    goto LABEL_8;
  if ( *v6 == 4 )
  {
    String = StringTable::getString("TID_SKIN_INFO_INCLUDES");
    v13 = LogicGemOffer::getSkin(v6);
    PurchaseOfferHighlightPopupHandler::formatSkinFeatureText(v13, v14);
    operator+(String, v14, a3);
    v11 = v14;
    goto LABEL_10;
  }
  if ( *v6 != 3 )
  {
LABEL_8:
    String::String(a3, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4799);
    return;
  }
  TID = LogicData::getTID(*(v6 + 8));
  operator+(TID, "_DESC", v15);
  v10 = StringTable::getString(v15);
  String::String(a3, v10);
  v11 = v15;
LABEL_10:
  String::~String(v11);
}

//----- (00000000001A674C) ----------------------------------------------------
__int64 __fastcall PurchaseOfferHighlightPopupHandler::getGatchaInfoType(__int64 a1)
{
  if ( ((*(**(a1 + 8) + 24LL))(*(a1 + 8), 6) & 1) != 0 )
    return 2;
  if ( ((*(**(a1 + 8) + 24LL))(*(a1 + 8), 14) & 1) != 0 )
    return 1;
  if ( ((*(**(a1 + 8) + 24LL))(*(a1 + 8), 10) & 1) != 0 )
    return 3;
  return 0xFFFFFFFFLL;
}

//----- (0000000000233954) ----------------------------------------------------
_DWORD *__fastcall PurchaseOfferHighlightPopupHandler::sendAnalyticEventForActionInContext(
        _DWORD *result,
        __int64 a2,
        int a3)
{
  if ( result[12] == a3 )
    return (*(*result + 176LL))(result);
  return result;
}

//----- (000000000024B39C) ----------------------------------------------------
__int64 __fastcall PurchaseOfferHighlightPopupHandler::setTitle(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 Skin; // x20
  void *v6; // x0
  int *LocalizedText; // x0
  _BYTE *v8; // x0
  void *String; // x21
  void *TID; // x0
  void *v12; // x0
  _DWORD v13[4]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v15[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v16; // [xsp+38h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !LogicOfferBundle::isSoloSkinOffer(*(a1 + 8)) )
  {
    if ( !a2 )
      return 0;
    v4 = *(a1 + 8);
LABEL_9:
    LocalizedText = ChronosResourceManager::getLocalizedText(*(v4 + 64), &LogicStringUtil::Empty);
    String::String(v13, LocalizedText);
    if ( v13[0] )
    {
      TextField::setText(a2, v13);
      v8 = v13;
LABEL_14:
      String::~String(v8);
      return 1;
    }
    String::~String(v13);
    return 0;
  }
  v4 = *(a1 + 8);
  if ( !a2 || *(v4 + 28) != -1 )
  {
    if ( !a2 )
      return 0;
    goto LABEL_9;
  }
  Skin = LogicGemOffer::getSkin(**(v4 + 8));
  if ( LogicCharacterData::getDefaultSkin(*(*(Skin + 168) + 88LL)) == Skin )
  {
    String = StringTable::getString("TID_DEFAULT_SKIN");
    String::String(v14, "<HERO>");
    TID = LogicData::getTID(*(*(Skin + 168) + 88LL));
    v12 = StringTable::getString(TID);
    String::replace(String, v14, v12, v15);
    TextField::setText(a2, v15);
    String::~String(v15);
    v8 = v14;
    goto LABEL_14;
  }
  v6 = StringTable::getString("TID_SKIN_PREVIEW");
  TextField::setText(a2, v6);
  return 1;
}
// 11F2D30: using guessed type int LogicStringUtil::Empty;

//----- (0000000000263E68) ----------------------------------------------------
void __usercall PurchaseOfferHighlightPopupHandler::formatSkinFeatureText(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  void *String; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  void *v9; // x0
  void *v10; // x0
  void *v11; // x0
  void *v12; // x0
  _DWORD v13[4]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v14[3]; // [xsp+18h] [xbp-38h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StringBuilder::StringBuilder(v14);
  LogicSkinData::getSkinFeatureLineTID(a1, 0, v13);
  if ( v13[0] )
  {
    if ( StringBuilder::length(v14) >= 1 )
      StringBuilder::append(v14, "\n");
    String = StringTable::getString(v13);
    StringBuilder::append(v14, String);
    String::~String(v13);
    LogicSkinData::getSkinFeatureLineTID(a1, 1u, v13);
    if ( v13[0] )
    {
      if ( StringBuilder::length(v14) >= 1 )
        StringBuilder::append(v14, "\n");
      v5 = StringTable::getString(v13);
      StringBuilder::append(v14, v5);
      String::~String(v13);
      LogicSkinData::getSkinFeatureLineTID(a1, 2u, v13);
      if ( v13[0] )
      {
        if ( StringBuilder::length(v14) >= 1 )
          StringBuilder::append(v14, "\n");
        v6 = StringTable::getString(v13);
        StringBuilder::append(v14, v6);
        String::~String(v13);
        LogicSkinData::getSkinFeatureLineTID(a1, 3u, v13);
        if ( v13[0] )
        {
          if ( StringBuilder::length(v14) >= 1 )
            StringBuilder::append(v14, "\n");
          v7 = StringTable::getString(v13);
          StringBuilder::append(v14, v7);
          String::~String(v13);
          LogicSkinData::getSkinFeatureLineTID(a1, 4u, v13);
          if ( v13[0] )
          {
            if ( StringBuilder::length(v14) >= 1 )
              StringBuilder::append(v14, "\n");
            v8 = StringTable::getString(v13);
            StringBuilder::append(v14, v8);
            String::~String(v13);
            LogicSkinData::getSkinFeatureLineTID(a1, 5u, v13);
            if ( v13[0] )
            {
              if ( StringBuilder::length(v14) >= 1 )
                StringBuilder::append(v14, "\n");
              v9 = StringTable::getString(v13);
              StringBuilder::append(v14, v9);
              String::~String(v13);
              LogicSkinData::getSkinFeatureLineTID(a1, 6u, v13);
              if ( v13[0] )
              {
                if ( StringBuilder::length(v14) >= 1 )
                  StringBuilder::append(v14, "\n");
                v10 = StringTable::getString(v13);
                StringBuilder::append(v14, v10);
                String::~String(v13);
                LogicSkinData::getSkinFeatureLineTID(a1, 7u, v13);
                if ( v13[0] )
                {
                  if ( StringBuilder::length(v14) >= 1 )
                    StringBuilder::append(v14, "\n");
                  v11 = StringTable::getString(v13);
                  StringBuilder::append(v14, v11);
                  String::~String(v13);
                  LogicSkinData::getSkinFeatureLineTID(a1, 8u, v13);
                  if ( v13[0] )
                  {
                    if ( StringBuilder::length(v14) >= 1 )
                      StringBuilder::append(v14, "\n");
                    v12 = StringTable::getString(v13);
                    StringBuilder::append(v14, v12);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  String::~String(v13);
  StringBuilder::toString(v14, a2);
  StringBuilder::~StringBuilder(v14);
}

//----- (00000000002649E4) ----------------------------------------------------
void __fastcall PurchaseOfferHighlightPopupHandler::setUpHighlightItem(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // x23
  __int64 v7; // x21
  __int64 Skin; // x0
  int v9; // w17
  __int64 v10; // x22
  bool v11; // zf
  __int64 v12; // x8
  int v13; // w9
  int **v14; // x8
  unsigned __int64 v15; // x10
  int v16; // w27
  int *v17; // x11
  int v18; // w11
  int v19; // w12
  int **v20; // x13
  unsigned __int64 v21; // x14
  int *v22; // x15
  int *v23; // x16
  unsigned int v24; // w16
  unsigned int v25; // w17
  __int64 MovieClipByName; // x25
  __int64 v27; // x0
  long double v28; // q0
  __int64 v29; // x24
  int v30; // w27
  int v31; // w28
  __int64 v32; // x0
  unsigned __int64 v33; // x0
  __int64 *v34; // x8
  __int64 v35; // x9
  unsigned __int64 v36; // x25
  __int64 v37; // x11
  int v38; // w9
  _QWORD *v39; // x10
  __int64 v40; // x9
  bool v41; // cc
  __int64 v42; // x10
  _OWORD *v43; // x14
  __int64 *v44; // x13
  __int128 *v45; // x8
  __int64 v46; // x15
  __int128 v47; // q0
  __int128 v48; // q1
  __int64 v49; // t1
  __int64 v50; // x8
  void *ShopTID; // x0
  void *v52; // x0
  void *v53; // x0
  void *v54; // x21
  int *v55; // x21
  __int64 v56; // x0
  __int64 v57; // x0
  int *v58; // x23
  __int64 v59; // x0
  void *TID; // x0
  void *String; // x0
  void *v62; // x0
  void *v63; // x0
  void *v64; // x0
  __int64 TextFieldByName; // x0
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x19
  __int64 UnlockCardFor; // x0
  int v70; // w1
  void *v71; // x0
  void *v72; // x0
  char *v73; // x0
  void *v74; // x0
  _QWORD v75[2]; // [xsp+0h] [xbp-1E0h] BYREF
  _QWORD v76[2]; // [xsp+10h] [xbp-1D0h] BYREF
  _QWORD v77[2]; // [xsp+20h] [xbp-1C0h] BYREF
  _QWORD v78[2]; // [xsp+30h] [xbp-1B0h] BYREF
  _QWORD v79[2]; // [xsp+40h] [xbp-1A0h] BYREF
  _QWORD v80[2]; // [xsp+50h] [xbp-190h] BYREF
  _QWORD v81[2]; // [xsp+60h] [xbp-180h] BYREF
  _QWORD v82[2]; // [xsp+70h] [xbp-170h] BYREF
  _QWORD v83[2]; // [xsp+80h] [xbp-160h] BYREF
  _BYTE v84[16]; // [xsp+90h] [xbp-150h] BYREF
  _QWORD v85[2]; // [xsp+A0h] [xbp-140h] BYREF
  int v86[4]; // [xsp+B0h] [xbp-130h] BYREF
  _QWORD v87[2]; // [xsp+C0h] [xbp-120h] BYREF
  _QWORD v88[2]; // [xsp+D0h] [xbp-110h] BYREF
  _QWORD v89[2]; // [xsp+E0h] [xbp-100h] BYREF
  _QWORD v90[2]; // [xsp+F0h] [xbp-F0h] BYREF
  _QWORD v91[2]; // [xsp+100h] [xbp-E0h] BYREF
  _BYTE v92[16]; // [xsp+110h] [xbp-D0h] BYREF
  int v93[4]; // [xsp+120h] [xbp-C0h] BYREF
  _QWORD v94[2]; // [xsp+130h] [xbp-B0h] BYREF
  int v95[4]; // [xsp+140h] [xbp-A0h] BYREF
  _QWORD v96[2]; // [xsp+150h] [xbp-90h] BYREF
  _QWORD v97[2]; // [xsp+160h] [xbp-80h] BYREF
  _QWORD v98[4]; // [xsp+170h] [xbp-70h] BYREF

  v98[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(*(*(a1 + 8) + 8LL) + 8LL * a2);
  v7 = *(v6 + 8);
  Skin = LogicGemOffer::getSkin(v6);
  v10 = Skin;
  if ( v7 )
    v11 = 1;
  else
    v11 = Skin == 0;
  if ( v11 )
  {
    if ( v7 && !Skin )
    {
      Skin = LogicCharacterData::getDefaultSkin(v7);
      v10 = Skin;
    }
  }
  else
  {
    v7 = *(*(Skin + 168) + 88LL);
  }
  v12 = *(a1 + 8);
  v13 = *(v12 + 20) - 1;
  if ( v13 > a2 )
    v13 = a2;
  if ( v13 < 1 )
  {
    v16 = 0;
  }
  else
  {
    v14 = *(v12 + 8);
    if ( v13 == 1 )
    {
      v15 = 0;
      v16 = 0;
      v17 = *v14;
      if ( *v14 )
        goto LABEL_16;
      while ( ++v15 < v13 )
      {
LABEL_15:
        v17 = v14[v15];
        if ( v17 )
        {
LABEL_16:
          if ( (*v17 - 3) < 2 )
            ++v16;
        }
      }
    }
    else
    {
      v15 = v13 & 0xFFFFFFFFFFFFFFFELL;
      v18 = 0;
      v19 = 0;
      v20 = v14 + 1;
      v21 = v15;
      v22 = *v14;
      v23 = v14[1];
      if ( *v14 )
        goto LABEL_27;
      while ( 1 )
      {
        if ( v23 )
          LODWORD(Skin) = *v23;
        v11 = v23 == 0;
        v24 = v9 - 3;
        v25 = Skin - 3;
        LODWORD(Skin) = !v11;
        v9 = v25 < 2;
        v18 += v22 != 0 && v24 < 2;
        v21 -= 2LL;
        v19 += Skin & v9;
        v20 += 2;
        if ( !v21 )
          break;
        v22 = *(v20 - 1);
        v23 = *v20;
        if ( v22 )
LABEL_27:
          v9 = *v22;
      }
      v16 = v19 + v18;
      if ( v15 != v13 )
        goto LABEL_15;
    }
  }
  String::format(v98, "_%i", LODWORD(v75[0]));
  operator+("hero_item", v98, v97);
  MovieClipByName = MovieClip::getMovieClipByName(a3, v97);
  String::~String(v97);
  v27 = ___Znwm(0x38u);
  *&v28 = v16 * 0.5;
  v29 = v27;
  HeroModelItem::HeroModelItem(v27, v10, MovieClipByName, v28);
  v30 = *(a1 + 28);
  if ( v30 == *(a1 + 24) )
  {
    v31 = 2 * v30 ? 2 * v30 : 5;
    if ( v30 < v31 )
    {
      if ( v31 >> 61 )
        v32 = -1;
      else
        v32 = 8LL * v31;
      v33 = ___Znam(v32);
      v34 = *(a1 + 16);
      v35 = (v30 - 1);
      v36 = v33;
      if ( v30 < 1 )
        goto LABEL_49;
      v37 = v35 + 1;
      if ( (v35 + 1) >= 4 )
      {
        v40 = 8 * v35 + 8;
        if ( v33 >= v34 + v40 || (v41 = v33 + v40 > v34, v38 = v30, v39 = v33, !v41) )
        {
          v42 = v37 & 0x1FFFFFFFCLL;
          v43 = (v33 + 16);
          v38 = v30 - (v37 & 0xFFFFFFFC);
          v44 = &v34[v42];
          v39 = (v33 + v42 * 8);
          v45 = (v34 + 2);
          v46 = v37 & 0x1FFFFFFFCLL;
          do
          {
            v47 = *(v45 - 1);
            v48 = *v45;
            v46 -= 4;
            v45 += 2;
            *(v43 - 1) = v47;
            *v43 = v48;
            v43 += 2;
          }
          while ( v46 );
          v34 = v44;
          if ( v37 == (v37 & 0x1FFFFFFFCLL) )
            goto LABEL_48;
        }
      }
      else
      {
        v38 = v30;
        v39 = v33;
      }
      do
      {
        v49 = *v34++;
        --v38;
        *v39++ = v49;
      }
      while ( v38 > 0 );
LABEL_48:
      v34 = *(a1 + 16);
LABEL_49:
      if ( v34 )
      {
        ___ZdaPv(v34);
        v30 = *(a1 + 28);
      }
      *(a1 + 16) = v36;
      *(a1 + 24) = v31;
    }
  }
  v50 = *(a1 + 16);
  *(a1 + 28) = v30 + 1;
  *(v50 + 8LL * v30) = v29;
  if ( !*(a1 + 48) && *(*(a1 + 8) + 20LL) == 1 )
    HeroModelItem::playIntroSingleItemOfferConfirmation(v29);
  if ( (LogicOfferBundle::isDoubleModelOffer(*(a1 + 8)) & 1) == 0 )
    String::operator=(v98, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4799);
  if ( *v6 == 3 )
  {
    operator+("info_title", v98, v82);
    TID = LogicData::getTID(v7);
    String = StringTable::getString(TID);
    MovieClip::setText(a3, v82, String);
    String::~String(v82);
    operator+("info_txt", v98, v81);
    v62 = LogicData::getTID(v7);
    operator+(v62, "_DESC", v80);
    v63 = StringTable::getString(v80);
    MovieClip::setText(a3, v81, v63);
    String::~String(v80);
    String::~String(v81);
    operator+("info_subtitle", v98, v79);
    v64 = StringTable::getString("TID_SHOP_OFFER_NEW_HERO_LABEL");
    MovieClip::setText(a3, v79, v64);
    String::~String(v79);
    operator+("info_title", v98, v78);
    TextFieldByName = MovieClip::getTextFieldByName(a3, v78);
    MovieClipHelper::handleRTL(TextFieldByName);
    String::~String(v78);
    operator+("info_txt", v98, v77);
    v66 = MovieClip::getTextFieldByName(a3, v77);
    MovieClipHelper::handleRTL(v66);
    String::~String(v77);
    operator+("info_subtitle", v98, v76);
    v67 = MovieClip::getTextFieldByName(a3, v76);
    MovieClipHelper::handleRTL(v67);
    String::~String(v76);
    operator+("rarity_bg", v98, v75);
    v68 = MovieClip::getMovieClipByName(a3, v75);
    String::~String(v75);
    UnlockCardFor = LogicDataTables::getUnlockCardFor(v7);
    if ( *(UnlockCardFor + 132) )
      v70 = 6;
    else
      v70 = *(UnlockCardFor + 128);
    MovieClip::gotoAndStopFrameIndex(v68, v70);
  }
  else if ( *v6 == 4 )
  {
    if ( LogicOfferBundle::isSoloSkinOffer(*(a1 + 8)) )
    {
      operator+("info_title", v98, v96);
      ShopTID = LogicSkinData::getShopTID(v10);
      v52 = StringTable::getString(ShopTID);
      MovieClip::setText(a3, v96, v52);
      String::~String(v96);
      (*(*a1 + 152LL))(v94, a1, 0);
      v53 = StringTable::getString(v94);
      String::String(v95, v53);
      String::~String(v94);
      if ( LogicSkinData::isLastChance(v10) )
      {
        v54 = StringTable::getString("TID_SHOP_SKIN_DESC_LAST_CHANCE_INFO");
        String::String(v92, "<INFO>");
        String::replace(v54, v92, v95, v93);
        String::operator=(v95, v93);
        String::~String(v93);
        String::~String(v92);
      }
      v55 = v95;
      operator+("info_txt", v98, v91);
      MovieClip::setText(a3, v91, v95);
      String::~String(v91);
      operator+("info_title", v98, v90);
      v56 = MovieClip::getTextFieldByName(a3, v90);
      MovieClipHelper::handleRTL(v56);
      String::~String(v90);
      operator+("info_txt", v98, v89);
      v57 = MovieClip::getTextFieldByName(a3, v89);
      MovieClipHelper::handleRTL(v57);
      String::~String(v89);
      v58 = v88;
      operator+("info_subtitle", v98, v88);
      v59 = MovieClip::getTextFieldByName(a3, v88);
      MovieClipHelper::handleRTL(v59);
    }
    else
    {
      v55 = v87;
      operator+("info_title", v98, v87);
      v58 = v86;
      v71 = LogicData::getTID(v10);
      v72 = StringTable::getString(v71);
      StringTable::stripLineBreaks(v72, v86);
      MovieClip::setText(a3, v87, v86);
    }
    String::~String(v58);
    String::~String(v55);
    operator+("rarity_bg", v98, v85);
    MovieClip::setChildVisible(a3, v85, 0);
    String::~String(v85);
    if ( *(*(a1 + 8) + 28LL) == 3 )
      v73 = "TID_SHOP_OFFER_STAR_SKIN_LABEL";
    else
      v73 = "TID_SHOP_OFFER_NEW_SKIN_LABEL";
    v74 = StringTable::getString(v73);
    String::String(v84, v74);
    operator+("info_subtitle", v98, v83);
    MovieClip::setText(a3, v83, v84);
    String::~String(v83);
    String::~String(v84);
  }
  String::~String(v98);
}
// 264AF4: variable 'v9' is possibly undefined
// 264BB8: variable 'v28' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000027605C) ----------------------------------------------------
__int64 __fastcall PurchaseOfferHighlightPopupHandler::getRemainingTime(__int64 a1)
{
  int v1; // w20
  unsigned __int64 v2; // x19
  unsigned __int64 NativeTime; // x0

  v1 = *(a1 + 64);
  v2 = *(MessageManager::sm_pInstance + 248);
  NativeTime = xTimer::getNativeTime();
  return (v1 - (xTimer::getPassedTimeMs(v2, NativeTime) * 0.001));
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000276F5C) ----------------------------------------------------
void __fastcall PurchaseOfferHighlightPopupHandler::~PurchaseOfferHighlightPopupHandler(void *a1)
{
  PurchaseOfferHighlightPopupHandler::~PurchaseOfferHighlightPopupHandler(a1);
  ___ZdlPv(a1);
}

//----- (000000000027ADB8) ----------------------------------------------------
// Alternative name is '_ZN34PurchaseOfferHighlightPopupHandlerD1Ev'
void __fastcall PurchaseOfferHighlightPopupHandler::~PurchaseOfferHighlightPopupHandler(__int64 a1)
{
  int v1; // w9
  int v3; // w9
  _QWORD *v4; // x12
  int v5; // w8
  __int64 v6; // x0
  unsigned __int64 v7; // x10
  int v8; // w9
  _QWORD *v9; // x11
  _OWORD *v10; // x12
  __int64 v11; // x14
  __int128 v12; // q1
  _QWORD *v13; // x10
  _QWORD *v14; // x12
  int v15; // w8
  __int64 v16; // x0
  unsigned __int64 v17; // x10
  int v18; // w9
  _QWORD *v19; // x11
  _OWORD *v20; // x12
  __int64 v21; // x14
  __int128 v22; // q1
  _QWORD *v23; // x10
  void *v24; // x0
  void **v25; // x20

  v1 = *(a1 + 28);
  *a1 = off_D5B190;
  if ( v1 )
  {
    do
    {
      v4 = *(a1 + 16);
      v5 = v1 - 1;
      v6 = *v4;
      *(a1 + 28) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v7 = (v1 - 2) + 1LL;
        v8 = v1 - 1;
        v9 = v4;
        if ( v7 < 4 )
          goto LABEL_10;
        v8 = v5 - (v7 & 0xFFFFFFFC);
        v9 = &v4[v7 & 0x1FFFFFFFCLL];
        v10 = v4 + 2;
        v11 = v7 & 0x1FFFFFFFCLL;
        do
        {
          v12 = *(v10 + 8);
          v11 -= 4;
          *(v10 - 1) = *(v10 - 8);
          *v10 = v12;
          v10 += 2;
        }
        while ( v11 );
        if ( v7 != (v7 & 0x1FFFFFFFCLL) )
        {
LABEL_10:
          v13 = v9 + 1;
          do
          {
            --v8;
            *(v13 - 1) = *v13;
            ++v13;
          }
          while ( v8 > 0 );
        }
      }
      if ( v6 )
      {
        (*(*v6 + 24LL))(v6);
        v5 = *(a1 + 28);
      }
      v1 = v5;
    }
    while ( v5 );
  }
  v3 = *(a1 + 44);
  if ( v3 )
  {
    do
    {
      v14 = *(a1 + 32);
      v15 = v3 - 1;
      v16 = *v14;
      *(a1 + 44) = v3 - 1;
      if ( v3 - 1 >= 1 )
      {
        v17 = (v3 - 2) + 1LL;
        v18 = v3 - 1;
        v19 = v14;
        if ( v17 < 4 )
          goto LABEL_20;
        v18 = v15 - (v17 & 0xFFFFFFFC);
        v19 = &v14[v17 & 0x1FFFFFFFCLL];
        v20 = v14 + 2;
        v21 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v22 = *(v20 + 8);
          v21 -= 4;
          *(v20 - 1) = *(v20 - 8);
          *v20 = v22;
          v20 += 2;
        }
        while ( v21 );
        if ( v17 != (v17 & 0x1FFFFFFFCLL) )
        {
LABEL_20:
          v23 = v19 + 1;
          do
          {
            --v18;
            *(v23 - 1) = *v23;
            ++v23;
          }
          while ( v18 > 0 );
        }
      }
      if ( v16 )
      {
        (*(*v16 + 8LL))(v16);
        v15 = *(a1 + 44);
      }
      v3 = v15;
    }
    while ( v15 );
  }
  v24 = *(a1 + 32);
  v25 = (a1 + 16);
  *(a1 + 8) = 0;
  *(a1 + 28) = 0;
  *(a1 + 44) = 0xFFFFFFFF00000000LL;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 68) = 0;
  if ( v24 )
    ___ZdaPv(v24);
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  if ( *v25 )
    ___ZdaPv(*v25);
  *v25 = 0;
  *(a1 + 24) = 0;
}
// D5B190: using guessed type void (__fastcall *off_D5B190[2])(PurchaseOfferHighlightPopupHandler *__hidden this);

//----- (0000000000281214) ----------------------------------------------------
void __fastcall PurchaseOfferHighlightPopupHandler::setupOldPrice(__int64 a1, __int64 a2)
{
  Shop::setupOriginalPriceElement(a2, *(a1 + 8));
}

//----- (0000000000288C8C) ----------------------------------------------------
__int64 __fastcall PurchaseOfferHighlightPopupHandler::getModelsBeforeOffer(__int64 a1, int a2)
{
  int v2; // w17
  __int64 v3; // x8
  int v4; // w9
  int **v5; // x8
  unsigned __int64 v6; // x10
  __int64 result; // x0
  int *v8; // x11
  int v9; // w11
  int v10; // w12
  int **v11; // x13
  unsigned __int64 v12; // x14
  int *v13; // x15
  int *v14; // x16
  bool v15; // zf
  unsigned int v16; // w16
  unsigned int v17; // w17

  v3 = *(a1 + 8);
  v4 = *(v3 + 20) - 1;
  if ( v4 > a2 )
    v4 = a2;
  if ( v4 < 1 )
    return 0;
  v5 = *(v3 + 8);
  if ( v4 == 1 )
  {
    v6 = 0;
    result = 0;
    v8 = *v5;
    if ( *v5 )
      goto LABEL_8;
    while ( ++v6 < v4 )
    {
LABEL_7:
      v8 = v5[v6];
      if ( v8 )
      {
LABEL_8:
        if ( (*v8 - 3) >= 2 )
          result = result;
        else
          result = (result + 1);
      }
    }
  }
  else
  {
    v6 = v4 & 0xFFFFFFFFFFFFFFFELL;
    v9 = 0;
    v10 = 0;
    v11 = v5 + 1;
    v12 = v6;
    v13 = *v5;
    v14 = v5[1];
    if ( *v5 )
      goto LABEL_19;
    while ( 1 )
    {
      if ( v14 )
        LODWORD(a1) = *v14;
      v15 = v14 == 0;
      v16 = v2 - 3;
      v17 = a1 - 3;
      LODWORD(a1) = !v15;
      v2 = v17 < 2;
      v9 += v13 != 0 && v16 < 2;
      v12 -= 2LL;
      v10 += a1 & v2;
      v11 += 2;
      if ( !v12 )
        break;
      v13 = *(v11 - 1);
      v14 = *v11;
      if ( v13 )
LABEL_19:
        v2 = *v13;
    }
    result = (v10 + v9);
    if ( v6 != v4 )
      goto LABEL_7;
  }
  return result;
}
// 288D1C: variable 'v2' is possibly undefined

//----- (000000000032A818) ----------------------------------------------------
bool __fastcall PurchaseOfferHighlightPopupHandler::isFree(__int64 a1)
{
  return *(*(a1 + 8) + 24LL) < 1;
}

//----- (00000000003A920C) ----------------------------------------------------
bool __fastcall PurchaseOfferHighlightPopupHandler::isSkinPreview(__int64 a1)
{
  return LogicOfferBundle::isSoloSkinOffer(*(a1 + 8)) && *(*(a1 + 8) + 28LL) == -1;
}

//----- (000000000040590C) ----------------------------------------------------
void __fastcall PurchaseOfferHighlightPopupHandler::popupButtonPressed(__int64 a1, int a2)
{
  __int64 v2; // x8
  _BOOL8 v4; // x1
  __int64 v5; // x9
  _QWORD *v6; // x10
  int v7; // w0
  __int64 v8; // x0
  const LogicCharacterData *v9; // x21
  __int64 Skin; // x0
  const LogicSkinData *DefaultSkin; // x20
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  HomePage *HomePage; // x22
  const LogicLocationData *LocationByName; // x0
  _BYTE v16[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v17[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v18; // [xsp+28h] [xbp-38h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a2 | 1) == 0xFFFFFFFD )
  {
    v2 = *(a1 + 8);
    v4 = a2 != -3;
    v5 = *(v2 + 20);
    if ( v5 >= 1 )
    {
      v6 = *(v2 + 8);
      while ( *v6 && (**v6 - 3) < 2 )
      {
        --v5;
        ++v6;
        if ( !v5 )
          goto LABEL_9;
      }
      v7 = (*(*a1 + 144LL))(a1, v4);
      v2 = *(a1 + 8);
      LODWORD(v4) = v7;
    }
LABEL_9:
    v8 = *(*(v2 + 8) + 8 * v4);
    if ( v8 )
    {
      v9 = *(v8 + 8);
      Skin = LogicGemOffer::getSkin(v8);
      DefaultSkin = Skin;
      if ( v9 || !Skin )
      {
        if ( v9 && !Skin )
          DefaultSkin = LogicCharacterData::getDefaultSkin(v9);
      }
      else
      {
        v9 = *(*(Skin + 168) + 88LL);
      }
      Instance = HomeMode::getInstance();
      HomeScreen = HomeMode::getHomeScreen(Instance);
      HomePage = HomeScreen::getHomePage(HomeScreen);
      String::String(v17, "Training");
      LocationByName = LogicDataTables::getLocationByName(v17, 0);
      HomePage::startGame(HomePage, 0, LocationByName, 4, 0, v9, 0, DefaultSkin, 1);
      String::~String(v17);
      SessionStatics::setTrainingContext(
        SessionStatics::sm_pInstance,
        *(a1 + 48) == 0,
        DefaultSkin,
        *(*(a1 + 8) + 48LL));
      String::String(v16, "try");
      if ( *(a1 + 48) == 1 )
        (*(*a1 + 176LL))(a1, v16);
      String::~String(v16);
    }
  }
}
// 220DB0: using guessed type _QWORD HomePage::startGame(HomePage *__hidden this, EventData *, const LogicLocationData *, int, int, const LogicCharacterData *, bool, const LogicSkinData *, bool);
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;

//----- (000000000046418C) ----------------------------------------------------
__int64 __fastcall PurchaseOfferHighlightPopupHandler::createItem(__int64 a1, int a2)
{
  _DWORD *v3; // x21
  __int64 v5; // x20
  int v6; // w22
  int v7; // w23
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int64 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x21
  __int64 v13; // x11
  int v14; // w9
  _QWORD *v15; // x10
  __int64 v16; // x9
  bool v17; // cc
  __int64 v18; // x10
  _OWORD *v19; // x14
  __int64 *v20; // x13
  __int128 *v21; // x8
  __int64 v22; // x15
  __int128 v23; // q0
  __int128 v24; // q1
  __int64 v25; // t1
  __int64 v26; // x8

  v3 = *(*(*(a1 + 8) + 8LL) + 8LL * a2);
  if ( v3 && (*v3 - 3) <= 1 )
  {
    Debugger::warning();
    return 0;
  }
  v5 = ___Znwm(0x60u);
  GemOfferItem::GemOfferItem(v5, v3, 3, 0);
  v6 = *(a1 + 44);
  if ( v6 == *(a1 + 40) )
  {
    v7 = 2 * v6 ? 2 * v6 : 5;
    if ( v6 < v7 )
    {
      if ( v7 >> 61 )
        v8 = -1;
      else
        v8 = 8LL * v7;
      v9 = ___Znam(v8);
      v10 = *(a1 + 32);
      v11 = (v6 - 1);
      v12 = v9;
      if ( v6 < 1 )
        goto LABEL_22;
      v13 = v11 + 1;
      if ( (v11 + 1) >= 4 )
      {
        v16 = 8 * v11 + 8;
        if ( v9 >= v10 + v16 || (v17 = v9 + v16 > v10, v14 = v6, v15 = v9, !v17) )
        {
          v18 = v13 & 0x1FFFFFFFCLL;
          v19 = (v9 + 16);
          v14 = v6 - (v13 & 0xFFFFFFFC);
          v20 = &v10[v18];
          v15 = (v9 + v18 * 8);
          v21 = (v10 + 2);
          v22 = v13 & 0x1FFFFFFFCLL;
          do
          {
            v23 = *(v21 - 1);
            v24 = *v21;
            v22 -= 4;
            v21 += 2;
            *(v19 - 1) = v23;
            *v19 = v24;
            v19 += 2;
          }
          while ( v22 );
          v10 = v20;
          if ( v13 == (v13 & 0x1FFFFFFFCLL) )
            goto LABEL_21;
        }
      }
      else
      {
        v14 = v6;
        v15 = v9;
      }
      do
      {
        v25 = *v10++;
        --v14;
        *v15++ = v25;
      }
      while ( v14 > 0 );
LABEL_21:
      v10 = *(a1 + 32);
LABEL_22:
      if ( v10 )
      {
        ___ZdaPv(v10);
        v6 = *(a1 + 44);
      }
      *(a1 + 32) = v12;
      *(a1 + 40) = v7;
    }
  }
  v26 = *(a1 + 32);
  *(a1 + 44) = v6 + 1;
  *(v26 + 8LL * v6) = v5;
  return *(v5 + 24);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000048C0D4) ----------------------------------------------------
bool __fastcall PurchaseOfferHighlightPopupHandler::hasDesc(__int64 a1)
{
  return !LogicOfferBundle::isSoloSkinOffer(*(a1 + 8));
}

//----- (0000000000492154) ----------------------------------------------------
__int64 __fastcall PurchaseOfferHighlightPopupHandler::getOfferIndex(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 *v4; // x9
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 result; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v4 = *(LogicClientHome::getPlayerData(Home) + 240);
  v5 = *(v4 + 3);
  if ( v5 < 1 )
    return 0xFFFFFFFFLL;
  v6 = *v4;
  result = 0;
  while ( *(v6 + 8 * result) != *(a1 + 8) )
  {
    if ( ++result >= v5 )
      return 0xFFFFFFFFLL;
  }
  return result;
}

//----- (000000000051211C) ----------------------------------------------------
void __fastcall PurchaseOfferHighlightPopupHandler::setupItemDesc(__int64 a1, __int64 a2, int a3)
{
  PurchaseOfferPopup::setupOfferDesc(a2, *(*(*(a1 + 8) + 8LL) + 8LL * a3));
}

//----- (00000000006C1C8C) ----------------------------------------------------
bool __fastcall PurchaseOfferHighlightPopupHandler::isOpenedFromShopContext(__int64 a1)
{
  return *(a1 + 48) == 0;
}

//----- (0000000000766124) ----------------------------------------------------
_DWORD *__fastcall PurchaseOfferHighlightPopupHandler::isHighlightModelOffer(_DWORD *result)
{
  if ( result )
    return ((*result - 3) < 2);
  return result;
}

//----- (00000000007BC39C) ----------------------------------------------------
void __fastcall PurchaseOfferHighlightPopupHandler::update(__int64 a1, long double a2)
{
  __int64 v4; // x20
  __int64 v5; // x20

  if ( *(a1 + 28) >= 1 )
  {
    v4 = 0;
    do
      HeroModelItem::update(*(*(a1 + 16) + 8 * v4++), a2);
    while ( v4 < *(a1 + 28) );
  }
  if ( *(a1 + 44) >= 1 )
  {
    v5 = 0;
    do
      GemOfferItem::update(*(*(a1 + 32) + 8 * v5++), a2);
    while ( v5 < *(a1 + 44) );
  }
}

//----- (00000000008A0058) ----------------------------------------------------
bool __fastcall PurchaseOfferHighlightPopupHandler::beforeOffersReceive(__int64 a1, __int64 **a2)
{
  int v3; // w8
  __int64 v4; // x9
  __int64 *v5; // x10
  __int64 v6; // x11
  __int64 Instance; // x20
  void *String; // x0

  v3 = *(*(a1 + 8) + 48LL);
  if ( v3 < 1 )
    goto LABEL_9;
  v4 = *(a2 + 3);
  if ( v4 < 1 )
    goto LABEL_8;
  v5 = *a2;
  while ( 1 )
  {
    v6 = *v5;
    if ( *(*v5 + 48) == v3 )
      break;
    --v4;
    ++v5;
    if ( !v4 )
      goto LABEL_8;
  }
  if ( !v6 )
  {
LABEL_8:
    Instance = GUI::getInstance();
    String = StringTable::getString("TID_SHOP_OFFER_EXPIRED");
    GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
LABEL_9:
    v6 = 0;
  }
  *(a1 + 8) = v6;
  return v6 == 0;
}

//----- (00000000008BD378) ----------------------------------------------------
__int64 __fastcall PurchaseOfferHighlightPopupHandler::purchaseButtonTapped(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 *v6; // x9
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x1
  int canExecute; // w0
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 *v15; // x9
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x1
  int v20; // w8
  __int64 v21; // x0
  _QWORD *v22; // x0
  __int64 v23; // x19
  char *v24; // x0
  __int64 v25; // x20
  __int64 v26; // x21
  int v27; // w22
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 *v30; // x9
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x7
  __int64 v34; // x19
  void *String; // x0
  __int64 v36; // x20
  __int64 v37; // x21
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 *v40; // x9
  __int64 v41; // x8
  __int64 v42; // x9
  __int64 v43; // x1
  void *v44; // x0
  __int64 v45; // x19
  void *v46; // x0
  __int64 v47; // x0
  _QWORD *v48; // x0
  int v49; // [xsp+0h] [xbp-90h]
  _QWORD v50[2]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v51[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v52[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v53[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v54[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v55; // [xsp+58h] [xbp-38h]

  v55 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 8);
  if ( v2 && *(v2 + 28) == 4 && (Shop::canBuyBillingPackageBundle(v2) & 1) == 0 )
    return 0;
  v3 = *(HomeMode::getInstance() + 48);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v6 = *(LogicClientHome::getPlayerData(Home) + 240);
  v7 = *(v6 + 3);
  if ( v7 < 1 )
  {
LABEL_8:
    LODWORD(v9) = -1;
  }
  else
  {
    v8 = *v6;
    v9 = 0;
    while ( *(v8 + 8 * v9) != *(a1 + 8) )
    {
      if ( v7 == ++v9 )
        goto LABEL_8;
    }
  }
  canExecute = LogicPurchaseOfferCommand::canExecute(v3, v9, 0);
  if ( canExecute != 5 )
  {
    if ( canExecute != 2 )
    {
      if ( canExecute )
      {
        String::String(v51, "error");
        if ( *(a1 + 48) == 1 )
          (*(*a1 + 176LL))(a1, v51);
        String::~String(v51);
        v34 = GUI::getInstance();
        LogicPurchaseOfferCommand::getDefaultErrorTID(v50, v49);
        String = StringTable::getString(v50);
        GUI::showFloaterTextAtDefaultPos(v34, String, -1, 0.0);
        String::~String(v50);
      }
      else
      {
        String::String(v54, "buy");
        if ( *(a1 + 48) == 1 )
          (*(*a1 + 176LL))(a1, v54);
        String::~String(v54);
        if ( !*(a1 + 48) || ((*(*a1 + 48LL))(a1) & 1) != 0 )
        {
          v11 = HomeMode::getInstance();
          v12 = ___Znwm(0x28u);
          v13 = HomeMode::getInstance();
          v14 = LogicHomeMode::getHome(*(v13 + 48));
          v15 = *(LogicClientHome::getPlayerData(v14) + 240);
          v16 = *(v15 + 3);
          if ( v16 < 1 )
          {
LABEL_20:
            LODWORD(v18) = -1;
          }
          else
          {
            v17 = *v15;
            v18 = 0;
            while ( *(v17 + 8 * v18) != *(a1 + 8) )
            {
              if ( v16 == ++v18 )
                goto LABEL_20;
            }
          }
          LogicPurchaseOfferCommand::LogicPurchaseOfferCommand(v12, v18, 0);
          HomeMode::addCommand(v11, v12);
          return 1;
        }
        v36 = GUI::getInstance();
        v37 = ___Znwm(0x190u);
        v38 = HomeMode::getInstance();
        v39 = LogicHomeMode::getHome(*(v38 + 48));
        v40 = *(LogicClientHome::getPlayerData(v39) + 240);
        v41 = *(v40 + 3);
        if ( v41 < 1 )
        {
LABEL_45:
          LODWORD(v43) = -1;
        }
        else
        {
          v42 = *v40;
          v43 = 0;
          while ( *(v42 + 8 * v43) != *(a1 + 8) )
          {
            if ( v41 == ++v43 )
              goto LABEL_45;
          }
        }
        OfferPurchaseQuestionPopup::OfferPurchaseQuestionPopup(v37, v43, *(a1 + 56));
        GUI::showPopup(v36, v37, 1, 0, 1);
      }
      return 0;
    }
    String::String(v53, "not_enough_res");
    if ( *(a1 + 48) == 1 )
      (*(*a1 + 176LL))(a1, v53);
    String::~String(v53);
    v20 = *(*(a1 + 8) + 28LL);
    if ( v20 != 3 )
    {
      if ( v20 == 1 )
      {
        v45 = GUI::getInstance();
        v46 = StringTable::getString("TID_NOT_ENOUGH_GOLD");
        GUI::showFloaterTextAtDefaultPos(v45, v46, -1, 0.0);
        v47 = HomeMode::getInstance();
        HomeMode::getHomeScreen(v47);
        v48 = HomeScreen::openShop();
        if ( v48 )
          ShopPopup::scrollToCoinPacks(v48);
      }
      else if ( !v20 )
      {
        v21 = HomeMode::getInstance();
        HomeMode::getHomeScreen(v21);
        v22 = HomeScreen::openShop();
        if ( v22 )
          ShopPopup::scrollToGemPacks(v22);
        v23 = GUI::getInstance();
        v24 = "TID_NOT_ENOUGH_GEMS_TITLE";
        goto LABEL_50;
      }
      return 1;
    }
    v23 = GUI::getInstance();
    v24 = "TID_NOT_ENOUGH_LEGENDARY_TROPHIES";
LABEL_50:
    v44 = StringTable::getString(v24);
    GUI::showFloaterTextAtDefaultPos(v23, v44, -1, 0.0);
    return 1;
  }
  String::String(v52, "select_hero");
  if ( *(a1 + 48) == 1 )
    (*(*a1 + 176LL))(a1, v52);
  String::~String(v52);
  v25 = GUI::getInstance();
  v26 = ___Znwm(0x1E0u);
  v27 = (*(**(a1 + 8) + 32LL))(*(a1 + 8), *(a1 + 8), 12);
  v28 = HomeMode::getInstance();
  v29 = LogicHomeMode::getHome(*(v28 + 48));
  v30 = *(LogicClientHome::getPlayerData(v29) + 240);
  v31 = *(v30 + 3);
  if ( v31 < 1 )
  {
LABEL_36:
    LODWORD(v33) = -1;
  }
  else
  {
    v32 = *v30;
    v33 = 0;
    while ( *(v32 + 8 * v33) != *(a1 + 8) )
    {
      if ( v31 == ++v33 )
        goto LABEL_36;
    }
  }
  SelectHeroPopup::SelectHeroPopup(v26, 5, 0, 0, 0, 0, v27, v33);
  GUI::showPopup(v25, v26, 0, 0, 0);
  return 1;
}
// 8BD6B4: variable 'v49' is possibly undefined

//----- (00000000008F77F8) ----------------------------------------------------
// Alternative name is '_ZN34PurchaseOfferHighlightPopupHandlerC1EP16LogicOfferBundlei'
void __fastcall PurchaseOfferHighlightPopupHandler::PurchaseOfferHighlightPopupHandler(__int64 a1, __int64 a2, int a3)
{
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 56) = 0;
  *(a1 + 68) = 0;
  *a1 = off_D5B190;
  *(a1 + 8) = a2;
  *(a1 + 48) = a3;
  *(a1 + 64) = *(a2 + 32);
  String::String(v4, "show");
  if ( *(a1 + 48) == 1 )
    (*(*a1 + 176LL))(a1, v4);
  String::~String(v4);
}
// D5B190: using guessed type void (__fastcall *off_D5B190[2])(PurchaseOfferHighlightPopupHandler *__hidden this);

//----- (0000000000907144) ----------------------------------------------------
void __fastcall PurchaseOfferHighlightPopupHandler::setupPrice(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x8
  _DWORD v6[4]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v8; // [xsp+28h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 8);
  String::String(v7, "TID_SHOP_CLAIM");
  String::String(v6, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4799);
  LOBYTE(v4) = OfferBundleItem::setPrice(a2, v4, v7, 0, 0, v6);
  String::~String(v6);
  String::~String(v7);
  if ( (v4 & 1) != 0 )
  {
    LOBYTE(v5) = 1;
  }
  else
  {
    v5 = *(a1 + 8);
    if ( v5 )
      LOBYTE(v5) = *(v5 + 28) != 4;
  }
  *(a1 + 68) = v5;
}

//----- (0000000000914760) ----------------------------------------------------
__int64 __fastcall PurchaseOfferHighlightPopupHandler::hasNonModelOffers(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  _DWORD *v5; // x11

  v1 = *(a1 + 8);
  v2 = *(v1 + 20);
  if ( v2 < 1 )
    return 0;
  v3 = *(v1 + 8);
  v4 = 0;
  while ( 1 )
  {
    v5 = *(v3 + 8 * v4);
    if ( !v5 || (*v5 - 3) >= 2 )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return 1;
}

//----- (0000000000917FC0) ----------------------------------------------------
__int64 __fastcall PurchaseOfferHighlightPopupHandler::getIndexOfModelOffer(__int64 a1, int a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  _DWORD **v4; // x9
  __int64 result; // x0
  int v6; // w10
  _DWORD *v7; // x11

  v2 = *(a1 + 8);
  v3 = *(v2 + 20);
  if ( v3 >= 1 )
  {
    v4 = *(v2 + 8);
    result = 0;
    v6 = 0;
    v7 = *v4;
    if ( *v4 )
      goto LABEL_5;
    while ( ++result < v3 )
    {
      v7 = v4[result];
      if ( v7 )
      {
LABEL_5:
        if ( (*v7 - 3) <= 1 )
        {
          if ( v6 == a2 )
            return result;
          ++v6;
        }
      }
    }
  }
  return 0xFFFFFFFFLL;
}

//----- (0000000000961764) ----------------------------------------------------
bool __fastcall PurchaseOfferHighlightPopupHandler::isGlowBg(__int64 a1)
{
  return LogicOfferBundle::isSoloSkinOffer(*(a1 + 8));
}

//----- (00000000009BCC8C) ----------------------------------------------------
__int64 __fastcall PurchaseOfferHighlightPopupHandler::setParentPopup(__int64 result, __int64 a2)
{
  *(result + 56) = a2;
  return result;
}

//----- (00000000009CFCF8) ----------------------------------------------------
bool __fastcall PurchaseOfferHighlightPopupHandler::isWaitingForIapPrice(__int64 a1)
{
  return *(a1 + 68) == 0;
}

//----- (00000000009F2A78) ----------------------------------------------------
__int64 __fastcall PurchaseOfferHighlightPopupHandler::isDisplayTime(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 8);
  if ( result )
    return !LogicOfferBundle::isSoloSkinOffer(result) || *(*(a1 + 8) + 28LL) != -1;
  return result;
}

//----- (0000000000A6726C) ----------------------------------------------------
__int64 __fastcall PurchaseOfferHighlightPopupHandler::isDisplayPurchaseButton(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 8);
  if ( result )
    return !LogicOfferBundle::isSoloSkinOffer(result) || *(*(a1 + 8) + 28LL) != -1;
  return result;
}

//
// Group: PurchaseSkinGroupOfferPopup
// Total functions: 16
//

//----- (00000000001AE110) ----------------------------------------------------
__int64 __fastcall PurchaseSkinGroupOfferPopup::beforeOffersReceive(__int64 *a1, __int64 a2)
{
  __int64 result; // x0

  result = PurchaseSkinGroupOfferHighlightPopupHandler::beforeOffersReceive(a1[46], a2);
  if ( (result & 1) != 0 )
    return (*(*a1 + 392))(a1);
  return result;
}

//----- (0000000000231EEC) ----------------------------------------------------
void __fastcall PurchaseSkinGroupOfferPopup::setSelectedSkin(_QWORD *a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 *v4; // x10
  __int64 v5; // x9
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x10
  __int64 v9; // x8

  if ( a2 )
  {
    v3 = a1[46];
    v4 = *(v3 + 56);
    v5 = *(v4 + 3);
    if ( v5 >= 1 )
    {
      v6 = a1[14];
      v7 = a1[50];
      v8 = *v4;
      v9 = 0;
      while ( *(v8 + 8 * v9) != a2 )
      {
        if ( v5 == ++v9 )
          return;
      }
      PurchaseSkinGroupOfferHighlightPopupHandler::setUpHighlightItem(v3, v9, v6, v7);
    }
  }
}

//----- (00000000002D9F10) ----------------------------------------------------
void __fastcall PurchaseSkinGroupOfferPopup::customButtonTapped(__int64 *a1, __int64 a2, int a3)
{
  __int64 Instance; // x21
  _QWORD *v6; // x22
  int *v7; // x22
  void *String; // x0
  _QWORD *v10; // x8
  __int64 v11; // x9
  __int64 v12; // x22
  _QWORD v13[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v14[3]; // [xsp+18h] [xbp-48h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 == -4 )
  {
    v7 = a1[46];
    String = StringTable::getString("TID_SKIN_INFO_INCLUDES");
    v10 = *(v7 + 7);
    v11 = *v7;
    v12 = String;
    PurchaseSkinGroupOfferHighlightPopupHandler::formatSkinFeatureText(*(*v10 + 8 * v11), v14);
    operator+(v12, v14, v13);
    String::~String(v14);
    MainHUD::showTextPopover(v13, *(a2 + 96), 33, 1033, 2, 0, 0, -1.0);
    String::~String(v13);
  }
  else if ( a3 == -2 )
  {
    Instance = GUI::getInstance();
    v6 = ___Znwm(0x180u);
    BrawlBoxInfoPopup::BrawlBoxInfoPopup(v6);
    GUI::showPopup(Instance, v6, 1, 0, 0);
  }
  else if ( a3 == -1 && (PurchaseSkinGroupOfferHighlightPopupHandler::purchaseButtonTapped(a1[46]) & 1) != 0 )
  {
    (*(*a1 + 392))(a1);
  }
  PurchaseSkinGroupOfferHighlightPopupHandler::popupButtonPressed(a1[46], a3);
}

//----- (000000000038AE30) ----------------------------------------------------
void __fastcall PurchaseSkinGroupOfferPopup::~PurchaseSkinGroupOfferPopup(_QWORD *a1)
{
  _QWORD *v1; // x20
  void *v3; // x0

  v1 = a1[46];
  *a1 = off_D55B58;
  a1[12] = &off_D55DC8;
  if ( v1 )
  {
    PurchaseSkinGroupOfferHighlightPopupHandler::~PurchaseSkinGroupOfferHighlightPopupHandler(v1);
    ___ZdlPv(v1);
  }
  v3 = a1[47];
  a1[46] = 0;
  *(a1 + 98) = 0;
  a1[50] = 0;
  if ( v3 )
    ___ZdaPv(v3);
  a1[47] = 0;
  a1[48] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D55B58: using guessed type void (__fastcall *off_D55B58[2])(PurchaseSkinGroupOfferPopup *__hidden this);
// D55DC8: using guessed type __int64 (__fastcall *off_D55DC8)(GUIContainer *__hidden this);

//----- (00000000004005D0) ----------------------------------------------------
__int64 PurchaseSkinGroupOfferPopup::showResourceHUD()
{
  return 1;
}

//----- (000000000040C67C) ----------------------------------------------------
__int64 __fastcall PurchaseSkinGroupOfferPopup::findOfferByChronosId(int a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x11

  v2 = *(a2 + 12);
  if ( v2 < 1 )
    return 0;
  v3 = 0;
  while ( *(*(*a2 + 8 * v3) + 48LL) != a1 )
  {
    if ( ++v3 >= v2 )
      return 0;
  }
  return *(*a2 + 8 * v3);
}

//----- (000000000041151C) ----------------------------------------------------
__int64 __fastcall PurchaseSkinGroupOfferPopup::touchReleased(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = GUI::getInstance();
  GUI::removePopover(Instance);
  return PopupBase::touchReleased(a1, a2);
}

//----- (000000000048A980) ----------------------------------------------------
void __fastcall PurchaseSkinGroupOfferPopup::setupOfferDesc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x23
  __int64 v12; // x0
  void *v13; // x24
  __int64 v14; // x0
  void *v15; // x0
  void *v16; // x0
  _QWORD *v17; // x21
  __int64 Item; // x0
  void *String; // x22
  void *v20; // x0
  void *v21; // x0
  void *v22; // x20
  int *v23; // x0
  void *v24; // x21
  void *v25; // x0
  void *TID; // x0
  void *v27; // x0
  __int64 EmoteFromExtraData; // x0
  void *v29; // x21
  __int64 v30; // x0
  __int64 Character; // x0
  void *v32; // x0
  void *v33; // x0
  __int64 EmoteBundleFromExtraData; // x0
  void *v35; // x20
  void *v36; // x21
  void *v37; // x0
  void *v38; // x21
  void *v39; // x21
  __int64 v40; // x0
  void *v41; // x0
  int v42; // [xsp+0h] [xbp-360h]
  int v43; // [xsp+0h] [xbp-360h]
  int v44; // [xsp+0h] [xbp-360h]
  int v45; // [xsp+0h] [xbp-360h]
  int v46; // [xsp+0h] [xbp-360h]
  int v47; // [xsp+0h] [xbp-360h]
  int v48; // [xsp+0h] [xbp-360h]
  int v49; // [xsp+0h] [xbp-360h]
  int v50; // [xsp+0h] [xbp-360h]
  int v51; // [xsp+0h] [xbp-360h]
  int v52; // [xsp+0h] [xbp-360h]
  _QWORD v53[2]; // [xsp+8h] [xbp-358h] BYREF
  _BYTE v54[16]; // [xsp+18h] [xbp-348h] BYREF
  _QWORD v55[2]; // [xsp+28h] [xbp-338h] BYREF
  _BYTE v56[16]; // [xsp+38h] [xbp-328h] BYREF
  _QWORD v57[2]; // [xsp+48h] [xbp-318h] BYREF
  _BYTE v58[16]; // [xsp+58h] [xbp-308h] BYREF
  _QWORD v59[2]; // [xsp+68h] [xbp-2F8h] BYREF
  _BYTE v60[16]; // [xsp+78h] [xbp-2E8h] BYREF
  _QWORD v61[2]; // [xsp+88h] [xbp-2D8h] BYREF
  _BYTE v62[16]; // [xsp+98h] [xbp-2C8h] BYREF
  _QWORD v63[2]; // [xsp+A8h] [xbp-2B8h] BYREF
  _BYTE v64[16]; // [xsp+B8h] [xbp-2A8h] BYREF
  void *v65[2]; // [xsp+C8h] [xbp-298h] BYREF
  _QWORD v66[2]; // [xsp+D8h] [xbp-288h] BYREF
  _BYTE v67[16]; // [xsp+E8h] [xbp-278h] BYREF
  _QWORD v68[2]; // [xsp+F8h] [xbp-268h] BYREF
  _BYTE v69[16]; // [xsp+108h] [xbp-258h] BYREF
  _BYTE v70[16]; // [xsp+118h] [xbp-248h] BYREF
  _QWORD v71[2]; // [xsp+128h] [xbp-238h] BYREF
  _BYTE v72[16]; // [xsp+138h] [xbp-228h] BYREF
  _QWORD v73[2]; // [xsp+148h] [xbp-218h] BYREF
  _BYTE v74[16]; // [xsp+158h] [xbp-208h] BYREF
  _BYTE v75[16]; // [xsp+168h] [xbp-1F8h] BYREF
  _QWORD v76[2]; // [xsp+178h] [xbp-1E8h] BYREF
  _BYTE v77[16]; // [xsp+188h] [xbp-1D8h] BYREF
  _QWORD v78[2]; // [xsp+198h] [xbp-1C8h] BYREF
  _BYTE v79[16]; // [xsp+1A8h] [xbp-1B8h] BYREF
  _QWORD v80[2]; // [xsp+1B8h] [xbp-1A8h] BYREF
  _BYTE v81[16]; // [xsp+1C8h] [xbp-198h] BYREF
  _BYTE v82[16]; // [xsp+1D8h] [xbp-188h] BYREF
  _BYTE v83[16]; // [xsp+1E8h] [xbp-178h] BYREF
  _QWORD v84[2]; // [xsp+1F8h] [xbp-168h] BYREF
  _BYTE v85[16]; // [xsp+208h] [xbp-158h] BYREF
  _QWORD v86[2]; // [xsp+218h] [xbp-148h] BYREF
  _BYTE v87[16]; // [xsp+228h] [xbp-138h] BYREF
  _BYTE v88[16]; // [xsp+238h] [xbp-128h] BYREF
  _BYTE v89[16]; // [xsp+248h] [xbp-118h] BYREF
  _BYTE v90[16]; // [xsp+258h] [xbp-108h] BYREF
  _BYTE v91[16]; // [xsp+268h] [xbp-F8h] BYREF
  int v92[4]; // [xsp+278h] [xbp-E8h] BYREF
  _BYTE v93[16]; // [xsp+288h] [xbp-D8h] BYREF
  _QWORD v94[2]; // [xsp+298h] [xbp-C8h] BYREF
  _BYTE v95[16]; // [xsp+2A8h] [xbp-B8h] BYREF
  _QWORD v96[2]; // [xsp+2B8h] [xbp-A8h] BYREF
  _BYTE v97[16]; // [xsp+2C8h] [xbp-98h] BYREF
  _QWORD v98[2]; // [xsp+2D8h] [xbp-88h] BYREF
  _BYTE v99[16]; // [xsp+2E8h] [xbp-78h] BYREF
  _BYTE v100[16]; // [xsp+2F8h] [xbp-68h] BYREF
  _BYTE v101[16]; // [xsp+308h] [xbp-58h] BYREF
  __int64 v102; // [xsp+318h] [xbp-48h]

  v102 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( *a3 )
  {
    case 2:
      String = StringTable::getString("TID_SHOP_OFFER_HOR_RARITY");
      String::String(v99, "<COLOR>");
      String::format(v98, "TID_RARITY_COLOR_%i", v42);
      v20 = StringTable::getString(v98);
      String::replace(String, v99, v20, v100);
      String::String(v97, "<NAME>");
      String::format(v96, "TID_RARITY_NAME_%i_UPPER", v45);
      v21 = StringTable::getString(v96);
      String::replace(v100, v97, v21, v101);
      String::~String(v96);
      String::~String(v97);
      String::~String(v100);
      String::~String(v98);
      String::~String(v99);
      String::format(v94, "TID_SHOP_OFFER_INFO_%i", v46);
      v22 = StringTable::getString(v94);
      String::String(v93, "<RARITY>");
      String::replace(v22, v93, v101, v95);
      TextField::setText(a1, v95);
      String::~String(v95);
      String::~String(v93);
      String::~String(v94);
      v23 = v101;
      goto LABEL_20;
    case 4:
      TID = LogicData::getTID(a2);
      v27 = StringTable::getString(TID);
      StringTable::stripLineBreaks(v27, v92);
      TextField::setText(a1, v92);
      v23 = v92;
      goto LABEL_20;
    case 5:
      v17 = ___Znwm(0x20u);
      Item = LogicGemOffer::getItem(a3);
      UpgradeItem::UpgradeItem(v17, Item);
      UpgradeItem::setDescInto(v17, a1, 0);
      (*(*v17 + 8LL))(v17);
      return;
    case 0x13:
      EmoteFromExtraData = LogicGemOffer::getEmoteFromExtraData(a3);
      if ( LogicEmoteData::getCharacter(EmoteFromExtraData) )
      {
        String::format(v71, "TID_SHOP_OFFER_INFO_%i", v42);
        v29 = StringTable::getString(v71);
        String::String(v70, "<BRAWLER>");
        v30 = LogicGemOffer::getEmoteFromExtraData(a3);
        Character = LogicEmoteData::getCharacter(v30);
        v32 = LogicData::getTID(Character);
        v33 = StringTable::getString(v32);
        String::replace(v29, v70, v33, v72);
        TextField::setText(a1, v72);
        String::~String(v72);
        String::~String(v70);
        v23 = v71;
      }
      else
      {
        v39 = StringTable::getString("TID_SHOP_OFFER_INFO_23");
        String::String(v74, "<RARITY>");
        v40 = LogicGemOffer::getEmoteFromExtraData(a3);
        LogicEmoteData::getRarity(v40);
        String::format(v73, "TID_EMOTE_RARITY_NAME_%i", v42);
        v41 = StringTable::getString(v73);
        String::replace(v39, v74, v41, v75);
        TextField::setText(a1, v75);
        String::~String(v75);
        String::~String(v73);
        v23 = v74;
      }
      goto LABEL_20;
    case 0x14:
      v65[0] = 0;
      v65[1] = 0;
      EmoteBundleFromExtraData = LogicGemOffer::getEmoteBundleFromExtraData(a3);
      LogicDataTables::getEmotesForBundle(v65, EmoteBundleFromExtraData);
      String::format(v63, "TID_SHOP_OFFER_INFO_%i", v42);
      v35 = StringTable::getString(v63);
      String::String(v62, "<AMOUNT>");
      String::format(v61, "%i", v48);
      String::replace(v35, v62, v61, v64);
      TextField::setText(a1, v64);
      String::~String(v64);
      String::~String(v61);
      String::~String(v62);
      String::~String(v63);
      if ( v65[0] )
        ___ZdaPv(v65[0]);
      return;
    case 0x15:
    case 0x16:
      Instance = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(Instance + 48));
      ConfData = LogicClientHome::getConfData(Home);
      v8 = *(a3 + 8);
      v9 = ConfData;
      v10 = HomeMode::getInstance();
      if ( LogicGemOffer::canEmoteDrop(*(v10 + 48), v8, 2) )
        LogicConfData::getIntValue(v9, 44);
      v11 = *(a3 + 8);
      v12 = HomeMode::getInstance();
      if ( LogicGemOffer::canEmoteDrop(*(v12 + 48), v11, 3) )
        LogicConfData::getIntValue(v9, 45);
      String::format(v86, "TID_SHOP_OFFER_INFO_%i", v42);
      v13 = StringTable::getString(v86);
      String::String(v85, "<AMOUNT>");
      String::format(v84, "%i", v43);
      String::replace(v13, v85, v84, v87);
      String::String(v83, "<BRAWLER>");
      v14 = *(a3 + 8);
      if ( v14 )
      {
        v15 = LogicData::getTID(v14);
        v16 = StringTable::getString(v15);
        String::String(v82, v16);
      }
      else
      {
        String::String(v82, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4901);
      }
      String::replace(v87, v83, v82, v88);
      String::String(v81, "<Rare>");
      String::format(v80, "%i", v44);
      String::replace(v88, v81, v80, v89);
      String::String(v79, "<Epic>");
      String::format(v78, "%i", v51);
      String::replace(v89, v79, v78, v90);
      String::String(v77, "<Legendary>");
      String::format(v76, "%i", v52);
      String::replace(v90, v77, v76, v91);
      TextField::setText(a1, v91);
      String::~String(v91);
      String::~String(v76);
      String::~String(v77);
      String::~String(v90);
      String::~String(v78);
      String::~String(v79);
      String::~String(v89);
      String::~String(v80);
      String::~String(v81);
      String::~String(v88);
      String::~String(v82);
      String::~String(v83);
      String::~String(v87);
      String::~String(v84);
      String::~String(v85);
      v23 = v86;
      goto LABEL_20;
    case 0x17:
      String::format(v68, "TID_SHOP_OFFER_INFO_%i", v42);
      v24 = StringTable::getString(v68);
      String::String(v67, "<RARITY>");
      String::format(v66, "TID_EMOTE_RARITY_%i", v47);
      v25 = StringTable::getString(v66);
      String::replace(v24, v67, v25, v69);
      TextField::setText(a1, v69);
      String::~String(v69);
      String::~String(v66);
      String::~String(v67);
      v23 = v68;
      goto LABEL_20;
    case 0x1B:
      String::format(v59, "TID_SHOP_OFFER_INFO_%i", v42);
      v36 = StringTable::getString(v59);
      String::String(v58, "<RARITY>");
      String::format(v57, "TID_EMOTE_RARITY_%i", v49);
      v37 = StringTable::getString(v57);
      String::replace(v36, v58, v37, v60);
      TextField::setText(a1, v60);
      String::~String(v60);
      String::~String(v57);
      String::~String(v58);
      v23 = v59;
      goto LABEL_20;
    default:
      String::format(v55, "TID_SHOP_OFFER_INFO_%i", v42);
      v38 = StringTable::getString(v55);
      String::String(v54, "<AMOUNT>");
      String::format(v53, "%i", v50);
      String::replace(v38, v54, v53, v56);
      TextField::setText(a1, v56);
      String::~String(v56);
      String::~String(v53);
      String::~String(v54);
      v23 = v55;
LABEL_20:
      String::~String(v23);
      return;
  }
}
// 48AA70: variable 'v42' is possibly undefined
// 48AAA0: variable 'v43' is possibly undefined
// 48ABA0: variable 'v45' is possibly undefined
// 48ABF8: variable 'v46' is possibly undefined
// 48AC9C: variable 'v47' is possibly undefined
// 48ADF4: variable 'v48' is possibly undefined
// 48AE8C: variable 'v49' is possibly undefined
// 48AF18: variable 'v50' is possibly undefined
// 48AFA4: variable 'v44' is possibly undefined
// 48AFD8: variable 'v51' is possibly undefined
// 48B00C: variable 'v52' is possibly undefined

//----- (000000000061685C) ----------------------------------------------------
bool __fastcall PurchaseSkinGroupOfferPopup::shouldShowResource(__int64 a1, int a2)
{
  return a2 == 3;
}

//----- (0000000000634798) ----------------------------------------------------
bool __fastcall PurchaseSkinGroupOfferPopup::canEmoteDrop(__int64 a1, int a2)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  return LogicGemOffer::canEmoteDrop(*(Instance + 48), a1, a2);
}

//----- (000000000065CEFC) ----------------------------------------------------
// Alternative name is '_ZN27PurchaseSkinGroupOfferPopupD1Ev'
double __fastcall PurchaseSkinGroupOfferPopup::~PurchaseSkinGroupOfferPopup(__int64 a1)
{
  _QWORD *v1; // x20
  void *v3; // x0

  v1 = *(a1 + 368);
  *a1 = off_D55B58;
  *(a1 + 96) = &off_D55DC8;
  if ( v1 )
  {
    PurchaseSkinGroupOfferHighlightPopupHandler::~PurchaseSkinGroupOfferHighlightPopupHandler(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 376);
  *(a1 + 368) = 0;
  *(a1 + 392) = 0;
  *(a1 + 400) = 0;
  if ( v3 )
    ___ZdaPv(v3);
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D55B58: using guessed type void (__fastcall *off_D55B58[2])(PurchaseSkinGroupOfferPopup *__hidden this);
// D55DC8: using guessed type __int64 (__fastcall *off_D55DC8)(GUIContainer *__hidden this);

//----- (00000000006A1FFC) ----------------------------------------------------
// Alternative name is '_ZN27PurchaseSkinGroupOfferPopupC1EP43PurchaseSkinGroupOfferHighlightPopupHandler'
void __fastcall PurchaseSkinGroupOfferPopup::PurchaseSkinGroupOfferPopup(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  void *String; // x0
  __int64 v6; // x21
  __int64 Title; // x0
  __int64 v8; // x8
  __int64 v9; // x21
  void *SectionTitleTID; // x0
  void *v11; // x0
  _QWORD *v12; // x21
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  __int64 v15; // x21
  void *v16; // x0
  __int64 v17; // x0
  _BYTE v18[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v19[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v20[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v21[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v22[16]; // [xsp+48h] [xbp-48h] BYREF
  _BYTE v23[16]; // [xsp+58h] [xbp-38h] BYREF
  __int64 v24; // [xsp+68h] [xbp-28h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v23, "shop_1_skins_subcategory_popup_offer");
  String::String(v22, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4901);
  String::String(v21, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4901);
  String::String(v20, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4901);
  GenericPopup::GenericPopup(a1, v23, 0, 1, v22, v21, v20);
  String::~String(v20);
  String::~String(v21);
  String::~String(v22);
  String::~String(v23);
  *a1 = off_D55B58;
  *(a1 + 400) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 368) = a2;
  *(a1 + 392) = 0;
  *(a1 + 96) = &off_D55DC8;
  *(a2 + 16) = a1;
  String::String(v19, "ok_button");
  *(a1 + 400) = GenericPopup::addButton(a1, v19, -1);
  String::~String(v19);
  String::String(v18, "btn_test");
  v4 = GenericPopup::addButton(a1, v18, -3);
  String::~String(v18);
  String = StringTable::getString("TID_BUTTON_TEST_HERO");
  GameButton::setText(v4, "txt", String);
  v6 = *(a1 + 368);
  Title = GenericPopup::getTitle(a1);
  v8 = *(v6 + 32);
  if ( v8 )
  {
    v9 = Title;
    SectionTitleTID = LogicSeasonalSkinSectionData::getSectionTitleTID(v8);
    v11 = StringTable::getString(SectionTitleTID);
    TextField::setText(v9, v11);
  }
  v12 = *(a1 + 368);
  MovieClip = GUIContainer::getMovieClip(a1);
  PurchaseSkinGroupOfferHighlightPopupHandler::setUpSkinButtons(v12, MovieClip);
  Shop::hidePriceElementChildren(*(*(a1 + 400) + 96LL));
  TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 400) + 96LL), "buy_txt");
  if ( TextFieldByName )
  {
    v15 = TextFieldByName;
    v16 = StringTable::getString("TID_HERO_INFO_PURCHASE_SKIN_LABEL");
    TextField::setText(v15, v16);
  }
  v17 = GUIContainer::getMovieClip(a1);
  PurchaseSkinGroupOfferHighlightPopupHandler::setUpHighlightItem(a2, -1, v17, *(a1 + 400));
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
}
// D55B58: using guessed type void (__fastcall *off_D55B58[2])(PurchaseSkinGroupOfferPopup *__hidden this);
// D55DC8: using guessed type __int64 (__fastcall *off_D55DC8)(GUIContainer *__hidden this);

//----- (0000000000742370) ----------------------------------------------------
void __fastcall PurchaseSkinGroupOfferPopup::buttonClicked(
        __int64 a1,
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
  int v39; // w8
  bool v40; // vf
  int v41; // w8

  if ( !a2 || (v39 = *(a2 + 280), v40 = __OFSUB__(v39, 1000), v41 = v39 - 1000, (v41 < 0) ^ v40) )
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
  else
    PurchaseSkinGroupOfferHighlightPopupHandler::setUpHighlightItem(*(a1 + 368), v41, *(a1 + 112), *(a1 + 400));
}

//----- (00000000007C5218) ----------------------------------------------------
void __fastcall PurchaseSkinGroupOfferPopup::update(__int64 a1, long double a2)
{
  __int64 v3; // x19
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v6; // x19
  int v7; // w21
  unsigned __int64 v8; // x20
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  __int64 TextFieldByName; // x21
  int v12[4]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v13; // [xsp+18h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 368);
  HeroModelItem::update(*(v3 + 8), a2);
  if ( *(v3 + 29) )
  {
    HeroModelItem::playIntroSingleItemOfferConfirmation(*(v3 + 8));
    *(v3 + 29) = 0;
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "offer_timer");
  if ( MovieClipByName )
  {
    v6 = MovieClipByName;
    v7 = *(*(a1 + 368) + 24LL);
    v8 = *(MessageManager::sm_pInstance + 248);
    NativeTime = xTimer::getNativeTime();
    PassedTimeMs = xTimer::getPassedTimeMs(v8, NativeTime);
    LODWORD(v8) = (v7 - (PassedTimeMs * 0.001)) & ~((v7 - (PassedTimeMs * 0.001)) >> 31);
    TextFieldByName = MovieClip::getTextFieldByName(v6, "txt");
    *(TextFieldByName + 78) = 1;
    TimeUtil::getTimeString(v8, 1, 0, v12);
    TextField::setText(TextFieldByName, v12);
    String::~String(v12);
    *(v6 + 8) = 1;
  }
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000009CCCA4) ----------------------------------------------------
__int64 PurchaseSkinGroupOfferPopup::getPopupType()
{
  return 124;
}

//----- (00000000009DB20C) ----------------------------------------------------
__int64 PurchaseSkinGroupOfferPopup::showOnlinePlayers()
{
  return 0;
}

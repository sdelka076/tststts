//
// Group: PurchaseOfferPopup
// Total functions: 16
//

//----- (000000000026C15C) ----------------------------------------------------
void __fastcall PurchaseOfferPopup::addItemToSlot(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v7; // x21
  __int64 MovieClip; // x24
  __int64 v9; // x22
  int v10; // w24
  int v11; // w25
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x23
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x14
  __int64 *v24; // x13
  __int128 *v25; // x8
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // t1
  __int64 v30; // x8
  __int64 MovieClipByName; // x23
  __int64 v32; // x24
  int ChildIndex; // w0
  float v34; // s8
  float v35; // s0
  __int64 v36; // x0
  __int64 TextFieldByName; // x0
  _QWORD *v38; // x8
  __int64 v39; // x19
  int v40; // [xsp+0h] [xbp-80h]
  int v41; // [xsp+0h] [xbp-80h]
  _QWORD v42[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v43[3]; // [xsp+18h] [xbp-68h] BYREF

  v43[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = (*(**(a1 + 368) + 16LL))(*(a1 + 368));
  MovieClip = GUIContainer::getMovieClip(a1);
  String::format(v43, "item_%i", v40);
  *(MovieClip::getMovieClipByName(MovieClip, v43) + 8) = 1;
  String::~String(v43);
  String::format(v42, "item_%i", v41);
  v9 = GenericPopup::addButton(a1, v42, a4);
  String::~String(v42);
  v10 = *(a1 + 388);
  if ( v10 != *(a1 + 384) )
    goto LABEL_22;
  v11 = 2 * v10 ? 2 * v10 : 5;
  if ( v10 >= v11 )
    goto LABEL_22;
  if ( v11 >> 61 )
    v12 = -1;
  else
    v12 = 8LL * v11;
  v13 = ___Znam(v12);
  v14 = *(a1 + 376);
  v15 = (v10 - 1);
  v16 = v13;
  if ( v10 >= 1 )
  {
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v20 = 8 * v15 + 8;
      if ( v13 >= v14 + v20 || (v21 = v13 + v20 > v14, v18 = v10, v19 = v13, !v21) )
      {
        v22 = v17 & 0x1FFFFFFFCLL;
        v23 = (v13 + 16);
        v18 = v10 - (v17 & 0xFFFFFFFC);
        v24 = &v14[v22];
        v19 = (v13 + v22 * 8);
        v25 = (v14 + 2);
        v26 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v27 = *(v25 - 1);
          v28 = *v25;
          v26 -= 4;
          v25 += 2;
          *(v23 - 1) = v27;
          *v23 = v28;
          v23 += 2;
        }
        while ( v26 );
        v14 = v24;
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v18 = v10;
      v19 = v13;
    }
    do
    {
      v29 = *v14++;
      --v18;
      *v19++ = v29;
    }
    while ( v18 > 0 );
LABEL_18:
    v14 = *(a1 + 376);
  }
  if ( v14 )
  {
    ___ZdaPv(v14);
    v10 = *(a1 + 388);
  }
  *(a1 + 376) = v16;
  *(a1 + 384) = v11;
LABEL_22:
  v30 = *(a1 + 376);
  *(a1 + 388) = v10 + 1;
  *(v30 + 8LL * v10) = v9;
  MovieClipByName = MovieClip::getMovieClipByName(*(v9 + 96), "popupitem_face");
  v32 = MovieClip::getMovieClipByName(MovieClipByName, "shop_popupitem_ph");
  ChildIndex = Sprite::getChildIndex(MovieClipByName, v32);
  Sprite::addChildAt(MovieClipByName, v7, ChildIndex);
  *(v32 + 8) = 0;
  v34 = DisplayObject::getX(v32);
  v35 = DisplayObject::getY(v32);
  DisplayObject::setXY(v7, v34, v35);
  v36 = MovieClip::getMovieClipByName(*(v9 + 96), "popupitem_desc");
  TextFieldByName = MovieClip::getTextFieldByName(v36, "txt");
  v38 = *(a1 + 368);
  v39 = TextFieldByName;
  (*(*v38 + 72LL))(v38, v38, TextFieldByName, a2);
  MovieClipHelper::scaleMultilineTextForHeight(v39, 1);
}
// 26C1CC: variable 'v40' is possibly undefined
// 26C1F8: variable 'v41' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000278384) ----------------------------------------------------
bool __fastcall PurchaseOfferPopup::canEmoteDrop(__int64 a1, int a2)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  return LogicGemOffer::canEmoteDrop(*(Instance + 48), a1, a2);
}

//----- (00000000002C3170) ----------------------------------------------------
const char *__fastcall PurchaseOfferPopup::getPopupClipName(int a1, int a2)
{
  int v2; // w8
  const char *result; // x0
  const char *v4; // x8

  v2 = a1 - 1;
  result = "shop_1_popup";
  switch ( v2 )
  {
    case 0:
      result = "shop_3_popup";
      break;
    case 1:
      return result;
    case 4:
      result = "shop_2_popup";
      break;
    case 5:
      v4 = "shop_1_details_popup";
      if ( a2 == 2 )
        v4 = "shop_1_skins_popup_offer_2";
      if ( a2 == 1 )
        result = "shop_1_skins_popup_offer";
      else
        result = v4;
      break;
    case 6:
      result = "shop_1_skins_items_popup_offer";
      break;
    default:
      result = "shop_1_details_popup";
      break;
  }
  return result;
}

//----- (00000000002DD0EC) ----------------------------------------------------
void __fastcall PurchaseOfferPopup::setupOfferDesc(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 v7; // x21
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v10; // x23
  __int64 v11; // x0
  void *v12; // x24
  __int64 v13; // x0
  void *v14; // x0
  void *v15; // x0
  _QWORD *v16; // x21
  __int64 Item; // x0
  void *String; // x22
  void *v19; // x0
  void *v20; // x0
  void *v21; // x20
  int *v22; // x0
  void *v23; // x21
  void *v24; // x0
  __int64 Skin; // x0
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
  switch ( *a2 )
  {
    case 2:
      String = StringTable::getString("TID_SHOP_OFFER_HOR_RARITY");
      String::String(v99, "<COLOR>");
      String::format(v98, "TID_RARITY_COLOR_%i", v42);
      v19 = StringTable::getString(v98);
      String::replace(String, v99, v19, v100);
      String::String(v97, "<NAME>");
      String::format(v96, "TID_RARITY_NAME_%i_UPPER", v45);
      v20 = StringTable::getString(v96);
      String::replace(v100, v97, v20, v101);
      String::~String(v96);
      String::~String(v97);
      String::~String(v100);
      String::~String(v98);
      String::~String(v99);
      String::format(v94, "TID_SHOP_OFFER_INFO_%i", v46);
      v21 = StringTable::getString(v94);
      String::String(v93, "<RARITY>");
      String::replace(v21, v93, v101, v95);
      TextField::setText(a1, v95);
      String::~String(v95);
      String::~String(v93);
      String::~String(v94);
      v22 = v101;
      goto LABEL_20;
    case 4:
      Skin = LogicGemOffer::getSkin(a2);
      TID = LogicData::getTID(Skin);
      v27 = StringTable::getString(TID);
      StringTable::stripLineBreaks(v27, v92);
      TextField::setText(a1, v92);
      v22 = v92;
      goto LABEL_20;
    case 5:
      v16 = ___Znwm(0x20u);
      Item = LogicGemOffer::getItem(a2);
      UpgradeItem::UpgradeItem(v16, Item);
      UpgradeItem::setDescInto(v16, a1, 0);
      (*(*v16 + 8LL))(v16);
      return;
    case 0x13:
      EmoteFromExtraData = LogicGemOffer::getEmoteFromExtraData(a2);
      if ( LogicEmoteData::getCharacter(EmoteFromExtraData) )
      {
        String::format(v71, "TID_SHOP_OFFER_INFO_%i", v42);
        v29 = StringTable::getString(v71);
        String::String(v70, "<BRAWLER>");
        v30 = LogicGemOffer::getEmoteFromExtraData(a2);
        Character = LogicEmoteData::getCharacter(v30);
        v32 = LogicData::getTID(Character);
        v33 = StringTable::getString(v32);
        String::replace(v29, v70, v33, v72);
        TextField::setText(a1, v72);
        String::~String(v72);
        String::~String(v70);
        v22 = v71;
      }
      else
      {
        v39 = StringTable::getString("TID_SHOP_OFFER_INFO_23");
        String::String(v74, "<RARITY>");
        v40 = LogicGemOffer::getEmoteFromExtraData(a2);
        LogicEmoteData::getRarity(v40);
        String::format(v73, "TID_EMOTE_RARITY_NAME_%i", v42);
        v41 = StringTable::getString(v73);
        String::replace(v39, v74, v41, v75);
        TextField::setText(a1, v75);
        String::~String(v75);
        String::~String(v73);
        v22 = v74;
      }
      goto LABEL_20;
    case 0x14:
      v65[0] = 0;
      v65[1] = 0;
      EmoteBundleFromExtraData = LogicGemOffer::getEmoteBundleFromExtraData(a2);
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
      v7 = *(a2 + 8);
      v8 = ConfData;
      v9 = HomeMode::getInstance();
      if ( LogicGemOffer::canEmoteDrop(*(v9 + 48), v7, 2) )
        LogicConfData::getIntValue(v8, 44);
      v10 = *(a2 + 8);
      v11 = HomeMode::getInstance();
      if ( LogicGemOffer::canEmoteDrop(*(v11 + 48), v10, 3) )
        LogicConfData::getIntValue(v8, 45);
      String::format(v86, "TID_SHOP_OFFER_INFO_%i", v42);
      v12 = StringTable::getString(v86);
      String::String(v85, "<AMOUNT>");
      String::format(v84, "%i", v43);
      String::replace(v12, v85, v84, v87);
      String::String(v83, "<BRAWLER>");
      v13 = *(a2 + 8);
      if ( v13 )
      {
        v14 = LogicData::getTID(v13);
        v15 = StringTable::getString(v14);
        String::String(v82, v15);
      }
      else
      {
        String::String(v82, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4799);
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
      v22 = v86;
      goto LABEL_20;
    case 0x17:
      String::format(v68, "TID_SHOP_OFFER_INFO_%i", v42);
      v23 = StringTable::getString(v68);
      String::String(v67, "<RARITY>");
      String::format(v66, "TID_EMOTE_RARITY_%i", v47);
      v24 = StringTable::getString(v66);
      String::replace(v23, v67, v24, v69);
      TextField::setText(a1, v69);
      String::~String(v69);
      String::~String(v66);
      String::~String(v67);
      v22 = v68;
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
      v22 = v59;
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
      v22 = v55;
LABEL_20:
      String::~String(v22);
      return;
  }
}
// 2DD1DC: variable 'v42' is possibly undefined
// 2DD20C: variable 'v43' is possibly undefined
// 2DD30C: variable 'v45' is possibly undefined
// 2DD364: variable 'v46' is possibly undefined
// 2DD408: variable 'v47' is possibly undefined
// 2DD564: variable 'v48' is possibly undefined
// 2DD5FC: variable 'v49' is possibly undefined
// 2DD684: variable 'v50' is possibly undefined
// 2DD710: variable 'v44' is possibly undefined
// 2DD744: variable 'v51' is possibly undefined
// 2DD778: variable 'v52' is possibly undefined

//----- (0000000000399A64) ----------------------------------------------------
// Alternative name is '_ZN18PurchaseOfferPopupC1EiiP25PurchaseOfferPopupHandler'
void __fastcall PurchaseOfferPopup::PurchaseOfferPopup(__int64 a1, int a2, int a3, __int64 a4)
{
  int v4; // w8
  char *v9; // x1
  const char *v10; // x8
  char v11; // w23
  __int64 v12; // x23
  __int64 v13; // x24
  void *String; // x0
  __int64 v15; // x24
  void *v16; // x0
  __int64 v17; // x24
  void *v18; // x0
  __int64 v19; // x24
  void *v20; // x0
  __int64 v21; // x24
  __int64 v22; // x24
  __int64 Title; // x0
  char *v24; // x1
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  char v27; // w9
  __int64 v28; // x0
  __int64 TextFieldByName; // x0
  __int64 v30; // x23
  void *v31; // x0
  __int64 v32; // x23
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x23
  __int64 v36; // x23
  __int64 v37; // x23
  __int64 v38; // x23
  __int64 v39; // x23
  __int64 v40; // x23
  unsigned int v41; // w22
  __int64 v42; // x0
  unsigned int v43; // w22
  __int64 v44; // x0
  int v45; // w23
  _BYTE *v46; // x21
  char *v47; // x22
  __int64 *v48; // x24
  int v49; // w28
  __int64 v50; // x25
  __int64 v51; // x25
  signed __int64 v52; // x26
  __int64 v53; // x24
  unsigned __int64 v54; // x22
  char *v55; // x27
  __int64 *v56; // x24
  __int64 v57; // x22
  float v58; // s8
  float v59; // s9
  float v60; // s0
  float v61; // s10
  __int64 v62; // x22
  __int64 *v63; // x25
  __int64 v64; // x23
  float v65; // s0
  __int64 v66; // t1
  float v67; // s8
  float v68; // s0
  void **v69; // x22
  void *v70; // x23
  unsigned __int64 v71; // x8
  __int64 v72; // x2
  unsigned int v73; // w1
  unsigned int v74; // w20
  unsigned int v75; // w21
  int v76; // [xsp+0h] [xbp-190h]
  int v77; // [xsp+0h] [xbp-190h]
  int v78; // [xsp+0h] [xbp-190h]
  int v79; // [xsp+0h] [xbp-190h]
  int v80; // [xsp+4h] [xbp-18Ch]
  _QWORD v81[2]; // [xsp+10h] [xbp-180h] BYREF
  _QWORD v82[2]; // [xsp+20h] [xbp-170h] BYREF
  _BYTE v83[16]; // [xsp+30h] [xbp-160h] BYREF
  _BYTE v84[16]; // [xsp+40h] [xbp-150h] BYREF
  _BYTE v85[16]; // [xsp+50h] [xbp-140h] BYREF
  _BYTE v86[16]; // [xsp+60h] [xbp-130h] BYREF
  _BYTE v87[16]; // [xsp+70h] [xbp-120h] BYREF
  _BYTE v88[16]; // [xsp+80h] [xbp-110h] BYREF
  _BYTE v89[16]; // [xsp+90h] [xbp-100h] BYREF
  _BYTE v90[16]; // [xsp+A0h] [xbp-F0h] BYREF
  _BYTE v91[16]; // [xsp+B0h] [xbp-E0h] BYREF
  _BYTE v92[16]; // [xsp+C0h] [xbp-D0h] BYREF
  _BYTE v93[16]; // [xsp+D0h] [xbp-C0h] BYREF
  _BYTE v94[16]; // [xsp+E0h] [xbp-B0h] BYREF
  _BYTE v95[16]; // [xsp+F0h] [xbp-A0h] BYREF
  _BYTE v96[16]; // [xsp+100h] [xbp-90h] BYREF
  __int64 v97; // [xsp+110h] [xbp-80h]

  v4 = a2 - 1;
  v97 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v9 = "shop_1_popup";
  switch ( v4 )
  {
    case 0:
      v9 = "shop_3_popup";
      break;
    case 1:
      break;
    case 4:
      v9 = "shop_2_popup";
      break;
    case 5:
      v10 = "shop_1_details_popup";
      if ( a3 == 2 )
        v10 = "shop_1_skins_popup_offer_2";
      if ( a3 == 1 )
        v9 = "shop_1_skins_popup_offer";
      else
        v9 = v10;
      break;
    case 6:
      v9 = "shop_1_skins_items_popup_offer";
      break;
    default:
      v9 = "shop_1_details_popup";
      break;
  }
  String::String(v96, v9);
  v11 = (*(*a4 + 96LL))(a4);
  String::String(v95, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4799);
  String::String(v94, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4799);
  String::String(v93, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4799);
  GenericPopup::GenericPopup(a1, v96, 0, v11 & 1, v95, v94, v93);
  String::~String(v93);
  String::~String(v94);
  String::~String(v95);
  String::~String(v96);
  *a1 = off_D23108;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 368) = a4;
  *(a1 + 396) = 0;
  *(a1 + 96) = &off_D23378;
  *(a1 + 392) = a2;
  (*(*a4 + 160LL))(a4, a1);
  String::String(v92, "ok_button");
  v12 = GenericPopup::addButton(a1, v92, -1);
  String::~String(v92);
  if ( a2 == 6 )
  {
    if ( a3 == 2 )
    {
      String::String(v91, "btn_test_1");
      v13 = GenericPopup::addButton(a1, v91, -3);
      String::~String(v91);
      String = StringTable::getString("TID_BUTTON_TEST_HERO");
      GameButton::setText(v13, "txt", String);
      String::String(v90, "btn_test_2");
      v15 = GenericPopup::addButton(a1, v90, -4);
      String::~String(v90);
      v16 = StringTable::getString("TID_BUTTON_TEST_HERO");
      GameButton::setText(v15, "txt", v16);
      String::String(v89, "icon_info_1");
      GenericPopup::addButton(a1, v89, -5);
      String::~String(v89);
      String::String(v88, "icon_info_2");
      GenericPopup::addButton(a1, v88, -6);
      String::~String(v88);
    }
    else
    {
      String::String(v87, "btn_test");
      v19 = GenericPopup::addButton(a1, v87, -3);
      String::~String(v87);
      v20 = StringTable::getString("TID_BUTTON_TEST_HERO");
      GameButton::setText(v19, "txt", v20);
    }
  }
  else if ( a2 == 7 )
  {
    String::String(v86, "btn_test");
    v17 = GenericPopup::addButton(a1, v86, -3);
    String::~String(v86);
    v18 = StringTable::getString("TID_BUTTON_TEST_HERO");
    GameButton::setText(v17, "txt", v18);
    String::String(v85, "icon_info");
    GenericPopup::addButton(a1, v85, -5);
    String::~String(v85);
  }
  else
  {
    String::String(v84, "btn_info");
    v21 = GenericPopup::addButton(a1, v84, -2);
    String::~String(v84);
    *(v21 + 8) = (*(*a4 + 56LL))(a4) != -1;
  }
  v22 = *(a1 + 368);
  Title = GenericPopup::getTitle(a1);
  if ( ((*(*v22 + 128LL))(v22, Title) & 1) == 0 )
  {
    if ( ((*(**(a1 + 368) + 48LL))(*(a1 + 368)) & 1) != 0 )
      v24 = "TID_PURCHASE_OFFER_POPUP_TITLE_FREE";
    else
      v24 = "TID_PURCHASE_OFFER_POPUP_TITLE";
    String::String(v83, v24);
    GenericPopup::setTitleTid(a1, v83);
    String::~String(v83);
  }
  Shop::hidePriceElementChildren(*(v12 + 96));
  (*(*a4 + 24LL))(a4, *(v12 + 96));
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "old_price_container");
  (*(*a4 + 120LL))(a4, MovieClipByName);
  v27 = (*(**(a1 + 368) + 192LL))(*(a1 + 368)) & 1;
  v28 = *(v12 + 96);
  *(v12 + 8) = v27;
  TextFieldByName = MovieClip::getTextFieldByName(v28, "buy_txt");
  if ( TextFieldByName )
  {
    v30 = TextFieldByName;
    v31 = StringTable::getString("TID_HERO_INFO_PURCHASE_SKIN_LABEL");
    TextField::setText(v30, v31);
  }
  if ( a2 == 3 )
  {
    v32 = *(a1 + 368);
    v33 = GUIContainer::getMovieClip(a1);
    v34 = MovieClip::getTextFieldByName(v33, "description_txt");
    (*(*v32 + 88LL))(v32, v34);
  }
  v35 = GUIContainer::getMovieClip(a1);
  String::format(v82, "item_%i", v76);
  v36 = MovieClip::getMovieClipByName(v35, v82);
  String::~String(v82);
  if ( v36 )
    *(v36 + 8) = 0;
  v37 = GUIContainer::getMovieClip(a1);
  String::format(v82, "item_%i", v77);
  v38 = MovieClip::getMovieClipByName(v37, v82);
  String::~String(v82);
  if ( v38 )
    *(v38 + 8) = 0;
  v39 = GUIContainer::getMovieClip(a1);
  String::format(v82, "item_%i", v78);
  v40 = MovieClip::getMovieClipByName(v39, v82);
  String::~String(v82);
  if ( v40 )
    *(v40 + 8) = 0;
  if ( a2 == 6 )
  {
    if ( a3 >= 1 )
    {
      v41 = 0;
      do
      {
        v42 = GUIContainer::getMovieClip(a1);
        (*(*a4 + 104LL))(a4, v41++, v42);
      }
      while ( a3 != v41 );
    }
    goto LABEL_82;
  }
  if ( a2 != 7 )
  {
    if ( a3 >= 1 )
    {
      if ( a2 == 1 && a3 == 1 )
      {
        PurchaseOfferPopup::addItemToSlot(a1, 0, 1, 0);
      }
      else
      {
        v75 = 0;
        do
        {
          PurchaseOfferPopup::addItemToSlot(a1, v75, v75, v75);
          ++v75;
        }
        while ( a3 != v75 );
      }
    }
    goto LABEL_82;
  }
  v43 = (*(*a4 + 144LL))(a4, 0);
  v44 = GUIContainer::getMovieClip(a1);
  (*(*a4 + 104LL))(a4, v43, v44);
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = a3 - 1;
  do
  {
    v50 = GUIContainer::getMovieClip(a1);
    String::format(v81, "item_%i", v79);
    v51 = MovieClip::getMovieClipByName(v50, v81);
    String::~String(v81);
    if ( !v51 )
      break;
    if ( v48 == v47 )
    {
      v52 = v48 - v46;
      v53 = (v48 - v46) >> 3;
      if ( (v53 + 1) >> 61 )
        goto LABEL_83;
      if ( ((v47 - v46) >> 3) <= 0xFFFFFFFFFFFFFFELL )
      {
        if ( (v47 - v46) >> 2 >= (v53 + 1) )
          v54 = (v47 - v46) >> 2;
        else
          v54 = v53 + 1;
        if ( v54 )
        {
          if ( v54 >> 61 )
LABEL_83:
            __abort();
LABEL_53:
          v55 = ___Znwm(8 * v54);
        }
        else
        {
          v55 = 0;
        }
        v56 = &v55[8 * v53];
        v47 = &v55[8 * v54];
        *v56 = v51;
        v48 = v56 + 1;
        if ( v52 >= 1 )
          __memcpy(v55, v46, v52);
        if ( v46 )
          ___ZdlPv(v46);
        v46 = v55;
        goto LABEL_41;
      }
      v54 = 0x1FFFFFFFFFFFFFFFLL;
      goto LABEL_53;
    }
    *v48++ = v51;
LABEL_41:
    ++v45;
  }
  while ( v45 != 5 );
  if ( ((v48 - v46) >> 3) >= a3 )
  {
    if ( v49 >= 1 )
    {
      v57 = 8LL * (a3 - 2);
      v58 = DisplayObject::getX(*(v48 - 1));
      v59 = (v58 - DisplayObject::getX(*&v46[v57])) * 0.5;
      v60 = DisplayObject::getY(*(v48 - 1));
      v61 = (v60 - DisplayObject::getY(*&v46[v57])) * 0.5;
      v62 = v49;
      v63 = v46;
      do
      {
        v64 = *v63;
        v65 = DisplayObject::getX(*v63);
        v66 = *v63++;
        v67 = v65 + v59;
        v68 = DisplayObject::getY(v66);
        DisplayObject::setXY(v64, v67, v68 + v61);
        --v62;
      }
      while ( v62 );
    }
    v69 = (v48 - 1);
    v70 = *(v48 - 1);
    if ( v70 )
      goto LABEL_71;
    while ( 1 )
    {
      v71 = (v69-- - v46) >> 3;
      if ( v71 < a3 )
        break;
      v70 = *v69;
      if ( *v69 )
      {
LABEL_71:
        MovieClip::~MovieClip(v70);
        ___ZdlPv(v70);
      }
    }
  }
  if ( v49 >= 1 )
  {
    v72 = 0;
    do
    {
      if ( v72 < v80 )
        v73 = v72;
      else
        v73 = v72 + 1;
      v74 = v72 + 1;
      PurchaseOfferPopup::addItemToSlot(a1, v73, v72, v72);
      v72 = v74;
    }
    while ( v74 != v49 );
  }
  if ( v46 )
    ___ZdlPv(v46);
LABEL_82:
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
}
// 399F74: variable 'v76' is possibly undefined
// 399FB4: variable 'v77' is possibly undefined
// 399FF4: variable 'v78' is possibly undefined
// 39A0EC: variable 'v79' is possibly undefined
// 39A2C0: variable 'v80' is possibly undefined
// D23108: using guessed type void (__fastcall *off_D23108[2])(PurchaseOfferPopup *__hidden this);
// D23378: using guessed type __int64 (__fastcall *off_D23378)(GUIContainer *__hidden this);

//----- (000000000042BC84) ----------------------------------------------------
__int64 __fastcall PurchaseOfferPopup::findOfferByChronosId(int a1, __int64 a2)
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

//----- (0000000000597050) ----------------------------------------------------
__int64 __fastcall PurchaseOfferPopup::touchReleased(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = GUI::getInstance();
  GUI::removePopover(Instance);
  return PopupBase::touchReleased(a1, a2);
}

//----- (00000000005CD548) ----------------------------------------------------
__int64 __fastcall PurchaseOfferPopup::customButtonTapped(__int64 a1, __int64 a2, unsigned int a3)
{
  _QWORD *v6; // x0
  __int64 Instance; // x21
  _QWORD *v8; // x22
  __int64 result; // x0
  __int64 v10; // x21
  int CurrentFrame; // w0
  __int64 v12; // x21
  int v13; // w1
  __int64 v14; // x0
  int v15; // w2
  _QWORD v16[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v17[3]; // [xsp+18h] [xbp-48h] BYREF

  v17[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( a3 )
  {
    case 0xFFFFFFFA:
      (*(**(a1 + 368) + 152LL))(v16, *(a1 + 368), 1);
      MainHUD::showTextPopover(v16, *(a2 + 96), 33, 1034, 2, 0, 0, -1.0);
      v6 = v16;
      goto LABEL_13;
    case 0xFFFFFFFB:
      if ( *(a1 + 392) == 7 )
        (*(**(a1 + 368) + 144LL))(*(a1 + 368), 0);
      (*(**(a1 + 368) + 152LL))(v17);
      MainHUD::showTextPopover(v17, *(a2 + 96), 33, 1033, 2, 0, 0, -1.0);
      v6 = v17;
LABEL_13:
      String::~String(v6);
      return (*(**(a1 + 368) + 112LL))(*(a1 + 368), a3);
    case 0xFFFFFFFE:
      Instance = GUI::getInstance();
      v8 = ___Znwm(0x180u);
      (*(**(a1 + 368) + 56LL))(*(a1 + 368), *(a1 + 368));
      BrawlBoxInfoPopup::BrawlBoxInfoPopup(v8);
      GUI::showPopup(Instance, v8, 1, 0, 0);
      return (*(**(a1 + 368) + 112LL))(*(a1 + 368), a3);
    case 0xFFFFFFFF:
      if ( ((*(**(a1 + 368) + 32LL))(*(a1 + 368)) & 1) != 0 )
        (*(*a1 + 392LL))(a1);
      return (*(**(a1 + 368) + 112LL))(*(a1 + 368), a3);
    default:
      if ( (a3 | 1) == 0xFFFFFFFD )
        return (*(**(a1 + 368) + 112LL))(*(a1 + 368), a3);
      result = (*(**(a1 + 368) + 64LL))(*(a1 + 368));
      if ( (result & 1) != 0 )
      {
        v10 = *(*(a1 + 376) + 8LL * a3);
        CurrentFrame = MovieClip::getCurrentFrame(*(v10 + 96));
        v12 = *(v10 + 96);
        if ( CurrentFrame )
        {
          v13 = MovieClip::getCurrentFrame(v12);
          v14 = v12;
          v15 = 0;
        }
        else
        {
          v15 = MovieClip::getTotalFrames(v12) - 1;
          v14 = v12;
          v13 = 0;
        }
        MovieClip::gotoAndPlayToFrameIndexAnyDirection(v14, v13, v15);
        return (*(**(a1 + 368) + 112LL))(*(a1 + 368), a3);
      }
      return result;
  }
}

//----- (00000000006337DC) ----------------------------------------------------
__int64 __fastcall PurchaseOfferPopup::findRelatedOffer(__int64 a1, __int64 **a2)
{
  int v2; // w8
  __int64 v3; // x9
  __int64 *v4; // x10
  __int64 result; // x0
  __int64 Instance; // x19
  void *String; // x0

  v2 = *(a1 + 48);
  if ( v2 < 1 )
    return 0;
  v3 = *(a2 + 3);
  if ( v3 < 1 )
    goto LABEL_8;
  v4 = *a2;
  while ( 1 )
  {
    result = *v4;
    if ( *(*v4 + 48) == v2 )
      break;
    --v3;
    ++v4;
    if ( !v3 )
      goto LABEL_8;
  }
  if ( !result )
  {
LABEL_8:
    Instance = GUI::getInstance();
    String = StringTable::getString("TID_SHOP_OFFER_EXPIRED");
    GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
    return 0;
  }
  return result;
}

//----- (000000000066101C) ----------------------------------------------------
// Alternative name is '_ZN18PurchaseOfferPopupD1Ev'
double __fastcall PurchaseOfferPopup::~PurchaseOfferPopup(_QWORD *a1)
{
  __int64 v2; // x0
  void *v3; // x0

  v2 = a1[46];
  *a1 = off_D23108;
  a1[12] = &off_D23378;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[47];
  a1[46] = 0;
  a1[49] = 1;
  if ( v3 )
    ___ZdaPv(v3);
  a1[47] = 0;
  a1[48] = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D23108: using guessed type void (__fastcall *off_D23108[2])(PurchaseOfferPopup *__hidden this);
// D23378: using guessed type __int64 (__fastcall *off_D23378)(GUIContainer *__hidden this);

//----- (00000000006C3D94) ----------------------------------------------------
__int64 __fastcall PurchaseOfferPopup::update(__int64 a1, float a2)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v6; // x20
  int v7; // w0
  int v8; // w21
  __int64 TextFieldByName; // x22
  __int64 result; // x0
  float v11; // s0
  __int64 ButtonById; // x0
  int v13[4]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v14; // [xsp+18h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  (*(**(a1 + 368) + 40LL))(*(a1 + 368));
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "offer_timer");
  if ( MovieClipByName )
  {
    v6 = MovieClipByName;
    v7 = (*(**(a1 + 368) + 136LL))(*(a1 + 368));
    v8 = v7 & ~(v7 >> 31);
    TextFieldByName = MovieClip::getTextFieldByName(v6, "txt");
    *(TextFieldByName + 78) = 1;
    TimeUtil::getTimeString(v8, 1, 0, v13);
    TextField::setText(TextFieldByName, v13);
    String::~String(v13);
    *(v6 + 8) = (*(**(a1 + 368) + 184LL))(*(a1 + 368)) & 1;
  }
  result = (*(**(a1 + 368) + 200LL))(*(a1 + 368));
  if ( (result & 1) != 0 )
  {
    v11 = *(a1 + 396) - a2;
    *(a1 + 396) = v11;
    if ( v11 <= 0.0 )
    {
      *(a1 + 396) = 1065353216;
      ButtonById = GenericPopup::findButtonById(a1, -1);
      return (*(**(a1 + 368) + 24LL))(*(a1 + 368), *(a1 + 368), *(ButtonById + 96));
    }
  }
  return result;
}

//----- (0000000000700C28) ----------------------------------------------------
__int64 __fastcall PurchaseOfferPopup::beforeOffersReceive(_QWORD **a1)
{
  __int64 result; // x0

  result = (*(*a1[46] + 168LL))(a1[46]);
  if ( (result & 1) != 0 )
    return ((*a1)[49])(a1);
  return result;
}

//----- (000000000073C9C8) ----------------------------------------------------
void __fastcall PurchaseOfferPopup::~PurchaseOfferPopup(_QWORD *a1)
{
  __int64 v2; // x0
  void *v3; // x0

  v2 = a1[46];
  *a1 = off_D23108;
  a1[12] = &off_D23378;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[47];
  a1[46] = 0;
  a1[49] = 1;
  if ( v3 )
    ___ZdaPv(v3);
  a1[47] = 0;
  a1[48] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D23108: using guessed type void (__fastcall *off_D23108[2])(PurchaseOfferPopup *__hidden this);
// D23378: using guessed type __int64 (__fastcall *off_D23378)(GUIContainer *__hidden this);

//----- (0000000000908D48) ----------------------------------------------------
__int64 __fastcall PurchaseOfferPopup::showResourceHUD(__int64 a1)
{
  return (*(**(a1 + 368) + 80LL))(*(a1 + 368));
}

//----- (00000000009CFF2C) ----------------------------------------------------
__int64 PurchaseOfferPopup::getPopupType()
{
  return 70;
}

//----- (0000000000A57908) ----------------------------------------------------
__int64 PurchaseOfferPopup::showOnlinePlayers()
{
  return 0;
}

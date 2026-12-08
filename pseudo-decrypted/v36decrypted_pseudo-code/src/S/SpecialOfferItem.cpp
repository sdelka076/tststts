//
// Group: SpecialOfferItem
// Total functions: 11
//

//----- (00000000001B4FDC) ----------------------------------------------------
__int64 __fastcall SpecialOfferItem::resetBillingCheckTimer(__int64 result)
{
  *(result + 356) = 0;
  return result;
}

//----- (0000000000246BFC) ----------------------------------------------------
__int64 __fastcall SpecialOfferItem::getOfferPanel(__int64 a1)
{
  __int64 result; // x0

  result = MovieClip::getMovieClipByName(*(a1 + 96), "panel_offer");
  if ( !result )
    return *(a1 + 96);
  return result;
}

//----- (0000000000263078) ----------------------------------------------------
void __fastcall SpecialOfferItem::setupBestValue(__int64 a1, int a2, int a3, __int64 a4, int a5)
{
  __int64 MovieClipByName; // x23
  __int64 v11; // x0
  __int64 v12; // x19
  void *String; // x25
  char *v14; // x21
  int v15; // w0
  int v16; // w22
  char v17; // w21
  const char *v18; // x1
  const char *v19; // x25
  char v20; // w21
  _QWORD v21[2]; // [xsp+8h] [xbp-108h] BYREF
  _BYTE v22[16]; // [xsp+18h] [xbp-F8h] BYREF
  _BYTE v23[16]; // [xsp+28h] [xbp-E8h] BYREF
  _BYTE v24[16]; // [xsp+38h] [xbp-D8h] BYREF
  _BYTE v25[16]; // [xsp+48h] [xbp-C8h] BYREF
  _QWORD v26[2]; // [xsp+58h] [xbp-B8h] BYREF
  _BYTE v27[16]; // [xsp+68h] [xbp-A8h] BYREF
  _BYTE v28[16]; // [xsp+78h] [xbp-98h] BYREF
  _QWORD v29[2]; // [xsp+88h] [xbp-88h] BYREF
  _BYTE v30[16]; // [xsp+98h] [xbp-78h] BYREF
  _BYTE v31[16]; // [xsp+A8h] [xbp-68h] BYREF
  __int64 v32; // [xsp+B8h] [xbp-58h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a1, "panel_best_value");
  v11 = MovieClip::getMovieClipByName(a1, "panel_discount");
  v12 = v11;
  if ( !MovieClipByName )
  {
LABEL_4:
    if ( !v12 )
      return;
    goto LABEL_5;
  }
  if ( a2 == 1 )
  {
    String = StringTable::getString("TID_VALUE_MULTIPLIER");
    String::String(v30, "<NUM>");
    String::valueOf(a3, v29);
    String::replace(String, v30, v29, v31);
    MovieClip::setText(MovieClipByName, "value_txt", v31);
    String::~String(v31);
    String::~String(v29);
    String::~String(v30);
    goto LABEL_4;
  }
  *(MovieClipByName + 8) = 0;
  if ( !v11 )
    return;
LABEL_5:
  if ( a2 != 2 )
  {
LABEL_17:
    *(v12 + 8) = 0;
    return;
  }
  v14 = StringTable::getString(a4);
  v15 = String::indexOf(v14, 10);
  if ( v15 < 0 )
  {
    String::format(v21, "Offer best value label text '%s' has no line break");
    Debugger::warning();
    String::~String(v21);
    goto LABEL_17;
  }
  v16 = v15;
  String::substring(v14, 0, v15, v28);
  String::substring(v14, v16 + 1, v27);
  v17 = String::contains(v28, "<VALUE>");
  String::valueOf(a5, v26);
  String::String(v24, "<VALUE>");
  String::replace(v28, v24, v26, v25);
  String::~String(v24);
  String::String(v22, "<VALUE>");
  String::replace(v27, v22, v26, v23);
  String::~String(v22);
  if ( (v17 & 1) != 0 )
    v18 = "discount_size_txt";
  else
    v18 = "discount_txt_reverse";
  if ( (v17 & 1) != 0 )
    v19 = "discount_txt";
  else
    v19 = "discount_size_txt_reverse";
  MovieClip::setText(v12, v18, v25);
  MovieClip::setText(v12, v19, v23);
  MovieClip::setChildVisible(v12, "discount_size_txt", v17 & 1);
  MovieClip::setChildVisible(v12, "discount_txt", v17 & 1);
  v20 = (v17 & 1) == 0;
  MovieClip::setChildVisible(v12, "discount_txt_reverse", v20);
  MovieClip::setChildVisible(v12, "discount_size_txt_reverse", v20);
  String::~String(v23);
  String::~String(v25);
  String::~String(v26);
  String::~String(v27);
  String::~String(v28);
}

//----- (00000000003F4E14) ----------------------------------------------------
__int64 __fastcall SpecialOfferItem::getFilterType(__int64 a1)
{
  return *(a1 + 392);
}

//----- (000000000050F270) ----------------------------------------------------
// Alternative name is '_ZN16SpecialOfferItemD1Ev'
double __fastcall SpecialOfferItem::~SpecialOfferItem(__int64 a1)
{
  int v1; // w9
  __int64 v3; // x0
  __int64 v4; // x0
  void *v5; // x0
  _QWORD *v7; // x12
  int v8; // w8
  __int64 v9; // x0
  unsigned __int64 v10; // x10
  int v11; // w9
  _QWORD *v12; // x11
  _OWORD *v13; // x12
  __int64 v14; // x14
  __int128 v15; // q1
  _QWORD *v16; // x10

  v1 = *(a1 + 388);
  *a1 = off_D48898;
  if ( v1 )
  {
    do
    {
      v7 = *(a1 + 376);
      v8 = v1 - 1;
      v9 = *v7;
      *(a1 + 388) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v10 = (v1 - 2) + 1LL;
        v11 = v1 - 1;
        v12 = v7;
        if ( v10 < 4 )
          goto LABEL_15;
        v11 = v8 - (v10 & 0xFFFFFFFC);
        v12 = &v7[v10 & 0x1FFFFFFFCLL];
        v13 = v7 + 2;
        v14 = v10 & 0x1FFFFFFFCLL;
        do
        {
          v15 = *(v13 + 8);
          v14 -= 4;
          *(v13 - 1) = *(v13 - 8);
          *v13 = v15;
          v13 += 2;
        }
        while ( v14 );
        if ( v10 != (v10 & 0x1FFFFFFFCLL) )
        {
LABEL_15:
          v16 = v12 + 1;
          do
          {
            --v11;
            *(v16 - 1) = *v16;
            ++v16;
          }
          while ( v11 > 0 );
        }
      }
      if ( v9 )
      {
        (*(*v9 + 8LL))(v9);
        v8 = *(a1 + 388);
      }
      v1 = v8;
    }
    while ( v8 );
  }
  v3 = *(a1 + 368);
  if ( v3 )
  {
    (*(*v3 + 16LL))(v3);
    v4 = *(a1 + 368);
    if ( v4 )
      (*(*v4 + 8LL))(v4);
    *(a1 + 368) = 0;
  }
  *(a1 + 344) = 0;
  *(a1 + 392) = 0;
  *(a1 + 352) = 256;
  *(a1 + 364) = 0;
  *(a1 + 356) = 0;
  *(a1 + 372) = 0;
  v5 = *(a1 + 376);
  if ( v5 )
    ___ZdaPv(v5);
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  return GameButton::~GameButton(a1);
}
// D48898: using guessed type void (__fastcall *off_D48898[2])(SpecialOfferItem *__hidden this);

//----- (00000000006A6D00) ----------------------------------------------------
void __fastcall SpecialOfferItem::~SpecialOfferItem(void *a1)
{
  SpecialOfferItem::~SpecialOfferItem(a1);
  ___ZdlPv(a1);
}

//----- (00000000007B9D68) ----------------------------------------------------
// Alternative name is '_ZN16SpecialOfferItemC1EP10TimedOfferP4ShopiRK6String'
void __fastcall SpecialOfferItem::SpecialOfferItem(__int64 a1, _DWORD **a2, __int64 a3, int a4, __int64 a5)
{
  _DWORD *v10; // x23
  __int64 v11; // x21
  __int64 v12; // x0
  int v13; // w8
  __int64 v14; // x21
  __int64 v15; // x24
  int Diamonds; // w0
  __int64 v17; // x21
  __int64 v18; // x0
  int v19; // w8
  __int64 MovieClip; // x21
  int BestValueType; // w0
  int v22; // w24
  int v23; // w25
  __int64 LabelTID; // x0
  __int64 MovieClipByName; // x24
  __int64 v26; // x23
  __int64 v27; // x0
  __int64 v28; // x22
  char v29; // w0
  __int64 v30; // x9
  __int64 v31; // x8
  __int64 v32; // x22
  __int64 **v33; // x28
  __int64 v34; // x8
  __int64 v35; // x26
  int ChildIndex; // w0
  __int64 v37; // x26
  float v38; // s8
  float v39; // s0
  __int64 v40; // x26
  float ScaleX; // s0
  __int64 v42; // x24
  float ScaleY; // s0
  __int64 v44; // x25
  int v45; // w26
  bool v46; // zf
  __int64 v47; // x24
  __int64 v48; // x25
  int v49; // w27
  int v50; // w19
  __int64 v51; // x0
  unsigned __int64 v52; // x0
  __int64 *v53; // x8
  __int64 v54; // x9
  unsigned __int64 v55; // x26
  __int64 v56; // x11
  int v57; // w9
  _QWORD *v58; // x10
  __int64 v59; // x9
  bool v60; // cc
  __int64 v61; // x10
  _OWORD *v62; // x14
  __int64 *v63; // x13
  __int128 *v64; // x8
  __int64 v65; // x15
  __int128 v66; // q0
  __int128 v67; // q1
  __int64 v68; // t1
  __int64 v69; // x20
  __int64 v70; // x20
  __int64 v71; // x20
  __int64 v72; // x20
  __int64 v73; // x20
  __int64 v74; // x20
  int v75; // [xsp+0h] [xbp-100h]
  int v76; // [xsp+0h] [xbp-100h]
  int v77; // [xsp+0h] [xbp-100h]
  int v78; // [xsp+0h] [xbp-100h]
  int v79; // [xsp+0h] [xbp-100h]
  int v80; // [xsp+0h] [xbp-100h]
  __int64 v81; // [xsp+0h] [xbp-100h]
  _QWORD v82[2]; // [xsp+10h] [xbp-F0h] BYREF
  _QWORD v83[2]; // [xsp+20h] [xbp-E0h] BYREF
  _QWORD v84[2]; // [xsp+30h] [xbp-D0h] BYREF
  _BYTE v85[16]; // [xsp+40h] [xbp-C0h] BYREF
  _BYTE v86[16]; // [xsp+50h] [xbp-B0h] BYREF
  _QWORD v87[2]; // [xsp+60h] [xbp-A0h] BYREF
  _BYTE v88[16]; // [xsp+70h] [xbp-90h] BYREF
  _QWORD v89[4]; // [xsp+80h] [xbp-80h] BYREF

  v89[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *a1 = off_D48898;
  *(a1 + 352) = 256;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 364) = 0;
  *(a1 + 356) = 0;
  *(a1 + 372) = 0;
  *(a1 + 360) = a3;
  *(a1 + 344) = a2;
  *(a1 + 392) = a4;
  v10 = *a2;
  v75 = a2;
  v11 = ___Znwm(0x68u);
  LogicOfferBundle::LogicOfferBundle(v11);
  *(a1 + 368) = v11;
  if ( v10[38] >= 1 )
  {
    v12 = ___Znwm(0x18u);
    v13 = v10[38];
    *(v12 + 8) = 0;
    *v12 = 10;
    *(v12 + 4) = v13;
    *(v12 + 16) = 0;
    LogicOfferBundle::addOffer(v11, v12);
  }
  if ( LogicBillingPackagesData::getDiamonds(v10) >= 1 )
  {
    v14 = *(a1 + 368);
    v15 = ___Znwm(0x18u);
    Diamonds = LogicBillingPackagesData::getDiamonds(v10);
    *v15 = 16;
    *(v15 + 4) = Diamonds;
    *(v15 + 8) = 0;
    *(v15 + 16) = 0;
    LogicOfferBundle::addOffer(v14, v15);
  }
  if ( v10[40] >= 1 )
  {
    v17 = *(a1 + 368);
    v18 = ___Znwm(0x18u);
    v19 = v10[40];
    *(v18 + 8) = 0;
    *v18 = 1;
    *(v18 + 4) = v19;
    *(v18 + 16) = 0;
    LogicOfferBundle::addOffer(v17, v18);
  }
  if ( *(*(a1 + 368) + 20LL) == 1 )
    String::String(v89, "offer_1_item");
  else
    String::format(v89, "offer_%i_items", a2);
  String::String(v88, "sc/ui.sc");
  if ( LogicOfferBundle::getTotalCountOfHeroesAndSkins(*(a1 + 368)) < 1 )
    String::String(v87, v89);
  else
    operator+(v89, "_brawler", v87);
  MovieClip = HomeScreen::getMovieClip(v88, v87);
  String::~String(v87);
  String::~String(v88);
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  BestValueType = LogicBillingPackagesData::findBestValueType(v10);
  v22 = v10[41];
  v23 = BestValueType;
  LabelTID = LogicBillingPackagesData::getLabelTID(v10);
  SpecialOfferItem::setupBestValue(MovieClip, v23, v22, LabelTID, v10[50]);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "panel_offer");
  if ( !MovieClipByName )
    MovieClipByName = *(a1 + 96);
  String::String(v86, "bg");
  Shop::setFrameIfExists(MovieClipByName, v86, v10[42], 0);
  String::~String(v86);
  String::String(v85, "decor");
  Shop::setFrameIfExists(MovieClipByName, v85, v10[43], 0);
  String::~String(v85);
  v26 = *(a1 + 96);
  MovieClip::setChildVisible(v26, "inactive", 0);
  MovieClip::setChildVisible(v26, "processing_ani", 0);
  v27 = MovieClip::getMovieClipByName(MovieClipByName, "decor_2");
  if ( v27 )
    *(v27 + 8) = 0;
  MovieClip::setText(MovieClipByName, "title_txt", a5);
  v28 = MovieClip::getMovieClipByName(MovieClipByName, "price");
  Shop::hidePriceElementChildren(v28);
  v29 = Shop::setupProductPrice(v28, **(a1 + 344));
  v30 = *(a1 + 368);
  *(a1 + 352) = v29 & 1;
  LODWORD(v31) = *(v30 + 20);
  if ( v31 >= 1 )
  {
    v32 = 0;
    v33 = (a1 + 376);
    while ( 1 )
    {
      v44 = *(*(v30 + 8) + 8 * v32);
      if ( v31 == 1 )
      {
        v45 = 10;
      }
      else
      {
        v46 = v31 <= 2 || v32 == 0;
        v45 = v46 ? 16 : 17;
      }
      v47 = ___Znwm(0x60u);
      GemOfferItem::GemOfferItem(v47, v44, v45, 0);
      String::format(v84, "item_%i", v75);
      v48 = MovieClip::getMovieClipByName(MovieClip, v84);
      String::~String(v84);
      v49 = *(a1 + 388);
      if ( v49 == *(a1 + 384) )
      {
        v50 = 2 * v49 ? 2 * v49 : 5;
        if ( v49 < v50 )
          break;
      }
LABEL_20:
      v34 = *(a1 + 376);
      *(a1 + 388) = v49 + 1;
      *(v34 + 8LL * v49) = v47;
      v35 = *(v47 + 24);
      ChildIndex = Sprite::getChildIndex(MovieClip, v48);
      Sprite::addChildAt(MovieClip, v35, ChildIndex);
      v37 = *(v47 + 24);
      v38 = DisplayObject::getX(v48);
      v39 = DisplayObject::getY(v48);
      DisplayObject::setXY(v37, v38, v39);
      v40 = *(v47 + 24);
      ScaleX = DisplayObject::getScaleX(v48);
      DisplayObject::setScaleX(v40, ScaleX);
      v42 = *(v47 + 24);
      ScaleY = DisplayObject::getScaleY(v48);
      DisplayObject::setScaleY(v42, ScaleY);
      *(v48 + 8) = 0;
      v30 = *(a1 + 368);
      ++v32;
      v31 = *(v30 + 20);
      if ( v32 >= v31 )
        goto LABEL_49;
    }
    if ( v50 >> 61 )
      v51 = -1;
    else
      v51 = 8LL * v50;
    v52 = ___Znam(v51);
    v53 = *v33;
    v54 = (v49 - 1);
    v55 = v52;
    if ( v49 < 1 )
    {
LABEL_47:
      if ( v53 )
      {
        ___ZdaPv(v53);
        v49 = *(a1 + 388);
      }
      *(a1 + 376) = v55;
      *(a1 + 384) = v50;
      goto LABEL_20;
    }
    v56 = v54 + 1;
    if ( (v54 + 1) >= 4 )
    {
      v59 = v54;
      if ( v52 >= &v53[v59 + 1] || (v60 = v52 + v59 * 8 + 8 > v53, v57 = v49, v58 = v52, !v60) )
      {
        v61 = v56 & 0x1FFFFFFFCLL;
        v62 = (v52 + 16);
        v57 = v49 - (v56 & 0xFFFFFFFC);
        v63 = &v53[v61];
        v58 = (v52 + v61 * 8);
        v64 = (v53 + 2);
        v65 = v56 & 0x1FFFFFFFCLL;
        do
        {
          v66 = *(v64 - 1);
          v67 = *v64;
          v65 -= 4;
          v64 += 2;
          *(v62 - 1) = v66;
          *v62 = v67;
          v62 += 2;
        }
        while ( v65 );
        v53 = v63;
        if ( v56 == (v56 & 0x1FFFFFFFCLL) )
          goto LABEL_46;
      }
    }
    else
    {
      v57 = v49;
      v58 = v52;
    }
    do
    {
      v68 = *v53++;
      --v57;
      *v58++ = v68;
    }
    while ( v57 > 0 );
LABEL_46:
    v53 = *v33;
    goto LABEL_47;
  }
LABEL_49:
  SpecialOfferItem::updateTimer(a1);
  String::format(v83, "item_%i", v75);
  v69 = MovieClip::getMovieClipByName(MovieClip, v83);
  String::~String(v83);
  if ( v69 )
    *(v69 + 8) = 0;
  String::format(v82, "tinyitem_%i", v76);
  v70 = MovieClip::getMovieClipByName(MovieClip, v82);
  String::~String(v82);
  if ( v70 )
    *(v70 + 8) = 0;
  String::format(v83, "item_%i", v77);
  v71 = MovieClip::getMovieClipByName(MovieClip, v83);
  String::~String(v83);
  if ( v71 )
    *(v71 + 8) = 0;
  String::format(v82, "tinyitem_%i", v78);
  v72 = MovieClip::getMovieClipByName(MovieClip, v82);
  String::~String(v82);
  if ( v72 )
    *(v72 + 8) = 0;
  String::format(v83, "item_%i", v79);
  v73 = MovieClip::getMovieClipByName(MovieClip, v83);
  String::~String(v83);
  if ( v73 )
    *(v73 + 8) = 0;
  String::format(v82, "tinyitem_%i", v80);
  v74 = MovieClip::getMovieClipByName(MovieClip, v82);
  String::~String(v82);
  if ( v74 )
    *(v74 + 8) = 0;
  Shop::setNotificationState(MovieClip, *(v81 + 12), 0);
  String::~String(v89);
}
// 7BA1A8: variable 'v75' is possibly undefined
// 7BA310: variable 'v76' is possibly undefined
// 7BA344: variable 'v77' is possibly undefined
// 7BA378: variable 'v78' is possibly undefined
// 7BA3AC: variable 'v79' is possibly undefined
// 7BA3E0: variable 'v80' is possibly undefined
// 7BA410: variable 'v81' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D48898: using guessed type void (__fastcall *off_D48898[2])(SpecialOfferItem *__hidden this);

//----- (00000000007FD590) ----------------------------------------------------
__int64 __fastcall SpecialOfferItem::buttonPressed(__int64 a1)
{
  __int64 result; // x0

  GameButton::buttonPressed(a1);
  result = Shop::onShopItemTap();
  if ( (result & 1) != 0 )
  {
    Shop::buyProduct(*(a1 + 360), **(a1 + 344));
    return (*(*a1 + 392LL))(a1);
  }
  return result;
}

//----- (000000000086AC94) ----------------------------------------------------
void __fastcall SpecialOfferItem::updateTimer(__int64 a1)
{
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x0
  __int64 v4; // x8
  unsigned __int64 v5; // x21
  __int64 v6; // x20
  unsigned __int64 NativeTime; // x0
  int v8; // w8
  int v9[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v10; // [xsp+18h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "purchase_container");
  if ( !MovieClipByName )
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "panel_offer");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "time_txt");
  if ( TextFieldByName )
  {
    v4 = 256;
    if ( *(a1 + 392) != 3 )
      v4 = 264;
    v5 = *(MessageManager::sm_pInstance + v4);
    v6 = TextFieldByName;
    NativeTime = xTimer::getNativeTime();
    v8 = *(*(a1 + 344) + 8LL) - (xTimer::getPassedTimeMs(v5, NativeTime) * 0.001);
    *(v6 + 78) = 1;
    TimeUtil::getTimeString(v8 & ~(v8 >> 31), 1, 0, v9);
    TextField::setText(v6, v9);
    String::~String(v9);
  }
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000909B08) ----------------------------------------------------
__int64 __fastcall SpecialOfferItem::markInspected(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = (*(*a1 + 400LL))(a1);
  return Shop::markInspected(v2, *(a1[43] + 12LL), -1);
}

//----- (00000000009461C8) ----------------------------------------------------
void __fastcall SpecialOfferItem::update(__int64 a1, float a2)
{
  float v3; // s0
  int v4; // w8
  __int64 MovieClipByName; // x0
  __int64 v6; // x0
  char canBuyProduct; // w0
  __int64 v8; // x20
  char v9; // w21

  v3 = *(a1 + 356) - a2;
  *(a1 + 356) = v3;
  if ( v3 <= 0.0 )
  {
    if ( !*(a1 + 352) )
    {
      MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "panel_offer");
      if ( !MovieClipByName )
        MovieClipByName = *(a1 + 96);
      v6 = MovieClip::getMovieClipByName(MovieClipByName, "price");
      *(a1 + 352) = Shop::setupProductPrice(v6, **(a1 + 344)) & 1;
    }
    canBuyProduct = Shop::canBuyProduct(**(a1 + 344));
    v4 = canBuyProduct & 1;
    *(a1 + 353) = canBuyProduct & 1;
    *(a1 + 356) = 1077936128;
  }
  else
  {
    v4 = *(a1 + 353);
  }
  v8 = *(a1 + 96);
  v9 = v4 == 0;
  MovieClip::setChildVisible(v8, "inactive", v4 == 0);
  MovieClip::setChildVisible(v8, "processing_ani", v9);
  SpecialOfferItem::updateTimer(a1);
}

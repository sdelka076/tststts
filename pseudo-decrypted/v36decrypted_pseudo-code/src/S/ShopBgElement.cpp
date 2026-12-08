//
// Group: ShopBgElement
// Total functions: 26
//

//----- (0000000000192AB0) ----------------------------------------------------
__int64 __fastcall ShopBgElement::beforeInitialArrange(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20

  v1 = *(result + 8);
  if ( *(v1 + 12) >= 1 )
  {
    v2 = result;
    v3 = 0;
    do
    {
      result = (*(**(*v1 + 8 * v3) + 408LL))(*(*v1 + 8 * v3));
      v1 = *(v2 + 8);
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  return result;
}

//----- (0000000000195760) ----------------------------------------------------
__int64 __fastcall ShopBgElement::afterInitialArrange(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20

  v1 = *(result + 8);
  if ( *(v1 + 12) >= 1 )
  {
    v2 = result;
    v3 = 0;
    do
    {
      result = (*(**(*v1 + 8 * v3) + 416LL))(*(*v1 + 8 * v3));
      v1 = *(v2 + 8);
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  return result;
}

//----- (000000000022DD50) ----------------------------------------------------
__int64 __fastcall ShopBgElement::isScrolling(__int64 a1)
{
  if ( *(a1 + 80) )
    return 1;
  else
    return ScrollArea::isInScrollMode(*(*(a1 + 40) + 24LL));
}

//----- (00000000002A2100) ----------------------------------------------------
void __fastcall ShopBgElement::~ShopBgElement(void *a1)
{
  ShopBgElement::~ShopBgElement(a1);
  ___ZdlPv(a1);
}

//----- (00000000002A6F80) ----------------------------------------------------
__int64 __fastcall ShopBgElement::markInspected(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20

  v1 = *(result + 8);
  if ( v1 && *(v1 + 12) >= 1 )
  {
    v2 = result;
    v3 = 0;
    do
    {
      result = (*(**(*v1 + 8 * v3) + 392LL))(*(*v1 + 8 * v3));
      v1 = *(v2 + 8);
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  return result;
}

//----- (00000000002CA5F4) ----------------------------------------------------
__int64 __fastcall ShopBgElement::update(__int64 a1, long double a2)
{
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 result; // x0

  if ( !*(a1 + 96) )
    ShopBgElement::updateEntryAnimations(a1, *&a2);
  v4 = *(a1 + 8);
  if ( *(v4 + 12) >= 1 )
  {
    v5 = 0;
    do
    {
      (*(**(*v4 + 8 * v5) + 376LL))(*(*v4 + 8 * v5), a2);
      v4 = *(a1 + 8);
      ++v5;
    }
    while ( v5 < *(v4 + 12) );
  }
  result = *(a1 + 56);
  if ( result )
    return (*(*result + 24LL))(result, *(a1 + 24), *(a1 + 32), a2);
  return result;
}

//----- (0000000000366DD4) ----------------------------------------------------
bool __fastcall ShopBgElement::hasStartedEntryAnimations(__int64 a1)
{
  return *(a1 + 116) != -1;
}

//----- (000000000038B26C) ----------------------------------------------------
__int64 __fastcall ShopBgElement::hasBeenSeenLocally(__int64 a1)
{
  return *(a1 + 96);
}

//----- (0000000000427AF0) ----------------------------------------------------
void __fastcall ShopBgElement::addItemsToScrollArea(__int64 a1, __int64 a2)
{
  ScrollArea::addContentDontUpdateBounds(a2, *(a1 + 16));
}

//----- (000000000048C3D8) ----------------------------------------------------
__int64 __fastcall ShopBgElement::setAnimationState(__int64 result, int a2)
{
  __int64 v2; // x19
  __int64 v3; // x19
  int v4; // w1
  __int64 Instance; // x0
  __int64 v6; // x8
  __int64 v7; // x20
  __int64 v8; // x23
  __int64 v9; // x22
  int v10; // w0
  int v11; // w2
  int v12; // w21

  v2 = result;
  if ( a2 == 1 )
  {
LABEL_4:
    v3 = *(v2 + 24);
    v4 = MovieClip::getTotalFrames(v3) - 1;
    return MovieClip::gotoAndStopFrameIndex(v3, v4);
  }
  if ( a2 == 2 )
  {
    if ( !*(result + 96) )
    {
      Instance = HomeMode::getInstance();
      v6 = *(v2 + 8);
      if ( *(v6 + 12) >= 1 )
      {
        v7 = *(Instance + 48);
        v8 = 0;
        while ( 1 )
        {
          v9 = *(*v6 + 8 * v8);
          v10 = (*(*v9 + 400LL))(v9);
          v11 = *(v2 + 68);
          v12 = v10;
          if ( v11 == -1 )
          {
            v11 = (*(*v9 + 448LL))(v9);
            if ( v12 == -1 )
              goto LABEL_8;
          }
          else if ( v10 == -1 )
          {
            goto LABEL_8;
          }
          if ( !LogicClearShopTickersCommand::getOfferState(v7, v12, v11, -1) )
            goto LABEL_4;
LABEL_8:
          v6 = *(v2 + 8);
          if ( ++v8 >= *(v6 + 12) )
            goto LABEL_4;
        }
      }
    }
    goto LABEL_4;
  }
  return result;
}

//----- (000000000051D014) ----------------------------------------------------
__int64 __fastcall ShopBgElement::isFullyVisible(__int64 a1)
{
  __int64 v2; // x20
  float v3; // s8
  float v4; // s0
  float v5; // s2

  v2 = *(*(a1 + 40) + 24LL);
  v3 = DragHandler::getScreenMidX(v2 + 128) + (*(v2 + 92) * -0.5);
  v4 = DisplayObject::getX(*(a1 + 16));
  v5 = *(v2 + 92);
  LOBYTE(v2) = v3 < (v4 - **(a1 + 104));
  return v2 & ((v5 + v3) > (*(*(a1 + 104) + 8LL) + DisplayObject::getX(*(a1 + 16))));
}

//----- (00000000005962C8) ----------------------------------------------------
__int64 __fastcall ShopBgElement::resetBillingCheckTimers(__int64 result)
{
  unsigned int *v1; // x8
  __int64 v2; // x20
  __int64 v3; // x19
  __int64 i; // x21
  __int64 v5; // x0

  v1 = *(result + 8);
  if ( v1 )
  {
    v2 = v1[3];
    if ( v2 >= 1 )
    {
      v3 = result;
      result = (*(***v1 + 384LL))(**v1);
      if ( v2 != 1 )
      {
        for ( i = 1; i != v2; ++i )
        {
          v5 = *(**(v3 + 8) + 8 * i);
          result = (*(*v5 + 384LL))(v5);
        }
      }
    }
  }
  return result;
}

//----- (00000000005D8610) ----------------------------------------------------
bool __fastcall ShopBgElement::isScrollingOrWaiting(__int64 a1)
{
  return *(a1 + 80) || *(a1 + 72) > 0.0;
}

//----- (0000000000600E80) ----------------------------------------------------
__int64 __fastcall ShopBgElement::afterWidthCalculation(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20

  v1 = *(result + 8);
  if ( *(v1 + 12) >= 1 )
  {
    v2 = result;
    v3 = 0;
    do
    {
      result = (*(**(*v1 + 8 * v3) + 432LL))(*(*v1 + 8 * v3));
      v1 = *(v2 + 8);
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  return result;
}

//----- (0000000000661098) ----------------------------------------------------
__int64 __fastcall ShopBgElement::afterContentAddition(__int64 a1)
{
  __int64 v2; // x24
  __int64 MovieClipByName; // x0
  int v4; // w9
  int v5; // w8
  int v6; // w9
  int v7; // w8
  int v8; // w25
  __int64 v9; // x20
  __int64 i; // x23
  __int64 v11; // x21
  float v12; // s8
  long double Width; // q0
  float v14; // s8
  float v15; // s0
  float ScaleX; // s0
  float ScaleY; // s0
  __int64 v18; // x22
  int ChildIndex; // w0
  long double v20; // q0
  __int64 j; // x26
  __int64 v22; // x21
  const char *v23; // x1
  __int64 v24; // x22
  float v25; // s8
  long double v26; // q0
  float v27; // s8
  float v28; // s0
  float v29; // s0
  float v30; // s0
  __int64 v31; // x23
  int v32; // w0
  __int64 v33; // x0
  __int64 v34; // x0
  float32x4_t *v35; // x20
  long double v36; // q0
  __int64 TextFieldByName; // x0
  __int64 v38; // x20
  float v39; // s0

  v2 = *(*(a1 + 8) + 12LL);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 32), "shop_item_center");
  if ( v2 >= 0 )
    v4 = v2;
  else
    v4 = v2 + 1;
  if ( MovieClipByName )
    v5 = 1;
  else
    v5 = 2;
  v6 = v4 >> 1;
  *(a1 + 120) = v5;
  if ( MovieClipByName )
    v7 = 0;
  else
    v7 = v6;
  v8 = v2 - v7;
  if ( v2 < 1 )
  {
    LODWORD(v20) = 0;
  }
  else
  {
    v9 = MovieClipByName;
    if ( MovieClipByName )
    {
      for ( i = 0; i != v2; ++i )
      {
        v11 = *(**(a1 + 8) + 8 * i);
        v12 = DisplayObject::getX(v9);
        Width = DisplayObject::getWidth(v9);
        v14 = v12 + (*&Width * (i % v8));
        v15 = DisplayObject::getY(v9);
        DisplayObject::setXY(v11, v14, v15);
        ScaleX = DisplayObject::getScaleX(v9);
        (*(*v11 + 48LL))(v11, ScaleX);
        ScaleY = DisplayObject::getScaleY(v9);
        (*(*v11 + 56LL))(v11, ScaleY);
        v18 = *(a1 + 32);
        ChildIndex = Sprite::getChildIndex(v18, v9);
        Sprite::addChildAt(v18, v11, ChildIndex);
        v20 = DisplayObject::getWidth(v9);
      }
    }
    else
    {
      for ( j = 0; j != v2; ++j )
      {
        v22 = *(**(a1 + 8) + 8 * j);
        if ( j >= v8 )
          v23 = "shop_item_bottom";
        else
          v23 = "shop_item_top";
        v24 = MovieClip::getMovieClipByName(*(a1 + 32), v23);
        MovieClip::setChildVisible(v24, "price", 0);
        v25 = DisplayObject::getX(v24);
        v26 = DisplayObject::getWidth(v24);
        v27 = v25 + (*&v26 * (j % v8));
        v28 = DisplayObject::getY(v24);
        DisplayObject::setXY(v22, v27, v28);
        v29 = DisplayObject::getScaleX(v24);
        (*(*v22 + 48LL))(v22, v29);
        v30 = DisplayObject::getScaleY(v24);
        (*(*v22 + 56LL))(v22, v30);
        v31 = *(a1 + 32);
        v32 = Sprite::getChildIndex(v31, v24);
        Sprite::addChildAt(v31, v22, v32);
        v20 = DisplayObject::getWidth(v24);
      }
    }
  }
  v33 = *(a1 + 32);
  *(a1 + 112) = *&v20 * (v8 - 1);
  v34 = MovieClip::getMovieClipByName(v33, "bg");
  if ( v34 )
  {
    v35 = v34;
    v36 = DisplayObject::getWidth(v34);
    DisplayObject::setWidth(v35, *(a1 + 112) + *&v36);
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 32), "title_txt");
    if ( TextFieldByName )
    {
      v38 = TextFieldByName;
      v39 = (*(*TextFieldByName + 88LL))(TextFieldByName);
      TextField::setTextFieldWidth(v38, *(a1 + 112) + v39);
    }
  }
  MovieClip::setChildVisible(*(a1 + 32), "shop_item_top", 0);
  MovieClip::setChildVisible(*(a1 + 32), "shop_item_bottom", 0);
  return MovieClip::setChildVisible(*(a1 + 32), "shop_item_center", 0);
}

//----- (000000000066BA44) ----------------------------------------------------
__int64 __fastcall ShopBgElement::hasFreeItems(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x20
  __int64 v4; // x0

  v1 = *(a1 + 8);
  if ( *(v1 + 12) < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(*v1 + 8 * v3) + 352LL);
    if ( ((*(*v4 + 440LL))(v4) & 1) != 0 )
      break;
    v1 = *(a1 + 8);
    if ( ++v3 >= *(v1 + 12) )
      return 0;
  }
  return 1;
}

//----- (000000000068278C) ----------------------------------------------------
// Alternative name is '_ZN13ShopBgElementC1EP4ShopRK6StringS4_P20ShopBgElementHandleriii'
__int64 __fastcall ShopBgElement::ShopBgElement(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8)
{
  _QWORD *v15; // x0
  __int64 v16; // x22
  __int64 v17; // x23
  int TotalFrames; // w0
  __int64 MovieClipByName; // x0
  __int64 v20; // x0
  _QWORD *v21; // x21
  __int64 v22; // x0
  __int64 v23; // x1
  _QWORD *v24; // x0
  __int64 v25; // x21
  _QWORD *v26; // x22
  __int64 TextFieldByName; // x0
  __int64 v28; // x21
  __int64 v29; // x20
  __int64 v30; // x20
  __int64 v31; // x20
  __int64 v32; // x20
  __int64 v33; // x20
  __int64 v34; // x20
  __int64 v35; // x20
  __int64 v36; // x20
  __int64 v37; // x20
  __int64 v38; // x20
  __int64 v39; // x20
  __int64 v40; // x20
  __int64 v41; // x20
  __int64 v42; // x20
  __int64 v43; // x20
  __int64 v44; // x20
  __int64 v45; // x20
  __int64 v46; // x20
  __int64 v47; // x20
  __int64 v48; // x20
  __int64 result; // x0
  int v50; // [xsp+0h] [xbp-C0h]
  int v51; // [xsp+0h] [xbp-C0h]
  int v52; // [xsp+0h] [xbp-C0h]
  int v53; // [xsp+0h] [xbp-C0h]
  int v54; // [xsp+0h] [xbp-C0h]
  int v55; // [xsp+0h] [xbp-C0h]
  int v56; // [xsp+0h] [xbp-C0h]
  int v57; // [xsp+0h] [xbp-C0h]
  int v58; // [xsp+0h] [xbp-C0h]
  int v59; // [xsp+0h] [xbp-C0h]
  _QWORD v60[2]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v61[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v62[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v63[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v64[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v65[16]; // [xsp+58h] [xbp-68h] BYREF
  __int64 v66; // [xsp+68h] [xbp-58h]

  v66 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = off_D33C28;
  *(a1 + 48) = 0;
  *(a1 + 76) = 1056964608;
  *(a1 + 80) = 1;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 116) = 0xFFFFFFFFLL;
  *(a1 + 40) = a2;
  v15 = ___Znwm(0x10u);
  *v15 = 0;
  v15[1] = 0;
  *(a1 + 8) = v15;
  *(a1 + 56) = a5;
  *(a1 + 64) = a6;
  *(a1 + 68) = a7;
  *(a1 + 72) = 1056964608;
  *(a1 + 100) = a8;
  v16 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v16);
  *(a1 + 16) = v16;
  *(v16 + 8) = 1;
  String::String(v65, "sc/ui.sc");
  String::String(v64, "shop_list_entry_anim");
  *(a1 + 24) = HomeScreen::getMovieClip(v65, v64);
  String::~String(v64);
  String::~String(v65);
  v17 = *(a1 + 24);
  TotalFrames = MovieClip::getTotalFrames(v17);
  MovieClip::gotoAndStopFrameIndex(v17, TotalFrames - 1);
  String::String(v63, "sc/ui.sc");
  *(a1 + 32) = HomeScreen::getMovieClip(v63, a3);
  String::~String(v63);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 24), "content");
  Sprite::addChild(MovieClipByName, *(a1 + 32));
  v20 = MovieClip::getMovieClipByName(*(a1 + 24), "content");
  *(MovieClip::getMovieClipByName(v20, "hide") + 8) = 0;
  Sprite::addChild(*(a1 + 16), *(a1 + 24));
  v21 = ___Znwm(0x10u);
  Rect::Rect(v21);
  v23 = *(a1 + 24);
  v22 = *(a1 + 32);
  *(a1 + 104) = v21;
  DisplayObject::getBounds(v22, v23, v21, 0);
  if ( MovieClip::getTextFieldByName(*(a1 + 32), "pattern_scrollarea") )
  {
    v24 = ___Znwm(0x70u);
    v25 = *(a1 + 32);
    v26 = v24;
    String::String(v62, "pattern_scrollarea");
    String::String(v61, "bg_anim_popup");
    ClippingArea::ClippingArea(v26, v25, v62, v61);
    *(a1 + 88) = v26;
    String::~String(v61);
    String::~String(v62);
  }
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 32), "title_txt");
  if ( TextFieldByName )
  {
    v28 = TextFieldByName;
    if ( !String::equals(a4, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8075) )
      MovieClipHelper::setTextAndScaleIfNecessary(v28, a4, 0, 0);
  }
  MovieClip::setInteractiveRecursive(*(a1 + 24), 1);
  v29 = *(a1 + 32);
  String::format(v60, "item_%i", v50);
  v30 = MovieClip::getMovieClipByName(v29, v60);
  String::~String(v60);
  if ( v30 )
    *(v30 + 8) = 0;
  v31 = *(a1 + 32);
  String::format(v60, "item_%i", v51);
  v32 = MovieClip::getMovieClipByName(v31, v60);
  String::~String(v60);
  if ( v32 )
    *(v32 + 8) = 0;
  v33 = *(a1 + 32);
  String::format(v60, "item_%i", v52);
  v34 = MovieClip::getMovieClipByName(v33, v60);
  String::~String(v60);
  if ( v34 )
    *(v34 + 8) = 0;
  v35 = *(a1 + 32);
  String::format(v60, "item_%i", v53);
  v36 = MovieClip::getMovieClipByName(v35, v60);
  String::~String(v60);
  if ( v36 )
    *(v36 + 8) = 0;
  v37 = *(a1 + 32);
  String::format(v60, "item_%i", v54);
  v38 = MovieClip::getMovieClipByName(v37, v60);
  String::~String(v60);
  if ( v38 )
    *(v38 + 8) = 0;
  v39 = *(a1 + 32);
  String::format(v60, "item_%i", v55);
  v40 = MovieClip::getMovieClipByName(v39, v60);
  String::~String(v60);
  if ( v40 )
    *(v40 + 8) = 0;
  v41 = *(a1 + 32);
  String::format(v60, "item_%i", v56);
  v42 = MovieClip::getMovieClipByName(v41, v60);
  String::~String(v60);
  if ( v42 )
    *(v42 + 8) = 0;
  v43 = *(a1 + 32);
  String::format(v60, "item_%i", v57);
  v44 = MovieClip::getMovieClipByName(v43, v60);
  String::~String(v60);
  if ( v44 )
    *(v44 + 8) = 0;
  v45 = *(a1 + 32);
  String::format(v60, "item_%i", v58);
  v46 = MovieClip::getMovieClipByName(v45, v60);
  String::~String(v60);
  if ( v46 )
    *(v46 + 8) = 0;
  v47 = *(a1 + 32);
  String::format(v60, "item_%i", v59);
  v48 = MovieClip::getMovieClipByName(v47, v60);
  String::~String(v60);
  if ( v48 )
    *(v48 + 8) = 0;
  result = *(a1 + 56);
  if ( result )
    return (*(*result + 16LL))(result, *(a1 + 16), *(a1 + 32));
  return result;
}
// 682A00: variable 'v50' is possibly undefined
// 682A38: variable 'v51' is possibly undefined
// 682A70: variable 'v52' is possibly undefined
// 682AA8: variable 'v53' is possibly undefined
// 682AE0: variable 'v54' is possibly undefined
// 682B18: variable 'v55' is possibly undefined
// 682B50: variable 'v56' is possibly undefined
// 682B88: variable 'v57' is possibly undefined
// 682BC0: variable 'v58' is possibly undefined
// 682BF8: variable 'v59' is possibly undefined
// D33C28: using guessed type void (__fastcall *off_D33C28[2])(ShopBgElement *__hidden this);

//----- (000000000068DB14) ----------------------------------------------------
long double __fastcall ShopBgElement::getWidth(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x20
  long double Width; // q0
  __int64 v5; // x8
  long double v6; // q8
  __int64 v7; // x20

  v1 = *(a1 + 8);
  if ( *(v1 + 12) >= 1 )
  {
    v3 = 0;
    do
    {
      (*(**(*v1 + 8 * v3) + 424LL))(*(*v1 + 8 * v3));
      v1 = *(a1 + 8);
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  Width = DisplayObject::getWidth(*(a1 + 24));
  v5 = *(a1 + 8);
  v6 = Width;
  if ( *(v5 + 12) >= 1 )
  {
    v7 = 0;
    do
    {
      (*(**(*v5 + 8 * v7) + 432LL))(*(*v5 + 8 * v7));
      v5 = *(a1 + 8);
      ++v7;
    }
    while ( v7 < *(v5 + 12) );
  }
  return v6;
}

//----- (00000000007B485C) ----------------------------------------------------
__int64 __fastcall ShopBgElement::beforeWidthCalculation(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20

  v1 = *(result + 8);
  if ( *(v1 + 12) >= 1 )
  {
    v2 = result;
    v3 = 0;
    do
    {
      result = (*(**(*v1 + 8 * v3) + 424LL))(*(*v1 + 8 * v3));
      v1 = *(v2 + 8);
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  return result;
}

//----- (00000000007EFDF4) ----------------------------------------------------
__int64 __fastcall ShopBgElement::scrollToElement(__int64 a1)
{
  __int64 v1; // x20
  float v2; // s8
  __int64 DragHandler; // x0
  float v4; // s0

  v1 = *(*(a1 + 40) + 24LL);
  v2 = (DisplayObject::getX(*(a1 + 16)) - **(a1 + 104)) + (*(v1 + 92) * 0.33);
  DragHandler = ScrollArea::getDragHandler(v1);
  v4 = (*(*DragHandler + 152LL))(DragHandler);
  return ScrollArea::scrollTo(v1, v2, 0.0, v4, 0.5);
}

//----- (000000000085E504) ----------------------------------------------------
__int64 __fastcall ShopBgElement::add(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x19
  __int64 v7; // x21
  int v8; // w22
  int v9; // w23
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int64 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x20
  __int64 v15; // x11
  int v16; // w9
  _QWORD *v17; // x10
  __int64 v18; // x9
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x14
  __int64 *v22; // x13
  __int128 *v23; // x8
  __int64 v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // t1
  __int64 *v28; // x8

  v6 = ___Znwm(0x178u);
  ShopItemAnim::ShopItemAnim(v6, *(a1 + 40), a2, a3);
  v7 = *(a1 + 8);
  v8 = *(v7 + 12);
  if ( v8 != *(v7 + 8) )
    goto LABEL_22;
  v9 = 2 * v8 ? 2 * v8 : 5;
  if ( v8 >= v9 )
    goto LABEL_22;
  if ( v9 >> 61 )
    v10 = -1;
  else
    v10 = 8LL * v9;
  v11 = ___Znam(v10);
  v12 = *v7;
  v13 = (v8 - 1);
  v14 = v11;
  if ( v8 >= 1 )
  {
    v15 = v13 + 1;
    if ( (v13 + 1) >= 4 )
    {
      v18 = 8 * v13 + 8;
      if ( v11 >= v12 + v18 || (v19 = v11 + v18 > v12, v16 = v8, v17 = v11, !v19) )
      {
        v20 = v15 & 0x1FFFFFFFCLL;
        v21 = (v11 + 16);
        v16 = v8 - (v15 & 0xFFFFFFFC);
        v22 = &v12[v20];
        v17 = (v11 + v20 * 8);
        v23 = (v12 + 2);
        v24 = v15 & 0x1FFFFFFFCLL;
        do
        {
          v25 = *(v23 - 1);
          v26 = *v23;
          v24 -= 4;
          v23 += 2;
          *(v21 - 1) = v25;
          *v21 = v26;
          v21 += 2;
        }
        while ( v24 );
        v12 = v22;
        if ( v15 == (v15 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v16 = v8;
      v17 = v11;
    }
    do
    {
      v27 = *v12++;
      --v16;
      *v17++ = v27;
    }
    while ( v16 > 0 );
LABEL_18:
    v12 = *v7;
  }
  if ( v12 )
  {
    ___ZdaPv(v12);
    v8 = *(v7 + 12);
  }
  *v7 = v14;
  *(v7 + 8) = v9;
LABEL_22:
  v28 = *v7;
  *(v7 + 12) = v8 + 1;
  v28[v8] = v6;
  return v6;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000869B40) ----------------------------------------------------
// Alternative name is '_ZN13ShopBgElementD1Ev'
double __fastcall ShopBgElement::~ShopBgElement(__int64 a1)
{
  __int64 v2; // x0
  _QWORD **v3; // x22
  char v4; // w20
  __int64 v5; // x21
  _QWORD *v6; // x23
  __int64 v7; // x8
  __int64 v8; // x24
  __int64 v9; // x0
  void *v10; // x21
  __int64 v11; // x0
  void **v12; // x21
  void *v13; // x20
  void *v14; // x20
  __int64 v15; // x0
  double result; // d0

  *a1 = off_D33C28;
  v3 = (a1 + 56);
  v2 = *(a1 + 56);
  if ( v2 )
  {
    v4 = (*(*v2 + 40LL))(v2);
    if ( *v3 )
      (*(**v3 + 8LL))(*v3, *v3);
  }
  else
  {
    v4 = 0;
  }
  v6 = (a1 + 8);
  v5 = *(a1 + 8);
  *(a1 + 56) = 0;
  if ( v5 )
  {
    v7 = *(v5 + 12);
    if ( v7 >= 1 )
    {
      do
      {
        v8 = v7 - 1;
        v9 = *(*v5 + 8 * v7 - 8);
        if ( v9 )
          (*(*v9 + 8LL))(v9);
        v7 = v8;
      }
      while ( v8 > 0 );
    }
    *(v5 + 12) = 0;
  }
  v10 = *(a1 + 104);
  if ( v10 )
  {
    Rect::~Rect(*(a1 + 104));
    ___ZdlPv(v10);
  }
  v11 = *(a1 + 88);
  *(a1 + 104) = 0;
  if ( v11 )
    (*(*v11 + 8LL))(v11);
  v12 = *(a1 + 8);
  *(a1 + 88) = 0;
  if ( v12 )
  {
    if ( *v12 )
      ___ZdaPv(*v12);
    ___ZdlPv(v12);
  }
  *v6 = 0;
  if ( (v4 & 1) == 0 )
  {
    v13 = *(a1 + 32);
    if ( v13 )
    {
      MovieClip::~MovieClip(*(a1 + 32));
      ___ZdlPv(v13);
    }
    *(a1 + 32) = 0;
  }
  v14 = *(a1 + 24);
  if ( v14 )
  {
    MovieClip::~MovieClip(*(a1 + 24));
    ___ZdlPv(v14);
  }
  v15 = *(a1 + 16);
  *(a1 + 24) = 0;
  if ( v15 )
    (*(*v15 + 8LL))(v15);
  *v3 = 0;
  v3[1] = 0;
  *(v3 + 4) = 0;
  *(a1 + 36) = 0u;
  *v6 = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 76) = 1056964608;
  *(a1 + 80) = 1;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 100) = -1;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 116) = 0xFFFFFFFFLL;
  *&result = 0xFFFFFFFFLL;
  return result;
}
// D33C28: using guessed type void (__fastcall *off_D33C28[2])(ShopBgElement *__hidden this);

//----- (000000000089AE88) ----------------------------------------------------
void __fastcall ShopBgElement::updateEntryAnimations(__int64 a1, float a2)
{
  __int64 v2; // x20
  int TotalFrames; // w0
  float v6; // s0
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x23
  __int64 v10; // x20
  int v11; // w9
  float v12; // s0
  unsigned int v13; // w21
  int v14; // w0
  double v15; // [xsp+0h] [xbp-60h]
  _QWORD v16[3]; // [xsp+8h] [xbp-58h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 116) != -1 )
  {
    v2 = *(a1 + 24);
    *(v2 + 8) = 1;
    TotalFrames = MovieClip::getTotalFrames(v2);
    MovieClip::gotoAndStopFrameIndex(v2, TotalFrames - 1);
    if ( *(a1 + 80) )
    {
      *(a1 + 80) = 0;
      *(a1 + 72) = 0;
    }
    else
    {
      v6 = *(a1 + 72);
      if ( v6 <= 0.0 )
      {
        v7 = *(a1 + 24);
        if ( *(v7 + 69) >= 2u && (MovieClip::getCurrentFrame(v7) || MovieClip::getTotalFrames(*(a1 + 24)) <= 1) )
        {
          v8 = *(a1 + 8);
          if ( *(v8 + 12) >= 1 )
          {
            v9 = 0;
            while ( 1 )
            {
              v10 = *(*v8 + 8 * v9);
              if ( !ShopItemAnim::getAnimState(v10) )
                break;
              if ( ShopItemAnim::getAnimState(v10) != 1 )
              {
                v8 = *(a1 + 8);
                v11 = *(v8 + 12);
                if ( v10 == *(*v8 + 8LL * (v11 - 1)) )
                {
                  v12 = *(a1 + 76) - a2;
                  *(a1 + 76) = v12;
                  if ( v12 <= 0.0 )
                  {
                    *(a1 + 96) = 1;
                    v13 = (*(*v10 + 400LL))(v10);
                    v14 = (*(*v10 + 448LL))(v10);
                    Shop::setOfferState(v13, 0, 1, v14);
                    v8 = *(a1 + 8);
                    v11 = *(v8 + 12);
                  }
                }
                if ( ++v9 < v11 )
                  continue;
              }
              return;
            }
            ShopItemAnim::startEntryAnimation(v10);
          }
        }
      }
      else
      {
        *(a1 + 72) = v6 - a2;
        String::format(v16, "Delay: %f", v15);
        String::~String(v16);
      }
    }
  }
}
// 89AF1C: variable 'v15' is possibly undefined

//----- (00000000008A7488) ----------------------------------------------------
void __fastcall ShopBgElement::startEntryAnimations(__int64 a1, int a2)
{
  int v2; // [xsp+0h] [xbp-30h]
  _QWORD v3[3]; // [xsp+8h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 116) == -1 )
  {
    *(a1 + 116) = a2;
  }
  else
  {
    String::format(v3, "Entry animation %d already started, can't override with order %d", v2);
    Debugger::warning();
    String::~String(v3);
  }
}
// 8A74C4: variable 'v2' is possibly undefined

//----- (00000000008B94DC) ----------------------------------------------------
__int64 __fastcall ShopBgElement::hasBeenSeen(__int64 a1)
{
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 i; // x23
  __int64 v7; // x22
  int v8; // w0
  int v9; // w2
  int v10; // w21

  if ( !*(a1 + 96) )
  {
    Instance = HomeMode::getInstance();
    v4 = *(a1 + 8);
    if ( *(v4 + 12) >= 1 )
    {
      v5 = *(Instance + 48);
      for ( i = 0; i < *(v4 + 12); ++i )
      {
        v7 = *(*v4 + 8 * i);
        v8 = (*(*v7 + 400LL))(v7);
        v9 = *(a1 + 68);
        v10 = v8;
        if ( v9 == -1 )
        {
          v9 = (*(*v7 + 448LL))(v7);
          if ( v10 == -1 )
            goto LABEL_5;
        }
        else if ( v8 == -1 )
        {
          goto LABEL_5;
        }
        result = LogicClearShopTickersCommand::getOfferState(v5, v10, v9, -1);
        if ( !result )
          return result;
LABEL_5:
        v4 = *(a1 + 8);
      }
    }
  }
  return 1;
}

//----- (00000000008E1C80) ----------------------------------------------------
__int64 __fastcall ShopBgElement::getCombinedItemOfferState(__int64 a1, __int64 a2)
{
  int v2; // w8
  __int64 result; // x0
  __int64 v6; // x8
  __int64 v7; // x23
  unsigned int v8; // w24
  __int64 v9; // x21
  int v10; // w22
  int v11; // w0

  v2 = *(a1 + 64);
  if ( v2 > 0 )
    return LogicClearShopTickersCommand::getOfferState(a2, v2, *(a1 + 68), -1);
  v6 = *(a1 + 8);
  if ( *(v6 + 12) >= 1 )
  {
    v7 = 0;
    v8 = 2;
    while ( 1 )
    {
      v9 = *(*v6 + 8 * v7);
      v10 = (*(*v9 + 400LL))(v9);
      v11 = (*(*v9 + 448LL))(v9);
      result = LogicClearShopTickersCommand::getOfferState(a2, v10, v11, -1);
      if ( result == 1 )
      {
        v8 = 1;
      }
      else
      {
        if ( !result )
          return result;
        result = v8;
      }
      v6 = *(a1 + 8);
      if ( ++v7 >= *(v6 + 12) )
        return result;
    }
  }
  return 2;
}

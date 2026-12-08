//
// Group: ClippingArea
// Total functions: 3
//

//----- (0000000000644720) ----------------------------------------------------
// Alternative name is '_ZN12ClippingAreaC1EP9MovieClipRK6StringS4_'
_QWORD *__fastcall ClippingArea::ClippingArea(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 TextFieldByName; // x21
  __int64 v9; // x23
  float Width; // s8
  float Height; // s0
  __int64 v12; // x0
  __int64 v13; // x22
  float v14; // s0
  float v15; // s8
  float v16; // s0
  float v17; // s0
  __int64 MovieClip; // x0
  __int64 v19; // x8
  float *ContentBounds; // x20
  float *v21; // x0
  float v22; // s0
  float v23; // s1
  float v24; // s2
  float v25; // s3
  float *v26; // x20
  __int64 MovieClipByName; // x0
  long double v29; // [xsp+8h] [xbp-58h] BYREF
  __int64 v30; // [xsp+18h] [xbp-48h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Sprite::Sprite(a1);
  *a1 = off_D47DA0;
  a1[12] = 0;
  a1[13] = 0;
  TextFieldByName = MovieClip::getTextFieldByName(a2, a3);
  Rect::Rect(&v29);
  TextField::getTextFieldBounds(TextFieldByName, &v29);
  v9 = ___Znwm(0x230u);
  Width = Rect::getWidth(&v29);
  Height = Rect::getHeight(&v29);
  ScrollArea::ScrollArea(v9, 1, Width, Height);
  a1[12] = v9;
  ScrollArea::enablePinching(v9, 0);
  ScrollArea::enableHorizontalDrag(a1[12], 0);
  ScrollArea::enableVerticalDrag(a1[12], 0);
  v12 = a1[12];
  *(v12 + 552) = 1;
  ScrollArea::setAlignment(v12, 12);
  MovieClip::changeTimelineChild(a2, TextFieldByName, a1[12]);
  v13 = a1[12];
  v14 = DisplayObject::getX(TextFieldByName);
  v15 = *&v29 + v14;
  v16 = DisplayObject::getY(TextFieldByName);
  v17 = DisplayObject::setPixelSnappedXY(v13, v15, *(&v29 + 1) + v16);
  if ( TextFieldByName )
    (*(*TextFieldByName + 8LL))(TextFieldByName, v17);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", a4);
  v19 = a1[12];
  a1[13] = MovieClip;
  DisplayObject::setXY(MovieClip, *(v19 + 92) * 0.5, *(v19 + 96) * 0.5);
  ScrollArea::addContentDontUpdateBounds(a1[12], a1[13]);
  ScrollArea::setForcedContentBounds(a1[12], 0);
  ScrollArea::updateBounds(a1[12]);
  ContentBounds = ScrollArea::getContentBounds(a1[12]);
  v21 = ___Znwm(0x10u);
  v22 = *ContentBounds;
  v23 = ContentBounds[1];
  v24 = ContentBounds[2];
  v25 = ContentBounds[3];
  v26 = v21;
  Rect::Rect(v21, v22, v23, v24, v25);
  ScrollArea::setForcedContentBounds(a1[12], v26);
  MovieClipByName = MovieClip::getMovieClipByName(a1[13], "bg_colour");
  if ( MovieClipByName )
    *(MovieClipByName + 8) = 0;
  return Rect::~Rect(&v29);
}
// D47DA0: using guessed type void (__fastcall *off_D47DA0[2])(ClippingArea *__hidden this);

//----- (0000000000766B00) ----------------------------------------------------
void __fastcall ClippingArea::~ClippingArea(_QWORD *a1)
{
  void *v1; // x20
  __int64 v3; // x0

  v1 = a1[13];
  *a1 = off_D47DA0;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = a1[12];
  a1[13] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[12] = 0;
  a1[13] = 0;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D47DA0: using guessed type void (__fastcall *off_D47DA0[2])(ClippingArea *__hidden this);

//----- (00000000007C7F3C) ----------------------------------------------------
// Alternative name is '_ZN12ClippingAreaD1Ev'
double __fastcall ClippingArea::~ClippingArea(_QWORD *a1)
{
  void *v1; // x20
  __int64 v3; // x0

  v1 = a1[13];
  *a1 = off_D47DA0;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = a1[12];
  a1[13] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[12] = 0;
  a1[13] = 0;
  return Sprite::~Sprite(a1);
}
// D47DA0: using guessed type void (__fastcall *off_D47DA0[2])(ClippingArea *__hidden this);

//
// Group: ScrollingInputField
// Total functions: 6
//

//----- (000000000040AA54) ----------------------------------------------------
__int64 __fastcall ScrollingInputField::update(__int64 a1, long double a2)
{
  InputField::update(a1);
  return (*(**(a1 + 160) + 288LL))(*(a1 + 160), a2);
}

//----- (000000000051B5DC) ----------------------------------------------------
// Alternative name is '_ZN19ScrollingInputFieldC1EP9TextField'
_QWORD *__fastcall ScrollingInputField::ScrollingInputField(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // x21
  float Width; // s8
  float Height; // s0
  float v7; // s0
  float v8; // s8
  float v9; // s0
  __int64 v10; // x0
  __int64 v11; // x20
  long double *v12; // x21
  long double *ContentBounds; // x0
  __int64 v14; // x0
  _QWORD v16[2]; // [xsp+0h] [xbp-40h] BYREF

  InputField::InputField(a1, a2);
  *a1 = off_D53548;
  a1[20] = 0;
  a1[21] = 0;
  Rect::Rect(v16);
  DisplayObject::getBounds(a2, 0, v16, 0);
  v4 = ___Znwm(0x238u);
  Width = Rect::getWidth(v16);
  Height = Rect::getHeight(v16);
  ScrollArea::ScrollArea(v4, 1, Width, Height);
  v4[70] = a1;
  *v4 = off_D76C20;
  a1[20] = v4;
  v7 = DisplayObject::getX(a2);
  v8 = *v16 + v7;
  v9 = DisplayObject::getY(a2);
  DisplayObject::setPixelSnappedXY(v4, v8, *(v16 + 1) + v9);
  ScrollArea::enablePinching(a1[20], 0);
  ScrollArea::enableHorizontalDrag(a1[20], 1);
  ScrollArea::enableVerticalDrag(a1[20], 0);
  v10 = a1[20];
  *(v10 + 552) = 1;
  ScrollArea::setAlignment(v10, 8);
  DisplayObject::setPixelSnappedXY(a2, 0.0, 0.0);
  TextField::setMultiLine(a2, 0);
  ScrollArea::addContent(a1[20], a2);
  v11 = a1[20];
  *(v11 + 64) = 1;
  v12 = ___Znwm(0x10u);
  ContentBounds = ScrollArea::getContentBounds(v11);
  Rect::Rect(v12, ContentBounds);
  v14 = a1[20];
  a1[21] = v12;
  ScrollArea::setForcedContentBounds(v14, v12);
  return Rect::~Rect(v16);
}
// D53548: using guessed type void (__fastcall *off_D53548[2])(ScrollingInputField *__hidden this);
// D76C20: using guessed type void (__fastcall *off_D76C20[2])(TouchableScrollArea *__hidden this);

//----- (00000000006A0C60) ----------------------------------------------------
void __fastcall ScrollingInputField::~ScrollingInputField(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[13];
  *a1 = off_D53548;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[20];
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[20] = 0;
  a1[21] = 0;
  InputField::~InputField(a1);
  ___ZdlPv(a1);
}
// D53548: using guessed type void (__fastcall *off_D53548[2])(ScrollingInputField *__hidden this);

//----- (00000000007085E0) ----------------------------------------------------
__int64 __fastcall ScrollingInputField::refreshText(__int64 a1)
{
  float v2; // s8
  float *v3; // x20
  float TextFieldHeight; // s0
  float *v5; // x8
  _DWORD *v6; // x1
  float v8; // [xsp+8h] [xbp-28h] BYREF
  float v9; // [xsp+Ch] [xbp-24h] BYREF

  TextField::setText(*(a1 + 104), a1 + 72);
  InputField::refreshText(a1);
  *(*(a1 + 160) + 552LL) = *(a1 + 72) != 0;
  v2 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TextField::getTextWidth(*(a1 + 104))));
  v9 = *(*(a1 + 160) + 92LL);
  v3 = *(a1 + 104);
  TextFieldHeight = TextField::getTextFieldHeight(v3);
  TextField::setBounds(v3, 0.0, 0.0, fmaxf(v2, v9), TextFieldHeight);
  v5 = &v8;
  v8 = v2 + 16.0;
  if ( (v2 + 16.0) < v9 )
    v5 = &v9;
  v6 = *(a1 + 168);
  v6[2] = *v5;
  return ScrollArea::setForcedContentBounds(*(a1 + 160), v6);
}

//----- (0000000000724710) ----------------------------------------------------
// Alternative name is '_ZN19ScrollingInputFieldD1Ev'
void __fastcall ScrollingInputField::~ScrollingInputField(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[13];
  *a1 = off_D53548;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[20];
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[20] = 0;
  a1[21] = 0;
  InputField::~InputField(a1);
}
// D53548: using guessed type void (__fastcall *off_D53548[2])(ScrollingInputField *__hidden this);

//----- (0000000000877024) ----------------------------------------------------
void __fastcall ScrollingInputField::setCursorPosition(__int64 a1, int a2)
{
  __int64 v3; // x20
  float v4; // s10
  long double TextWidth; // q0
  __int64 v6; // x0
  float v7; // s8
  float v8; // s9
  float XOffset; // s0
  float v10; // s1
  float v11; // s0

  InputField::setCursorPosition(a1, a2);
  v3 = *(a1 + 104);
  TextField::updateCursorPosition(v3);
  v4 = *(v3 + 196);
  TextWidth = TextField::getTextWidth(*(a1 + 104));
  v6 = *(a1 + 160);
  v7 = *&TextWidth;
  v8 = *(v6 + 92);
  XOffset = ScrollArea::getXOffset(v6);
  v10 = v4 + -16.0;
  if ( (v4 + -16.0) >= XOffset )
  {
    v10 = v4 + 16.0;
    if ( (v4 + 16.0) <= fminf(v7, XOffset + v8) )
      return;
    v11 = -0.5;
  }
  else
  {
    v11 = 0.5;
  }
  ScrollArea::scrollTo(*(a1 + 160), v10 + (v8 * v11), 0.0, 1.0, 0.125);
}

//
// Group: SimpleWebview
// Total functions: 13
//

//----- (0000000000316848) ----------------------------------------------------
_QWORD *__fastcall SimpleWebview::buttonClicked(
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
  if ( a1[25] == a2 )
    return (*(*a1 + 464LL))(a1);
  if ( a1[24] == a2 )
    return (*(*a1 + 456LL))(a1);
  return GenericPopup::buttonClicked(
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

//----- (000000000035766C) ----------------------------------------------------
// Alternative name is '_ZN13SimpleWebviewD1Ev'
double __fastcall SimpleWebview::~SimpleWebview(__int64 a1)
{
  void *v1; // x20
  _QWORD *v3; // x21

  v1 = *(a1 + 368);
  *a1 = off_D68388;
  v3 = (a1 + 368);
  *(a1 + 96) = &off_D685F8;
  if ( v1 )
  {
    TitanWebView::~TitanWebView(v1);
    ___ZdlPv(v1);
  }
  *v3 = 0;
  v3[1] = 0;
  *(a1 + 400) = 1065353216;
  Rect::~Rect((a1 + 384));
  return GenericPopup::~GenericPopup(a1);
}
// D68388: using guessed type void (__fastcall *off_D68388[2])(SimpleWebview *__hidden this);
// D685F8: using guessed type __int64 (__fastcall *off_D685F8)(GUIContainer *__hidden this);

//----- (000000000043C1D0) ----------------------------------------------------
__int64 SimpleWebview::create()
{
  __int64 v0; // x19

  v0 = ___Znwm(0x198u);
  SimpleWebview::SimpleWebview(v0);
  return v0;
}

//----- (0000000000457A84) ----------------------------------------------------
void __fastcall SimpleWebview::update(_QWORD *a1, float a2)
{
  PopupBase::update(a1, a2);
  ColorTransform::setMulColor((a1[14] + 9LL), 1.0, 1.0, 1.0);
  if ( a1[24] )
    *(a1[24] + 8LL) = TitanWebView::canGoBack(a1[46]);
}

//----- (0000000000551480) ----------------------------------------------------
void __fastcall SimpleWebview::~SimpleWebview(_QWORD *a1)
{
  void *v1; // x20
  _QWORD *v3; // x21

  v1 = a1[46];
  *a1 = off_D68388;
  v3 = a1 + 46;
  a1[12] = &off_D685F8;
  if ( v1 )
  {
    TitanWebView::~TitanWebView(v1);
    ___ZdlPv(v1);
  }
  *v3 = 0;
  v3[1] = 0;
  *(a1 + 100) = 1065353216;
  Rect::~Rect(a1 + 48);
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D68388: using guessed type void (__fastcall *off_D68388[2])(SimpleWebview *__hidden this);
// D685F8: using guessed type __int64 (__fastcall *off_D685F8)(GUIContainer *__hidden this);

//----- (000000000058A744) ----------------------------------------------------
void __fastcall SimpleWebview::loadUrl(float32x4_t *a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 *v4; // x21
  unsigned int v5; // w23
  unsigned int v6; // w22
  unsigned int Width; // w24
  float Height; // s0

  v3 = a1[23].n128_i64[0];
  if ( v3 )
  {
    TitanWebView::loadURL(v3, a2);
    if ( (TitanWebView::isVisible(a1[23].n128_i64[0]) & 1) == 0 )
    {
      DisplayObject::getGlobalBounds(a1[23].n128_i64[1], &a1[24], 0);
      a1[24] = vmulq_n_f32(a1[24], *(Stage::sm_pInstance + 324));
      if ( Rect::getWidth(&a1[24]) > 0.0 && Rect::getHeight(&a1[24]) > 0.0 )
      {
        v4 = a1[23].n128_u64[0];
        v5 = a1[24].n128_f32[1];
        v6 = (*(Stage::sm_pInstance + 60) + a1[24].n128_f32[0]);
        Width = Rect::getWidth(&a1[24]);
        Height = Rect::getHeight(&a1[24]);
        TitanWebView::show(v4, v6, v5, Width, Height, a1[25].n128_f32[0]);
      }
    }
  }
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000614984) ----------------------------------------------------
bool __fastcall SimpleWebview::wasClosed(__int64 a1)
{
  return CustomButton::getButtonState(*(a1 + 184)) == 2;
}

//----- (0000000000621780) ----------------------------------------------------
float32x4_t __fastcall SimpleWebview::updateBounds(float32x4_t *a1)
{
  float32x4_t result; // q0

  DisplayObject::getGlobalBounds(a1[23].n128_i64[1], &a1[24], 0);
  result = vmulq_n_f32(a1[24], *(Stage::sm_pInstance + 324));
  a1[24] = result;
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000062B9D8) ----------------------------------------------------
// Alternative name is '_ZN13SimpleWebviewC1Ev'
_QWORD *__fastcall SimpleWebview::SimpleWebview(__int64 a1)
{
  float v2; // s1
  float v3; // s9
  float v4; // s12
  float v5; // s13
  __int64 MovieClip; // x20
  __int64 v7; // x0
  float v8; // s8
  __int64 v9; // x0
  long double Height; // q0
  __int64 v11; // x0
  float32x4_t *TextFieldByName; // x20
  float Width; // s8
  float v14; // s0
  float v15; // s0
  float v16; // s8
  float v17; // s0
  __int64 v18; // x0
  float32x4_t *MovieClipByName; // x21
  long double v20; // q0
  float v21; // s14
  long double v22; // q0
  float v23; // s15
  float v24; // s8
  float v25; // s9
  float v26; // s10
  float v27; // s0
  float v28; // s0
  float v29; // s10
  float v30; // s0
  long double v31; // q0
  float v32; // s8
  long double v33; // q0
  float v34; // s9
  float v35; // s0
  __int64 v36; // x0
  __int64 v37; // x21
  float v38; // s0
  __int64 v39; // x21
  __int64 BackButtonSound; // x0
  __int64 v41; // x21
  float v42; // s0
  __int64 *v43; // x20
  long double v45; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v46[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v47[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v48[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v49[16]; // [xsp+48h] [xbp-78h] BYREF
  __int64 v50; // [xsp+58h] [xbp-68h]

  v50 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v49, "popup_news");
  String::String(v48, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7974);
  String::String(v47, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7974);
  String::String(v46, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7974);
  GenericPopup::GenericPopup(a1, v49, 0, 0, v48, v47, v46);
  String::~String(v46);
  String::~String(v47);
  String::~String(v48);
  String::~String(v49);
  *a1 = off_D68388;
  *(a1 + 96) = &off_D685F8;
  Rect::Rect((a1 + 384));
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 400) = 1065353216;
  v2 = *(Stage::sm_pInstance + 324);
  if ( v2 == 0.0 )
    v2 = 0.1;
  v3 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v2));
  v4 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v2));
  v5 = v3 / 576.0;
  MovieClip = GUIContainer::getMovieClip(a1);
  v7 = GUIContainer::getMovieClip(a1);
  v8 = DisplayObject::getY(v7);
  v9 = GUIContainer::getMovieClip(a1);
  Height = DisplayObject::getHeight(v9);
  DisplayObject::setY(MovieClip, v8 + ((v3 - (*&Height * (v3 / 576.0))) * 0.5));
  v11 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v11, "scroll_area");
  Rect::Rect(&v45);
  TextField::getTextFieldBounds(TextFieldByName, &v45);
  Width = Rect::getWidth(&v45);
  v14 = Rect::getHeight(&v45);
  TextField::setBounds(TextFieldByName, 0.0, 0.0, Width, v14);
  v15 = DisplayObject::getX(TextFieldByName);
  v16 = *&v45 + v15;
  v17 = DisplayObject::getY(TextFieldByName);
  DisplayObject::setXY(TextFieldByName, v16, *(&v45 + 1) + v17);
  v18 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v18, "bg");
  v20 = DisplayObject::getHeight(MovieClipByName);
  v21 = *&v20 - (*(TextFieldByName->n128_u64[0] + 96))(TextFieldByName);
  v22 = DisplayObject::getWidth(MovieClipByName);
  v23 = *&v22 - (*(TextFieldByName->n128_u64[0] + 88))(TextFieldByName);
  v24 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getWidth(MovieClipByName)));
  v25 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getHeight(MovieClipByName)));
  v26 = (*(TextFieldByName->n128_u64[0] + 88))(TextFieldByName) * v5;
  v27 = (*(TextFieldByName->n128_u64[0] + 96))(TextFieldByName);
  DisplayObject::setSize(TextFieldByName, v26, v27 * v5);
  v28 = DisplayObject::getX(TextFieldByName);
  DisplayObject::setX(TextFieldByName, v28 * v5);
  v29 = v23 + (*(TextFieldByName->n128_u64[0] + 88))(TextFieldByName);
  v30 = (*(TextFieldByName->n128_u64[0] + 96))(TextFieldByName);
  DisplayObject::setSize(MovieClipByName, v29, v21 + v30);
  v31 = DisplayObject::getWidth(MovieClipByName);
  v32 = *&v31 - v24;
  v33 = DisplayObject::getHeight(MovieClipByName);
  v34 = *&v33 - v25;
  v35 = DisplayObject::getY(MovieClipByName);
  DisplayObject::setY(MovieClipByName, v35 + (v34 * 0.5));
  v36 = GUIContainer::getMovieClip(a1);
  DisplayObject::setX(v36, v4 * 0.5);
  PopupBase::addBackButton(a1);
  PopupBase::addCloseButton(a1);
  v37 = *(a1 + 192);
  if ( v37 )
  {
    v38 = DisplayObject::getX(*(a1 + 192));
    DisplayObject::setX(v37, v38 + (v32 * -0.5));
    v39 = *(a1 + 192);
    BackButtonSound = LogicDataTables::getBackButtonSound();
    GameButton::setClickSound(v39, BackButtonSound);
    *(*(a1 + 192) + 8LL) = 0;
  }
  v41 = *(a1 + 184);
  if ( v41 )
  {
    v42 = DisplayObject::getX(*(a1 + 184));
    DisplayObject::setX(v41, v42 + (v32 * 0.5));
    *(*(a1 + 184) + 8LL) = 1;
  }
  *(a1 + 376) = TextFieldByName;
  v43 = ___Znwm(8u);
  TitanWebView::TitanWebView(v43);
  *(a1 + 368) = v43;
  return Rect::~Rect(&v45);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D68388: using guessed type void (__fastcall *off_D68388[2])(SimpleWebview *__hidden this);
// D685F8: using guessed type __int64 (__fastcall *off_D685F8)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000008D884C) ----------------------------------------------------
void __fastcall SimpleWebview::backButtonPressed(__int64 *a1)
{
  __int64 v2; // x0

  v2 = a1[46];
  if ( v2 && TitanWebView::canGoBack(v2) )
    TitanWebView::goBack(a1[46]);
  else
    (*(*a1 + 392))(a1);
}

//----- (000000000099DED4) ----------------------------------------------------
__int64 SimpleWebview::isFadeInEnabled()
{
  return 0;
}

//----- (00000000009F2ABC) ----------------------------------------------------
__int64 SimpleWebview::showTopHUD()
{
  return 0;
}

//----- (0000000000A124FC) ----------------------------------------------------
__int64 SimpleWebview::getPopupType()
{
  return 101;
}

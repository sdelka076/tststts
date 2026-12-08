//
// Group: SCIDWindow
// Total functions: 15
//

//----- (000000000018B424) ----------------------------------------------------
void __fastcall SCIDWindow::close(__int64 a1)
{
  __int64 v2; // x20
  _BYTE v3[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( *(a1 + 216) )
  {
    v2 = (*(**(a1 + 104) + 184LL))(*(a1 + 104));
    String::String(v3, "close");
    (*(*v2 + 176LL))(v2, v3);
    String::~String(v3);
    Stage::removeChild(Stage::sm_pInstance, a1);
    SCIDWebView::hide(*(a1 + 112));
    *(a1 + 216) = 0;
  }
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000275F38) ----------------------------------------------------
// Alternative name is '_ZN10SCIDWindowD1Ev'
double __fastcall SCIDWindow::~SCIDWindow(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x0
  void *v4; // x20

  v1 = *(a1 + 168);
  *a1 = off_D657D0;
  *(a1 + 96) = &off_D65918;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 112);
  *(a1 + 168) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 144);
  *(a1 + 112) = 0;
  if ( v4 )
  {
    MovieClip::~MovieClip(v4);
    ___ZdlPv(v4);
  }
  *(a1 + 144) = 0;
  ResourceManager::freeResource(a1 + 200);
  *(a1 + 216) = 256;
  String::operator=(a1 + 200, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13802);
  *(a1 + 123) = 0;
  String::operator=(a1 + 128, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13802);
  *(a1 + 122) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 1;
  *(a1 + 192) = 1092616192;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 121) = 1;
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  String::~String(a1 + 200);
  String::~String(a1 + 128);
  return Sprite::~Sprite(a1);
}
// D657D0: using guessed type void (__fastcall *off_D657D0[2])(SCIDWindow *__hidden this);
// D65918: using guessed type __int64 (__fastcall *off_D65918)(SCIDWindow *__hidden this);

//----- (00000000002B1A1C) ----------------------------------------------------
__int64 __fastcall SCIDWindow::touchPressed(__int64 a1, __int64 a2)
{
  Sprite::touchPressed(a1, a2);
  return 1;
}

//----- (00000000003F107C) ----------------------------------------------------
void __fastcall SCIDWindow::open(__int64 a1, char a2)
{
  char v4; // w22
  __int64 v5; // x21
  __int64 v6; // x8
  _BYTE v7[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( !*(a1 + 216) )
  {
    v4 = a2 & 1;
    v5 = (*(**(a1 + 104) + 184LL))(*(a1 + 104));
    String::String(v7, "open");
    (*(*v5 + 176LL))(v5, v7);
    String::~String(v7);
    Stage::addChild(Stage::sm_pInstance, a1);
    v6 = *(a1 + 176);
    *(a1 + 196) = 1045220557;
    *(a1 + 216) = 1;
    *(a1 + 217) = v4;
    if ( v6 )
      *(v6 + 8) = (a2 & 1) == 0;
  }
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000444BFC) ----------------------------------------------------
void __fastcall SCIDWindow::freeResource(__int64 a1, __int64 a2)
{
  ResourceManager::freeResource(a2);
}

//----- (00000000005914AC) ----------------------------------------------------
__int64 __fastcall SCIDWindow::safeLoadMovieClip(_DWORD *a1, _DWORD *a2)
{
  __int64 SupercellSWF; // x0
  __int64 result; // x0
  int *v6; // x21
  const char *v7[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v8[2]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v9[2]; // [xsp+20h] [xbp-60h] BYREF
  _QWORD v10[2]; // [xsp+30h] [xbp-50h] BYREF
  _DWORD v11[4]; // [xsp+40h] [xbp-40h] BYREF
  int v12; // [xsp+50h] [xbp-30h] BYREF

  if ( !*a1 )
  {
    String::String(&v12, a1);
    if ( *a2 )
    {
LABEL_12:
      v6 = &v12;
      String::format(v10, "Unable to load movie clip. %s not defined in supercell account configuration.", v7[0]);
      Debugger::warning();
      String::~String(v10);
      goto LABEL_16;
    }
LABEL_8:
    if ( v12 )
    {
      String::String(v11, " and ");
      String::operator+=(&v12, v11);
      String::~String(v11);
    }
    String::operator+=(&v12, a2);
    goto LABEL_12;
  }
  if ( !*a2 )
  {
    String::String(&v12, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13802);
    if ( *a2 )
      goto LABEL_12;
    goto LABEL_8;
  }
  if ( (ResourceManager::isResourceLoaded(a1) & 1) != 0 )
  {
    SupercellSWF = ResourceManager::getSupercellSWF(a1, 0);
    if ( (SupercellSWF::hasExportName(SupercellSWF, a2) & 1) != 0 )
    {
      result = ResourceManager::getMovieClip(a1, a2);
      if ( result )
        return result;
      v6 = v7;
      String::format(v7, "Unable to load movie clip. %s (%s)");
    }
    else
    {
      v6 = v8;
      String::format(v8, "Unable to load movie clip. %s file does not contain export name %s.");
    }
  }
  else
  {
    v6 = v9;
    String::format(v9, "Unable to load movie clip. %s file not loaded.");
  }
  Debugger::warning();
LABEL_16:
  String::~String(v6);
  return 0;
}

//----- (00000000005C8A8C) ----------------------------------------------------
void __fastcall SCIDWindow::update(__int64 a1, float a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  int v6; // w20
  int v7; // w21
  __int64 v8; // x8
  float v9; // s0
  char v10; // w9

  SCIDWebView::update(*(a1 + 112), a2);
  if ( *(a1 + 184) )
    *(*(a1 + 184) + 8LL) = SCIDWebView::canGoBack(*(a1 + 112));
  v4 = *(a1 + 112);
  v5 = *(a1 + 160);
  v6 = *(v4 + 24);
  v7 = *(v4 + 25);
  if ( v5 )
  {
    if ( *(v4 + 24) && !*(v5 + 8) )
    {
      MovieClip::playOnce(*(a1 + 160));
      v5 = *(a1 + 160);
      v4 = *(a1 + 112);
    }
    *(v5 + 8) = v6;
  }
  if ( *(v4 + 57) )
  {
    if ( v6 || v7 != 0 && *(v4 + 28) > 2.0 )
    {
      SCIDWebView::hide(v4);
      *(a1 + 196) = 1045220557;
      v8 = *(a1 + 152);
      if ( !v8 )
        return;
      goto LABEL_17;
    }
  }
  else if ( !(v7 | v6) )
  {
    v9 = *(a1 + 196) - a2;
    *(a1 + 196) = v9;
    if ( v9 < 0.0 )
    {
      *(a1 + 196) = 0;
      SCIDWebView::show(v4);
    }
  }
  v8 = *(a1 + 152);
  if ( !v8 )
    return;
LABEL_17:
  if ( v6 )
    v10 = 0;
  else
    v10 = *(*(a1 + 112) + 57LL) ^ 1;
  *(v8 + 8) = v10;
}

//----- (00000000005F3560) ----------------------------------------------------
__int64 __fastcall SCIDWindow::createButton(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClipByName; // x21
  __int64 v6; // x22

  MovieClipByName = MovieClip::getMovieClipByName(a2, a3);
  v6 = ___Znwm(0xD8u);
  CustomButton::CustomButton(v6);
  CustomButton::setButtonListener(v6, a1 + 96);
  MovieClip::changeTimelineChild(a2, MovieClipByName, v6);
  *(MovieClipByName + 32) = 0;
  *(MovieClipByName + 16) = xmmword_B99510;
  (*(*v6 + 296LL))(v6, MovieClipByName, 1);
  return v6;
}
// B99510: using guessed type __int128 xmmword_B99510;

//----- (000000000061B478) ----------------------------------------------------
void *SCIDWindow::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'SCIDWindow::getAnalyticsName(void)::analyticsName);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'SCIDWindow::getAnalyticsName(void)::analyticsName) )
  {
    String::String(&str_1202580, "scidwindow");
    ____cxa_atexit(String::~String, &str_1202580, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'SCIDWindow::getAnalyticsName(void)::analyticsName);
  }
  return &str_1202580;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 12025B8: using guessed type __guard `guard variable for'SCIDWindow::getAnalyticsName(void)::analyticsName;

//----- (0000000000687D28) ----------------------------------------------------
void __fastcall SCIDWindow::~SCIDWindow(void *a1)
{
  SCIDWindow::~SCIDWindow(a1);
  ___ZdlPv(a1);
}

//----- (0000000000696178) ----------------------------------------------------
// Alternative name is '_ZN10SCIDWindowC1EP13WVSCIDManager'
_QWORD *__fastcall SCIDWindow::SCIDWindow(__int64 a1, __int64 a2)
{
  __int64 *v4; // x25
  __int64 *v5; // x22
  __int64 v6; // x0
  float32x2_t *v7; // x23
  int32x2_t v8; // d1
  float32x4_t *v9; // x0
  __int64 v10; // x8
  float32x2_t v11; // d0
  int32x2_t *v12; // x24
  unsigned __int64 v13; // kr00_8
  unsigned int Width; // w22
  unsigned int Height; // w0
  unsigned int v16; // w8
  float v17; // s0
  float v18; // s9
  _BYTE *v19; // x22
  char *v20; // x1
  _BYTE *v21; // x0
  __int64 v22; // x1
  int32x2_t v23; // d1
  float v24; // s10
  float v25; // s9
  __int64 v26; // x0
  __int64 ChildByName; // x21
  float v28; // s8
  float v29; // s0
  __int64 v30; // x8
  float v31; // s0
  float32x2_t v32; // d0
  __int64 v33; // x21
  float32x2_t v34; // d0
  float32x2_t v35; // d1
  unsigned __int64 v36; // d0
  __int64 v37; // x0
  __int64 v38; // x22
  __int64 v39; // x21
  int v40; // w25
  float v41; // s0
  __int64 v42; // x0
  __int64 MovieClipByName; // x0
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x21
  __int64 v47; // x22
  __int64 v48; // x23
  __int64 v49; // x21
  __int64 v50; // x22
  __int64 v51; // x23
  float32x2_t v53; // [xsp+0h] [xbp-140h]
  float v54; // [xsp+10h] [xbp-130h]
  float v55; // [xsp+20h] [xbp-120h]
  unsigned __int64 v56; // [xsp+20h] [xbp-120h]
  _BYTE v57[16]; // [xsp+30h] [xbp-110h] BYREF
  _BYTE v58[16]; // [xsp+40h] [xbp-100h] BYREF
  float32x2_t v59; // [xsp+50h] [xbp-F0h] BYREF
  float32x2_t v60; // [xsp+58h] [xbp-E8h]
  _BYTE v61[16]; // [xsp+60h] [xbp-E0h] BYREF
  _BYTE v62[16]; // [xsp+70h] [xbp-D0h] BYREF
  _QWORD v63[2]; // [xsp+80h] [xbp-C0h] BYREF
  _DWORD v64[4]; // [xsp+90h] [xbp-B0h] BYREF
  _BYTE v65[16]; // [xsp+A0h] [xbp-A0h] BYREF
  _BYTE v66[16]; // [xsp+B0h] [xbp-90h] BYREF
  int v67[4]; // [xsp+C0h] [xbp-80h] BYREF

  Sprite::Sprite(a1, 1);
  *(a1 + 96) = &off_D65918;
  *a1 = off_D657D0;
  String::String((a1 + 128));
  String::String((a1 + 200));
  *(a1 + 216) = 256;
  String::operator=(a1 + 200, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13802);
  *(a1 + 123) = 0;
  String::operator=(a1 + 128, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13802);
  *(a1 + 144) = 0u;
  v4 = (a1 + 144);
  *(a1 + 120) = 1;
  *(a1 + 104) = a2;
  *(a1 + 112) = 0;
  *(a1 + 160) = 0u;
  *(a1 + 121) = 1;
  *(a1 + 192) = 1092616192;
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  v5 = *((*(*a2 + 184LL))(a2) + 56);
  String::String(v66, "ScFileName");
  String::String(v65, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13802);
  SCIDConfig::getString(v5, v66, v65, v67);
  String::operator=((a1 + 200), v67);
  String::~String(v67);
  String::~String(v65);
  String::~String(v66);
  if ( !*(a1 + 200) )
    Debugger::error("ScFileName not defined in supercell id configuration.");
  SCIDWindow::loadResource(v6, a1 + 200);
  v7 = Stage::sm_pInstance;
  String::String(v64, "darken");
  *(a1 + 168) = SCIDWindow::safeLoadMovieClip((a1 + 200), v64);
  String::~String(v64);
  v9 = *(a1 + 168);
  if ( v9 )
  {
    DisplayObject::setWidth(v9, v7[60].n64_i32[1] * 1.5);
    DisplayObject::setHeight(*(a1 + 168), v7[61].n64_i32[0] * 1.5);
    Sprite::addChild(a1, *(a1 + 168));
    v10 = *(a1 + 168);
    *(v10 + 8) = 1;
    *(v10 + 64) = 1;
  }
  v8.n64_u32[0] = v7[40].n64_u32[1];
  v12 = (v7 + 484);
  if ( v8.n64_f32[0] == 0.0 )
    v8.n64_f32[0] = 0.1;
  v11.n64_u32[1] = v7[9].n64_u32[0];
  v11.n64_u32[0] = v7[7].n64_u32[1];
  v13 = vcvt_f32_s32(vsub_s32(v12->n64_u64[0], vcvt_s32_f32(vdiv_f32(vadd_f32(v7[8], v11), vdup_lane_s32(v8, 0))))).n64_u64[0];
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  if ( Width >= Height )
    v16 = Height;
  else
    v16 = Width;
  v17 = v16 / Screen::getDpiClass();
  if ( v17 <= 3.2 )
    v18 = 0.98;
  else
    v18 = (2.0384 / v17) + 0.343;
  Rect::Rect(v63);
  if ( *&v13 <= *(&v13 + 1) )
  {
    v19 = v62;
    v20 = "window_portrait";
    v21 = v62;
  }
  else
  {
    v19 = v61;
    v20 = "window_landscape";
    v21 = v61;
  }
  String::String(v21, v20);
  *v4 = SCIDWindow::safeLoadMovieClip((a1 + 200), v19);
  String::~String(v19);
  v22 = *v4;
  if ( *v4
    || (Debugger::error("Unalbe to find SCID Window asset. Make sure you got the latest version."), (v22 = *v4) != 0) )
  {
    v24 = v18 * *&v13;
    v25 = v18 * *(&v13 + 1);
    Sprite::addChild(a1, v22);
    v26 = *(a1 + 144);
    *(v26 + 64) = 1;
    ChildByName = MovieClip::getChildByName(v26, "bounds");
    v28 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*ChildByName + 88LL))(ChildByName)));
    v29 = (*(*ChildByName + 96LL))(ChildByName);
    v30 = *ChildByName;
    if ( (v24 / v25) <= (v28 / v29) )
      v31 = v24 / (*(v30 + 88))(ChildByName);
    else
      v31 = v25 / (*(v30 + 96))(ChildByName);
    v55 = v31;
    DisplayObject::setScale(*v4, v31);
  }
  else
  {
    v55 = 1.0;
  }
  v23.n64_u32[0] = v7[40].n64_u32[1];
  if ( v23.n64_f32[0] == 0.0 )
    v23.n64_f32[0] = 0.1;
  v32.n64_u32[1] = v7[9].n64_u32[0];
  v32.n64_u32[0] = v7[7].n64_u32[1];
  v53.n64_u64[0] = vmul_f32(
                     vcvt_f32_s32(vsub_s32(v12->n64_u64[0], vcvt_s32_f32(vdiv_f32(vadd_f32(v7[8], v32), vdup_lane_s32(v23, 0))))),
                     0x3F0000003F000000LL).n64_u64[0];
  DisplayObject::setPixelSnappedXY(a1, v53.n64_f32[0], v53.n64_f32[1]);
  v54 = v7[40].n64_f32[1];
  v33 = MovieClip::getChildByName(*(a1 + 144), "area");
  Rect::Rect(&v59);
  DisplayObject::getBounds(v33, *(a1 + 144), &v59, 0);
  v34.n64_u32[0] = v7[7].n64_u32[1];
  v34.n64_u32[1] = v7[8].n64_u32[1];
  v35.n64_u64[0] = v34.n64_u64[0];
  v36 = vrndp_f32(vmla_n_f32(v34, vmla_n_f32(v53, v60, v55), v54)).n64_u64[0];
  v56 = vrndm_f32(vmla_n_f32(v35, vmla_n_f32(v53, v59, v55), v54)).n64_u64[0];
  v59.n64_u64[0] = v56;
  v60.n64_u64[0] = v36;
  v37 = ___Znwm(0x80u);
  v38 = *(a1 + 104);
  v39 = v37;
  v40 = Rect::getWidth(&v59);
  v41 = Rect::getHeight(&v59);
  SCIDWebView::SCIDWebView(v39, v38, *&v56, *(&v56 + 1), v40, v41);
  *(a1 + 112) = v39;
  Rect::~Rect(&v59);
  v42 = *(a1 + 144);
  *(a1 + 64) = 1;
  MovieClipByName = MovieClip::getMovieClipByName(v42, "loading");
  v44 = *(a1 + 144);
  *(a1 + 152) = MovieClipByName;
  v45 = MovieClip::getMovieClipByName(v44, "error");
  *(a1 + 160) = v45;
  *(v45 + 8) = 0;
  v46 = *(a1 + 144);
  String::String(v58, "close_button");
  v47 = MovieClip::getMovieClipByName(v46, v58);
  v48 = ___Znwm(0xD8u);
  CustomButton::CustomButton(v48);
  CustomButton::setButtonListener(v48, a1 + 96);
  MovieClip::changeTimelineChild(v46, v47, v48);
  *(v47 + 32) = 0;
  *(v47 + 16) = xmmword_B99510;
  (*(*v48 + 296LL))(v48, v47, 1);
  *(a1 + 176) = v48;
  String::~String(v58);
  v49 = *(a1 + 144);
  String::String(v57, "back_button");
  v50 = MovieClip::getMovieClipByName(v49, v57);
  v51 = ___Znwm(0xD8u);
  CustomButton::CustomButton(v51);
  CustomButton::setButtonListener(v51, a1 + 96);
  MovieClip::changeTimelineChild(v49, v50, v51);
  *(v50 + 32) = 0;
  *(v50 + 16) = xmmword_B99510;
  (*(*v51 + 296LL))(v51, v50, 1);
  *(a1 + 184) = v51;
  String::~String(v57);
  *(*(a1 + 184) + 8LL) = 0;
  return Rect::~Rect(v63);
}
// 6962BC: variable 'v6' is possibly undefined
// 696370: variable 'v8' is possibly undefined
// 696524: variable 'v23' is possibly undefined
// B99510: using guessed type __int128 xmmword_B99510;
// D657D0: using guessed type void (__fastcall *off_D657D0[2])(SCIDWindow *__hidden this);
// D65918: using guessed type __int64 (__fastcall *off_D65918)(SCIDWindow *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006BC8A0) ----------------------------------------------------
__int64 __fastcall SCIDWindow::touchReleased(__int64 a1, __int64 a2)
{
  Sprite::touchReleased(a1, a2);
  return 1;
}

//----- (00000000006CA304) ----------------------------------------------------
void __fastcall SCIDWindow::loadResource(__int64 a1, __int64 a2)
{
  _QWORD v3[5]; // [xsp+8h] [xbp-38h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  ResourceListener::ResourceListener(v3);
  ResourceListener::addFile(v3, a2, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::startLoading(v3);
  while ( !ResourceListener::isLoaded(v3) )
    ResourceManager::loadNextResource();
  ResourceListener::~ResourceListener(v3);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006CE550) ----------------------------------------------------
__int64 __fastcall SCIDWindow::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, long double a5)
{
  (*(a1->n64_u64[0] + 288))(a1);
  return Sprite::render(a1, a2, a3, a4, a5);
}

//----- (000000000091534C) ----------------------------------------------------
void __fastcall SCIDWindow::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x20
  _BYTE v5[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v6[16]; // [xsp+10h] [xbp-20h] BYREF

  if ( *(a1 + 176) == a2 )
  {
    v4 = (*(**(a1 + 104) + 184LL))(*(a1 + 104));
    String::String(v6, "click");
    (*(*v4 + 176LL))(v4, v6);
    String::~String(v6);
    (*(**(a1 + 104) + 48LL))(*(a1 + 104), 0);
  }
  else if ( *(a1 + 184) == a2 )
  {
    v3 = (*(**(a1 + 104) + 184LL))(*(a1 + 104));
    String::String(v5, "click");
    (*(*v3 + 176LL))(v3, v5);
    String::~String(v5);
    SCIDWebView::goBack(*(a1 + 112));
  }
}

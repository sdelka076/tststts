//
// Group: EsportTournamentsWebView
// Total functions: 31
//

//----- (00000000001C045C) ----------------------------------------------------
bool __fastcall EsportTournamentsWebView::isLoading(__int64 a1)
{
  return *(a1 + 185) && *(a1 + 180) >= 0.0;
}

//----- (00000000001C2584) ----------------------------------------------------
void __fastcall EsportTournamentsWebView::hide(__int64 a1)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( (TitanWebView::isVisible(*(a1 + 104)) & 1) != 0 )
    TitanWebView::hide(*(a1 + 104));
  if ( *(a1 + 192) >= 1 )
  {
    *(a1 + 192) = 0;
    SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 0.5);
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000025EF68) ----------------------------------------------------
__int64 __fastcall EsportTournamentsWebView::isVisible(__int64 a1)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return TitanWebView::isVisible(*(a1 + 104));
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000267580) ----------------------------------------------------
void __usercall EsportTournamentsWebView::createStringParam(__int64 a1@<X0>, _DWORD *a2@<X1>, _QWORD *a3@<X8>)
{
  _QWORD v5[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v6[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v7[2]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v8[2]; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v9[3]; // [xsp+48h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+("\"", a1, v5);
  operator+(v5, "\"", v6);
  operator+(v6, ":", v7);
  operator+(v7, "\"", v8);
  operator+(v8, a2, v9);
  operator+(v9, "\"", a3);
  String::~String(v9);
  String::~String(v8);
  String::~String(v7);
  String::~String(v6);
  String::~String(v5);
}

//----- (0000000000269FD0) ----------------------------------------------------
bool __fastcall EsportTournamentsWebView::isOffScreen(__int64 a1)
{
  float v1; // s8

  v1 = *(a1 + 160);
  return v1 > Screen::getWidth() || *(a1 + 168) == *(a1 + 160);
}

//----- (00000000002C7084) ----------------------------------------------------
void __usercall EsportTournamentsWebView::createPlayerParamsCallbackString(char a1@<W0>, int *a2@<X8>)
{
  char *v4; // x8
  __int64 v5; // x22
  __int64 v6; // x23
  unsigned __int64 v7; // x9
  _BYTE *v8; // x20
  __int64 v9; // x19
  void *v10; // x0
  _DWORD v11[4]; // [xsp+0h] [xbp-70h] BYREF
  _DWORD v12[4]; // [xsp+10h] [xbp-60h] BYREF
  void *v13; // [xsp+20h] [xbp-50h] BYREF
  _BYTE *v14; // [xsp+28h] [xbp-48h]
  __int64 v15; // [xsp+30h] [xbp-40h]
  __int64 v16; // [xsp+38h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(a2, "setParams({");
  v14 = 0;
  v15 = 0;
  v13 = 0;
  EsportTournamentsWebView::getPlayerParams(&v13, a1 & 1);
  v4 = v13;
  if ( ((v14 - v13) >> 4) >= 1 )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      String::operator+=(a2, &v4[v5]);
      v4 = v13;
      v7 = v14 - v13;
      if ( v6 < (((v14 - v13) << 28) - 0x100000000LL) >> 32 )
      {
        String::String(v12, ",");
        String::operator+=(a2, v12);
        String::~String(v12);
        v4 = v13;
        v7 = v14 - v13;
      }
      ++v6;
      v5 += 16;
    }
    while ( v6 < (v7 >> 4) );
  }
  String::String(v11, "})");
  String::operator+=(a2, v11);
  String::~String(v11);
  v8 = v13;
  if ( v13 )
  {
    v9 = v14;
    if ( v14 == v13 )
    {
      v10 = v13;
    }
    else
    {
      do
      {
        v9 -= 16;
        String::~String(v9);
      }
      while ( v8 != v9 );
      v10 = v13;
    }
    v14 = v8;
    ___ZdlPv(v10);
  }
}

//----- (000000000036392C) ----------------------------------------------------
bool __fastcall EsportTournamentsWebView::webviewDidFinishLoad(__int64 a1, __int64 a2)
{
  _BOOL8 result; // x0
  int v5; // w8
  double v6; // [xsp+0h] [xbp-40h]
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v7, "web view load time: %.3f sec", v6);
  String::~String(v7);
  result = String::equals(a2, a1 + 144);
  v5 = *(a1 + 185);
  *(a1 + 184) = result;
  if ( v5 )
  {
    *(a1 + 185) = 0;
    *(a1 + 180) = 0;
  }
  return result;
}
// 363968: variable 'v6' is possibly undefined

//----- (00000000003AE2B8) ----------------------------------------------------
// Alternative name is '_ZN24EsportTournamentsWebViewC1EP9TextFieldP19IEsportWebviewOwner'
_QWORD *__fastcall EsportTournamentsWebView::EsportTournamentsWebView(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x0
  float v7; // s1
  __int64 v8; // x1
  float v9; // s1
  unsigned __int64 v10; // d0
  float v11; // s2
  float v12; // s1
  __int64 *v13; // x21
  long double v15; // [xsp+8h] [xbp-58h] BYREF
  __int64 v16; // [xsp+18h] [xbp-48h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Sprite::Sprite(a1, 1);
  *a1 = off_D3E620;
  *(a1 + 96) = off_D3E778;
  String::String((a1 + 144));
  Rect::Rect((a1 + 160));
  *(a1 + 186) = 1;
  *(a1 + 176) = 0;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0;
  String::operator=(a1 + 144, &str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2051);
  *(a1 + 184) = 0;
  *(a1 + 188) = 0;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *(a1 + 112) = a3;
  *(a1 + 120) = a2;
  Rect::Rect(&v15);
  TextField::getTextFieldBounds(a2, &v15);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "loading");
  *(a1 + 128) = MovieClip;
  v7 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v7 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    MovieClip,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v7)) * 0.5);
  DisplayObject::setAlpha(*(a1 + 128), 0.0);
  v8 = *(a1 + 128);
  *(v8 + 8) = 0;
  Sprite::addChild(a1, v8);
  DisplayObject::getGlobalBounds(*(a1 + 120), a1 + 160, 0);
  v9 = *(Stage::sm_pInstance + 324);
  v10 = vmul_n_f32(*(a1 + 160), v9).n64_u64[0];
  v11 = *(a1 + 168) * v9;
  v12 = *(a1 + 172) * v9;
  *(a1 + 160) = v10;
  *(a1 + 168) = v11;
  *(a1 + 172) = v12;
  v13 = ___Znwm(8u);
  TitanWebView::TitanWebView(v13);
  *(a1 + 104) = v13;
  TitanWebView::setListener(v13, a1 + 96);
  TitanWebView::setEdgeSpringEnabled(*(a1 + 104), 1);
  TitanWebView::hide(*(a1 + 104));
  return Rect::~Rect(&v15);
}
// 2416D8: using guessed type _QWORD TitanWebView::setEdgeSpringEnabled(TitanWebView *__hidden this, bool);
// D3E620: using guessed type void (__fastcall *off_D3E620[2])(EsportTournamentsWebView *__hidden this);
// D3E778: using guessed type void (__fastcall *off_D3E778[2])(EsportTournamentsWebView *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000049DD74) ----------------------------------------------------
void __fastcall EsportTournamentsWebView::getPlayerParams(__int64 *a1, char a2)
{
  __int64 Instance; // x0
  unsigned __int64 v5; // x21
  unsigned __int64 v6; // x20
  unsigned __int64 v7; // x20
  int v8; // w20
  unsigned __int64 v9; // x20
  _DWORD *v10; // x20
  unsigned __int64 v11; // x20
  int v12; // [xsp+0h] [xbp-140h]
  _DWORD v13[4]; // [xsp+8h] [xbp-138h] BYREF
  _QWORD v14[2]; // [xsp+18h] [xbp-128h] BYREF
  _BYTE v15[16]; // [xsp+28h] [xbp-118h] BYREF
  _QWORD v16[2]; // [xsp+38h] [xbp-108h] BYREF
  _BYTE v17[16]; // [xsp+48h] [xbp-F8h] BYREF
  _QWORD v18[2]; // [xsp+58h] [xbp-E8h] BYREF
  _QWORD v19[2]; // [xsp+68h] [xbp-D8h] BYREF
  _DWORD v20[4]; // [xsp+78h] [xbp-C8h] BYREF
  _BYTE v21[16]; // [xsp+88h] [xbp-B8h] BYREF
  _QWORD v22[2]; // [xsp+98h] [xbp-A8h] BYREF
  _BYTE v23[16]; // [xsp+A8h] [xbp-98h] BYREF
  _QWORD v24[2]; // [xsp+B8h] [xbp-88h] BYREF
  _QWORD v25[2]; // [xsp+C8h] [xbp-78h] BYREF
  _QWORD v26[2]; // [xsp+D8h] [xbp-68h] BYREF
  _QWORD v27[2]; // [xsp+E8h] [xbp-58h] BYREF
  _QWORD v28[3]; // [xsp+F8h] [xbp-48h] BYREF

  v28[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( LaserBoxManager::getInstance() )
  {
    String::String(v23, "jwt");
    Instance = LaserBoxManager::getInstance();
    EsportTournamentsWebView::createStringParam(v23, (Instance + 40), v24);
    v5 = a1[1];
    if ( v5 >= a1[2] )
    {
      std::vector<String>::__emplace_back_slow_path<String>(a1, v24);
    }
    else
    {
      String::String(a1[1], v24);
      a1[1] = v5 + 16;
    }
    String::~String(v24);
    String::~String(v23);
  }
  if ( (a2 & 1) == 0 )
  {
    String::String(v21, "platform");
    LogicDefines::getPlatformName(v20);
    EsportTournamentsWebView::createStringParam(v21, v20, v22);
    v6 = a1[1];
    if ( v6 >= a1[2] )
    {
      std::vector<String>::__emplace_back_slow_path<String>(a1, v22);
    }
    else
    {
      String::String(a1[1], v22);
      a1[1] = v6 + 16;
    }
    String::~String(v22);
    String::~String(v20);
    String::~String(v21);
    String::format(v19, "%d.%d.%d", v12, v13[0], v13[2]);
    String::String(v17, "version");
    EsportTournamentsWebView::createStringParam(v17, v19, v18);
    v7 = a1[1];
    if ( v7 >= a1[2] )
    {
      std::vector<String>::__emplace_back_slow_path<String>(a1, v18);
    }
    else
    {
      String::String(a1[1], v18);
      a1[1] = v7 + 16;
    }
    String::~String(v18);
    String::~String(v17);
    String::String(v15, "channel");
    v8 = g_androidAppStore;
    operator+("\"", v15, v26);
    operator+(v26, "\"", v27);
    operator+(v27, ":", v28);
    String::valueOf(v8, v25);
    operator+(v28, v25, v16);
    String::~String(v25);
    String::~String(v28);
    String::~String(v27);
    String::~String(v26);
    v9 = a1[1];
    if ( v9 >= a1[2] )
    {
      std::vector<String>::__emplace_back_slow_path<String>(a1, v16);
    }
    else
    {
      String::String(a1[1], v16);
      a1[1] = v9 + 16;
    }
    String::~String(v16);
    String::~String(v15);
    v10 = (GameMain::getInstance() + 504);
    String::String(v13, "country");
    EsportTournamentsWebView::createStringParam(v13, v10, v14);
    v11 = a1[1];
    if ( v11 >= a1[2] )
    {
      std::vector<String>::__emplace_back_slow_path<String>(a1, v14);
    }
    else
    {
      String::String(a1[1], v14);
      a1[1] = v11 + 16;
    }
    String::~String(v14);
    String::~String(v13);
    String::~String(v19);
  }
}
// 49DE9C: variable 'v12' is possibly undefined
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000517D9C) ----------------------------------------------------
void __usercall EsportTournamentsWebView::getExtension(__int64 a1@<X0>, __int64 a2@<X8>)
{
  int v3; // w0
  int IndexOf; // w0
  int v5[4]; // [xsp+8h] [xbp-38h] BYREF
  int v6[4]; // [xsp+18h] [xbp-28h] BYREF
  __int64 v7; // [xsp+28h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v6, a1);
  v3 = String::indexOf(v6, "?");
  if ( v3 != -1 )
  {
    String::substring(v6, 0, v3, v5);
    String::operator=(v6, v5);
    String::~String(v5);
  }
  IndexOf = String::lastIndexOf(v6, ".");
  if ( IndexOf == -1 || IndexOf + 1 >= v6[0] )
    String::String(a2, &str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2051);
  else
    String::substring(v6, IndexOf + 1, a2);
  String::~String(v6);
}

//----- (0000000000519E94) ----------------------------------------------------
__int64 __fastcall EsportTournamentsWebView::incrementStopMusicRequirement(__int64 a1)
{
  ++*(a1 + 192);
  return SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 0.0, 0.5);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000560C44) ----------------------------------------------------
void __fastcall EsportTournamentsWebView::show(__int64 a1)
{
  float *v1; // x20
  __int64 *v3; // x21
  unsigned int v4; // w23
  unsigned int v5; // w22
  unsigned int Width; // w24
  float Height; // s0

  v1 = (a1 + 160);
  if ( Rect::getWidth((a1 + 160)) > 0.0 && Rect::getHeight(v1) > 0.0 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v3 = *(a1 + 104);
    v4 = *(a1 + 164);
    v5 = (*(Stage::sm_pInstance + 60) + *(a1 + 160));
    Width = Rect::getWidth(v1);
    Height = Rect::getHeight(v1);
    TitanWebView::show(v3, v5, v4, Width, Height, *(a1 + 176));
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000056DFF0) ----------------------------------------------------
__int64 __fastcall EsportTournamentsWebView::isInternalURL(__int64 a1, char *a2, __int64 a3)
{
  int IndexOf; // w0
  __int64 v5; // x20
  __int64 ClientGlobals; // x0
  char isInternalURL; // w19
  __int64 Instance; // x0
  int v10[4]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-48h] BYREF
  signed int v12[4]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v13; // [xsp+38h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v12, a3);
  EsportTournamentsWebView::getExtension(v12, v11);
  if ( String::equalsIgnoreCase(v11, "htm") || String::equalsIgnoreCase(v11, "html") )
  {
    IndexOf = String::lastIndexOf(v12, "/");
    if ( (IndexOf & 0x80000000) == 0 )
    {
      String::substring(v12, 0, IndexOf + 1, v10);
      String::operator=(v12, v10);
      String::~String(v10);
    }
  }
  if ( LaserBoxManager::isSubURL(a2, v12)
    || (v5 = *(LogicDataTables::getClientGlobals() + 1408),
        ClientGlobals = LogicDataTables::getClientGlobals(),
        (LaserBoxManager::isWhitelistedURL(a2, v5, *(ClientGlobals + 1400)) & 1) != 0) )
  {
    isInternalURL = 1;
  }
  else
  {
    Instance = LaserBoxManager::getInstance();
    isInternalURL = LaserBoxManager::isInternalURL(Instance, a2);
  }
  String::~String(v11);
  String::~String(v12);
  return isInternalURL & 1;
}

//----- (000000000059BEAC) ----------------------------------------------------
__int64 __fastcall EsportTournamentsWebView::isInternalURL(__int64 a1, char *a2)
{
  int *LandingPage; // x0

  LandingPage = EsportTournamentsPopup::getLandingPage();
  return EsportTournamentsWebView::isInternalURL(LandingPage, a2, LandingPage);
}

//----- (0000000000625A00) ----------------------------------------------------
__int64 __fastcall EsportTournamentsWebView::update(__int64 a1, long double a2)
{
  float v4; // s0
  int v5; // w8
  float32x4_t v6; // q0
  __int64 v7; // x21
  float Alpha; // s0
  float v9; // s0
  __int64 v10; // x21
  bool v11; // nf
  float v12; // s0
  __int64 Instance; // x0
  __int64 TopPopup; // x21
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x8
  float v18; // s10
  float v19; // s0
  float v20; // s9
  __int64 v21; // x0
  float v22; // s8
  __int64 result; // x0
  bool v24; // w8

  v4 = *(a1 + 180) + *&a2;
  *(a1 + 180) = v4;
  if ( v4 >= 10.0 && *(a1 + 185) )
    *(a1 + 185) = 0;
  DisplayObject::getGlobalBounds(*(a1 + 120), a1 + 160, 0);
  v5 = *(a1 + 185);
  v6 = vmulq_n_f32(*(a1 + 160), *(Stage::sm_pInstance + 324));
  *(a1 + 160) = v6;
  if ( v5 && (v6.n128_u32[0] = *(a1 + 180), v6.n128_f32[0] >= 0.0) )
  {
    v10 = *(a1 + 128);
    v11 = v6.n128_f32[0] < 1.0;
    v12 = 0.0;
    if ( !v11 )
      v12 = DisplayObject::getAlpha(*(a1 + 128), 0.0) + (*&a2 * 0.5);
    DisplayObject::setAlpha(v10, v12);
    *(*(a1 + 128) + 8LL) = 1;
    if ( !GUI::getInstance() )
      goto LABEL_13;
  }
  else
  {
    v7 = *(a1 + 128);
    Alpha = DisplayObject::getAlpha(v7, v6.n128_f32[0]);
    v9 = DisplayObject::setAlpha(v7, Alpha + (*&a2 * -0.5));
    *(*(a1 + 128) + 8LL) = DisplayObject::getAlpha(*(a1 + 128), v9) > 0.001;
    if ( !GUI::getInstance() )
      goto LABEL_13;
  }
  Instance = GUI::getInstance();
  TopPopup = GUI::getTopPopup(Instance);
  v15 = GUI::getInstance();
  if ( TopPopup != GUI::getPopupByType(v15, 111) )
  {
    *(a1 + 8) = 0;
    goto LABEL_23;
  }
LABEL_13:
  v16 = *(a1 + 200);
  if ( v16 )
  {
    v17 = *(v16 + 48);
    *(a1 + 8) = v17 == 0;
    if ( v17 )
      goto LABEL_23;
  }
  else
  {
    *(a1 + 8) = 1;
  }
  if ( Rect::getWidth((a1 + 160)) <= 0.0
    || Rect::getHeight(a1 + 160) <= 0.0
    || *(a1 + 185) && *(a1 + 180) >= 0.0
    || (v18 = *(a1 + 160), v18 > Screen::getWidth())
    || *(a1 + 168) == *(a1 + 160) )
  {
LABEL_23:
    v19 = fmaxf(*(a1 + 176) + (*&a2 * -4.0), 0.0);
    *(a1 + 176) = v19;
    if ( v19 <= 0.001 || (v20 = *(a1 + 160), v20 > Screen::getWidth()) || *(a1 + 168) == *(a1 + 160) )
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      if ( (TitanWebView::isVisible(*(a1 + 104)) & 1) != 0 )
        TitanWebView::hide(*(a1 + 104));
      if ( *(a1 + 192) >= 1 )
      {
        *(a1 + 192) = 0;
        SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 0.5);
      }
    }
    v21 = *(a1 + 200);
    if ( v21 )
      goto LABEL_33;
    goto LABEL_34;
  }
  *(a1 + 176) = fminf(*(a1 + 176) + (*&a2 * 4.0), 1.0);
  EsportTournamentsWebView::show(a1);
  v21 = *(a1 + 200);
  if ( v21 )
LABEL_33:
    (*(*v21 + 360LL))(v21, a2);
LABEL_34:
  v22 = *(a1 + 160);
  result = Screen::getWidth();
  v24 = v22 > result || *(a1 + 168) == *(a1 + 160);
  *(a1 + 186) = v24;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000634D30) ----------------------------------------------------
void __fastcall EsportTournamentsWebView::goTo(__int64 a1, __int64 a2)
{
  int v4; // w9
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a1 + 144, a2);
  v4 = *(a1 + 185);
  *(a1 + 184) = 1;
  if ( v4 != 1 )
  {
    *(a1 + 185) = 1;
    *(a1 + 180) = 0;
  }
  TitanWebView::loadURL(*(a1 + 104), a2);
  operator+("EsportTournamentsWebView::goTo: ", a2, v5);
  String::~String(v5);
}

//----- (0000000000654FE0) ----------------------------------------------------
__int64 __fastcall EsportTournamentsWebView::clearStopMusicRequirement(__int64 result)
{
  if ( *(result + 192) >= 1 )
  {
    *(result + 192) = 0;
    return SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 0.5);
  }
  return result;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000660980) ----------------------------------------------------
float32x4_t __fastcall EsportTournamentsWebView::updateBounds(float32x4_t *a1)
{
  float32x4_t result; // q0

  DisplayObject::getGlobalBounds(a1[7].n128_i64[1], &a1[10], 0);
  result = vmulq_n_f32(a1[10], *(Stage::sm_pInstance + 324));
  a1[10] = result;
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006E891C) ----------------------------------------------------
void __fastcall EsportTournamentsWebView::handleSendJWTParam(__int64 a1)
{
  int v2[4]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  EsportTournamentsWebView::createPlayerParamsCallbackString(1, v2);
  TitanWebView::eval(*(a1 + 104), v2);
  String::~String(v2);
}

//----- (0000000000712610) ----------------------------------------------------
__int64 __fastcall EsportTournamentsWebView::webviewShouldOpenURL(__int64 a1, char *a2)
{
  __int64 result; // x0
  DeeplinkManager *Instance; // x0
  int *LandingPage; // x0
  bool v7; // w20
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0
  float v12; // s1
  _BYTE v13[16]; // [xsp+8h] [xbp-68h] BYREF
  int v14[4]; // [xsp+18h] [xbp-58h] BYREF
  int v15[4]; // [xsp+28h] [xbp-48h] BYREF
  int v16[4]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v17; // [xsp+48h] [xbp-28h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( DeeplinkManager::isDeeplinkURL(a2) )
  {
    result = DeeplinkManager::getInstance();
    if ( !result )
      return result;
    Instance = DeeplinkManager::getInstance();
    DeeplinkManager::handleURL(Instance, a2, 1);
    return 0;
  }
  if ( String::startsWith(a2, CALLBACK_PREFIX) )
  {
    String::substring(a2, CALLBACK_PREFIX[0], v16);
    if ( String::startsWith(v16, "//") )
    {
      String::substring(v16, 2, v15);
      String::operator=(v16, v15);
      String::~String(v15);
      if ( String::startsWith(v16, "link?") )
      {
        String::substring(v16, 5, v14);
        String::operator=(v16, v14);
        String::~String(v14);
      }
    }
    EsportTournamentsWebView::handleCallback(a1, v16);
    String::~String(v16);
    return 0;
  }
  LandingPage = EsportTournamentsPopup::getLandingPage();
  if ( (EsportTournamentsWebView::isInternalURL(LandingPage, a2, LandingPage) & 1) != 0 )
  {
    *(a1 + 184) = String::equals(a2, a1 + 144);
    EsportTournamentsWebView::getExtension(a2, v13);
    v7 = String::equalsIgnoreCase(v13, "html");
    String::~String(v13);
    if ( !v7 )
      return 1;
    result = 1;
    if ( *(a1 + 185) != 1 )
    {
      *(a1 + 185) = 1;
      *(a1 + 180) = 0;
    }
    return result;
  }
  if ( (HomeScreen::isPlayerAgeGated() & 1) == 0 )
  {
    Application::openURL(a2);
    return 0;
  }
  v8 = *(a1 + 200);
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  *(a1 + 200) = 0;
  v9 = ___Znwm(0x200u);
  QuestionPopUp::QuestionPopUp(v9, 108, a2);
  if ( GUI::getInstance() )
  {
    v10 = GUI::getInstance();
    GUI::showPopup(v10, v9, 1, 0, 1);
    return 0;
  }
  v11 = GameMain::getInstance();
  Sprite::addChild(*(v11 + 176), v9);
  v12 = *(Stage::sm_pInstance + 324);
  if ( v12 == 0.0 )
    v12 = 0.1;
  DisplayObject::setXY(
    v9,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v12)) * 0.5,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v12)) * 0.5);
  *(a1 + 200) = v9;
  return 0;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 120AC48: using guessed type int CALLBACK_PREFIX[4];

//----- (0000000000712C84) ----------------------------------------------------
bool __fastcall EsportTournamentsWebView::canGoBack(__int64 a1)
{
  return !*(a1 + 184) && TitanWebView::canGoBack(*(a1 + 104));
}

//----- (0000000000744730) ----------------------------------------------------
void __fastcall EsportTournamentsWebView::webviewDidFailLoad(__int64 a1)
{
  double v2; // [xsp+0h] [xbp-30h]
  _QWORD v3[3]; // [xsp+8h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v3, "web view load time: %.3f sec", v2);
  String::~String(v3);
  if ( *(a1 + 185) )
  {
    *(a1 + 185) = 0;
    *(a1 + 180) = 0;
  }
}
// 744764: variable 'v2' is possibly undefined

//----- (00000000007636D8) ----------------------------------------------------
void EsportTournamentsWebView::swipeRight()
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0

  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::gotoPage(HomeScreen, 5);
}

//----- (00000000007E0F30) ----------------------------------------------------
void __fastcall EsportTournamentsWebView::goBack(__int64 a1)
{
  __int64 v2; // x0

  if ( !*(a1 + 184) && TitanWebView::canGoBack(*(a1 + 104)) )
  {
    v2 = *(a1 + 104);
    *(a1 + 184) = 1;
    TitanWebView::goBack(v2);
    if ( *(a1 + 185) != 1 )
    {
      *(a1 + 185) = 1;
      *(a1 + 180) = 0;
    }
    *(a1 + 180) = -1086324736;
  }
}

//----- (000000000089EEF4) ----------------------------------------------------
// Alternative name is '_ZN24EsportTournamentsWebViewD1Ev'
double __fastcall EsportTournamentsWebView::~EsportTournamentsWebView(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x0
  __int64 *v4; // x0
  __int64 *v5; // x21
  void *v6; // x20
  int v7; // w8

  v1 = *(a1 + 128);
  *a1 = off_D3E620;
  *(a1 + 96) = off_D3E778;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 200);
  *(a1 + 128) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v5 = (a1 + 104);
  v4 = *(a1 + 104);
  *(a1 + 200) = 0;
  TitanWebView::hide(v4);
  v6 = *(a1 + 104);
  if ( v6 )
  {
    TitanWebView::~TitanWebView(*v5);
    ___ZdlPv(v6);
  }
  v7 = *(a1 + 192);
  *(a1 + 104) = 0;
  if ( v7 >= 1 )
  {
    *(a1 + 192) = 0;
    SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 0.5);
  }
  *(a1 + 176) = 0;
  *(a1 + 186) = 1;
  *(a1 + 136) = 0;
  *v5 = 0u;
  *(a1 + 120) = 0u;
  String::operator=(a1 + 144, &str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2051);
  *(a1 + 184) = 0;
  *(a1 + 188) = 0;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  Rect::~Rect((a1 + 160));
  String::~String(a1 + 144);
  return Sprite::~Sprite(a1);
}
// D3E620: using guessed type void (__fastcall *off_D3E620[2])(EsportTournamentsWebView *__hidden this);
// D3E778: using guessed type void (__fastcall *off_D3E778[2])(EsportTournamentsWebView *__hidden this);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000008BD1A0) ----------------------------------------------------
void __usercall EsportTournamentsWebView::createIntParam(__int64 a1@<X0>, int a2@<W1>, _QWORD *a3@<X8>)
{
  _QWORD v5[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v6[2]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v7[2]; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v8[3]; // [xsp+38h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+("\"", a1, v6);
  operator+(v6, "\"", v7);
  operator+(v7, ":", v8);
  String::valueOf(a2, v5);
  operator+(v8, v5, a3);
  String::~String(v5);
  String::~String(v8);
  String::~String(v7);
  String::~String(v6);
}

//----- (00000000008C7D24) ----------------------------------------------------
__int64 __fastcall EsportTournamentsWebView::showLoading(__int64 result, char a2)
{
  if ( (a2 & 1) != *(result + 185) )
  {
    *(result + 185) = a2 & 1;
    *(result + 180) = 0;
  }
  return result;
}

//----- (000000000094A460) ----------------------------------------------------
void __fastcall EsportTournamentsWebView::~EsportTournamentsWebView(void *a1)
{
  EsportTournamentsWebView::~EsportTournamentsWebView(a1);
  ___ZdlPv(a1);
}

//----- (0000000000957C70) ----------------------------------------------------
void __usercall EsportTournamentsWebView::createBoolParam(__int64 a1@<X0>, char a2@<W1>, _QWORD *a3@<X8>)
{
  char *v5; // x1
  _DWORD v6[4]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v7[2]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v8[2]; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v9[3]; // [xsp+38h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+("\"", a1, v7);
  operator+(v7, "\"", v8);
  operator+(v8, ":", v9);
  if ( (a2 & 1) != 0 )
    v5 = "true";
  else
    v5 = "false";
  String::String(v6, v5);
  operator+(v9, v6, a3);
  String::~String(v6);
  String::~String(v9);
  String::~String(v8);
  String::~String(v7);
}

//----- (00000000009771B4) ----------------------------------------------------
__int64 EsportTournamentsWebView::resumeMusic()
{
  return SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 0.5);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000009781FC) ----------------------------------------------------
__int64 __fastcall EsportTournamentsWebView::decrementStopMusicRequirement(__int64 result)
{
  int v1; // w8
  int v2; // w9

  v1 = *(result + 192);
  v2 = v1 - 1;
  if ( v1 >= 1 )
  {
    --v1;
    *(result + 192) = v2;
  }
  if ( !v1 )
    return SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 0.5);
  return result;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

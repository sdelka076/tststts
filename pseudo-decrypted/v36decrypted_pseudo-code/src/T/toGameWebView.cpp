//
// Group: toGameWebView
// Total functions: 6
//

//----- (00000000002D4130) ----------------------------------------------------
void __fastcall `non-virtual thunk to'GameWebView::~GameWebView(__int64 a1)
{
  void *v1; // x19

  v1 = (a1 - 96);
  GameWebView::~GameWebView(a1 - 96);
  ___ZdlPv(v1);
}

//----- (00000000003B3628) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'GameWebView::webviewShouldOpenURL(__int64 a1, char *a2)
{
  return GameWebView::webviewShouldOpenURL(a1 - 96, a2);
}

//----- (00000000003FBC54) ----------------------------------------------------
void __fastcall `non-virtual thunk to'GameWebView::webviewDidFailLoad(__int64 a1)
{
  double v2; // [xsp+0h] [xbp-30h]
  _QWORD v3[3]; // [xsp+8h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v3, "web view load time: %.3f sec", v2);
  String::~String(v3);
  if ( *(a1 + 81) )
  {
    *(a1 + 81) = 0;
    *(a1 + 76) = 0;
  }
}
// 3FBC88: variable 'v2' is possibly undefined

//----- (000000000065A2C0) ----------------------------------------------------
void `non-virtual thunk to'GameWebView::swipeRight()
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0

  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::gotoPage(HomeScreen, 5);
}

//----- (00000000006D61C8) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'GameWebView::webviewDidFinishLoad(__int64 a1, const String *a2)
{
  return GameWebView::webviewDidFinishLoad((a1 - 96), a2);
}
// 6081F8: using guessed type _QWORD GameWebView::webviewDidFinishLoad(GameWebView *__hidden this, const String *);

//----- (000000000073C514) ----------------------------------------------------
double __fastcall `non-virtual thunk to'GameWebView::~GameWebView(__int64 a1)
{
  return GameWebView::~GameWebView(a1 - 96);
}

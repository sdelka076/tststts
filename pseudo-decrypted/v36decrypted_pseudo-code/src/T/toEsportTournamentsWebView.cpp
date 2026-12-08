//
// Group: toEsportTournamentsWebView
// Total functions: 6
//

//----- (0000000000191248) ----------------------------------------------------
void __fastcall `non-virtual thunk to'EsportTournamentsWebView::~EsportTournamentsWebView(__int64 a1)
{
  void *v1; // x19

  v1 = (a1 - 96);
  EsportTournamentsWebView::~EsportTournamentsWebView(a1 - 96);
  ___ZdlPv(v1);
}

//----- (00000000002D6280) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'EsportTournamentsWebView::webviewShouldOpenURL(__int64 a1, char *a2)
{
  return EsportTournamentsWebView::webviewShouldOpenURL(a1 - 96, a2);
}

//----- (000000000058C3E0) ----------------------------------------------------
bool __fastcall `non-virtual thunk to'EsportTournamentsWebView::webviewDidFinishLoad(__int64 a1, __int64 a2)
{
  _BOOL8 result; // x0
  int v5; // w8
  double v6; // [xsp+0h] [xbp-40h]
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v7, "web view load time: %.3f sec", v6);
  String::~String(v7);
  result = String::equals(a2, a1 + 48);
  v5 = *(a1 + 89);
  *(a1 + 88) = result;
  if ( v5 )
  {
    *(a1 + 89) = 0;
    *(a1 + 84) = 0;
  }
  return result;
}
// 58C41C: variable 'v6' is possibly undefined

//----- (0000000000591800) ----------------------------------------------------
double __fastcall `non-virtual thunk to'EsportTournamentsWebView::~EsportTournamentsWebView(__int64 a1)
{
  return EsportTournamentsWebView::~EsportTournamentsWebView(a1 - 96);
}

//----- (000000000075087C) ----------------------------------------------------
void __fastcall `non-virtual thunk to'EsportTournamentsWebView::webviewDidFailLoad(__int64 a1)
{
  double v2; // [xsp+0h] [xbp-30h]
  _QWORD v3[3]; // [xsp+8h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v3, "web view load time: %.3f sec", v2);
  String::~String(v3);
  if ( *(a1 + 89) )
  {
    *(a1 + 89) = 0;
    *(a1 + 84) = 0;
  }
}
// 7508B0: variable 'v2' is possibly undefined

//----- (0000000000978628) ----------------------------------------------------
void `non-virtual thunk to'EsportTournamentsWebView::swipeRight()
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0

  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::gotoPage(HomeScreen, 5);
}

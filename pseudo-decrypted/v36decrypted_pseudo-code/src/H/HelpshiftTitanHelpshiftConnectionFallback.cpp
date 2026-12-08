//
// Group: HelpshiftTitanHelpshiftConnectionFallback
// Total functions: 8
//

//----- (00000000009B0808) ----------------------------------------------------
__int64 HelpshiftTitan::HelpshiftConnectionFallback::isVisible()
{
  return 0;
}

//----- (00000000009CDB4C) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionFallback::showConversation(__int64 a1)
{
  __int64 v1; // x0
  int v2; // t1

  v2 = *(a1 + 32);
  v1 = a1 + 32;
  if ( v2 >= 1 )
    Application::openURL(v1);
}

//----- (00000000009D6948) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionFallback::~HelpshiftConnectionFallback(_QWORD *a1)
{
  *a1 = off_D7E528;
  String::~String((a1 + 4));
  String::~String((a1 + 2));
  *a1 = off_D25460;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  HelpshiftTitan::HelpshiftConnection::s_pSingleton = 0;
  ___ZdlPv(a1);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D25460: using guessed type void (__fastcall *off_D25460[2])(HelpshiftTitan::HelpshiftConnection *__hidden this);
// D7E528: using guessed type void (__fastcall *off_D7E528[2])(HelpshiftTitan::HelpshiftConnectionFallback *__hidden this);
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (00000000009D6E08) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionFallback::showFAQ(__int64 a1)
{
  __int64 v1; // x0
  int v2; // t1

  v2 = *(a1 + 16);
  v1 = a1 + 16;
  if ( v2 >= 1 )
    Application::openURL(v1);
}

//----- (00000000009E1858) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionFallback::showSingleFAQ(__int64 a1)
{
  __int64 v1; // x0
  int v2; // t1

  v2 = *(a1 + 16);
  v1 = a1 + 16;
  if ( v2 >= 1 )
    Application::openURL(v1);
}

//----- (00000000009F1F20) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionFallback::showFAQSection(__int64 a1)
{
  __int64 v1; // x0
  int v2; // t1

  v2 = *(a1 + 16);
  v1 = a1 + 16;
  if ( v2 >= 1 )
    Application::openURL(v1);
}

//----- (0000000000A00FA8) ----------------------------------------------------
__int64 HelpshiftTitan::HelpshiftConnectionFallback::getNotificationCount()
{
  return 0;
}

//----- (0000000000A6CEA4) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnectionFallback::~HelpshiftConnectionFallback(_QWORD *a1)
{
  *a1 = off_D7E528;
  String::~String((a1 + 4));
  String::~String((a1 + 2));
  *a1 = off_D25460;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  HelpshiftTitan::HelpshiftConnection::s_pSingleton = 0;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D25460: using guessed type void (__fastcall *off_D25460[2])(HelpshiftTitan::HelpshiftConnection *__hidden this);
// D7E528: using guessed type void (__fastcall *off_D7E528[2])(HelpshiftTitan::HelpshiftConnectionFallback *__hidden this);
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

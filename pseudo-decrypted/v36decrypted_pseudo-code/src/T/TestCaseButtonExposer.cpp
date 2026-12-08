//
// Group: TestCaseButtonExposer
// Total functions: 3
//

//----- (00000000007FFA20) ----------------------------------------------------
char *__usercall TestCase::ButtonExposer::getAnalyticsName@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  return String::String(a2, a1 + 120);
}

//----- (0000000000861F98) ----------------------------------------------------
void __fastcall TestCase::ButtonExposer::listButtons(__int64 a1)
{
  int ButtonCount; // w0
  int v3; // w20
  int i; // w21
  __int64 Button; // x0
  _BYTE v6[4]; // [xsp+0h] [xbp-40h] BYREF

  (*(*a1 + 304LL))(a1);
  LOG();
  ButtonCount = GUIContainer::getButtonCount(a1);
  if ( ButtonCount <= 0 )
  {
    LOG();
  }
  else
  {
    v3 = ButtonCount;
    for ( i = 0; i != v3; ++i )
    {
      Button = GUIContainer::getButton(a1, i);
      String::String(v6, Button + 120);
      LOG();
      String::~String(v6);
    }
  }
}

//----- (000000000093078C) ----------------------------------------------------
char *__usercall TestCase::ButtonExposer::getButtonName@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  return String::String(a2, a1 + 120);
}

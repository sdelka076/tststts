//
// Group: IapDisclaimerItemHandler
// Total functions: 6
//

//----- (0000000000243EA4) ----------------------------------------------------
void __fastcall IapDisclaimerItemHandler::onCreate(__int64 a1, _QWORD *a2, __int64 a3)
{
  char v6; // w8
  __int64 v7; // x19
  void *String; // x0
  _BYTE v9[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v10; // [xsp+18h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v9, "button_shop_info");
  *(a1 + 16) = DropGUIContainer::addGameButton(a2, a3, v9);
  String::~String(v9);
  CustomButton::setButtonListener(*(a1 + 16), a1 + 8);
  v6 = *(a1 + 24);
  v7 = *(a1 + 16);
  *(v7 + 64) = v6;
  *(v7 + 8) = v6;
  String = StringTable::getString("TID_IAP_INFO_MORE_INFO_BTN");
  GameButton::setText(v7, "txt", String);
}

//----- (00000000006865A8) ----------------------------------------------------
// Alternative name is '_ZN24IapDisclaimerItemHandlerC1Eb'
__n128 __fastcall IapDisclaimerItemHandler::IapDisclaimerItemHandler(__n128 *a1, char a2)
{
  __n128 result; // q0

  result.n128_u64[0] = off_D6AB10;
  result.n128_u64[1] = &off_D6AB60;
  a1[1].n128_u64[0] = 0;
  *a1 = result;
  a1[1].n128_u8[8] = a2 & 1;
  return result;
}
// D6AB10: using guessed type void (__fastcall *off_D6AB10[2])(IapDisclaimerItemHandler *__hidden this);
// D6AB60: using guessed type __int64 (__fastcall *off_D6AB60)(IapDisclaimerItemHandler *__hidden this);

//----- (00000000006C95E4) ----------------------------------------------------
void __fastcall IapDisclaimerItemHandler::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 Locale; // x0

  if ( *(a1 + 16) == a2 )
  {
    Locale = StringTable::getLocale();
    Application::openURL(Locale + 224);
  }
}

//----- (00000000008A5900) ----------------------------------------------------
// Alternative name is '_ZN24IapDisclaimerItemHandlerD1Ev'
__int64 __fastcall IapDisclaimerItemHandler::~IapDisclaimerItemHandler(__int64 a1)
{
  __int64 result; // x0
  __int128 v3; // q0

  result = *(a1 + 16);
  *&v3 = off_D6AB10;
  *(&v3 + 1) = &off_D6AB60;
  *a1 = v3;
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  return result;
}
// D6AB10: using guessed type void (__fastcall *off_D6AB10[2])(IapDisclaimerItemHandler *__hidden this);
// D6AB60: using guessed type __int64 (__fastcall *off_D6AB60)(IapDisclaimerItemHandler *__hidden this);

//----- (00000000008BE950) ----------------------------------------------------
void *IapDisclaimerItemHandler::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'IapDisclaimerItemHandler::getAnalyticsName(void)::analyticsName);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'IapDisclaimerItemHandler::getAnalyticsName(void)::analyticsName) )
  {
    String::String(&IapDisclaimerItemHandler::getAnalyticsName(void)const::analyticsName, "IapDisclaimerItemHandler");
    ____cxa_atexit(
      String::~String,
      &IapDisclaimerItemHandler::getAnalyticsName(void)const::analyticsName,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'IapDisclaimerItemHandler::getAnalyticsName(void)::analyticsName);
  }
  return &IapDisclaimerItemHandler::getAnalyticsName(void)const::analyticsName;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F07F0: using guessed type char `guard variable for'IapDisclaimerItemHandler::getAnalyticsName(void)::analyticsName;

//----- (00000000008EC4F0) ----------------------------------------------------
void __fastcall IapDisclaimerItemHandler::~IapDisclaimerItemHandler(_QWORD *a1)
{
  __int64 v2; // x0
  __int128 v3; // q0

  v2 = a1[2];
  *&v3 = off_D6AB10;
  *(&v3 + 1) = &off_D6AB60;
  *a1 = v3;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D6AB10: using guessed type void (__fastcall *off_D6AB10[2])(IapDisclaimerItemHandler *__hidden this);
// D6AB60: using guessed type __int64 (__fastcall *off_D6AB60)(IapDisclaimerItemHandler *__hidden this);

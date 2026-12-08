//
// Group: std__function__funcAndroidMainstartedFromNotificationStringconst_8stdallocatorAn
// Total functions: 9
//

//----- (00000000002510A0) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::startedFromNotification(String const&)::$_8,std::allocator<AndroidMain::startedFromNotification(String const&)::$_8>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 16);
}

//----- (00000000003B7304) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<AndroidMain::startedFromNotification(String const&)::$_8,std::allocator<AndroidMain::startedFromNotification(String const&)::$_8>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x20u);
  *v2 = off_D25CB8;
  v2[1] = *(a1 + 8);
  String::String((v2 + 2), a1 + 16);
  return v2;
}
// D25CB8: using guessed type __int64 (__fastcall *off_D25CB8[9])();

//----- (00000000003F4E08) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::startedFromNotification(String const&)::$_8,std::allocator<AndroidMain::startedFromNotification(String const&)::$_8>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain23startedFromNotificationERK6StringE3__8;
}
// D27420: using guessed type _UNKNOWN *ZTIZN11AndroidMain23startedFromNotificationERK6StringE3__8;

//----- (000000000040B118) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::startedFromNotification(String const&)::$_8,std::allocator<AndroidMain::startedFromNotification(String const&)::$_8>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D25CB8;
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D25CB8: using guessed type __int64 (__fastcall *off_D25CB8[9])();

//----- (00000000005121A0) ----------------------------------------------------
char *__fastcall std::__function::__func<AndroidMain::startedFromNotification(String const&)::$_8,std::allocator<AndroidMain::startedFromNotification(String const&)::$_8>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D25CB8;
  a2[1] = *(a1 + 8);
  return String::String((a2 + 2), a1 + 16);
}
// D25CB8: using guessed type __int64 (__fastcall *off_D25CB8[9])();

//----- (0000000000595AEC) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<AndroidMain::startedFromNotification(String const&)::$_8,std::allocator<AndroidMain::startedFromNotification(String const&)::$_8>,void ()(void)>::operator()(
        __int64 a1)
{
  return (*(***(a1 + 8) + 152LL))(**(a1 + 8), **(a1 + 8), a1 + 16);
}

//----- (00000000005FAE34) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::startedFromNotification(String const&)::$_8,std::allocator<AndroidMain::startedFromNotification(String const&)::$_8>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 16);
  ___ZdlPv(a1);
}

//----- (00000000006DBFE4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::startedFromNotification(String const&)::$_8,std::allocator<AndroidMain::startedFromNotification(String const&)::$_8>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::startedFromNotification(String const&)::$_8 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000928B54) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::startedFromNotification(String const&)::$_8,std::allocator<AndroidMain::startedFromNotification(String const&)::$_8>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D25CB8;
  String::~String((a1 + 2));
}
// D25CB8: using guessed type __int64 (__fastcall *off_D25CB8[9])();

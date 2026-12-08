//
// Group: std__function__funcSupercellIdCallbackbindAccount_jobjectStringconstStringconstS
// Total functions: 9
//

//----- (0000000000251068) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1,std::allocator<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback11bindAccountEP8_jobjectRK6StringS4_S4_S4_bE3__1;
}
// D37148: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback11bindAccountEP8_jobjectRK6StringS4_S4_S4_bE3__1;

//----- (0000000000263038) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1,std::allocator<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 64);
  String::~String(a1 + 48);
  String::~String(a1 + 32);
  String::~String(a1 + 16);
}

//----- (000000000058C4E8) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1,std::allocator<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v2; // x0

  v2 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  SCIDManager::innerBindAccount(v2, (a1 + 16), (a1 + 32), (a1 + 48), (a1 + 64), *(a1 + 80));
}

//----- (000000000063B1E8) ----------------------------------------------------
char *__fastcall std::__function::__func<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1,std::allocator<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  char *result; // x0

  *a2 = off_D713F0;
  *(a2 + 8) = *(a1 + 8);
  String::String(a2 + 16, a1 + 16);
  String::String(a2 + 32, a1 + 32);
  String::String(a2 + 48, a1 + 48);
  result = String::String(a2 + 64, a1 + 64);
  *(a2 + 80) = *(a1 + 80);
  return result;
}
// D713F0: using guessed type __int64 (__fastcall *off_D713F0[9])();

//----- (00000000007056A8) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1,std::allocator<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D713F0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  String::~String((a1 + 4));
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D713F0: using guessed type __int64 (__fastcall *off_D713F0[9])();

//----- (0000000000896B68) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1,std::allocator<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D713F0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  String::~String((a1 + 4));
  String::~String((a1 + 2));
}
// D713F0: using guessed type __int64 (__fastcall *off_D713F0[9])();

//----- (00000000008D8A60) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1,std::allocator<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x58u);
  *v2 = off_D713F0;
  *(v2 + 8) = *(a1 + 8);
  String::String(v2 + 16, a1 + 16);
  String::String(v2 + 32, a1 + 32);
  String::String(v2 + 48, a1 + 48);
  String::String(v2 + 64, a1 + 64);
  *(v2 + 80) = *(a1 + 80);
  return v2;
}
// D713F0: using guessed type __int64 (__fastcall *off_D713F0[9])();

//----- (000000000091C05C) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1,std::allocator<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 64);
  String::~String(a1 + 48);
  String::~String(a1 + 32);
  String::~String(a1 + 16);
  ___ZdlPv(a1);
}

//----- (000000000092BB0C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1,std::allocator<SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::bindAccount(_jobject *,String const&,String const&,String const&,String const&,bool)::$_1 )
    return a1 + 8;
  else
    return 0;
}

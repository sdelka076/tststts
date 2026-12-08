//
// Group: std__function__funcSupercellIdCallbackloadAccount_jobjectStringconstStringconstS
// Total functions: 9
//

//----- (0000000000245184) ----------------------------------------------------
char *__fastcall std::__function::__func<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2,std::allocator<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  char *result; // x0

  *a2 = off_D737E0;
  *(a2 + 8) = *(a1 + 8);
  String::String(a2 + 16, a1 + 16);
  String::String(a2 + 32, a1 + 32);
  result = String::String(a2 + 48, a1 + 48);
  *(a2 + 64) = *(a1 + 64);
  return result;
}
// D737E0: using guessed type __int64 (__fastcall *off_D737E0[9])();

//----- (000000000039E3D0) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2,std::allocator<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D737E0;
  String::~String((a1 + 6));
  String::~String((a1 + 4));
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D737E0: using guessed type __int64 (__fastcall *off_D737E0[9])();

//----- (000000000042B490) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2,std::allocator<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000523970) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2,std::allocator<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 48);
  String::~String(a1 + 32);
  String::~String(a1 + 16);
  ___ZdlPv(a1);
}

//----- (000000000063B4A4) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2,std::allocator<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 48);
  String::~String(a1 + 32);
  String::~String(a1 + 16);
}

//----- (000000000073347C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2,std::allocator<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x48u);
  *v2 = off_D737E0;
  *(v2 + 8) = *(a1 + 8);
  String::String(v2 + 16, a1 + 16);
  String::String(v2 + 32, a1 + 32);
  String::String(v2 + 48, a1 + 48);
  *(v2 + 64) = *(a1 + 64);
  return v2;
}
// D737E0: using guessed type __int64 (__fastcall *off_D737E0[9])();

//----- (00000000007696A4) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2,std::allocator<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D737E0;
  String::~String((a1 + 6));
  String::~String((a1 + 4));
  String::~String((a1 + 2));
}
// D737E0: using guessed type __int64 (__fastcall *off_D737E0[9])();

//----- (000000000088C7DC) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2,std::allocator<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback11loadAccountEP8_jobjectRK6StringS4_S4_bE3__2;
}
// D447E0: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback11loadAccountEP8_jobjectRK6StringS4_S4_bE3__2;

//----- (00000000008BF008) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2,std::allocator<SupercellIdCallback::loadAccount(_jobject *,String const&,String const&,String const&,bool)::$_2>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v2; // x0

  v2 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  SCIDManager::innerLoadAccount(v2, (a1 + 16), (a1 + 32), (a1 + 48), *(a1 + 64));
}

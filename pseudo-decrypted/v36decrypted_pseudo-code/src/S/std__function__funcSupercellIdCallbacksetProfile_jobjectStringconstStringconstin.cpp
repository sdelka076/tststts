//
// Group: std__function__funcSupercellIdCallbacksetProfile_jobjectStringconstStringconstin
// Total functions: 9
//

//----- (000000000018AB6C) ----------------------------------------------------
char *__fastcall std::__function::__func<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20,std::allocator<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  char *result; // x0

  *a2 = off_D41860;
  *(a2 + 8) = *(a1 + 8);
  String::String(a2 + 16, a1 + 16);
  result = String::String(a2 + 32, a1 + 32);
  *(a2 + 48) = *(a1 + 48);
  return result;
}
// D41860: using guessed type __int64 (__fastcall *off_D41860[9])();

//----- (00000000001B94D8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20,std::allocator<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000002146A8) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20,std::allocator<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D41860;
  String::~String((a1 + 4));
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D41860: using guessed type __int64 (__fastcall *off_D41860[9])();

//----- (000000000021AE00) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20,std::allocator<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x38u);
  *v2 = off_D41860;
  *(v2 + 8) = *(a1 + 8);
  String::String(v2 + 16, a1 + 16);
  String::String(v2 + 32, a1 + 32);
  *(v2 + 48) = *(a1 + 48);
  return v2;
}
// D41860: using guessed type __int64 (__fastcall *off_D41860[9])();

//----- (000000000059C98C) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20,std::allocator<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 32);
  String::~String(a1 + 16);
}

//----- (0000000000673968) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20,std::allocator<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 32);
  String::~String(a1 + 16);
  ___ZdlPv(a1);
}

//----- (00000000007446C4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20,std::allocator<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0

  v2 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  String::operator=(v2 + 152, a1 + 16);
  v3 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  String::operator=(v3 + 168, a1 + 32);
  result = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  *(result + 184) = *(a1 + 48);
  return result;
}

//----- (00000000007B8AB8) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20,std::allocator<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D41860;
  String::~String((a1 + 4));
  String::~String((a1 + 2));
}
// D41860: using guessed type __int64 (__fastcall *off_D41860[9])();

//----- (0000000000861B94) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20,std::allocator<SupercellIdCallback::setProfile(_jobject *,String const&,String const&,int)::$_20>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback10setProfileEP8_jobjectRK6StringS4_iE4__20;
}
// D35478: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback10setProfileEP8_jobjectRK6StringS4_iE4__20;

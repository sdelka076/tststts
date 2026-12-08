//
// Group: std__function__funcLineConnectionautologinvoid_2stdallocatorLineConnectionautolo
// Total functions: 5
//

//----- (0000000000400D24) ----------------------------------------------------
long double __fastcall std::__function::__func<LineConnection::autologin(void)::$_2,std::allocator<LineConnection::autologin(void)::$_2>,void ()(bool,linecorp::nova::Credentials const*,linecorp::nova::Error const*)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  *v2 = off_D6D9D8;
  result = *(a1 + 8);
  *(v2 + 8) = result;
  return result;
}
// D6D9D8: using guessed type __int64 (__fastcall *off_D6D9D8[9])();

//----- (0000000000587420) ----------------------------------------------------
__int64 __fastcall std::__function::__func<LineConnection::autologin(void)::$_2,std::allocator<LineConnection::autologin(void)::$_2>,void ()(bool,linecorp::nova::Credentials const*,linecorp::nova::Error const*)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'LineConnection::autologin(void)::$_2 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000071A8C4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<LineConnection::autologin(void)::$_2,std::allocator<LineConnection::autologin(void)::$_2>,void ()(bool,linecorp::nova::Credentials const*,linecorp::nova::Error const*)>::target_type()
{
  return &ZTIZN14LineConnection9autologinEvE3__2;
}
// D54D38: using guessed type _UNKNOWN *ZTIZN14LineConnection9autologinEvE3__2;

//----- (00000000007CCEC0) ----------------------------------------------------
long double __fastcall std::__function::__func<LineConnection::autologin(void)::$_2,std::allocator<LineConnection::autologin(void)::$_2>,void ()(bool,linecorp::nova::Credentials const*,linecorp::nova::Error const*)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D6D9D8;
  result = *(a1 + 8);
  *(a2 + 8) = result;
  return result;
}
// D6D9D8: using guessed type __int64 (__fastcall *off_D6D9D8[9])();

//----- (0000000000959500) ----------------------------------------------------
void __fastcall std::__function::__func<LineConnection::autologin(void)::$_2,std::allocator<LineConnection::autologin(void)::$_2>,void ()(bool,linecorp::nova::Credentials const*,linecorp::nova::Error const*)>::operator()(
        __int64 a1,
        _BYTE *a2)
{
  __int64 v2; // x9
  __int64 v3; // x0
  _QWORD v4[2]; // [xsp+0h] [xbp-50h] BYREF
  _QWORD v5[4]; // [xsp+10h] [xbp-40h] BYREF
  _QWORD *v6; // [xsp+30h] [xbp-20h]

  if ( *a2 )
  {
    v2 = *(a1 + 16);
    v3 = *(a1 + 8);
    v5[0] = off_D736C0;
    v5[1] = v2;
    v6 = v5;
    ___ZN8linecorp4nova11AuthManager11verifyTokenERKNSt6__ndk18functionIFvbPKNS0_11CredentialsEPKNS0_5ErrorEEEE(v3, v5);
    if ( v5 == v6 )
    {
      (*(*v6 + 32LL))(v6);
    }
    else if ( v6 )
    {
      (*(*v6 + 40LL))();
    }
  }
  else
  {
    String::format(v4, "Credential refresh failed with error %s");
    String::~String(v4);
  }
}
// 182AF0: using guessed type __int64 __fastcall ___ZN8linecorp4nova11AuthManager11verifyTokenERKNSt6__ndk18functionIFvbPKNS0_11CredentialsEPKNS0_5ErrorEEEE(_QWORD, _QWORD);
// D736C0: using guessed type __int64 (__fastcall *off_D736C0[9])();

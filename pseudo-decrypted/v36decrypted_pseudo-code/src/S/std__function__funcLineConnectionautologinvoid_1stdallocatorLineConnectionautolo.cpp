//
// Group: std__function__funcLineConnectionautologinvoid_1stdallocatorLineConnectionautolo
// Total functions: 5
//

//----- (00000000003246FC) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<LineConnection::autologin(void)::$_1,std::allocator<LineConnection::autologin(void)::$_1>,void ()(bool,linecorp::nova::Credentials const*,linecorp::nova::Error const*)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D736C0;
  result[1] = *(a1 + 8);
  return result;
}
// D736C0: using guessed type __int64 (__fastcall *off_D736C0[9])();

//----- (00000000003614AC) ----------------------------------------------------
_UNKNOWN **std::__function::__func<LineConnection::autologin(void)::$_1,std::allocator<LineConnection::autologin(void)::$_1>,void ()(bool,linecorp::nova::Credentials const*,linecorp::nova::Error const*)>::target_type()
{
  return &ZTIZN14LineConnection9autologinEvE3__1;
}
// D58AE8: using guessed type _UNKNOWN *ZTIZN14LineConnection9autologinEvE3__1;

//----- (00000000006AC620) ----------------------------------------------------
__int64 __fastcall std::__function::__func<LineConnection::autologin(void)::$_1,std::allocator<LineConnection::autologin(void)::$_1>,void ()(bool,linecorp::nova::Credentials const*,linecorp::nova::Error const*)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'LineConnection::autologin(void)::$_1 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000748770) ----------------------------------------------------
void __fastcall std::__function::__func<LineConnection::autologin(void)::$_1,std::allocator<LineConnection::autologin(void)::$_1>,void ()(bool,linecorp::nova::Credentials const*,linecorp::nova::Error const*)>::operator()(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  linecorp::nova::NovaSDK *v3; // x20
  char *v4; // x1
  _BYTE *v5; // x19
  _QWORD v6[2]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v7[16]; // [xsp+10h] [xbp-20h] BYREF

  if ( *a2 )
  {
    v3 = **(a1 + 8);
    if ( (*(*a3 + 8LL) & 1) != 0 )
      v4 = *(*a3 + 24LL);
    else
      v4 = (*a3 + 9LL);
    v5 = v7;
    String::String(v7, v4);
    getLineProfile(v3, v7);
  }
  else
  {
    v5 = v6;
    String::format(v6, "Credential verify failed with error %s");
  }
  String::~String(v5);
}

//----- (000000000090BB40) ----------------------------------------------------
__int64 __fastcall std::__function::__func<LineConnection::autologin(void)::$_1,std::allocator<LineConnection::autologin(void)::$_1>,void ()(bool,linecorp::nova::Credentials const*,linecorp::nova::Error const*)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D736C0;
  a2[1] = *(result + 8);
  return result;
}
// D736C0: using guessed type __int64 (__fastcall *off_D736C0[9])();

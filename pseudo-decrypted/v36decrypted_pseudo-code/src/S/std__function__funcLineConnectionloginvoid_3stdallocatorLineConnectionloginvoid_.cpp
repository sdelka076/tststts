//
// Group: std__function__funcLineConnectionloginvoid_3stdallocatorLineConnectionloginvoid_
// Total functions: 5
//

//----- (00000000002367BC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<LineConnection::login(void)::$_3,std::allocator<LineConnection::login(void)::$_3>,void ()(bool,char const*,linecorp::nova::Credentials const*,linecorp::nova::Error const*)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D3BD60;
  a2[1] = *(result + 8);
  return result;
}
// D3BD60: using guessed type __int64 (__fastcall *off_D3BD60[9])();

//----- (00000000005511D0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<LineConnection::login(void)::$_3,std::allocator<LineConnection::login(void)::$_3>,void ()(bool,char const*,linecorp::nova::Credentials const*,linecorp::nova::Error const*)>::target_type()
{
  return &ZTIZN14LineConnection5loginEvE3__3;
}
// D58E38: using guessed type _UNKNOWN *ZTIZN14LineConnection5loginEvE3__3;

//----- (00000000006E5958) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<LineConnection::login(void)::$_3,std::allocator<LineConnection::login(void)::$_3>,void ()(bool,char const*,linecorp::nova::Credentials const*,linecorp::nova::Error const*)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D3BD60;
  result[1] = *(a1 + 8);
  return result;
}
// D3BD60: using guessed type __int64 (__fastcall *off_D3BD60[9])();

//----- (00000000007CAC28) ----------------------------------------------------
__int64 __fastcall std::__function::__func<LineConnection::login(void)::$_3,std::allocator<LineConnection::login(void)::$_3>,void ()(bool,char const*,linecorp::nova::Credentials const*,linecorp::nova::Error const*)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'LineConnection::login(void)::$_3 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000095A218) ----------------------------------------------------
void __fastcall std::__function::__func<LineConnection::login(void)::$_3,std::allocator<LineConnection::login(void)::$_3>,void ()(bool,char const*,linecorp::nova::Credentials const*,linecorp::nova::Error const*)>::operator()(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        __int64 *a4)
{
  int v4; // w10
  __int64 v5; // x8
  __int64 v6; // x9
  int v7; // w11
  linecorp::nova::NovaSDK *v8; // x19
  char *v9; // x1
  _BYTE v10[16]; // [xsp+0h] [xbp-20h] BYREF

  v4 = *a2;
  v5 = *a4;
  v6 = *(a1 + 8);
  if ( *a2 )
    v7 = 2;
  else
    v7 = 3;
  *(v6 + 8) = v7;
  if ( v4 )
  {
    v8 = *v6;
    if ( (*(v5 + 8) & 1) != 0 )
      v9 = *(v5 + 24);
    else
      v9 = (v5 + 9);
    String::String(v10, v9);
    getLineProfile(v8, v10);
    String::~String(v10);
  }
}

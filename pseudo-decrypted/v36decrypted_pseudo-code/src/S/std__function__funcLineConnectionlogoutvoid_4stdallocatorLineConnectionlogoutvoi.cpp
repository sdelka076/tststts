//
// Group: std__function__funcLineConnectionlogoutvoid_4stdallocatorLineConnectionlogoutvoi
// Total functions: 5
//

//----- (000000000018A3A4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<LineConnection::logout(void)::$_4,std::allocator<LineConnection::logout(void)::$_4>,void ()(bool,linecorp::nova::Error const*)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'LineConnection::logout(void)::$_4 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000041A280) ----------------------------------------------------
_UNKNOWN **std::__function::__func<LineConnection::logout(void)::$_4,std::allocator<LineConnection::logout(void)::$_4>,void ()(bool,linecorp::nova::Error const*)>::target_type()
{
  return &ZTIZN14LineConnection6logoutEvE3__4;
}
// D31208: using guessed type _UNKNOWN *ZTIZN14LineConnection6logoutEvE3__4;

//----- (00000000008B68F0) ----------------------------------------------------
void __fastcall std::__function::__func<LineConnection::logout(void)::$_4,std::allocator<LineConnection::logout(void)::$_4>,void ()(bool,linecorp::nova::Error const*)>::operator()(
        __int64 a1,
        unsigned __int8 *a2)
{
  int v2; // w20
  const char *v3[2]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v4[2]; // [xsp+10h] [xbp-20h] BYREF

  v2 = *a2;
  String::format(v4, "Nova logout %s", v3[0]);
  String::~String(v4);
  if ( !v2 )
  {
    String::format(v3, "Error: %d, %s, %s");
    String::~String(v3);
  }
}

//----- (000000000091DB34) ----------------------------------------------------
_QWORD *std::__function::__func<LineConnection::logout(void)::$_4,std::allocator<LineConnection::logout(void)::$_4>,void ()(bool,linecorp::nova::Error const*)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D5D428;
  return result;
}
// D5D428: using guessed type __int64 (__fastcall *off_D5D428[9])();

//----- (000000000091EC84) ----------------------------------------------------
void __fastcall std::__function::__func<LineConnection::logout(void)::$_4,std::allocator<LineConnection::logout(void)::$_4>,void ()(bool,linecorp::nova::Error const*)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D5D428;
}
// D5D428: using guessed type __int64 (__fastcall *off_D5D428[9])();

//
// Group: std__function__funcJava_com_supercell_titan_Kakao_receivedFriend_1stdallocatorJa
// Total functions: 9
//

//----- (0000000000271324) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_receivedFriend::$_1,std::allocator<Java_com_supercell_titan_Kakao_receivedFriend::$_1>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  __int64 v2; // x20

  v2 = a1 + 8;
  String::~String(a1 + 40);
  String::~String(a1 + 24);
  String::~String(v2);
  ___ZdlPv(a1);
}

//----- (00000000002BD00C) ----------------------------------------------------
char *__fastcall std::__function::__func<Java_com_supercell_titan_Kakao_receivedFriend::$_1,std::allocator<Java_com_supercell_titan_Kakao_receivedFriend::$_1>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D3F400;
  String::String((a2 + 1), a1 + 8);
  String::String((a2 + 3), a1 + 24);
  return String::String((a2 + 5), a1 + 40);
}
// D3F400: using guessed type __int64 (__fastcall *off_D3F400[9])();

//----- (0000000000556A8C) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_receivedFriend::$_1,std::allocator<Java_com_supercell_titan_Kakao_receivedFriend::$_1>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D3F400;
  String::~String((a1 + 5));
  String::~String((a1 + 3));
  String::~String((a1 + 1));
  ___ZdlPv(a1);
}
// D3F400: using guessed type __int64 (__fastcall *off_D3F400[9])();

//----- (000000000061EF44) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Java_com_supercell_titan_Kakao_receivedFriend::$_1,std::allocator<Java_com_supercell_titan_Kakao_receivedFriend::$_1>,void ()(void)>::target_type()
{
  return &ZTIZ45Java_com_supercell_titan_Kakao_receivedFriendE3__1;
}
// D71C80: using guessed type _UNKNOWN *ZTIZ45Java_com_supercell_titan_Kakao_receivedFriendE3__1;

//----- (00000000006FF730) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_receivedFriend::$_1,std::allocator<Java_com_supercell_titan_Kakao_receivedFriend::$_1>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x19
  _BYTE v3[16]; // [xsp+0h] [xbp-50h] BYREF
  _BYTE v4[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v5[16]; // [xsp+20h] [xbp-30h] BYREF

  v1 = g_kakaoListener;
  if ( g_kakaoListener )
  {
    String::String(v3, a1 + 8);
    String::String(v4, a1 + 24);
    String::String(v5, a1 + 40);
    (*(*v1 + 32LL))(v1, v3);
    String::~String(v5);
    String::~String(v4);
    String::~String(v3);
  }
}
// 11F6B10: using guessed type __int64 g_kakaoListener;

//----- (00000000007BEB90) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_receivedFriend::$_1,std::allocator<Java_com_supercell_titan_Kakao_receivedFriend::$_1>,void ()(void)>::destroy(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = a1 + 8;
  String::~String(a1 + 40);
  String::~String(a1 + 24);
  String::~String(v2);
}

//----- (00000000007CC5B8) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_receivedFriend::$_1,std::allocator<Java_com_supercell_titan_Kakao_receivedFriend::$_1>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D3F400;
  String::~String((a1 + 5));
  String::~String((a1 + 3));
  String::~String((a1 + 1));
}
// D3F400: using guessed type __int64 (__fastcall *off_D3F400[9])();

//----- (00000000007D9938) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_receivedFriend::$_1,std::allocator<Java_com_supercell_titan_Kakao_receivedFriend::$_1>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Java_com_supercell_titan_Kakao_receivedFriend::$_1 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000089BF14) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<Java_com_supercell_titan_Kakao_receivedFriend::$_1,std::allocator<Java_com_supercell_titan_Kakao_receivedFriend::$_1>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x21

  v2 = ___Znwm(0x38u);
  *v2 = off_D3F400;
  String::String((v2 + 1), a1 + 8);
  String::String((v2 + 3), a1 + 24);
  String::String((v2 + 5), a1 + 40);
  return v2;
}
// D3F400: using guessed type __int64 (__fastcall *off_D3F400[9])();

//
// Group: std__function__funcJava_com_supercell_titan_Kakao_loggedIn_0stdallocatorJava_com
// Total functions: 9
//

//----- (000000000023F004) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loggedIn::$_0,std::allocator<Java_com_supercell_titan_Kakao_loggedIn::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Java_com_supercell_titan_Kakao_loggedIn::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000003FFF3C) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loggedIn::$_0,std::allocator<Java_com_supercell_titan_Kakao_loggedIn::$_0>,void ()(void)>::operator()(
        _QWORD *result)
{
  if ( g_kakaoListener )
    return (*(*g_kakaoListener + 16LL))(g_kakaoListener, g_kakaoListener, result + 1, result + 7);
  return result;
}
// 11F6B10: using guessed type __int64 g_kakaoListener;

//----- (00000000004125B4) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loggedIn::$_0,std::allocator<Java_com_supercell_titan_Kakao_loggedIn::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x21

  v2 = ___Znwm(0x48u);
  *v2 = off_D2E0C8;
  String::String((v2 + 1), a1 + 8);
  String::String((v2 + 3), a1 + 24);
  String::String((v2 + 5), a1 + 40);
  String::String((v2 + 7), a1 + 56);
  return v2;
}
// D2E0C8: using guessed type __int64 (__fastcall *off_D2E0C8[9])();

//----- (000000000044A664) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loggedIn::$_0,std::allocator<Java_com_supercell_titan_Kakao_loggedIn::$_0>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D2E0C8;
  String::~String((a1 + 7));
  String::~String((a1 + 5));
  String::~String((a1 + 3));
  String::~String((a1 + 1));
}
// D2E0C8: using guessed type __int64 (__fastcall *off_D2E0C8[9])();

//----- (0000000000586F20) ----------------------------------------------------
char *__fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loggedIn::$_0,std::allocator<Java_com_supercell_titan_Kakao_loggedIn::$_0>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D2E0C8;
  String::String((a2 + 1), a1 + 8);
  String::String((a2 + 3), a1 + 24);
  String::String((a2 + 5), a1 + 40);
  return String::String((a2 + 7), a1 + 56);
}
// D2E0C8: using guessed type __int64 (__fastcall *off_D2E0C8[9])();

//----- (000000000060ECA4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Java_com_supercell_titan_Kakao_loggedIn::$_0,std::allocator<Java_com_supercell_titan_Kakao_loggedIn::$_0>,void ()(void)>::target_type()
{
  return &ZTIZ39Java_com_supercell_titan_Kakao_loggedInE3__0;
}
// D244C0: using guessed type _UNKNOWN *ZTIZ39Java_com_supercell_titan_Kakao_loggedInE3__0;

//----- (000000000086975C) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loggedIn::$_0,std::allocator<Java_com_supercell_titan_Kakao_loggedIn::$_0>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D2E0C8;
  String::~String((a1 + 7));
  String::~String((a1 + 5));
  String::~String((a1 + 3));
  String::~String((a1 + 1));
  ___ZdlPv(a1);
}
// D2E0C8: using guessed type __int64 (__fastcall *off_D2E0C8[9])();

//----- (00000000008DA1C4) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loggedIn::$_0,std::allocator<Java_com_supercell_titan_Kakao_loggedIn::$_0>,void ()(void)>::destroy(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = a1 + 8;
  String::~String(a1 + 56);
  String::~String(a1 + 40);
  String::~String(a1 + 24);
  String::~String(v2);
}

//----- (00000000009782A8) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loggedIn::$_0,std::allocator<Java_com_supercell_titan_Kakao_loggedIn::$_0>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  __int64 v2; // x20

  v2 = a1 + 8;
  String::~String(a1 + 56);
  String::~String(a1 + 40);
  String::~String(a1 + 24);
  String::~String(v2);
  ___ZdlPv(a1);
}

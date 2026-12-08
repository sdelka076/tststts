//
// Group: std__function__funcJava_com_supercell_titan_Kakao_loginFailed_3stdallocatorJava_
// Total functions: 9
//

//----- (0000000000261428) ----------------------------------------------------
char *__fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loginFailed::$_3,std::allocator<Java_com_supercell_titan_Kakao_loginFailed::$_3>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D66078;
  return String::String((a2 + 1), a1 + 8);
}
// D66078: using guessed type __int64 (__fastcall *off_D66078[9])();

//----- (000000000038F3BC) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loginFailed::$_3,std::allocator<Java_com_supercell_titan_Kakao_loginFailed::$_3>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D66078;
  String::~String((a1 + 1));
}
// D66078: using guessed type __int64 (__fastcall *off_D66078[9])();

//----- (000000000040DBE0) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loginFailed::$_3,std::allocator<Java_com_supercell_titan_Kakao_loginFailed::$_3>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D66078;
  String::~String((a1 + 1));
  ___ZdlPv(a1);
}
// D66078: using guessed type __int64 (__fastcall *off_D66078[9])();

//----- (0000000000427E50) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loginFailed::$_3,std::allocator<Java_com_supercell_titan_Kakao_loginFailed::$_3>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x18u);
  *v2 = off_D66078;
  String::String((v2 + 1), a1 + 8);
  return v2;
}
// D66078: using guessed type __int64 (__fastcall *off_D66078[9])();

//----- (0000000000511A84) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Java_com_supercell_titan_Kakao_loginFailed::$_3,std::allocator<Java_com_supercell_titan_Kakao_loginFailed::$_3>,void ()(void)>::target_type()
{
  return &ZTIZ42Java_com_supercell_titan_Kakao_loginFailedE3__3;
}
// D21B50: using guessed type _UNKNOWN *ZTIZ42Java_com_supercell_titan_Kakao_loginFailedE3__3;

//----- (0000000000594B7C) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loginFailed::$_3,std::allocator<Java_com_supercell_titan_Kakao_loginFailed::$_3>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 8);
}

//----- (000000000075BC48) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loginFailed::$_3,std::allocator<Java_com_supercell_titan_Kakao_loginFailed::$_3>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Java_com_supercell_titan_Kakao_loginFailed::$_3 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000086115C) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loginFailed::$_3,std::allocator<Java_com_supercell_titan_Kakao_loginFailed::$_3>,void ()(void)>::operator()(
        _QWORD *result)
{
  if ( g_kakaoListener )
    return (*(*g_kakaoListener + 40LL))(g_kakaoListener, g_kakaoListener, result + 1);
  return result;
}
// 11F6B10: using guessed type __int64 g_kakaoListener;

//----- (000000000090B030) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_loginFailed::$_3,std::allocator<Java_com_supercell_titan_Kakao_loginFailed::$_3>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 8);
  ___ZdlPv(a1);
}

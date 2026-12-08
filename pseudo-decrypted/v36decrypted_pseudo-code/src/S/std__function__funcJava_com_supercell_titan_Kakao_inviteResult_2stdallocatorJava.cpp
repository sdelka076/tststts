//
// Group: std__function__funcJava_com_supercell_titan_Kakao_inviteResult_2stdallocatorJava
// Total functions: 9
//

//----- (00000000001CE2C8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_inviteResult::$_2,std::allocator<Java_com_supercell_titan_Kakao_inviteResult::$_2>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Java_com_supercell_titan_Kakao_inviteResult::$_2 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000317C0C) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_inviteResult::$_2,std::allocator<Java_com_supercell_titan_Kakao_inviteResult::$_2>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 16);
}

//----- (00000000003283C4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Java_com_supercell_titan_Kakao_inviteResult::$_2,std::allocator<Java_com_supercell_titan_Kakao_inviteResult::$_2>,void ()(void)>::target_type()
{
  return &ZTIZ43Java_com_supercell_titan_Kakao_inviteResultE3__2;
}
// D63590: using guessed type _UNKNOWN *ZTIZ43Java_com_supercell_titan_Kakao_inviteResultE3__2;

//----- (000000000043B140) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_inviteResult::$_2,std::allocator<Java_com_supercell_titan_Kakao_inviteResult::$_2>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 16);
  ___ZdlPv(a1);
}

//----- (000000000045CC88) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_inviteResult::$_2,std::allocator<Java_com_supercell_titan_Kakao_inviteResult::$_2>,void ()(void)>::operator()(
        __int64 result)
{
  if ( g_kakaoListener )
    return (*(*g_kakaoListener + 48LL))(g_kakaoListener, *(result + 8) != 0, *(result + 12), result + 16);
  return result;
}
// 11F6B10: using guessed type __int64 g_kakaoListener;

//----- (00000000005222C0) ----------------------------------------------------
char *__fastcall std::__function::__func<Java_com_supercell_titan_Kakao_inviteResult::$_2,std::allocator<Java_com_supercell_titan_Kakao_inviteResult::$_2>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D6F6C0;
  a2[1] = *(a1 + 8);
  return String::String((a2 + 2), a1 + 16);
}
// D6F6C0: using guessed type __int64 (__fastcall *off_D6F6C0[9])();

//----- (00000000007697BC) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_inviteResult::$_2,std::allocator<Java_com_supercell_titan_Kakao_inviteResult::$_2>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D6F6C0;
  String::~String((a1 + 2));
}
// D6F6C0: using guessed type __int64 (__fastcall *off_D6F6C0[9])();

//----- (00000000007CA0D8) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_inviteResult::$_2,std::allocator<Java_com_supercell_titan_Kakao_inviteResult::$_2>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D6F6C0;
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D6F6C0: using guessed type __int64 (__fastcall *off_D6F6C0[9])();

//----- (0000000000930798) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<Java_com_supercell_titan_Kakao_inviteResult::$_2,std::allocator<Java_com_supercell_titan_Kakao_inviteResult::$_2>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x20u);
  *v2 = off_D6F6C0;
  v2[1] = *(a1 + 8);
  String::String((v2 + 2), a1 + 16);
  return v2;
}
// D6F6C0: using guessed type __int64 (__fastcall *off_D6F6C0[9])();

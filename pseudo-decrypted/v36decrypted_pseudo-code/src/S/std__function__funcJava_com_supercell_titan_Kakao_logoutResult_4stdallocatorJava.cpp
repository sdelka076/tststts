//
// Group: std__function__funcJava_com_supercell_titan_Kakao_logoutResult_4stdallocatorJava
// Total functions: 5
//

//----- (00000000003AAF38) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_logoutResult::$_4,std::allocator<Java_com_supercell_titan_Kakao_logoutResult::$_4>,void ()(void)>::operator()(
        __int64 result)
{
  if ( g_kakaoListener )
    return (*(*g_kakaoListener + 56LL))(g_kakaoListener, *(result + 8) != 0);
  return result;
}
// 11F6B10: using guessed type __int64 g_kakaoListener;

//----- (00000000003B415C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_logoutResult::$_4,std::allocator<Java_com_supercell_titan_Kakao_logoutResult::$_4>,void ()(void)>::__clone(
        __int64 result,
        __int64 a2)
{
  char v2; // w8

  v2 = *(result + 8);
  *a2 = off_D52450;
  *(a2 + 8) = v2;
  return result;
}
// D52450: using guessed type __int64 (__fastcall *off_D52450[9])();

//----- (000000000049AF5C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_logoutResult::$_4,std::allocator<Java_com_supercell_titan_Kakao_logoutResult::$_4>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Java_com_supercell_titan_Kakao_logoutResult::$_4 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000006E63A8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_Kakao_logoutResult::$_4,std::allocator<Java_com_supercell_titan_Kakao_logoutResult::$_4>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 result; // x0
  char v3; // w8

  result = ___Znwm(0x10u);
  v3 = *(a1 + 8);
  *result = off_D52450;
  *(result + 8) = v3;
  return result;
}
// D52450: using guessed type __int64 (__fastcall *off_D52450[9])();

//----- (0000000000868824) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Java_com_supercell_titan_Kakao_logoutResult::$_4,std::allocator<Java_com_supercell_titan_Kakao_logoutResult::$_4>,void ()(void)>::target_type()
{
  return &ZTIZ43Java_com_supercell_titan_Kakao_logoutResultE3__4;
}
// D588F0: using guessed type _UNKNOWN *ZTIZ43Java_com_supercell_titan_Kakao_logoutResultE3__4;

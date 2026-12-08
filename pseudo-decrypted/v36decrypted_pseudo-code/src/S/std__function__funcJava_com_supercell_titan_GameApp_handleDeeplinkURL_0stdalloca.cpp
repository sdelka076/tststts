//
// Group: std__function__funcJava_com_supercell_titan_GameApp_handleDeeplinkURL_0stdalloca
// Total functions: 5
//

//----- (0000000000272DE0) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_0,std::allocator<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_0>,bool ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D36EE0;
}
// D36EE0: using guessed type __int64 (__fastcall *off_D36EE0[9])();

//----- (00000000002DA948) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_0,std::allocator<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_0>,bool ()(void)>::target_type()
{
  return &ZTIZ50Java_com_supercell_titan_GameApp_handleDeeplinkURLE3__0;
}
// D4FE90: using guessed type _UNKNOWN *ZTIZ50Java_com_supercell_titan_GameApp_handleDeeplinkURLE3__0;

//----- (00000000003EE544) ----------------------------------------------------
_QWORD *std::__function::__func<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_0,std::allocator<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_0>,bool ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D36EE0;
  return result;
}
// D36EE0: using guessed type __int64 (__fastcall *off_D36EE0[9])();

//----- (0000000000400508) ----------------------------------------------------
bool std::__function::__func<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_0,std::allocator<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_0>,bool ()(void)>::operator()()
{
  __int64 v0; // x8
  __int64 *v2; // x19

  if ( AndroidMain::s_instance )
  {
    v0 = *AndroidMain::s_instance;
    if ( *AndroidMain::s_instance )
      return *(v0 + 8) != 0;
  }
  else
  {
    v2 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v2);
    AndroidMain::s_instance = v2;
    v0 = *v2;
    if ( *v2 )
      return *(v0 + 8) != 0;
  }
  return 0;
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;

//----- (000000000044A970) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_0,std::allocator<Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_0>,bool ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Java_com_supercell_titan_GameApp_handleDeeplinkURL::$_0 )
    return a1 + 8;
  else
    return 0;
}

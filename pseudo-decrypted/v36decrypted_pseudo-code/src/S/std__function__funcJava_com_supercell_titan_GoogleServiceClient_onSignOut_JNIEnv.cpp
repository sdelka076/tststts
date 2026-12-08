//
// Group: std__function__funcJava_com_supercell_titan_GoogleServiceClient_onSignOut_JNIEnv
// Total functions: 5
//

//----- (0000000000361E4C) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignOut(_JNIEnv *,_jclass *)::$_1,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignOut(_JNIEnv *,_jclass *)::$_1>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D47CE8;
}
// D47CE8: using guessed type __int64 (__fastcall *off_D47CE8[9])();

//----- (0000000000480630) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignOut(_JNIEnv *,_jclass *)::$_1,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignOut(_JNIEnv *,_jclass *)::$_1>,void ()(void)>::target_type()
{
  return &ZTIZ54Java_com_supercell_titan_GoogleServiceClient_onSignOutP7_JNIEnvP7_jclassE3__1;
}
// D41338: using guessed type _UNKNOWN *ZTIZ54Java_com_supercell_titan_GoogleServiceClient_onSignOutP7_JNIEnvP7_jclassE3__1;

//----- (00000000005994BC) ----------------------------------------------------
_QWORD *std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignOut(_JNIEnv *,_jclass *)::$_1,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignOut(_JNIEnv *,_jclass *)::$_1>,void ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D47CE8;
  return result;
}
// D47CE8: using guessed type __int64 (__fastcall *off_D47CE8[9])();

//----- (00000000005C27FC) ----------------------------------------------------
__int64 std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignOut(_JNIEnv *,_jclass *)::$_1,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignOut(_JNIEnv *,_jclass *)::$_1>,void ()(void)>::operator()()
{
  __int64 result; // x0

  result = g_pListener;
  if ( g_pListener )
    return (*(*g_pListener + 8LL))(g_pListener);
  return result;
}
// 11FBE70: using guessed type __int64 g_pListener;

//----- (00000000006ED704) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignOut(_JNIEnv *,_jclass *)::$_1,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignOut(_JNIEnv *,_jclass *)::$_1>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Java_com_supercell_titan_GoogleServiceClient_onSignOut(_JNIEnv *,_jclass *)::$_1 )
    return a1 + 8;
  else
    return 0;
}

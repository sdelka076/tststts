//
// Group: std__function__funcJava_com_supercell_titan_GoogleServiceClient_onSignInCanceled
// Total functions: 5
//

//----- (0000000000198AAC) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignInCanceled(_JNIEnv *,_jclass *)::$_2,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignInCanceled(_JNIEnv *,_jclass *)::$_2>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D70158;
}
// D70158: using guessed type __int64 (__fastcall *off_D70158[9])();

//----- (00000000005186D4) ----------------------------------------------------
__int64 std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignInCanceled(_JNIEnv *,_jclass *)::$_2,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignInCanceled(_JNIEnv *,_jclass *)::$_2>,void ()(void)>::operator()()
{
  __int64 result; // x0

  result = g_pListener;
  if ( g_pListener )
    return (*(*g_pListener + 16LL))(g_pListener);
  return result;
}
// 11FBE70: using guessed type __int64 g_pListener;

//----- (0000000000567408) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignInCanceled(_JNIEnv *,_jclass *)::$_2,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignInCanceled(_JNIEnv *,_jclass *)::$_2>,void ()(void)>::target_type()
{
  return &ZTIZ61Java_com_supercell_titan_GoogleServiceClient_onSignInCanceledP7_JNIEnvP7_jclassE3__2;
}
// D37AC8: using guessed type _UNKNOWN *ZTIZ61Java_com_supercell_titan_GoogleServiceClient_onSignInCanceledP7_JNIEnvP7_jclassE3__2;

//----- (00000000006A6BCC) ----------------------------------------------------
_QWORD *std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignInCanceled(_JNIEnv *,_jclass *)::$_2,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignInCanceled(_JNIEnv *,_jclass *)::$_2>,void ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D70158;
  return result;
}
// D70158: using guessed type __int64 (__fastcall *off_D70158[9])();

//----- (00000000008633A4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignInCanceled(_JNIEnv *,_jclass *)::$_2,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignInCanceled(_JNIEnv *,_jclass *)::$_2>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Java_com_supercell_titan_GoogleServiceClient_onSignInCanceled(_JNIEnv *,_jclass *)::$_2 )
    return a1 + 8;
  else
    return 0;
}

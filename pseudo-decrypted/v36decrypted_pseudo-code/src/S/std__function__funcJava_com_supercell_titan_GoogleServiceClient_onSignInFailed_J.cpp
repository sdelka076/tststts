//
// Group: std__function__funcJava_com_supercell_titan_GoogleServiceClient_onSignInFailed_J
// Total functions: 5
//

//----- (00000000001BC3D4) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignInFailed(_JNIEnv *,_jclass *)::$_3,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignInFailed(_JNIEnv *,_jclass *)::$_3>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D55920;
}
// D55920: using guessed type __int64 (__fastcall *off_D55920[9])();

//----- (00000000002DA68C) ----------------------------------------------------
_QWORD *std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignInFailed(_JNIEnv *,_jclass *)::$_3,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignInFailed(_JNIEnv *,_jclass *)::$_3>,void ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D55920;
  return result;
}
// D55920: using guessed type __int64 (__fastcall *off_D55920[9])();

//----- (00000000003AC9B4) ----------------------------------------------------
__int64 std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignInFailed(_JNIEnv *,_jclass *)::$_3,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignInFailed(_JNIEnv *,_jclass *)::$_3>,void ()(void)>::operator()()
{
  __int64 result; // x0

  result = g_pListener;
  if ( g_pListener )
    return (*(*g_pListener + 24LL))(g_pListener);
  return result;
}
// 11FBE70: using guessed type __int64 g_pListener;

//----- (00000000006C36C4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignInFailed(_JNIEnv *,_jclass *)::$_3,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignInFailed(_JNIEnv *,_jclass *)::$_3>,void ()(void)>::target_type()
{
  return &ZTIZ59Java_com_supercell_titan_GoogleServiceClient_onSignInFailedP7_JNIEnvP7_jclassE3__3;
}
// D518C8: using guessed type _UNKNOWN *ZTIZ59Java_com_supercell_titan_GoogleServiceClient_onSignInFailedP7_JNIEnvP7_jclassE3__3;

//----- (00000000007C2D00) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignInFailed(_JNIEnv *,_jclass *)::$_3,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignInFailed(_JNIEnv *,_jclass *)::$_3>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Java_com_supercell_titan_GoogleServiceClient_onSignInFailed(_JNIEnv *,_jclass *)::$_3 )
    return a1 + 8;
  else
    return 0;
}

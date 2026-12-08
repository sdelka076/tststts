//
// Group: std__function__funcJava_com_supercell_titan_GoogleServiceClient_onSignIn_JNIEnv_
// Total functions: 5
//

//----- (000000000019A4B0) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignIn(_JNIEnv *,_jclass *)::$_0,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignIn(_JNIEnv *,_jclass *)::$_0>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D59FB0;
}
// D59FB0: using guessed type __int64 (__fastcall *off_D59FB0[9])();

//----- (000000000027EA2C) ----------------------------------------------------
_QWORD *std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignIn(_JNIEnv *,_jclass *)::$_0,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignIn(_JNIEnv *,_jclass *)::$_0>,void ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D59FB0;
  return result;
}
// D59FB0: using guessed type __int64 (__fastcall *off_D59FB0[9])();

//----- (0000000000596254) ----------------------------------------------------
__int64 std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignIn(_JNIEnv *,_jclass *)::$_0,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignIn(_JNIEnv *,_jclass *)::$_0>,void ()(void)>::operator()()
{
  __int64 result; // x0

  result = g_pListener;
  if ( g_pListener )
    return (**g_pListener)(g_pListener);
  return result;
}
// 11FBE70: using guessed type __int64 g_pListener;

//----- (00000000006639B4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignIn(_JNIEnv *,_jclass *)::$_0,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignIn(_JNIEnv *,_jclass *)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZ53Java_com_supercell_titan_GoogleServiceClient_onSignInP7_JNIEnvP7_jclassE3__0;
}
// D276A0: using guessed type _UNKNOWN *ZTIZ53Java_com_supercell_titan_GoogleServiceClient_onSignInP7_JNIEnvP7_jclassE3__0;

//----- (000000000068E8A0) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_GoogleServiceClient_onSignIn(_JNIEnv *,_jclass *)::$_0,std::allocator<Java_com_supercell_titan_GoogleServiceClient_onSignIn(_JNIEnv *,_jclass *)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Java_com_supercell_titan_GoogleServiceClient_onSignIn(_JNIEnv *,_jclass *)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//
// Group: std__function__funcAndroidMaininputOkPressedvoid_12stdallocatorAndroidMaininputO
// Total functions: 5
//

//----- (000000000038F3D0) ----------------------------------------------------
_QWORD *std::__function::__func<AndroidMain::inputOkPressed(void)::$_12,std::allocator<AndroidMain::inputOkPressed(void)::$_12>,void ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D74BD0;
  return result;
}
// D74BD0: using guessed type __int64 (__fastcall *off_D74BD0[9])();

//----- (0000000000550BDC) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::inputOkPressed(void)::$_12,std::allocator<AndroidMain::inputOkPressed(void)::$_12>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D74BD0;
}
// D74BD0: using guessed type __int64 (__fastcall *off_D74BD0[9])();

//----- (0000000000638514) ----------------------------------------------------
__int64 std::__function::__func<AndroidMain::inputOkPressed(void)::$_12,std::allocator<AndroidMain::inputOkPressed(void)::$_12>,void ()(void)>::operator()()
{
  __int64 v0; // x19
  __int64 result; // x0

  v0 = TextInput::sm_activeTextInput;
  if ( TextInput::sm_activeTextInput )
  {
    (*(*TextInput::sm_activeTextInput + 72LL))(TextInput::sm_activeTextInput);
    (*(*v0 + 48LL))(v0);
    return TextInput::hideAndroid(v0);
  }
  return result;
}
// 11EEDD8: using guessed type __int64 TextInput::sm_activeTextInput;

//----- (00000000006A8E9C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::inputOkPressed(void)::$_12,std::allocator<AndroidMain::inputOkPressed(void)::$_12>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::inputOkPressed(void)::$_12 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000963ED0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::inputOkPressed(void)::$_12,std::allocator<AndroidMain::inputOkPressed(void)::$_12>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain14inputOkPressedEvE4__12;
}
// D54770: using guessed type _UNKNOWN *ZTIZN11AndroidMain14inputOkPressedEvE4__12;

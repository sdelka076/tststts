//
// Group: std__function__funcAndroidMaininputKeyboardDismissedvoid_13stdallocatorAndroidMa
// Total functions: 5
//

//----- (00000000006218D4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::inputKeyboardDismissed(void)::$_13,std::allocator<AndroidMain::inputKeyboardDismissed(void)::$_13>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::inputKeyboardDismissed(void)::$_13 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000006BD1B0) ----------------------------------------------------
__int64 std::__function::__func<AndroidMain::inputKeyboardDismissed(void)::$_13,std::allocator<AndroidMain::inputKeyboardDismissed(void)::$_13>,void ()(void)>::operator()()
{
  __int64 v0; // x19
  __int64 result; // x0

  v0 = TextInput::sm_activeTextInput;
  if ( TextInput::sm_activeTextInput )
  {
    (*(*TextInput::sm_activeTextInput + 48LL))(TextInput::sm_activeTextInput);
    return TextInput::hideAndroid(v0);
  }
  return result;
}
// 11EEDD8: using guessed type __int64 TextInput::sm_activeTextInput;

//----- (00000000006F63B8) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::inputKeyboardDismissed(void)::$_13,std::allocator<AndroidMain::inputKeyboardDismissed(void)::$_13>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D59BB8;
}
// D59BB8: using guessed type __int64 (__fastcall *off_D59BB8[9])();

//----- (00000000008DD9D0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::inputKeyboardDismissed(void)::$_13,std::allocator<AndroidMain::inputKeyboardDismissed(void)::$_13>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain22inputKeyboardDismissedEvE4__13;
}
// D53160: using guessed type _UNKNOWN *ZTIZN11AndroidMain22inputKeyboardDismissedEvE4__13;

//----- (00000000009572EC) ----------------------------------------------------
_QWORD *std::__function::__func<AndroidMain::inputKeyboardDismissed(void)::$_13,std::allocator<AndroidMain::inputKeyboardDismissed(void)::$_13>,void ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D59BB8;
  return result;
}
// D59BB8: using guessed type __int64 (__fastcall *off_D59BB8[9])();

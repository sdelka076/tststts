//
// Group: std__function__funcAndroidMaininputSelectionChangedintint_11stdallocatorAndroidM
// Total functions: 5
//

//----- (000000000019A748) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::inputSelectionChanged(int,int)::$_11,std::allocator<AndroidMain::inputSelectionChanged(int,int)::$_11>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::inputSelectionChanged(int,int)::$_11 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000001BC9A8) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<AndroidMain::inputSelectionChanged(int,int)::$_11,std::allocator<AndroidMain::inputSelectionChanged(int,int)::$_11>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D279A0;
  result[1] = *(a1 + 8);
  return result;
}
// D279A0: using guessed type __int64 (__fastcall *off_D279A0[9])();

//----- (00000000002493D0) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::inputSelectionChanged(int,int)::$_11,std::allocator<AndroidMain::inputSelectionChanged(int,int)::$_11>,void ()(void)>::operator()(
        __int64 result)
{
  if ( TextInput::sm_activeTextInput )
    return TextInputVirtualKeyboard::selectionUpdated(*(TextInput::sm_activeTextInput + 8), *(result + 8));
  return result;
}
// 11EEDD8: using guessed type __int64 TextInput::sm_activeTextInput;

//----- (000000000045FA2C) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::inputSelectionChanged(int,int)::$_11,std::allocator<AndroidMain::inputSelectionChanged(int,int)::$_11>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain21inputSelectionChangedEiiE4__11;
}
// D40A50: using guessed type _UNKNOWN *ZTIZN11AndroidMain21inputSelectionChangedEiiE4__11;

//----- (000000000063DCF4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::inputSelectionChanged(int,int)::$_11,std::allocator<AndroidMain::inputSelectionChanged(int,int)::$_11>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D279A0;
  a2[1] = *(result + 8);
  return result;
}
// D279A0: using guessed type __int64 (__fastcall *off_D279A0[9])();

//
// Group: std__function__funcAndroidMainbackButtonPressedvoid_6stdallocatorAndroidMainback
// Total functions: 5
//

//----- (00000000001C030C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::backButtonPressed(void)::$_6,std::allocator<AndroidMain::backButtonPressed(void)::$_6>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::backButtonPressed(void)::$_6 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000003950D0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::backButtonPressed(void)::$_6,std::allocator<AndroidMain::backButtonPressed(void)::$_6>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain17backButtonPressedEvE3__6;
}
// D2D280: using guessed type _UNKNOWN *ZTIZN11AndroidMain17backButtonPressedEvE3__6;

//----- (00000000005E2568) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::backButtonPressed(void)::$_6,std::allocator<AndroidMain::backButtonPressed(void)::$_6>,void ()(void)>::operator()(
        __int64 a1)
{
  return (*(***(a1 + 8) + 112LL))(**(a1 + 8));
}

//----- (0000000000607890) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<AndroidMain::backButtonPressed(void)::$_6,std::allocator<AndroidMain::backButtonPressed(void)::$_6>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D46CA8;
  result[1] = *(a1 + 8);
  return result;
}
// D46CA8: using guessed type __int64 (__fastcall *off_D46CA8[9])();

//----- (000000000076613C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::backButtonPressed(void)::$_6,std::allocator<AndroidMain::backButtonPressed(void)::$_6>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D46CA8;
  a2[1] = *(result + 8);
  return result;
}
// D46CA8: using guessed type __int64 (__fastcall *off_D46CA8[9])();

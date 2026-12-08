//
// Group: std__function__funcAndroidMainkeyboardSizeChangedfloatfloat_7stdallocatorAndroid
// Total functions: 5
//

//----- (0000000000401254) ----------------------------------------------------
long double __fastcall std::__function::__func<AndroidMain::keyboardSizeChanged(float,float)::$_7,std::allocator<AndroidMain::keyboardSizeChanged(float,float)::$_7>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  *v2 = off_D24F98;
  result = *(a1 + 8);
  *(v2 + 8) = result;
  return result;
}
// D24F98: using guessed type __int64 (__fastcall *off_D24F98[9])();

//----- (0000000000539510) ----------------------------------------------------
long double __fastcall std::__function::__func<AndroidMain::keyboardSizeChanged(float,float)::$_7,std::allocator<AndroidMain::keyboardSizeChanged(float,float)::$_7>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D24F98;
  result = *(a1 + 8);
  *(a2 + 8) = result;
  return result;
}
// D24F98: using guessed type __int64 (__fastcall *off_D24F98[9])();

//----- (00000000007CECC4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::keyboardSizeChanged(float,float)::$_7,std::allocator<AndroidMain::keyboardSizeChanged(float,float)::$_7>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain19keyboardSizeChangedEffE3__7;
}
// D5EDF8: using guessed type _UNKNOWN *ZTIZN11AndroidMain19keyboardSizeChangedEffE3__7;

//----- (000000000086BBE4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::keyboardSizeChanged(float,float)::$_7,std::allocator<AndroidMain::keyboardSizeChanged(float,float)::$_7>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::keyboardSizeChanged(float,float)::$_7 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000008E2E9C) ----------------------------------------------------
float *__fastcall std::__function::__func<AndroidMain::keyboardSizeChanged(float,float)::$_7,std::allocator<AndroidMain::keyboardSizeChanged(float,float)::$_7>,void ()(void)>::operator()(
        float *result)
{
  _QWORD *v1; // x8

  v1 = **(result + 1);
  if ( v1 )
    return (*(*v1 + 136LL))(v1, **(result + 1), result[4], result[5]);
  return result;
}

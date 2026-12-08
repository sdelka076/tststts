//
// Group: std__function__funcTestCasereleaseStageTouchvoid_4stdallocatorTestCasereleaseSta
// Total functions: 5
//

//----- (0000000000268650) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<TestCase::releaseStageTouch(void)::$_4,std::allocator<TestCase::releaseStageTouch(void)::$_4>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D2EA30;
  result[1] = *(a1 + 8);
  return result;
}
// D2EA30: using guessed type __int64 (__fastcall *off_D2EA30[9])();

//----- (000000000028FDEC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::releaseStageTouch(void)::$_4,std::allocator<TestCase::releaseStageTouch(void)::$_4>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::releaseStageTouch(void)::$_4 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000003F4D58) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::releaseStageTouch(void)::$_4,std::allocator<TestCase::releaseStageTouch(void)::$_4>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D2EA30;
  a2[1] = *(result + 8);
  return result;
}
// D2EA30: using guessed type __int64 (__fastcall *off_D2EA30[9])();

//----- (0000000000564F10) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::releaseStageTouch(void)::$_4,std::allocator<TestCase::releaseStageTouch(void)::$_4>,void ()(void)>::target_type()
{
  return &ZTIZN8TestCase17releaseStageTouchEvE3__4;
}
// D49608: using guessed type _UNKNOWN *ZTIZN8TestCase17releaseStageTouchEvE3__4;

//----- (00000000006A2628) ----------------------------------------------------
long double __fastcall std::__function::__func<TestCase::releaseStageTouch(void)::$_4,std::allocator<TestCase::releaseStageTouch(void)::$_4>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x20
  __int64 NativeTime; // x0
  long double result; // q0

  v1 = *(a1 + 8);
  NativeTime = xTimer::getNativeTime();
  *(v1 + 264) = NativeTime;
  *(v1 + 272) = NativeTime;
  Stage::debugPrintObjectsUnderPoint(Stage::sm_pInstance, *(v1 + 316), *(v1 + 320));
  (*(*Stage::sm_pInstance + 16LL))(Stage::sm_pInstance, v1 + 264);
  *(v1 + 264) = 0;
  *(v1 + 272) = 0;
  __asm { FMOV            V0.4S, #-1.0 }
  *(v1 + 332) = 0xBF800000BF800000LL;
  *(v1 + 340) = 0xFFFFFFFF00000000LL;
  *(v1 + 316) = _Q0;
  *(v1 + 280) = 0u;
  *(v1 + 296) = 0u;
  *(v1 + 312) = 5;
  *&result = 0u;
  return result;
}
// 66C9D4: using guessed type _QWORD Stage::debugPrintObjectsUnderPoint(Stage *__hidden this, float, float);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

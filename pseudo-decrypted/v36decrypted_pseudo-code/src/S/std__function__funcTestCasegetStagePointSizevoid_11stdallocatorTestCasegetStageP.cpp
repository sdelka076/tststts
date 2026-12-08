//
// Group: std__function__funcTestCasegetStagePointSizevoid_11stdallocatorTestCasegetStageP
// Total functions: 5
//

//----- (0000000000329214) ----------------------------------------------------
float std::__function::__func<TestCase::getStagePointSize(void)::$_11,std::allocator<TestCase::getStagePointSize(void)::$_11>,float ()(void)>::operator()()
{
  return *(Stage::sm_pInstance + 324);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000070D750) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::getStagePointSize(void)::$_11,std::allocator<TestCase::getStagePointSize(void)::$_11>,float ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::getStagePointSize(void)::$_11 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000070D76C) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::getStagePointSize(void)::$_11,std::allocator<TestCase::getStagePointSize(void)::$_11>,float ()(void)>::target_type()
{
  return &ZTIZN8TestCase17getStagePointSizeEvE4__11;
}
// D707D0: using guessed type _UNKNOWN *ZTIZN8TestCase17getStagePointSizeEvE4__11;

//----- (00000000008737FC) ----------------------------------------------------
_QWORD *std::__function::__func<TestCase::getStagePointSize(void)::$_11,std::allocator<TestCase::getStagePointSize(void)::$_11>,float ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D55978;
  return result;
}
// D55978: using guessed type __int64 (__fastcall *off_D55978[9])();

//----- (00000000008CDEC8) ----------------------------------------------------
void __fastcall std::__function::__func<TestCase::getStagePointSize(void)::$_11,std::allocator<TestCase::getStagePointSize(void)::$_11>,float ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D55978;
}
// D55978: using guessed type __int64 (__fastcall *off_D55978[9])();

//
// Group: std__function__funcTestCasegetStageHeightvoid_9stdallocatorTestCasegetStageHeigh
// Total functions: 5
//

//----- (000000000023D8E4) ----------------------------------------------------
_QWORD *std::__function::__func<TestCase::getStageHeight(void)::$_9,std::allocator<TestCase::getStageHeight(void)::$_9>,int ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D25408;
  return result;
}
// D25408: using guessed type __int64 (__fastcall *off_D25408[9])();

//----- (00000000002D16C0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::getStageHeight(void)::$_9,std::allocator<TestCase::getStageHeight(void)::$_9>,int ()(void)>::target_type()
{
  return &ZTIZN8TestCase14getStageHeightEvE3__9;
}
// D5C870: using guessed type _UNKNOWN *ZTIZN8TestCase14getStageHeightEvE3__9;

//----- (00000000003F93F8) ----------------------------------------------------
__int64 std::__function::__func<TestCase::getStageHeight(void)::$_9,std::allocator<TestCase::getStageHeight(void)::$_9>,int ()(void)>::operator()()
{
  float v0; // s1

  v0 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v0 = *(Stage::sm_pInstance + 324);
  return (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v0));
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000007BAE5C) ----------------------------------------------------
void __fastcall std::__function::__func<TestCase::getStageHeight(void)::$_9,std::allocator<TestCase::getStageHeight(void)::$_9>,int ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D25408;
}
// D25408: using guessed type __int64 (__fastcall *off_D25408[9])();

//----- (0000000000907008) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::getStageHeight(void)::$_9,std::allocator<TestCase::getStageHeight(void)::$_9>,int ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::getStageHeight(void)::$_9 )
    return a1 + 8;
  else
    return 0;
}

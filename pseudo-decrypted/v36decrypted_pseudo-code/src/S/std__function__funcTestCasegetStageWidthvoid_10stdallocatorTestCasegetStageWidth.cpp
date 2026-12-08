//
// Group: std__function__funcTestCasegetStageWidthvoid_10stdallocatorTestCasegetStageWidth
// Total functions: 5
//

//----- (000000000021ACD4) ----------------------------------------------------
__int64 std::__function::__func<TestCase::getStageWidth(void)::$_10,std::allocator<TestCase::getStageWidth(void)::$_10>,int ()(void)>::operator()()
{
  float v0; // s1

  v0 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v0 = *(Stage::sm_pInstance + 324);
  return (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v0));
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000002E7830) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::getStageWidth(void)::$_10,std::allocator<TestCase::getStageWidth(void)::$_10>,int ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::getStageWidth(void)::$_10 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000406AEC) ----------------------------------------------------
_QWORD *std::__function::__func<TestCase::getStageWidth(void)::$_10,std::allocator<TestCase::getStageWidth(void)::$_10>,int ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D73850;
  return result;
}
// D73850: using guessed type __int64 (__fastcall *off_D73850[9])();

//----- (00000000006470F8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::getStageWidth(void)::$_10,std::allocator<TestCase::getStageWidth(void)::$_10>,int ()(void)>::target_type()
{
  return &ZTIZN8TestCase13getStageWidthEvE4__10;
}
// D59E40: using guessed type _UNKNOWN *ZTIZN8TestCase13getStageWidthEvE4__10;

//----- (0000000000768614) ----------------------------------------------------
void __fastcall std::__function::__func<TestCase::getStageWidth(void)::$_10,std::allocator<TestCase::getStageWidth(void)::$_10>,int ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D73850;
}
// D73850: using guessed type __int64 (__fastcall *off_D73850[9])();

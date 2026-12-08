//
// Group: std__function__funcTestCasedrawDebugPercentagesvoid_21stdallocatorTestCasedrawDe
// Total functions: 5
//

//----- (00000000003AF428) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::drawDebugPercentages(void)::$_21,std::allocator<TestCase::drawDebugPercentages(void)::$_21>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::drawDebugPercentages(void)::$_21 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000003B3370) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::drawDebugPercentages(void)::$_21,std::allocator<TestCase::drawDebugPercentages(void)::$_21>,void ()(void)>::target_type()
{
  return &ZTIZN8TestCase20drawDebugPercentagesEvE4__21;
}
// D6B3E8: using guessed type _UNKNOWN *ZTIZN8TestCase20drawDebugPercentagesEvE4__21;

//----- (00000000008ACAE4) ----------------------------------------------------
_QWORD *std::__function::__func<TestCase::drawDebugPercentages(void)::$_21,std::allocator<TestCase::drawDebugPercentages(void)::$_21>,void ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D38470;
  return result;
}
// D38470: using guessed type __int64 (__fastcall *off_D38470[9])();

//----- (00000000008D9054) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::drawDebugPercentages(void)::$_21,std::allocator<TestCase::drawDebugPercentages(void)::$_21>,void ()(void)>::operator()(
        Debug *a1)
{
  return Debug::draw(a1, 0.16);
}
// 73B6F0: using guessed type _QWORD Debug::draw(Debug *__hidden this, float);

//----- (000000000091BA50) ----------------------------------------------------
void __fastcall std::__function::__func<TestCase::drawDebugPercentages(void)::$_21,std::allocator<TestCase::drawDebugPercentages(void)::$_21>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D38470;
}
// D38470: using guessed type __int64 (__fastcall *off_D38470[9])();

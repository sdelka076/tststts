//
// Group: std__function__funcTestCasedrawDebugPercentagesvoid_19stdallocatorTestCasedrawDe
// Total functions: 5
//

//----- (000000000029EA80) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::drawDebugPercentages(void)::$_19,std::allocator<TestCase::drawDebugPercentages(void)::$_19>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::drawDebugPercentages(void)::$_19 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000469428) ----------------------------------------------------
void __fastcall std::__function::__func<TestCase::drawDebugPercentages(void)::$_19,std::allocator<TestCase::drawDebugPercentages(void)::$_19>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D52548;
}
// D52548: using guessed type __int64 (__fastcall *off_D52548[9])();

//----- (000000000062A9C4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::drawDebugPercentages(void)::$_19,std::allocator<TestCase::drawDebugPercentages(void)::$_19>,void ()(void)>::target_type()
{
  return &ZTIZN8TestCase20drawDebugPercentagesEvE4__19;
}
// D43BC0: using guessed type _UNKNOWN *ZTIZN8TestCase20drawDebugPercentagesEvE4__19;

//----- (000000000073CC30) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::drawDebugPercentages(void)::$_19,std::allocator<TestCase::drawDebugPercentages(void)::$_19>,void ()(void)>::operator()(
        Debug *a1)
{
  const char *v1; // x1

  Debug::deinit(a1);
  return Debug::init(0, v1);
}
// 73CC44: variable 'v1' is possibly undefined
// 73CFA8: using guessed type _QWORD Debug::deinit(Debug *__hidden this);
// 90CBEC: using guessed type _QWORD Debug::init(Debug *__hidden this, const char *);

//----- (0000000000766C84) ----------------------------------------------------
_QWORD *std::__function::__func<TestCase::drawDebugPercentages(void)::$_19,std::allocator<TestCase::drawDebugPercentages(void)::$_19>,void ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D52548;
  return result;
}
// D52548: using guessed type __int64 (__fastcall *off_D52548[9])();

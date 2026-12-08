//
// Group: std__function__funcTestCasedrawDebugPercentagesvoid_20stdallocatorTestCasedrawDe
// Total functions: 5
//

//----- (00000000003AD0CC) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::drawDebugPercentages(void)::$_20,std::allocator<TestCase::drawDebugPercentages(void)::$_20>,void ()(void)>::target_type()
{
  return &ZTIZN8TestCase20drawDebugPercentagesEvE4__20;
}
// D6FCF0: using guessed type _UNKNOWN *ZTIZN8TestCase20drawDebugPercentagesEvE4__20;

//----- (00000000003F13D4) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<TestCase::drawDebugPercentages(void)::$_20,std::allocator<TestCase::drawDebugPercentages(void)::$_20>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x168u);
  *v2 = off_D671B0;
  __memcpy(v2 + 1, (a1 + 8), 0x160u);
  return v2;
}
// D671B0: using guessed type __int64 (__fastcall *off_D671B0[9])();

//----- (000000000053EA78) ----------------------------------------------------
void *__fastcall std::__function::__func<TestCase::drawDebugPercentages(void)::$_20,std::allocator<TestCase::drawDebugPercentages(void)::$_20>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D671B0;
  return __memcpy(a2 + 1, (a1 + 8), 0x160u);
}
// D671B0: using guessed type __int64 (__fastcall *off_D671B0[9])();

//----- (0000000000618864) ----------------------------------------------------
__n128 __fastcall std::__function::__func<TestCase::drawDebugPercentages(void)::$_20,std::allocator<TestCase::drawDebugPercentages(void)::$_20>,void ()(void)>::operator()(
        float *a1,
        unsigned int a2)
{
  unsigned int v3; // w1
  unsigned int v4; // w1
  unsigned int v5; // w1

  Debug::drawLine(0xFFFF00FFLL, a1[15], a1[16], a1[37], a1[38], a2, 20.5, 10.0);
  Debug::drawLine(0xFFFF2020LL, a1[37], a1[38], a1[59], a1[60], v3, 20.5, 10.0);
  Debug::drawLine(0xFFFF00FFLL, a1[59], a1[60], a1[81], a1[82], v4, 20.5, 10.0);
  return Debug::drawLine(0xFFFF2020LL, a1[81], a1[82], a1[15], a1[16], v5, 20.5, 10.0);
}
// 6188B0: variable 'v3' is possibly undefined
// 6188CC: variable 'v4' is possibly undefined
// 6188F4: variable 'v5' is possibly undefined
// 3F8A08: using guessed type __n128 Debug::drawLine(Debug *__hidden this, float, float, float, float, unsigned int, float, float);

//----- (00000000008A5F2C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::drawDebugPercentages(void)::$_20,std::allocator<TestCase::drawDebugPercentages(void)::$_20>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::drawDebugPercentages(void)::$_20 )
    return a1 + 8;
  else
    return 0;
}

//
// Group: std__function__funcTestCasedragToTouchfloat_16stdallocatorTestCasedragToTouchflo
// Total functions: 5
//

//----- (00000000006E4AD8) ----------------------------------------------------
long double __fastcall std::__function::__func<TestCase::dragTo(Touch &,float)::$_16,std::allocator<TestCase::dragTo(Touch &,float)::$_16>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  __int128 v3; // q1
  long double result; // q0
  __int128 v5; // q1
  __int128 v6; // q2
  __int128 v7; // q3

  v2 = ___Znwm(0x68u);
  *v2 = off_D5EDB0;
  v3 = *(a1 + 24);
  *(v2 + 8) = *(a1 + 8);
  *(v2 + 24) = v3;
  result = *(a1 + 40);
  v5 = *(a1 + 88);
  v6 = *(a1 + 72);
  v7 = *(a1 + 56);
  *(v2 + 40) = result;
  *(v2 + 88) = v5;
  *(v2 + 72) = v6;
  *(v2 + 56) = v7;
  return result;
}
// D5EDB0: using guessed type __int64 (__fastcall *off_D5EDB0[9])();

//----- (00000000007DC05C) ----------------------------------------------------
__n128 __fastcall std::__function::__func<TestCase::dragTo(Touch &,float)::$_16,std::allocator<TestCase::dragTo(Touch &,float)::$_16>,void ()(void)>::operator()(
        __int64 a1)
{
  unsigned int v2; // w1
  __n128 result; // q0

  (*(*Stage::sm_pInstance + 8LL))(Stage::sm_pInstance, Stage::sm_pInstance, a1 + 8);
  if ( *(a1 + 96) )
    return Debug::drawLine(0xFFFF2020LL, *(a1 + 76), *(a1 + 80), *(a1 + 60), *(a1 + 64), v2, 2.5, 1.0);
  return result;
}
// 7DC0AC: variable 'v2' is possibly undefined
// 3F8A08: using guessed type __n128 Debug::drawLine(Debug *__hidden this, float, float, float, float, unsigned int, float, float);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000085FCD8) ----------------------------------------------------
long double __fastcall std::__function::__func<TestCase::dragTo(Touch &,float)::$_16,std::allocator<TestCase::dragTo(Touch &,float)::$_16>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  __int128 v2; // q1
  long double result; // q0
  __int128 v4; // q1
  __int128 v5; // q2
  __int128 v6; // q3

  *a2 = off_D5EDB0;
  v2 = *(a1 + 8);
  *(a2 + 24) = *(a1 + 24);
  *(a2 + 8) = v2;
  result = *(a1 + 88);
  v4 = *(a1 + 72);
  v5 = *(a1 + 56);
  v6 = *(a1 + 40);
  *(a2 + 88) = result;
  *(a2 + 72) = v4;
  *(a2 + 56) = v5;
  *(a2 + 40) = v6;
  return result;
}
// D5EDB0: using guessed type __int64 (__fastcall *off_D5EDB0[9])();

//----- (00000000008D2870) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::dragTo(Touch &,float)::$_16,std::allocator<TestCase::dragTo(Touch &,float)::$_16>,void ()(void)>::target_type()
{
  return &ZTIZN8TestCase6dragToER5TouchfE4__16;
}
// D51ED8: using guessed type _UNKNOWN *ZTIZN8TestCase6dragToER5TouchfE4__16;

//----- (000000000092BE5C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::dragTo(Touch &,float)::$_16,std::allocator<TestCase::dragTo(Touch &,float)::$_16>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::dragTo(Touch &,float)::$_16 )
    return a1 + 8;
  else
    return 0;
}

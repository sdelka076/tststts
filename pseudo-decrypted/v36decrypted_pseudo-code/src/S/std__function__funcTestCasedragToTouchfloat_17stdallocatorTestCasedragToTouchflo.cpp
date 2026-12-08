//
// Group: std__function__funcTestCasedragToTouchfloat_17stdallocatorTestCasedragToTouchflo
// Total functions: 5
//

//----- (0000000000236888) ----------------------------------------------------
long double __fastcall std::__function::__func<TestCase::dragTo(Touch &,float)::$_17,std::allocator<TestCase::dragTo(Touch &,float)::$_17>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  __int128 v2; // q1
  long double result; // q0
  __int128 v4; // q1
  __int128 v5; // q2

  *a2 = off_D3E890;
  v2 = *(a1 + 8);
  *(a2 + 24) = *(a1 + 24);
  *(a2 + 8) = v2;
  result = *(a1 + 72);
  v4 = *(a1 + 56);
  v5 = *(a1 + 40);
  *(a2 + 88) = *(a1 + 88);
  *(a2 + 72) = result;
  *(a2 + 56) = v4;
  *(a2 + 40) = v5;
  return result;
}
// D3E890: using guessed type __int64 (__fastcall *off_D3E890[9])();

//----- (0000000000458990) ----------------------------------------------------
long double __fastcall std::__function::__func<TestCase::dragTo(Touch &,float)::$_17,std::allocator<TestCase::dragTo(Touch &,float)::$_17>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  __int128 v3; // q1
  long double result; // q0
  __int64 v5; // x8
  __int128 v6; // q1
  __int128 v7; // q2

  v2 = ___Znwm(0x60u);
  *v2 = off_D3E890;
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
// D3E890: using guessed type __int64 (__fastcall *off_D3E890[9])();

//----- (000000000045FA50) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::dragTo(Touch &,float)::$_17,std::allocator<TestCase::dragTo(Touch &,float)::$_17>,void ()(void)>::target_type()
{
  return &ZTIZN8TestCase6dragToER5TouchfE4__17;
}
// D2D1E8: using guessed type _UNKNOWN *ZTIZN8TestCase6dragToER5TouchfE4__17;

//----- (00000000006301E8) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<TestCase::dragTo(Touch &,float)::$_17,std::allocator<TestCase::dragTo(Touch &,float)::$_17>,void ()(void)>::operator()(
        __int64 a1)
{
  return (*(*Stage::sm_pInstance + 8LL))(Stage::sm_pInstance, Stage::sm_pInstance, a1 + 8);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000008E8788) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::dragTo(Touch &,float)::$_17,std::allocator<TestCase::dragTo(Touch &,float)::$_17>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::dragTo(Touch &,float)::$_17 )
    return a1 + 8;
  else
    return 0;
}

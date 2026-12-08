//
// Group: std__function__funcTestCasetouchStageTouch_5stdallocatorTestCasetouchStageTouch_
// Total functions: 5
//

//----- (00000000001B2C78) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::touchStage(Touch &)::$_5,std::allocator<TestCase::touchStage(Touch &)::$_5>,void ()(void)>::target_type()
{
  return &ZTIZN8TestCase10touchStageER5TouchE3__5;
}
// D629F0: using guessed type _UNKNOWN *ZTIZN8TestCase10touchStageER5TouchE3__5;

//----- (0000000000354C00) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<TestCase::touchStage(Touch &)::$_5,std::allocator<TestCase::touchStage(Touch &)::$_5>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x19
  _QWORD *result; // x0

  v1 = *(a1 + 8);
  result = (**Stage::sm_pInstance)(Stage::sm_pInstance, Stage::sm_pInstance, v1 + 264);
  *(v1 + 312) = 1;
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000007F1CD4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::touchStage(Touch &)::$_5,std::allocator<TestCase::touchStage(Touch &)::$_5>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::touchStage(Touch &)::$_5 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000008631E0) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<TestCase::touchStage(Touch &)::$_5,std::allocator<TestCase::touchStage(Touch &)::$_5>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D55B00;
  result[1] = *(a1 + 8);
  return result;
}
// D55B00: using guessed type __int64 (__fastcall *off_D55B00[9])();

//----- (000000000088BE48) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::touchStage(Touch &)::$_5,std::allocator<TestCase::touchStage(Touch &)::$_5>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D55B00;
  a2[1] = *(result + 8);
  return result;
}
// D55B00: using guessed type __int64 (__fastcall *off_D55B00[9])();

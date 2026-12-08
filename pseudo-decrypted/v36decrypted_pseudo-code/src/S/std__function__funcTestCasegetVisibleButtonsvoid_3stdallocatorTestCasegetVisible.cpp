//
// Group: std__function__funcTestCasegetVisibleButtonsvoid_3stdallocatorTestCasegetVisible
// Total functions: 5
//

//----- (00000000003669D8) ----------------------------------------------------
_QWORD *std::__function::__func<TestCase::getVisibleButtons(void)::$_3,std::allocator<TestCase::getVisibleButtons(void)::$_3>,Sprite * ()(void)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D502D0;
  return result;
}
// D502D0: using guessed type __int64 (__fastcall *off_D502D0[9])();

//----- (000000000043AD9C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::getVisibleButtons(void)::$_3,std::allocator<TestCase::getVisibleButtons(void)::$_3>,Sprite * ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::getVisibleButtons(void)::$_3 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000488A44) ----------------------------------------------------
void __fastcall std::__function::__func<TestCase::getVisibleButtons(void)::$_3,std::allocator<TestCase::getVisibleButtons(void)::$_3>,Sprite * ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D502D0;
}
// D502D0: using guessed type __int64 (__fastcall *off_D502D0[9])();

//----- (00000000006AEE90) ----------------------------------------------------
__int64 std::__function::__func<TestCase::getVisibleButtons(void)::$_3,std::allocator<TestCase::getVisibleButtons(void)::$_3>,Sprite * ()(void)>::operator()()
{
  return *(Stage::sm_pInstance + 216);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000979AE4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::getVisibleButtons(void)::$_3,std::allocator<TestCase::getVisibleButtons(void)::$_3>,Sprite * ()(void)>::target_type()
{
  return &ZTIZN8TestCase17getVisibleButtonsEvE3__3;
}
// D3D468: using guessed type _UNKNOWN *ZTIZN8TestCase17getVisibleButtonsEvE3__3;

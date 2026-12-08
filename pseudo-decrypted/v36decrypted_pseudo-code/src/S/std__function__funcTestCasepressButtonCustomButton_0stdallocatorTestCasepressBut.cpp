//
// Group: std__function__funcTestCasepressButtonCustomButton_0stdallocatorTestCasepressBut
// Total functions: 5
//

//----- (00000000005086AC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::pressButton(CustomButton *)::$_0,std::allocator<TestCase::pressButton(CustomButton *)::$_0>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D4C158;
  a2[1] = *(result + 8);
  return result;
}
// D4C158: using guessed type __int64 (__fastcall *off_D4C158[9])();

//----- (0000000000589EB8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::pressButton(CustomButton *)::$_0,std::allocator<TestCase::pressButton(CustomButton *)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN8TestCase11pressButtonEP12CustomButtonE3__0;
}
// D603E0: using guessed type _UNKNOWN *ZTIZN8TestCase11pressButtonEP12CustomButtonE3__0;

//----- (0000000000627720) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::pressButton(CustomButton *)::$_0,std::allocator<TestCase::pressButton(CustomButton *)::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  return (*(**(a1 + 8) + 288LL))(*(a1 + 8));
}

//----- (000000000074467C) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<TestCase::pressButton(CustomButton *)::$_0,std::allocator<TestCase::pressButton(CustomButton *)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D4C158;
  result[1] = *(a1 + 8);
  return result;
}
// D4C158: using guessed type __int64 (__fastcall *off_D4C158[9])();

//----- (0000000000862388) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::pressButton(CustomButton *)::$_0,std::allocator<TestCase::pressButton(CustomButton *)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::pressButton(CustomButton *)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//
// Group: std__function__funcTestCaseswipeAllDirectionsDisplayObject_23stdallocatorTestCas
// Total functions: 5
//

//----- (000000000052FD2C) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<TestCase::swipeAllDirections(DisplayObject *)::$_23,std::allocator<TestCase::swipeAllDirections(DisplayObject *)::$_23>,bool ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D29640;
  result[1] = *(a1 + 8);
  return result;
}
// D29640: using guessed type __int64 (__fastcall *off_D29640[9])();

//----- (00000000005D5E48) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::swipeAllDirections(DisplayObject *)::$_23,std::allocator<TestCase::swipeAllDirections(DisplayObject *)::$_23>,bool ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D29640;
  a2[1] = *(result + 8);
  return result;
}
// D29640: using guessed type __int64 (__fastcall *off_D29640[9])();

//----- (0000000000671E74) ----------------------------------------------------
bool __fastcall std::__function::__func<TestCase::swipeAllDirections(DisplayObject *)::$_23,std::allocator<TestCase::swipeAllDirections(DisplayObject *)::$_23>,bool ()(void)>::operator()(
        __int64 a1)
{
  return *(a1 + 8) == 0;
}

//----- (00000000006D4930) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::swipeAllDirections(DisplayObject *)::$_23,std::allocator<TestCase::swipeAllDirections(DisplayObject *)::$_23>,bool ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::swipeAllDirections(DisplayObject *)::$_23 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000722218) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::swipeAllDirections(DisplayObject *)::$_23,std::allocator<TestCase::swipeAllDirections(DisplayObject *)::$_23>,bool ()(void)>::target_type()
{
  return &ZTIZN8TestCase18swipeAllDirectionsEP13DisplayObjectE4__23;
}
// D6F598: using guessed type _UNKNOWN *ZTIZN8TestCase18swipeAllDirectionsEP13DisplayObjectE4__23;

//
// Group: std__function__funcSupercellIdCallbacksetTutorialComplete_jobject_11stdallocator
// Total functions: 5
//

//----- (00000000003180A4) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::setTutorialComplete(_jobject *)::$_11,std::allocator<SupercellIdCallback::setTutorialComplete(_jobject *)::$_11>,void ()(void)>::operator()(
        __int64 a1)
{
  NSCIDManager::setTutorialComplete(*(a1 + 8));
}

//----- (000000000063C2B0) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::setTutorialComplete(_jobject *)::$_11,std::allocator<SupercellIdCallback::setTutorialComplete(_jobject *)::$_11>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D59B60;
  a2[1] = *(result + 8);
  return result;
}
// D59B60: using guessed type __int64 (__fastcall *off_D59B60[9])();

//----- (000000000064A110) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<SupercellIdCallback::setTutorialComplete(_jobject *)::$_11,std::allocator<SupercellIdCallback::setTutorialComplete(_jobject *)::$_11>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D59B60;
  result[1] = *(a1 + 8);
  return result;
}
// D59B60: using guessed type __int64 (__fastcall *off_D59B60[9])();

//----- (000000000088BCE4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::setTutorialComplete(_jobject *)::$_11,std::allocator<SupercellIdCallback::setTutorialComplete(_jobject *)::$_11>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::setTutorialComplete(_jobject *)::$_11 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000009658A8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::setTutorialComplete(_jobject *)::$_11,std::allocator<SupercellIdCallback::setTutorialComplete(_jobject *)::$_11>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback19setTutorialCompleteEP8_jobjectE4__11;
}
// D2D648: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback19setTutorialCompleteEP8_jobjectE4__11;

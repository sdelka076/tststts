//
// Group: std__function__funcUIudisplayTestListvoid_0stdallocatorUIudisplayTestListvoid_0S
// Total functions: 5
//

//----- (00000000001C39E0) ----------------------------------------------------
_QWORD *std::__function::__func<UIu::displayTestList(void)::$_0,std::allocator<UIu::displayTestList(void)::$_0>,String const& ()(UICtx *)>::__clone()
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D3FA98;
  return result;
}
// D3FA98: using guessed type __int64 (__fastcall *off_D3FA98[9])();

//----- (00000000002C0AE0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<UIu::displayTestList(void)::$_0,std::allocator<UIu::displayTestList(void)::$_0>,String const& ()(UICtx *)>::target_type()
{
  return &ZTIZN3UIu15displayTestListEvE3__0;
}
// D48348: using guessed type _UNKNOWN *ZTIZN3UIu15displayTestListEvE3__0;

//----- (000000000040EB70) ----------------------------------------------------
void *__fastcall std::__function::__func<UIu::displayTestList(void)::$_0,std::allocator<UIu::displayTestList(void)::$_0>,String const& ()(UICtx *)>::operator()(
        __int64 a1,
        __int64 a2)
{
  return LogicData::getName(*(*(*a2 + 24LL) + 8LL));
}

//----- (000000000050AAF0) ----------------------------------------------------
__int64 __fastcall std::__function::__func<UIu::displayTestList(void)::$_0,std::allocator<UIu::displayTestList(void)::$_0>,String const& ()(UICtx *)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'UIu::displayTestList(void)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000008C991C) ----------------------------------------------------
void __fastcall std::__function::__func<UIu::displayTestList(void)::$_0,std::allocator<UIu::displayTestList(void)::$_0>,String const& ()(UICtx *)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D3FA98;
}
// D3FA98: using guessed type __int64 (__fastcall *off_D3FA98[9])();

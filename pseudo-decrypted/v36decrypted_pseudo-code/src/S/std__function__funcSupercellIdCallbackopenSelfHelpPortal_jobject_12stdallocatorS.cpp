//
// Group: std__function__funcSupercellIdCallbackopenSelfHelpPortal_jobject_12stdallocatorS
// Total functions: 5
//

//----- (000000000019DBD4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::openSelfHelpPortal(_jobject *)::$_12,std::allocator<SupercellIdCallback::openSelfHelpPortal(_jobject *)::$_12>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D45B18;
  a2[1] = *(result + 8);
  return result;
}
// D45B18: using guessed type __int64 (__fastcall *off_D45B18[9])();

//----- (000000000052F23C) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<SupercellIdCallback::openSelfHelpPortal(_jobject *)::$_12,std::allocator<SupercellIdCallback::openSelfHelpPortal(_jobject *)::$_12>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D45B18;
  result[1] = *(a1 + 8);
  return result;
}
// D45B18: using guessed type __int64 (__fastcall *off_D45B18[9])();

//----- (0000000000719854) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::openSelfHelpPortal(_jobject *)::$_12,std::allocator<SupercellIdCallback::openSelfHelpPortal(_jobject *)::$_12>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x0

  v1 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  return (*(*v1 + 168LL))(v1);
}

//----- (00000000008A6B64) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::openSelfHelpPortal(_jobject *)::$_12,std::allocator<SupercellIdCallback::openSelfHelpPortal(_jobject *)::$_12>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::openSelfHelpPortal(_jobject *)::$_12 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000008C60C0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::openSelfHelpPortal(_jobject *)::$_12,std::allocator<SupercellIdCallback::openSelfHelpPortal(_jobject *)::$_12>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback18openSelfHelpPortalEP8_jobjectE4__12;
}
// D62C08: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback18openSelfHelpPortalEP8_jobjectE4__12;

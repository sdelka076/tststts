//
// Group: std__function__funcSupercellIdCallbackwindowDidDismiss_jobject_0stdallocatorSupe
// Total functions: 5
//

//----- (0000000000444CAC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::windowDidDismiss(_jobject *)::$_0,std::allocator<SupercellIdCallback::windowDidDismiss(_jobject *)::$_0>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D59D08;
  a2[1] = *(result + 8);
  return result;
}
// D59D08: using guessed type __int64 (__fastcall *off_D59D08[9])();

//----- (00000000005613B4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::windowDidDismiss(_jobject *)::$_0,std::allocator<SupercellIdCallback::windowDidDismiss(_jobject *)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback16windowDidDismissEP8_jobjectE3__0;
}
// D51518: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback16windowDidDismissEP8_jobjectE3__0;

//----- (0000000000627284) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::windowDidDismiss(_jobject *)::$_0,std::allocator<SupercellIdCallback::windowDidDismiss(_jobject *)::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x0

  v1 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  return (*(*v1 + 192LL))(v1);
}

//----- (00000000006A7E74) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::windowDidDismiss(_jobject *)::$_0,std::allocator<SupercellIdCallback::windowDidDismiss(_jobject *)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::windowDidDismiss(_jobject *)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000088A754) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<SupercellIdCallback::windowDidDismiss(_jobject *)::$_0,std::allocator<SupercellIdCallback::windowDidDismiss(_jobject *)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D59D08;
  result[1] = *(a1 + 8);
  return result;
}
// D59D08: using guessed type __int64 (__fastcall *off_D59D08[9])();

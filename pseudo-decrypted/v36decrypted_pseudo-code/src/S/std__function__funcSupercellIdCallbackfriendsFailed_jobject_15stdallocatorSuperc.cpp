//
// Group: std__function__funcSupercellIdCallbackfriendsFailed_jobject_15stdallocatorSuperc
// Total functions: 5
//

//----- (00000000002524F4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::friendsFailed(_jobject *)::$_15,std::allocator<SupercellIdCallback::friendsFailed(_jobject *)::$_15>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::friendsFailed(_jobject *)::$_15 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000440438) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::friendsFailed(_jobject *)::$_15,std::allocator<SupercellIdCallback::friendsFailed(_jobject *)::$_15>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x0

  v1 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  return (*(*v1 + 272LL))(v1);
}

//----- (00000000008701D0) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::friendsFailed(_jobject *)::$_15,std::allocator<SupercellIdCallback::friendsFailed(_jobject *)::$_15>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D4F348;
  a2[1] = *(result + 8);
  return result;
}
// D4F348: using guessed type __int64 (__fastcall *off_D4F348[5])();

//----- (000000000090579C) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::friendsFailed(_jobject *)::$_15,std::allocator<SupercellIdCallback::friendsFailed(_jobject *)::$_15>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback13friendsFailedEP8_jobjectE4__15;
}
// D444C0: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback13friendsFailedEP8_jobjectE4__15;

//----- (000000000090B17C) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<SupercellIdCallback::friendsFailed(_jobject *)::$_15,std::allocator<SupercellIdCallback::friendsFailed(_jobject *)::$_15>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D4F348;
  result[1] = *(a1 + 8);
  return result;
}
// D4F348: using guessed type __int64 (__fastcall *off_D4F348[5])();

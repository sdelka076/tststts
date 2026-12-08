//
// Group: std__function__funcSupercellIdCallbackconnectedGamesFailed_jobject_17stdallocato
// Total functions: 5
//

//----- (00000000001A470C) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::connectedGamesFailed(_jobject *)::$_17,std::allocator<SupercellIdCallback::connectedGamesFailed(_jobject *)::$_17>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback20connectedGamesFailedEP8_jobjectE4__17;
}
// D5DCE0: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback20connectedGamesFailedEP8_jobjectE4__17;

//----- (00000000002BD7C4) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<SupercellIdCallback::connectedGamesFailed(_jobject *)::$_17,std::allocator<SupercellIdCallback::connectedGamesFailed(_jobject *)::$_17>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D6CE10;
  result[1] = *(a1 + 8);
  return result;
}
// D6CE10: using guessed type __int64 (__fastcall *off_D6CE10[9])();

//----- (00000000006D71EC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::connectedGamesFailed(_jobject *)::$_17,std::allocator<SupercellIdCallback::connectedGamesFailed(_jobject *)::$_17>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x0

  v1 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  return (*(*v1 + 296LL))(v1);
}

//----- (00000000007B8A9C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::connectedGamesFailed(_jobject *)::$_17,std::allocator<SupercellIdCallback::connectedGamesFailed(_jobject *)::$_17>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::connectedGamesFailed(_jobject *)::$_17 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000971960) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::connectedGamesFailed(_jobject *)::$_17,std::allocator<SupercellIdCallback::connectedGamesFailed(_jobject *)::$_17>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D6CE10;
  a2[1] = *(result + 8);
  return result;
}
// D6CE10: using guessed type __int64 (__fastcall *off_D6CE10[9])();

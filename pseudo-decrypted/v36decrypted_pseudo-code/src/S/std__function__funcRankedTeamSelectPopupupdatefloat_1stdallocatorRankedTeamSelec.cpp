//
// Group: std__function__funcRankedTeamSelectPopupupdatefloat_1stdallocatorRankedTeamSelec
// Total functions: 5
//

//----- (000000000042AC14) ----------------------------------------------------
__int64 __fastcall std::__function::__func<RankedTeamSelectPopup::update(float)::$_1,std::allocator<RankedTeamSelectPopup::update(float)::$_1>,Execution * ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D65A20;
  a2[1] = *(result + 8);
  return result;
}
// D65A20: using guessed type __int64 (__fastcall *off_D65A20[9])();

//----- (000000000048B7A8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<RankedTeamSelectPopup::update(float)::$_1,std::allocator<RankedTeamSelectPopup::update(float)::$_1>,Execution * ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'RankedTeamSelectPopup::update(float)::$_1 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000004928E0) ----------------------------------------------------
__int64 __fastcall std::__function::__func<RankedTeamSelectPopup::update(float)::$_1,std::allocator<RankedTeamSelectPopup::update(float)::$_1>,Execution * ()(void)>::operator()(
        __int64 a1)
{
  RankedTeamSelectPopup::sortAndSetItems(*(a1 + 8), 1);
  return 0;
}

//----- (00000000006B3148) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<RankedTeamSelectPopup::update(float)::$_1,std::allocator<RankedTeamSelectPopup::update(float)::$_1>,Execution * ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D65A20;
  result[1] = *(a1 + 8);
  return result;
}
// D65A20: using guessed type __int64 (__fastcall *off_D65A20[9])();

//----- (000000000095EF58) ----------------------------------------------------
_UNKNOWN **std::__function::__func<RankedTeamSelectPopup::update(float)::$_1,std::allocator<RankedTeamSelectPopup::update(float)::$_1>,Execution * ()(void)>::target_type()
{
  return &ZTIZN21RankedTeamSelectPopup6updateEfE3__1;
}
// D57750: using guessed type _UNKNOWN *ZTIZN21RankedTeamSelectPopup6updateEfE3__1;

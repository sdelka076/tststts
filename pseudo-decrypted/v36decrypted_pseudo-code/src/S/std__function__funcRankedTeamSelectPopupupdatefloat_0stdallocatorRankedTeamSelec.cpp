//
// Group: std__function__funcRankedTeamSelectPopupupdatefloat_0stdallocatorRankedTeamSelec
// Total functions: 5
//

//----- (000000000018F588) ----------------------------------------------------
_UNKNOWN **std::__function::__func<RankedTeamSelectPopup::update(float)::$_0,std::allocator<RankedTeamSelectPopup::update(float)::$_0>,Execution * ()(void)>::target_type()
{
  return &ZTIZN21RankedTeamSelectPopup6updateEfE3__0;
}
// D4ACC0: using guessed type _UNKNOWN *ZTIZN21RankedTeamSelectPopup6updateEfE3__0;

//----- (0000000000573704) ----------------------------------------------------
__int64 std::__function::__func<RankedTeamSelectPopup::update(float)::$_0,std::allocator<RankedTeamSelectPopup::update(float)::$_0>,Execution * ()(void)>::operator()()
{
  __int64 Instance; // x19
  void *String; // x0

  Instance = GUI::getInstance();
  String = StringTable::getString("TID_RANKED_BAN_YOUR_TURN");
  GUI::showFullScreenFloaterText(Instance, String);
  vibrateDevice();
  return 0;
}
// 1A7854: using guessed type _QWORD vibrateDevice();

//----- (00000000006A6988) ----------------------------------------------------
__int64 __fastcall std::__function::__func<RankedTeamSelectPopup::update(float)::$_0,std::allocator<RankedTeamSelectPopup::update(float)::$_0>,Execution * ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'RankedTeamSelectPopup::update(float)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000725974) ----------------------------------------------------
__int64 __fastcall std::__function::__func<RankedTeamSelectPopup::update(float)::$_0,std::allocator<RankedTeamSelectPopup::update(float)::$_0>,Execution * ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D532B8;
  a2[1] = *(result + 8);
  return result;
}
// D532B8: using guessed type __int64 (__fastcall *off_D532B8[9])();

//----- (000000000092EC10) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<RankedTeamSelectPopup::update(float)::$_0,std::allocator<RankedTeamSelectPopup::update(float)::$_0>,Execution * ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D532B8;
  result[1] = *(a1 + 8);
  return result;
}
// D532B8: using guessed type __int64 (__fastcall *off_D532B8[9])();

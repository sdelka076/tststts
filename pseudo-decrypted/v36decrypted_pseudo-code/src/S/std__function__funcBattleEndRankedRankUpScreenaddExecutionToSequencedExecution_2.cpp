//
// Group: std__function__funcBattleEndRankedRankUpScreenaddExecutionToSequencedExecution_2
// Total functions: 5
//

//----- (000000000028F914) ----------------------------------------------------
_UNKNOWN **std::__function::__func<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_2,std::allocator<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_2>,bool ()(void)>::target_type()
{
  return &ZTIZN27BattleEndRankedRankUpScreen14addExecutionToEP18SequencedExecutionE3__2;
}
// D67A58: using guessed type _UNKNOWN *ZTIZN27BattleEndRankedRankUpScreen14addExecutionToEP18SequencedExecutionE3__2;

//----- (00000000002CF608) ----------------------------------------------------
__int64 __fastcall std::__function::__func<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_2,std::allocator<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_2>,bool ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_2 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000073B3A8) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_2,std::allocator<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_2>,bool ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D271F8;
  result[1] = *(a1 + 8);
  return result;
}
// D271F8: using guessed type __int64 (__fastcall *off_D271F8[9])();

//----- (000000000089D18C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_2,std::allocator<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_2>,bool ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D271F8;
  a2[1] = *(result + 8);
  return result;
}
// D271F8: using guessed type __int64 (__fastcall *off_D271F8[9])();

//----- (000000000091C36C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_2,std::allocator<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_2>,bool ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 8);
  *(v1 + 109) = 1;
  return 1;
}

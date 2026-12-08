//
// Group: std__function__funcBattleEndRankedRankUpScreenaddExecutionToSequencedExecution_0
// Total functions: 5
//

//----- (0000000000486350) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_0,std::allocator<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_0>,bool ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D51A88;
  result[1] = *(a1 + 8);
  return result;
}
// D51A88: using guessed type __int64 (__fastcall *off_D51A88[9])();

//----- (0000000000598A34) ----------------------------------------------------
__int64 __fastcall std::__function::__func<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_0,std::allocator<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_0>,bool ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000722370) ----------------------------------------------------
__int64 __fastcall std::__function::__func<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_0,std::allocator<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_0>,bool ()(void)>::operator()(
        __int64 a1)
{
  __int64 *v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  unsigned __int64 v4; // x10
  __int64 *v5; // x11
  unsigned __int64 v6; // x13
  __int64 v7; // x14
  __int64 v8; // x15
  __int64 v9; // x8
  __int64 *v10; // x9
  __int64 v11; // t1

  v1 = *(*(*(a1 + 8) + 8LL) + 432LL);
  if ( v1 )
  {
    v2 = *(v1 + 3);
    if ( v2 >= 1 )
    {
      v3 = *v1;
      if ( v2 == 1 )
      {
        v4 = 0;
LABEL_8:
        v9 = v2 - v4;
        v10 = (v3 + 8 * v4);
        do
        {
          v11 = *v10++;
          --v9;
          *(v11 + 40) = 1;
        }
        while ( v9 );
        return 1;
      }
      v4 = v2 & 0xFFFFFFFFFFFFFFFELL;
      v5 = (v3 + 8);
      v6 = v2 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        v7 = *(v5 - 1);
        v8 = *v5;
        v6 -= 2LL;
        v5 += 2;
        *(v7 + 40) = 1;
        *(v8 + 40) = 1;
      }
      while ( v6 );
      if ( v4 != v2 )
        goto LABEL_8;
    }
  }
  return 1;
}

//----- (00000000008EC458) ----------------------------------------------------
__int64 __fastcall std::__function::__func<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_0,std::allocator<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_0>,bool ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D51A88;
  a2[1] = *(result + 8);
  return result;
}
// D51A88: using guessed type __int64 (__fastcall *off_D51A88[9])();

//----- (000000000094BED8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_0,std::allocator<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_0>,bool ()(void)>::target_type()
{
  return &ZTIZN27BattleEndRankedRankUpScreen14addExecutionToEP18SequencedExecutionE3__0;
}
// D6E288: using guessed type _UNKNOWN *ZTIZN27BattleEndRankedRankUpScreen14addExecutionToEP18SequencedExecutionE3__0;

//
// Group: std__function__funcBattleEndRankedRankUpScreenaddExecutionToSequencedExecution_1
// Total functions: 5
//

//----- (000000000018DFC8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_1,std::allocator<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_1>,bool ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D664D0;
  a2[1] = *(result + 8);
  return result;
}
// D664D0: using guessed type __int64 (__fastcall *off_D664D0[9])();

//----- (00000000005E72B8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_1,std::allocator<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_1>,bool ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_1 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000073B08C) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_1,std::allocator<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_1>,bool ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D664D0;
  result[1] = *(a1 + 8);
  return result;
}
// D664D0: using guessed type __int64 (__fastcall *off_D664D0[9])();

//----- (000000000086EDF8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_1,std::allocator<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_1>,bool ()(void)>::target_type()
{
  return &ZTIZN27BattleEndRankedRankUpScreen14addExecutionToEP18SequencedExecutionE3__1;
}
// D43AC8: using guessed type _UNKNOWN *ZTIZN27BattleEndRankedRankUpScreen14addExecutionToEP18SequencedExecutionE3__1;

//----- (000000000089065C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_1,std::allocator<BattleEndRankedRankUpScreen::addExecutionTo(SequencedExecution *)::$_1>,bool ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x19
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  unsigned __int64 v5; // x10
  __int64 *v6; // x11
  unsigned __int64 v7; // x12
  __int64 v8; // x13
  __int64 v9; // x14
  __int64 v10; // x8
  __int64 *v11; // x9
  __int64 v12; // t1
  _QWORD *v13; // x0

  v1 = *(a1 + 8);
  v2 = *(*(v1 + 8) + 432LL);
  if ( v2 )
  {
    v3 = *(v2 + 3);
    if ( v3 >= 1 )
    {
      v4 = *v2;
      if ( v3 == 1 )
      {
        v5 = 0;
LABEL_8:
        v10 = v3 - v5;
        v11 = (v4 + 8 * v5);
        do
        {
          v12 = *v11++;
          --v10;
          *(v12 + 40) = 0;
        }
        while ( v10 );
        goto LABEL_10;
      }
      v5 = v3 & 0xFFFFFFFFFFFFFFFELL;
      v6 = (v4 + 8);
      v7 = v3 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        v8 = *(v6 - 1);
        v9 = *v6;
        v7 -= 2LL;
        v6 += 2;
        *(v8 + 40) = 0;
        *(v9 + 40) = 0;
      }
      while ( v7 );
      if ( v5 != v3 )
        goto LABEL_8;
    }
  }
LABEL_10:
  if ( *(v1 + 108) )
  {
    v13 = *(v1 + 88);
    if ( v13 )
    {
      EffectManager2D::removeEffect(v13, *(v1 + 104));
      *(v1 + 108) = 0;
    }
  }
  return 1;
}

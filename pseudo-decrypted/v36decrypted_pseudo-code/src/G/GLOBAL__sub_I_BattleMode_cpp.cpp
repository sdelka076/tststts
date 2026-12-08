//
// Group: GLOBAL__sub_I_BattleMode_cpp
// Total functions: 1
//

//----- (0000000000189434) ----------------------------------------------------
__int64 _GLOBAL__sub_I_BattleMode_cpp()
{
  BattleMode::sm_offlineBannedHeroes = 0;
  qword_11EEDF8 = 0;
  return ____cxa_atexit(
           LogicArrayList<LogicCharacterData const*>::~LogicArrayList,
           &BattleMode::sm_offlineBannedHeroes,
           &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EEDF0: using guessed type __int64 BattleMode::sm_offlineBannedHeroes;
// 11EEDF8: using guessed type __int64 qword_11EEDF8;

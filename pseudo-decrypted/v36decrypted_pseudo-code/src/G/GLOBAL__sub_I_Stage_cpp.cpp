//
// Group: GLOBAL__sub_I_Stage_cpp
// Total functions: 1
//

//----- (0000000000184B10) ----------------------------------------------------
__int64 _GLOBAL__sub_I_Stage_cpp()
{
  Stage::sm_globalInstances = 0;
  unk_120A840 = 0;
  unk_120A848 = 0;
  ____cxa_atexit(std::vector<Stage *>::~vector, &Stage::sm_globalInstances, &_dso_handle_const);
  s_displayObjectsUnderPoint = 0;
  qword_11FFA28 = 0;
  ____cxa_atexit(LogicArrayList<DisplayObject const*>::~LogicArrayList, &s_displayObjectsUnderPoint, &_dso_handle_const);
  s_visibleTextFields = 0;
  qword_11EE890 = 0;
  return ____cxa_atexit(LogicArrayList<TextField const*>::~LogicArrayList, &s_visibleTextFields, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE888: using guessed type __int64 s_visibleTextFields;
// 11EE890: using guessed type __int64 qword_11EE890;
// 11FFA20: using guessed type __int64 s_displayObjectsUnderPoint;
// 11FFA28: using guessed type __int64;

//
// Group: GLOBAL__sub_I_LogicDataTables_cpp
// Total functions: 1
//

//----- (00000000001891F0) ----------------------------------------------------
__int64 _GLOBAL__sub_I_LogicDataTables_cpp()
{
  LogicDataTables::sm_editorSearchReferencesList = 0;
  qword_11F2BA8 = 0;
  return ____cxa_atexit(
           LogicArrayList<LogicData const*>::~LogicArrayList,
           &LogicDataTables::sm_editorSearchReferencesList,
           &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F2BA0: using guessed type __int64 LogicDataTables::sm_editorSearchReferencesList;
// 11F2BA8: using guessed type __int64 qword_11F2BA8;

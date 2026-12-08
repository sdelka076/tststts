//
// Group: GLOBAL__sub_I_SupercellSWF_cpp
// Total functions: 1
//

//----- (00000000001896A8) ----------------------------------------------------
__int64 _GLOBAL__sub_I_SupercellSWF_cpp()
{
  qword_11F02D8 = 0;
  qword_11F02E0 = 0;
  SupercellSWF::sm_individuallyCachedFiles = &qword_11F02D8;
  return ____cxa_atexit(std::set<String>::~set, &SupercellSWF::sm_individuallyCachedFiles, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F02D0: using guessed type __int64 SupercellSWF::sm_individuallyCachedFiles;
// 11F02D8: using guessed type __int64 qword_11F02D8;
// 11F02E0: using guessed type __int64 qword_11F02E0;

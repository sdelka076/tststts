//
// Group: GLOBAL__sub_I_DebugPerformanceHud_cpp
// Total functions: 1
//

//----- (0000000000185A44) ----------------------------------------------------
__int64 _GLOBAL__sub_I_DebugPerformanceHud_cpp()
{
  xmmword_11F3018 = 0u;
  xmmword_11F3028 = 0u;
  xmmword_11F2FF8 = 0u;
  xmmword_11F3008 = 0u;
  sm_values = 0u;
  xmmword_11F2FE8 = 0u;
  ____cxa_atexit(__cxx_global_array_dtor_9915, 0, &_dso_handle_const);
  s_debugPerformanceHUDTextVertices = 0;
  qword_11F7958 = 0;
  ____cxa_atexit(
    LogicArrayList<DynamicVertexBuffer<VertexPosUvCol> *>::~LogicArrayList,
    &s_debugPerformanceHUDTextVertices,
    &_dso_handle_const);
  s_debugPerformanceHUDTexts = 0;
  qword_11F66A8 = 0;
  return ____cxa_atexit(LogicArrayList<String>::~LogicArrayList, &s_debugPerformanceHUDTexts, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F2FD8: using guessed type __int128 sm_values;
// 11F2FE8: using guessed type __int128 xmmword_11F2FE8;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3008: using guessed type __int128 xmmword_11F3008;
// 11F3018: using guessed type __int128 xmmword_11F3018;
// 11F3028: using guessed type __int128 xmmword_11F3028;
// 11F66A0: using guessed type __int64 s_debugPerformanceHUDTexts;
// 11F66A8: using guessed type __int64 qword_11F66A8;
// 11F7950: using guessed type __int64 s_debugPerformanceHUDTextVertices;
// 11F7958: using guessed type __int64 qword_11F7958;

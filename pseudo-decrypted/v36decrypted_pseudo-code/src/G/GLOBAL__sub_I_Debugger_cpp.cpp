//
// Group: GLOBAL__sub_I_Debugger_cpp
// Total functions: 1
//

//----- (00000000001882E4) ----------------------------------------------------
__int64 _GLOBAL__sub_I_Debugger_cpp()
{
  thread_log_context = 0u;
  xmmword_11F6E40 = 0u;
  dword_11F6E50 = 1065353216;
  return ____cxa_atexit(std::unordered_map<int,log_context>::~unordered_map, &thread_log_context, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F6E30: using guessed type __int128 thread_log_context;
// 11F6E40: using guessed type __int128;
// 11F6E50: using guessed type int dword_11F6E50;

//
// Group: GLOBAL__sub_I_HTTPClient_cpp
// Total functions: 1
//

//----- (00000000001894F4) ----------------------------------------------------
__int64 _GLOBAL__sub_I_HTTPClient_cpp()
{
  g_connections = 0;
  qword_11FBCE0 = 0;
  return ____cxa_atexit(LogicArrayList<NativeConnectionInfo *>::~LogicArrayList, &g_connections, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11FBCD8: using guessed type __int64 g_connections;
// 11FBCE0: using guessed type __int64 qword_11FBCE0;

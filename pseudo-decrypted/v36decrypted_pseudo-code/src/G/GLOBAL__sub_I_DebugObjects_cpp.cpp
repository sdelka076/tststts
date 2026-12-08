//
// Group: GLOBAL__sub_I_DebugObjects_cpp
// Total functions: 1
//

//----- (000000000018535C) ----------------------------------------------------
__int64 _GLOBAL__sub_I_DebugObjects_cpp()
{
  dword_11F99B0 = 1065353216;
  dword_11F99D8 = 1065353216;
  dword_11F9A00 = 1065353216;
  dword_11F9A28 = 1065353216;
  DebugObjects::sm_appObjects = 0u;
  xmmword_11F99A0 = 0u;
  xmmword_11F99B8 = 0u;
  xmmword_11F99C8 = 0u;
  xmmword_11F99E0 = 0u;
  xmmword_11F99F0 = 0u;
  xmmword_11F9A08 = 0u;
  xmmword_11F9A18 = 0u;
  return ____cxa_atexit(DebugObjects::~DebugObjects, &DebugObjects::sm_appObjects, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F9990: using guessed type __int128 DebugObjects::sm_appObjects;
// 11F99A0: using guessed type __int128;
// 11F99B0: using guessed type int dword_11F99B0;
// 11F99B8: using guessed type __int128 xmmword_11F99B8;
// 11F99C8: using guessed type __int128 xmmword_11F99C8;
// 11F99D8: using guessed type int dword_11F99D8;
// 11F99E0: using guessed type __int128 xmmword_11F99E0;
// 11F99F0: using guessed type __int128 xmmword_11F99F0;
// 11F9A00: using guessed type int dword_11F9A00;
// 11F9A08: using guessed type __int128 xmmword_11F9A08;
// 11F9A18: using guessed type __int128 xmmword_11F9A18;
// 11F9A28: using guessed type int dword_11F9A28;

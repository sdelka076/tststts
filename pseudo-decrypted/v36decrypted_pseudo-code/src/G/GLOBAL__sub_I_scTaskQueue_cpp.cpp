//
// Group: GLOBAL__sub_I_scTaskQueue_cpp
// Total functions: 1
//

//----- (0000000000182FCC) ----------------------------------------------------
__int64 _GLOBAL__sub_I_scTaskQueue_cpp()
{
  pthread_t v0; // x0

  v0 = __pthread_self();
  `anonymous namespace'::s_mainQueue = off_D5EBE8;
  qword_11F4C50 = v0;
  byte_11F4C58 = 0;
  xmmword_11F4C5C = 0u;
  xmmword_11F4C6C = 0u;
  xmmword_11F4C7C = 0u;
  xmmword_11F4C8C = 0u;
  xmmword_11F4C9C = 0u;
  xmmword_11F4CAC = 0u;
  xmmword_11F4CBC = 0u;
  xmmword_11F4CCC = 0u;
  xmmword_11F4CDC = 0u;
  xmmword_11F4CEC = 0u;
  xmmword_11F4CFC = 0u;
  dword_11F4D0C = 0;
  xmmword_11F4D10 = 0u;
  xmmword_11F4D20 = 0u;
  xmmword_11F4D30 = 0u;
  xmmword_11F4D40 = 0u;
  return ____cxa_atexit(
           scMainThreadTaskQueue::~scMainThreadTaskQueue,
           &`anonymous namespace'::s_mainQueue,
           &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D5EBE8: using guessed type __int64 (__fastcall *off_D5EBE8[2])(scMainThreadTaskQueue *__hidden this);
// 11F4C48: using guessed type __int64 `anonymous namespace'::s_mainQueue;
// 11F4C50: using guessed type __int64 qword_11F4C50;
// 11F4C58: using guessed type char byte_11F4C58;
// 11F4C5C: using guessed type __int128 xmmword_11F4C5C;
// 11F4C6C: using guessed type __int128 xmmword_11F4C6C;
// 11F4C7C: using guessed type __int128 xmmword_11F4C7C;
// 11F4C8C: using guessed type __int128 xmmword_11F4C8C;
// 11F4C9C: using guessed type __int128 xmmword_11F4C9C;
// 11F4CAC: using guessed type __int128 xmmword_11F4CAC;
// 11F4CBC: using guessed type __int128 xmmword_11F4CBC;
// 11F4CCC: using guessed type __int128 xmmword_11F4CCC;
// 11F4CDC: using guessed type __int128 xmmword_11F4CDC;
// 11F4CEC: using guessed type __int128 xmmword_11F4CEC;
// 11F4CFC: using guessed type __int128 xmmword_11F4CFC;
// 11F4D0C: using guessed type int dword_11F4D0C;
// 11F4D10: using guessed type __int128 xmmword_11F4D10;
// 11F4D20: using guessed type __int128 xmmword_11F4D20;
// 11F4D30: using guessed type __int128 xmmword_11F4D30;
// 11F4D40: using guessed type __int128 xmmword_11F4D40;

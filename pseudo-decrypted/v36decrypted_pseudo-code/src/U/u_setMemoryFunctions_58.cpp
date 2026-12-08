//
// Group: u_setMemoryFunctions_58
// Total functions: 1
//

//----- (000000000055B4B8) ----------------------------------------------------
__int64 __fastcall _u_setMemoryFunctions_58(
        __int64 result,
        __int64 (__fastcall *a2)(_QWORD, _QWORD),
        void *a3,
        __int64 (__fastcall *a4)(_QWORD, _QWORD),
        int *a5)
{
  if ( *a5 <= 0 )
  {
    if ( a2 && a3 && a4 )
    {
      pContext = result;
      pAlloc = a2;
      pRealloc = a3;
      pFree = a4;
    }
    else
    {
      *a5 = 1;
    }
  }
  return result;
}
// 11EEF30: using guessed type __int64 (__fastcall *pAlloc)(_QWORD, _QWORD);
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3500: using guessed type _UNKNOWN *pRealloc;
// 11FBE68: using guessed type __int64 pContext;
// 1201B00: using guessed type __int64 (__fastcall *pFree)(_QWORD, _QWORD);

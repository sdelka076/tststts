//
// Group: utrace_data_58
// Total functions: 1
//

//----- (0000000000723630) ----------------------------------------------------
__int64 __fastcall _utrace_data_58(
        __int64 result,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9)
{
  _QWORD v9[6]; // [xsp+80h] [xbp-90h] BYREF
  _OWORD v10[2]; // [xsp+B0h] [xbp-60h] BYREF
  __int128 v11; // [xsp+D8h] [xbp-38h]
  __int128 v12; // [xsp+E8h] [xbp-28h]
  __int64 v13; // [xsp+F8h] [xbp-18h]

  v9[1] = a4;
  v9[2] = a5;
  v9[3] = a6;
  v9[4] = a7;
  v9[5] = a8;
  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( pTraceDataFunc )
  {
    *&v11 = &a9;
    *(&v11 + 1) = v10;
    *&v12 = v9;
    *(&v12 + 1) = 0xFFFFFF80FFFFFFD8LL;
    v10[0] = v11;
    v10[1] = v12;
    return pTraceDataFunc(gTraceContext, result, a2, a3, v10);
  }
  return result;
}
// 11F0750: invalid function type '?' has been ignored
// 11F0750: using guessed type __int64 (__fastcall *pTraceDataFunc)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F35A0: using guessed type __int64 gTraceContext;

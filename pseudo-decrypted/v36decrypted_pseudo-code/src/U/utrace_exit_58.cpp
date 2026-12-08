//
// Group: utrace_exit_58
// Total functions: 1
//

//----- (000000000025793C) ----------------------------------------------------
__int64 __fastcall _utrace_exit_58(
        __int64 result,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9)
{
  char *v9; // x2
  _QWORD v10[6]; // [xsp+80h] [xbp-90h] BYREF
  _OWORD v11[2]; // [xsp+B0h] [xbp-60h] BYREF
  __int128 v12; // [xsp+D8h] [xbp-38h]
  __int128 v13; // [xsp+E8h] [xbp-28h]
  __int64 v14; // [xsp+F8h] [xbp-18h]

  v10[0] = a3;
  v10[1] = a4;
  v10[2] = a5;
  v10[3] = a6;
  v10[4] = a7;
  v10[5] = a8;
  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( pTraceExitFunc )
  {
    v9 = gExitFmt;
    switch ( a2 )
    {
      case 1:
        v9 = gExitFmtValue;
        break;
      case 16:
        v9 = gExitFmtStatus;
        break;
      case 17:
        v9 = gExitFmtValueStatus;
        break;
      case 18:
        v9 = gExitFmtPtrStatus;
        break;
      default:
        break;
    }
    *&v12 = &a9;
    *(&v12 + 1) = v11;
    *&v13 = v10;
    *(&v13 + 1) = 0xFFFFFF80FFFFFFD0LL;
    v11[0] = v12;
    v11[1] = v13;
    return pTraceExitFunc(gTraceContext, result, v9, v11);
  }
  return result;
}
// 11F0980: using guessed type __int64 (__fastcall *pTraceExitFunc)(_QWORD, _QWORD, _QWORD, _QWORD);
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F35A0: using guessed type __int64 gTraceContext;

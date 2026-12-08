//
// Group: udata_printError_58
// Total functions: 1
//

//----- (0000000000252168) ----------------------------------------------------
__int64 __fastcall _udata_printError_58(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9)
{
  __int64 v9; // x0
  __int64 (__fastcall *v10)(__int64, __int64, _OWORD *); // x8
  _QWORD v11[6]; // [xsp+80h] [xbp-90h] BYREF
  _OWORD v12[2]; // [xsp+B0h] [xbp-60h] BYREF
  __int128 v13; // [xsp+D8h] [xbp-38h]
  __int128 v14; // [xsp+E8h] [xbp-28h]
  __int64 v15; // [xsp+F8h] [xbp-18h]

  v11[0] = a3;
  v11[1] = a4;
  v11[2] = a5;
  v11[3] = a6;
  v11[4] = a7;
  v11[5] = a8;
  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(result + 80) )
  {
    *&v13 = &a9;
    *(&v13 + 1) = v12;
    *&v14 = v11;
    *(&v14 + 1) = 0xFFFFFF80FFFFFFD0LL;
    v10 = *(result + 80);
    v9 = *(result + 88);
    v12[0] = v13;
    v12[1] = v14;
    return v10(v9, a2, v12);
  }
  return result;
}

//
// Group: repTextExtract
// Total functions: 1
//

//----- (00000000001B7058) ----------------------------------------------------
__int64 __fastcall repTextExtract(__int64 a1, __int64 a2, __int64 a3, char *a4, int a5, int *a6)
{
  __int64 v9; // x23
  int v13; // w0
  unsigned int v14; // w20
  int v15; // w26
  unsigned int v16; // w9
  unsigned int v17; // w24
  unsigned int v18; // w8
  unsigned int v19; // w25
  unsigned int v20; // w26
  _BYTE v22[64]; // [xsp+8h] [xbp-98h] BYREF
  __int64 v23; // [xsp+48h] [xbp-58h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v9 = *(a1 + 72);
  v13 = (*(*v9 + 64LL))(v9);
  if ( *a6 <= 0 )
  {
    v15 = v13;
    if ( a5 < 0 || !a4 && a5 )
      *a6 = 1;
    if ( a2 <= a3 )
    {
      if ( v13 >= a2 )
        v16 = a2;
      else
        v16 = v13;
      if ( a2 >= 0 )
        v17 = v16;
      else
        v17 = 0;
      if ( v13 >= a3 )
        v18 = a3;
      else
        v18 = v13;
      if ( a3 >= 0 )
        v19 = v18;
      else
        v19 = 0;
      if ( v13 > v17 && (*(*v9 + 72LL))(v9, v17) >> 10 == 55 )
        v17 = (__PAIR64__(v17, (*(*v9 + 80LL))(v9, v17) - 0x10000) - 0x100000) >> 32;
      if ( v15 > v19 && (*(*v9 + 72LL))(v9, v19) >> 10 == 55 )
        v19 = (__PAIR64__(v19, (*(*v9 + 80LL))(v9, v19) - 0x10000) - 0x100000) >> 32;
      v20 = v19 - v17;
      if ( (v19 - v17) > a5 )
        v19 = v17 + a5;
      icu_58::UnicodeString::UnicodeString(v22, a4, 0, a5);
      (*(*v9 + 24LL))(v9, v17, v19, v22);
      repTextAccess(a1, v19, 1u);
      v14 = _u_terminateUChars_58(a4, a5, v20, a6);
      icu_58::UnicodeString::~UnicodeString(v22);
    }
    else
    {
      v14 = 0;
      *a6 = 8;
    }
  }
  else
  {
    return 0;
  }
  return v14;
}

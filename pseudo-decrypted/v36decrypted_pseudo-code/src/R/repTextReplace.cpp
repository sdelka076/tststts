//
// Group: repTextReplace
// Total functions: 1
//

//----- (00000000006F89F0) ----------------------------------------------------
__int64 __fastcall repTextReplace(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int *a6)
{
  unsigned int v6; // w20
  __int64 v7; // x20
  int v14; // w8
  int v15; // w0
  int v16; // w23
  int v17; // w9
  int v18; // w25
  unsigned int v19; // w8
  unsigned int v20; // w24
  __int16 v21; // w0
  _BYTE v23[64]; // [xsp+8h] [xbp-98h] BYREF
  __int64 v24; // [xsp+48h] [xbp-58h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a6 > 0 )
    return 0;
  v7 = *(a1 + 72);
  if ( !a4 && a5 )
  {
    v14 = 1;
LABEL_8:
    v6 = 0;
    *a6 = v14;
    return v6;
  }
  v15 = (*(*v7 + 64LL))(*(a1 + 72));
  if ( a2 > a3 )
  {
    v14 = 8;
    goto LABEL_8;
  }
  v16 = v15;
  if ( v15 >= a2 )
    v17 = a2;
  else
    v17 = v15;
  if ( a2 >= 0 )
    v18 = v17;
  else
    v18 = 0;
  if ( v15 >= a3 )
    v19 = a3;
  else
    v19 = v15;
  if ( a3 >= 0 )
    v20 = v19;
  else
    v20 = 0;
  if ( v15 > v18 )
  {
    v21 = (*(*v7 + 72LL))(v7, v18);
    if ( v18 >= 1 && (v21 & 0xFC00) == 0xDC00 && (*(*v7 + 72LL))(v7, (v18 - 1)) >> 10 == 54 )
      --v18;
  }
  if ( v16 > v20 && (*(*v7 + 72LL))(v7, v20 - 1) >> 10 == 54 && (*(*v7 + 72LL))(v7, v20) >> 10 == 55 )
    ++v20;
  icu_58::UnicodeString::UnicodeString(v23, a5 < 0, a4, a5);
  (*(*v7 + 32LL))(v7, v18, v20, v23);
  v6 = (*(*v7 + 64LL))(v7) - v16;
  if ( *(a1 + 16) > v18 )
  {
    *(a1 + 16) = 0;
    *(a1 + 36) = 0;
    *(a1 + 28) = 0;
    *(a1 + 44) = 0;
  }
  repTextAccess(a1, (v6 + v20), 1u);
  icu_58::UnicodeString::~UnicodeString(v23);
  return v6;
}

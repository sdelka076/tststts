//
// Group: udata_swapDataHeader_58
// Total functions: 1
//

//----- (00000000008D1AE0) ----------------------------------------------------
__int64 __fastcall _udata_swapDataHeader_58(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v9; // w22
  int v12; // w24
  int v14; // w8
  unsigned __int16 v15; // w0
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  unsigned __int64 v19; // x26
  __int64 v21; // x9
  char *v22; // x1
  __int64 i; // x2
  char v24; // [xsp+0h] [xbp-40h]

  if ( !a5 || *a5 > 0 )
    return 0;
  if ( !a1 || !a2 || (v12 = a3, a3 < -1) || a3 >= 1 && !a4 )
  {
    v14 = 1;
LABEL_20:
    v9 = 0;
    *a5 = v14;
    return v9;
  }
  if ( a3 < 0x18 || *(a2 + 2) != 218 || *(a2 + 3) != 39 || *(a2 + 10) != 2 )
  {
    _udata_printError_58(
      a1,
      "udata_swapDataHeader(): initial bytes do not look like ICU data\n",
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      v24);
    v14 = 16;
    goto LABEL_20;
  }
  LOWORD(v9) = (*(a1 + 8))(*a2);
  v15 = (*(a1 + 8))(a2[2]);
  v9 = v9;
  if ( v9 < 0x18u || v15 < 0x14u || (v19 = v15 + 4LL, v19 > v9) || v9 > v12 )
  {
    _udata_printError_58(
      a1,
      "udata_swapDataHeader(): header size mismatch - headerSize %d infoSize %d length %d\n",
      v9,
      v15,
      v12,
      v16,
      v17,
      v18,
      v24);
    v14 = 8;
    goto LABEL_20;
  }
  if ( v12 >= 1 )
  {
    if ( a2 != a4 )
      __memcpy(a4, a2, v9);
    *(a4 + 8) = *(a1 + 2);
    *(a4 + 9) = *(a1 + 3);
    (*(a1 + 48))(a1, a2, 2, a4, a5);
    (*(a1 + 48))(a1, a2 + 2, 4, a4 + 4, a5);
    v21 = v9 - v19;
    v22 = a2 + v19;
    if ( v21 < 1 )
    {
      i = 0;
    }
    else
    {
      for ( i = 0; i != v21; ++i )
      {
        if ( !v22[i] )
          break;
      }
    }
    (*(a1 + 72))(a1, v22, i, a4 + v19, a5);
  }
  return v9;
}
// 8D1BE4: variable 'v16' is possibly undefined
// 8D1BE4: variable 'v17' is possibly undefined
// 8D1BE4: variable 'v18' is possibly undefined
// 8D1BE4: variable 'v24' is possibly undefined

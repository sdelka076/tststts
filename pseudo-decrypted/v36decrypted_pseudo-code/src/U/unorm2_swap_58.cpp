//
// Group: unorm2_swap_58
// Total functions: 1
//

//----- (000000000092836C) ----------------------------------------------------
__int64 __fastcall _unorm2_swap_58(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v10; // w23
  int v13; // w0
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v19; // x2
  __int64 v20; // x3
  int v21; // w21
  const char *v22; // x1
  int v23; // w8
  unsigned int *v24; // x25
  unsigned int Int32_58; // w28
  int v26; // w27
  bool v27; // zf
  char *v28; // x22
  char v29; // [xsp+0h] [xbp-60h]
  int v30; // [xsp+4h] [xbp-5Ch]
  int v31; // [xsp+8h] [xbp-58h]

  v10 = a3;
  v13 = _udata_swapDataHeader_58(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( !a5 || *a5 > 0 )
    return 0;
  v19 = *(a2 + 12);
  v20 = *(a2 + 13);
  if ( __PAIR64__(v20, v19) != 0x720000004ELL )
    goto LABEL_12;
  if ( *(a2 + 14) != 109 || *(a2 + 15) != 50 || *(a2 + 16) - 1 >= 2 )
  {
    v20 = 114;
LABEL_12:
    _udata_printError_58(
      a1,
      "unorm2_swap(): data format %02x.%02x.%02x.%02x (format version %02x) is not recognized as Normalizer2 data\n",
      v19,
      v20,
      *(a2 + 14),
      *(a2 + 15),
      *(a2 + 16),
      v17,
      v29);
    v23 = 16;
LABEL_13:
    *a5 = v23;
    return 0;
  }
  v21 = v13;
  if ( (v10 & 0x80000000) == 0 )
  {
    v10 -= v13;
    if ( v10 <= 55 )
    {
      v22 = "unorm2_swap(): too few bytes (%d after header) for Normalizer2 data\n";
LABEL_17:
      _udata_printError_58(a1, v22, v10, v20, v14, v15, v16, v17, v29);
      v23 = 8;
      goto LABEL_13;
    }
  }
  v24 = (a2 + v13);
  Int32_58 = _udata_readInt32_58(a1, *v24);
  v31 = _udata_readInt32_58(a1, v24[1]);
  v30 = _udata_readInt32_58(a1, v24[2]);
  _udata_readInt32_58(a1, v24[3]);
  _udata_readInt32_58(a1, v24[4]);
  _udata_readInt32_58(a1, v24[5]);
  _udata_readInt32_58(a1, v24[6]);
  v26 = _udata_readInt32_58(a1, v24[7]);
  _udata_readInt32_58(a1, v24[8]);
  _udata_readInt32_58(a1, v24[9]);
  _udata_readInt32_58(a1, v24[10]);
  _udata_readInt32_58(a1, v24[11]);
  _udata_readInt32_58(a1, v24[12]);
  _udata_readInt32_58(a1, v24[13]);
  if ( (v10 & 0x80000000) == 0 )
  {
    if ( v10 < v26 )
    {
      v22 = "unorm2_swap(): too few bytes (%d after header) for all of Normalizer2 data\n";
      goto LABEL_17;
    }
    v27 = a2 == a4;
    v28 = a4 + v21;
    if ( !v27 )
      __memcpy(a4 + v21, v24, v26);
    (*(a1 + 56))(a1, v24, Int32_58, a4 + v21, a5);
    _utrie2_swap_58(a1, (v24 + Int32_58), v31 - Int32_58, &v28[Int32_58], a5);
    (*(a1 + 48))(a1, v24 + v31, (v30 - v31), &v28[v31], a5);
  }
  return (v26 + v21);
}
// 928438: variable 'v17' is possibly undefined
// 928438: variable 'v29' is possibly undefined
// 928544: variable 'v20' is possibly undefined
// 928544: variable 'v14' is possibly undefined
// 928544: variable 'v15' is possibly undefined
// 928544: variable 'v16' is possibly undefined

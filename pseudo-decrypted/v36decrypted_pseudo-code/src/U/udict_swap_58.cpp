//
// Group: udict_swap_58
// Total functions: 1
//

//----- (00000000003A8B24) ----------------------------------------------------
__int64 __fastcall _udict_swap_58(
        __int64 a1,
        __int64 a2,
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
  __int64 result; // x0
  __int64 v19; // x2
  __int64 v20; // x3
  int v21; // w21
  const char *v22; // x1
  int v23; // w8
  unsigned int *v24; // x25
  int v25; // w27
  char v26; // w28
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  char v33; // [xsp+0h] [xbp-60h]
  int Int32_58; // [xsp+Ch] [xbp-54h]

  v10 = a3;
  v13 = _udata_swapDataHeader_58(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( !a5 || *a5 > 0 )
    return 0;
  v19 = *(a2 + 12);
  v20 = *(a2 + 13);
  if ( __PAIR64__(v20, v19) != 0x6900000044LL )
    goto LABEL_12;
  if ( *(a2 + 14) != 99 || *(a2 + 15) != 116 || *(a2 + 16) != 1 )
  {
    v20 = 105;
LABEL_12:
    _udata_printError_58(
      a1,
      "udict_swap(): data format %02x.%02x.%02x.%02x (format version %02x) is not recognized as dictionary data\n",
      v19,
      v20,
      *(a2 + 14),
      *(a2 + 15),
      *(a2 + 16),
      v17,
      v33);
    goto LABEL_13;
  }
  v21 = v13;
  if ( (v10 & 0x80000000) == 0 )
  {
    v10 -= v13;
    if ( v10 <= 31 )
    {
      v22 = "udict_swap(): too few bytes (%d after header) for dictionary data\n";
LABEL_18:
      _udata_printError_58(a1, v22, v10, v20, v14, v15, v16, v17, v33);
      result = 0;
      v23 = 8;
      goto LABEL_14;
    }
  }
  v24 = (a2 + v13);
  _udata_readInt32_58(a1, *v24);
  Int32_58 = _udata_readInt32_58(a1, v24[1]);
  _udata_readInt32_58(a1, v24[2]);
  v25 = _udata_readInt32_58(a1, v24[3]);
  v26 = _udata_readInt32_58(a1, v24[4]);
  _udata_readInt32_58(a1, v24[5]);
  _udata_readInt32_58(a1, v24[6]);
  _udata_readInt32_58(a1, v24[7]);
  if ( (v10 & 0x80000000) == 0 )
  {
    if ( v10 < v25 )
    {
      v22 = "udict_swap(): too few bytes (%d after header) for all of dictionary data\n";
      goto LABEL_18;
    }
    if ( a2 != a4 )
      __memcpy(a4 + v21, v24, v25);
    (*(a1 + 56))(a1, v24, 32, a4 + v21, a5);
    if ( (v26 & 7) != 0 )
    {
      if ( (v26 & 7) == 1 )
      {
        (*(a1 + 48))(a1, v24 + 8, (Int32_58 - 32), a4 + v21 + 32, a5);
        return (v25 + v21);
      }
      _udata_printError_58(a1, "udict_swap(): unknown trie type!\n", v27, v28, v29, v30, v31, v32, v33);
LABEL_13:
      result = 0;
      v23 = 16;
LABEL_14:
      *a5 = v23;
      return result;
    }
  }
  return (v25 + v21);
}
// 3A8BEC: variable 'v17' is possibly undefined
// 3A8BEC: variable 'v33' is possibly undefined
// 3A8CAC: variable 'v20' is possibly undefined
// 3A8CAC: variable 'v14' is possibly undefined
// 3A8CAC: variable 'v15' is possibly undefined
// 3A8CAC: variable 'v16' is possibly undefined
// 3A8D38: variable 'v27' is possibly undefined
// 3A8D38: variable 'v28' is possibly undefined
// 3A8D38: variable 'v29' is possibly undefined
// 3A8D38: variable 'v30' is possibly undefined
// 3A8D38: variable 'v31' is possibly undefined
// 3A8D38: variable 'v32' is possibly undefined

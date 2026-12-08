//
// Group: lzhamprefix_codingdecoder_tables
// Total functions: 1
//

//----- (0000000000A28F10) ----------------------------------------------------
_DWORD *__fastcall lzham::prefix_coding::decoder_tables::assign(
        __int64 a1,
        const void **a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6)
{
  __int128 v6; // q1
  __int128 v7; // q2
  __int128 v8; // q3
  char *v10; // x0
  __int128 v11; // q1
  __int128 v12; // q2
  __int128 v13; // q3
  __int64 v14; // x21
  __int128 v16; // q1
  __int128 v17; // q2
  __int128 v18; // q3
  __int64 v19; // x8
  void *v20; // x0
  const void *v21; // x1
  size_t v22; // x2
  unsigned int v23; // w8
  __int64 v24; // x22
  _DWORD *result; // x0
  unsigned int v26; // w8
  __int64 v27; // x21

  if ( a1 == a2 )
    return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
  v6 = *(a2 + 3);
  v7 = *a2;
  v8 = *(a2 + 1);
  v10 = *(a1 + 168);
  *(a1 + 32) = *(a2 + 2);
  *(a1 + 48) = v6;
  *a1 = v7;
  *(a1 + 16) = v8;
  v11 = *(a2 + 7);
  v12 = *(a2 + 4);
  v13 = *(a2 + 5);
  v14 = *(a1 + 184);
  *(a1 + 96) = *(a2 + 6);
  *(a1 + 112) = v11;
  *(a1 + 64) = v12;
  *(a1 + 80) = v13;
  v16 = *(a2 + 11);
  v17 = *(a2 + 8);
  v18 = *(a2 + 9);
  *(a1 + 160) = *(a2 + 10);
  *(a1 + 176) = v16;
  *(a1 + 128) = v17;
  *(a1 + 144) = v18;
  if ( v10 && v14 )
  {
    v19 = *(a2 + 41);
    if ( v19 == *(a1 + 164) && *(a2 + 44) == *(a1 + 176) )
    {
      *(a1 + 168) = v10;
      *(a1 + 184) = v14;
      __memcpy(v10, a2[21], 4 * v19);
      v20 = *(a1 + 184);
      v21 = a2[23];
      v22 = 2LL * *(a1 + 176);
LABEL_25:
      __memcpy(v20, v21, v22);
      return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
    }
  }
  else if ( !v10 )
  {
    goto LABEL_10;
  }
  if ( *(v10 - 1) == ~*(v10 - 2) )
    lzham::lzham_free((v10 - 16));
LABEL_10:
  *(a1 + 168) = 0;
  if ( a2[21] )
  {
    v23 = *(a1 + 164);
    if ( v23 )
      v24 = v23;
    else
      v24 = 1;
    result = lzham::lzham_malloc(4 * v24 + 16, 0, a3, a4, a5, a6);
    if ( !result )
    {
      *(a1 + 168) = 0;
      return result;
    }
    result[2] = ~v24;
    result[3] = v24;
    *(a1 + 168) = result + 4;
    __memcpy(result + 4, a2[21], 4LL * *(a1 + 164));
  }
  if ( v14 && *(v14 - 4) == ~*(v14 - 8) )
    lzham::lzham_free((v14 - 16));
  *(a1 + 184) = 0;
  if ( !a2[23] )
    return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
  v26 = *(a1 + 176);
  if ( v26 )
    v27 = v26;
  else
    v27 = 1;
  result = lzham::lzham_malloc(2 * v27 + 16, 0, a3, a4, a5, a6);
  if ( result )
  {
    result[2] = ~v27;
    result[3] = v27;
    *(a1 + 184) = result + 4;
    v21 = a2[23];
    v20 = result + 4;
    v22 = 2LL * *(a1 + 176);
    goto LABEL_25;
  }
  *(a1 + 184) = 0;
  return result;
}
// A28FF8: variable 'a3' is possibly undefined
// A28FF8: variable 'a4' is possibly undefined
// A28FF8: variable 'a5' is possibly undefined
// A28FF8: variable 'a6' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

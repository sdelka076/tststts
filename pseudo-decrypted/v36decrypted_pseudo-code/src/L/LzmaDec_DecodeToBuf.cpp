//
// Group: LzmaDec_DecodeToBuf
// Total functions: 1
//

//----- (00000000002DAC58) ----------------------------------------------------
__int64 __fastcall _LzmaDec_DecodeToBuf(
        _QWORD *a1,
        char *a2,
        unsigned __int64 *a3,
        unsigned __int8 *a4,
        size_t *a5,
        int a6,
        int *a7)
{
  unsigned __int64 v7; // x28
  size_t v8; // x19
  unsigned __int64 v13; // x8
  __int64 v14; // x20
  unsigned __int64 v15; // x1
  int v16; // w4
  unsigned int v17; // w0
  size_t v18; // x21
  unsigned int v19; // w26
  size_t v20; // x27
  size_t v25; // [xsp+18h] [xbp-58h] BYREF

  v7 = *a3;
  v8 = *a5;
  *a3 = 0;
  *a5 = 0;
  do
  {
    v25 = v8;
    v14 = a1[6];
    v13 = a1[7];
    if ( v14 == v13 )
    {
      v14 = 0;
      a1[6] = 0;
    }
    if ( v7 <= v13 - v14 )
      v15 = v14 + v7;
    else
      v15 = v13;
    if ( v7 <= v13 - v14 )
      v16 = a6;
    else
      v16 = 0;
    v17 = _LzmaDec_DecodeToDic(a1, v15, a4, &v25, v16, a7);
    v18 = v25;
    v19 = v17;
    *a5 += v25;
    v20 = a1[6] - v14;
    __memcpy(a2, (a1[3] + v14), v20);
    *a3 += v20;
    if ( v19 )
      break;
    if ( !v20 )
      break;
    a4 += v18;
    v8 -= v18;
    v7 -= v20;
    a2 += v20;
  }
  while ( v7 );
  return v19;
}

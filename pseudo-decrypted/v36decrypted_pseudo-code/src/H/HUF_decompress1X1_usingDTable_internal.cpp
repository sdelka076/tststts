//
// Group: HUF_decompress1X1_usingDTable_internal
// Total functions: 1
//

//----- (0000000000B8D65C) ----------------------------------------------------
size_t __fastcall _HUF_decompress1X1_usingDTable_internal(
        char *dst,
        size_t dstSize,
        char *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable,
        int bmi2)
{
  int v6; // w8
  __int64 v7; // x13
  unsigned __int64 v8; // x9
  unsigned int v9; // w10
  int v10; // w11
  unsigned int v12; // w11
  char *v13; // x10
  const HUF_DTable *v14; // x12
  unsigned __int8 *v15; // x14
  int v16; // w17
  char *v17; // x15
  char *v18; // x9
  bool v19; // cf
  unsigned int v20; // w9
  int v21; // w0
  char *v22; // x0
  unsigned int v23; // w11
  char *v24; // x0
  unsigned int v25; // w11
  char *v26; // x0
  unsigned int v27; // w11
  char *v28; // x0
  int v29; // w3
  char v30; // w4
  int v31; // w8
  char *v32; // x13
  char v33; // w15

  if ( !cSrcSize )
    return -72;
  v6 = *(DTable + 1);
  v7 = cSrcSize - 8;
  if ( cSrcSize < 8 )
  {
    v8 = *cSrc;
    switch ( cSrcSize )
    {
      case 2uLL:
        goto LABEL_13;
      case 3uLL:
        goto LABEL_12;
      case 4uLL:
        goto LABEL_11;
      case 5uLL:
        goto LABEL_10;
      case 6uLL:
        goto LABEL_9;
      case 7uLL:
        v8 = v8 & 0xFF00FFFFFFFFFFFFLL | (cSrc[6] << 48);
LABEL_9:
        v8 += cSrc[5] << 40;
LABEL_10:
        v8 += cSrc[4] << 32;
LABEL_11:
        v8 += cSrc[3] << 24;
LABEL_12:
        v8 += cSrc[2] << 16;
LABEL_13:
        v8 += cSrc[1] << 8;
        break;
      default:
        break;
    }
    if ( !cSrc[cSrcSize - 1] )
      return -20;
    v7 = 0;
    v9 = __clz(cSrc[cSrcSize - 1]) ^ 0x1F;
    v10 = 72 - 8 * cSrcSize;
  }
  else
  {
    if ( !cSrc[cSrcSize - 1] )
      return -1;
    if ( cSrcSize > 0xFFFFFFFFFFFFFF88LL )
      return cSrcSize;
    v8 = *&cSrc[v7];
    v9 = __clz(cSrc[cSrcSize - 1]) ^ 0x1F;
    v10 = 8;
  }
  v12 = v10 - v9;
  v13 = &dst[dstSize];
  v14 = DTable + 1;
  if ( v12 > 0x40 )
  {
    v15 = &cSrc[v7];
    if ( dst < v13 )
      goto LABEL_39;
    goto LABEL_41;
  }
  v16 = -v6 & 0x3F;
  v17 = dst;
  while ( 1 )
  {
    if ( v7 >= 8 )
    {
      v21 = 0;
      v20 = v12 >> 3;
      v12 &= 7u;
      goto LABEL_30;
    }
    if ( !v7 )
      break;
    v18 = &cSrc[v7 - (v12 >> 3)];
    v19 = v18 >= cSrc;
    if ( v18 >= cSrc )
      v20 = v12 >> 3;
    else
      v20 = v7;
    v21 = !v19;
    v12 -= 8 * v20;
LABEL_30:
    v7 -= v20;
    v15 = &cSrc[v7];
    v8 = *&cSrc[v7];
    if ( v17 >= v13 - 3 || v21 )
      goto LABEL_38;
    v22 = v14 + 2 * (v8 << v12 >> v16);
    v23 = v12 + v22[1];
    *v17 = *v22;
    v24 = v14 + 2 * (v8 << v23 >> v16);
    v25 = v23 + v24[1];
    v17[1] = *v24;
    v26 = v14 + 2 * (v8 << v25 >> v16);
    v27 = v25 + v26[1];
    v17[2] = *v26;
    v28 = v14 + 2 * (v8 << v27 >> v16);
    v29 = v28[1];
    v30 = *v28;
    dst = v17 + 4;
    v12 = v27 + v29;
    v17[3] = v30;
    v17 += 4;
    if ( v12 >= 0x41 )
    {
      if ( dst >= v13 )
        goto LABEL_41;
      goto LABEL_39;
    }
  }
  v15 = cSrc;
LABEL_38:
  dst = v17;
  if ( v17 >= v13 )
    goto LABEL_41;
LABEL_39:
  v31 = -v6 & 0x3F;
  do
  {
    v32 = v14 + 2 * (v8 << v12 >> v31);
    v33 = *v32;
    LODWORD(v32) = v32[1];
    *dst++ = v33;
    v12 += v32;
  }
  while ( v13 != dst );
LABEL_41:
  if ( v12 == 64 && v15 == cSrc )
    return dstSize;
  else
    return -20;
}

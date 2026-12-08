//
// Group: HUF_decompress1X2_usingDTable_internal
// Total functions: 1
//

//----- (0000000000B8EB64) ----------------------------------------------------
size_t __fastcall _HUF_decompress1X2_usingDTable_internal(
        char *dst,
        size_t dstSize,
        char *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable,
        int bmi2)
{
  __int64 v6; // x13
  unsigned __int64 v7; // x8
  unsigned int v8; // w9
  int v9; // w10
  unsigned int v11; // w9
  char *v12; // x11
  const HUF_DTable *v13; // x10
  int v14; // w12
  unsigned __int8 *v15; // x14
  char *v16; // x8
  bool v17; // cf
  unsigned int v18; // w8
  _BOOL4 v19; // w16
  const HUF_DTable *v20; // x16
  unsigned int v21; // w9
  const HUF_DTable *v22; // x17
  char *v23; // x16
  unsigned int v24; // w9
  const HUF_DTable *v25; // x0
  char *v26; // x16
  unsigned int v27; // w9
  __int64 v28; // x17
  const HUF_DTable *v29; // x0
  char *v30; // x16
  unsigned __int64 i; // x15
  const HUF_DTable *v32; // x13
  unsigned __int64 v33; // x8
  const HUF_DTable *v34; // x11
  unsigned int v35; // w8
  char *v37; // x8
  bool v38; // cf
  unsigned int v39; // w8
  int v40; // w16
  const HUF_DTable *v41; // x16

  if ( !cSrcSize )
    return -72;
  v6 = cSrcSize - 8;
  if ( cSrcSize < 8 )
  {
    v7 = *cSrc;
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
        v7 = v7 & 0xFF00FFFFFFFFFFFFLL | (cSrc[6] << 48);
LABEL_9:
        v7 += cSrc[5] << 40;
LABEL_10:
        v7 += cSrc[4] << 32;
LABEL_11:
        v7 += cSrc[3] << 24;
LABEL_12:
        v7 += cSrc[2] << 16;
LABEL_13:
        v7 += cSrc[1] << 8;
        break;
      default:
        break;
    }
    if ( !cSrc[cSrcSize - 1] )
      return -20;
    v6 = 0;
    v8 = __clz(cSrc[cSrcSize - 1]) ^ 0x1F;
    v9 = 72 - 8 * cSrcSize;
  }
  else
  {
    if ( !cSrc[cSrcSize - 1] )
      return -1;
    if ( cSrcSize > 0xFFFFFFFFFFFFFF88LL )
      return cSrcSize;
    v7 = *&cSrc[v6];
    v8 = __clz(cSrc[cSrcSize - 1]) ^ 0x1F;
    v9 = 8;
  }
  v11 = v9 - v8;
  v12 = &dst[dstSize];
  v13 = DTable + 1;
  v14 = -*(DTable + 1) & 0x3F;
  if ( v11 <= 0x40 )
  {
    while ( 1 )
    {
      if ( v6 >= 8 )
      {
        v19 = 0;
        v18 = v11 >> 3;
        v11 &= 7u;
      }
      else
      {
        if ( !v6 )
        {
          i = (v12 - 2);
          v15 = cSrc;
          goto LABEL_52;
        }
        v16 = &cSrc[v6 - (v11 >> 3)];
        v17 = v16 >= cSrc;
        v18 = v16 >= cSrc ? v11 >> 3 : v6;
        v19 = !v17;
        v11 -= 8 * v18;
      }
      v6 -= v18;
      v15 = &cSrc[v6];
      v7 = *&cSrc[v6];
      if ( dst >= v12 - 7 || v19 )
        break;
      v20 = &v13[v7 << v11 >> v14];
      *dst = *v20;
      v21 = v11 + *(v20 + 2);
      v22 = &v13[v7 << v21 >> v14];
      v23 = &dst[*(v20 + 3)];
      *v23 = *v22;
      v24 = v21 + *(v22 + 2);
      v25 = &v13[v7 << v24 >> v14];
      v26 = &v23[*(v22 + 3)];
      *v26 = *v25;
      v27 = v24 + *(v25 + 2);
      v28 = *(v25 + 3);
      v29 = &v13[v7 << v27 >> v14];
      v30 = &v26[v28];
      *v30 = *v29;
      v11 = v27 + *(v29 + 2);
      dst = &v30[*(v29 + 3)];
      if ( v11 > 0x40 )
        goto LABEL_31;
    }
    for ( i = (v12 - 2); v11 <= 0x40; dst += *(v41 + 3) )
    {
      if ( v6 >= 8 )
      {
        v40 = 0;
        v39 = v11 >> 3;
        v11 &= 7u;
      }
      else
      {
LABEL_52:
        if ( !v6 )
          break;
        v37 = &cSrc[v6 - (v11 >> 3)];
        v38 = v37 >= cSrc;
        if ( v37 >= cSrc )
          v39 = v11 >> 3;
        else
          v39 = v6;
        v40 = !v38;
        v11 -= 8 * v39;
      }
      v6 -= v39;
      v15 = &cSrc[v6];
      v7 = *&cSrc[v6];
      if ( dst > i )
        break;
      if ( v40 )
        break;
      v41 = &v13[v7 << v11 >> v14];
      *dst = *v41;
      v11 += *(v41 + 2);
    }
  }
  else
  {
    v15 = &cSrc[v6];
LABEL_31:
    i = (v12 - 2);
  }
  while ( dst <= i )
  {
    v32 = &v13[v7 << v11 >> v14];
    *dst = *v32;
    dst += *(v32 + 3);
    v11 += *(v32 + 2);
  }
  if ( dst < v12 )
  {
    v33 = v7 << v11 >> v14;
    v34 = &v13[v33];
    *dst = *v34;
    if ( *(v34 + 3) == 1 )
    {
      v11 += *(v34 + 2);
    }
    else if ( v11 <= 0x3F )
    {
      v35 = v11 + BYTE2(v13[v33]);
      if ( v35 >= 0x40 )
        v11 = 64;
      else
        v11 = v35;
    }
  }
  if ( v11 == 64 && v15 == cSrc )
    return dstSize;
  else
    return -20;
}

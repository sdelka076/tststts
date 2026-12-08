//
// Group: HUF_compress1X_usingCTable_internal
// Total functions: 1
//

//----- (0000000000B8C544) ----------------------------------------------------
char *__fastcall _HUF_compress1X_usingCTable_internal(
        char *dst,
        size_t dstSize,
        unsigned __int8 *src,
        size_t srcSize,
        const HUF_CElt *CTable,
        const int bmi2)
{
  int nbBits; // w10
  size_t v8; // x12
  char *v9; // x8
  size_t v10; // x9
  __int64 val; // x11
  const HUF_CElt *v12; // x10
  const HUF_CElt *v13; // x12
  const HUF_CElt *v14; // x12
  __int64 v15; // x13
  unsigned __int64 v16; // x13
  char *i; // x11
  char v18; // w12
  unsigned __int8 *v19; // x13
  __int64 v20; // x14
  const HUF_CElt *v21; // x14
  unsigned __int64 v22; // x15
  int v23; // w10
  const HUF_CElt *v24; // x16
  unsigned __int64 v25; // x12
  const HUF_CElt *v26; // x14
  const HUF_CElt *v27; // x13
  unsigned __int64 v28; // x15
  int v29; // w10
  unsigned __int64 v30; // x12
  __int64 v31; // x15
  unsigned __int64 v32; // x16
  int v33; // w10
  unsigned __int64 v34; // x12
  char v35; // w13
  char v36; // w9
  __int64 v37; // x12
  char *v38; // x10

  if ( dstSize < 8 )
    return 0;
  if ( dstSize == 8 )
    return 0;
  nbBits = 0;
  v8 = srcSize & 3;
  v9 = &dst[dstSize - 8];
  v10 = srcSize & 0xFFFFFFFFFFFFFFFCLL;
  if ( (srcSize & 3) != 0 )
  {
    val = 0;
    if ( v8 != 1 )
    {
      if ( v8 != 2 )
      {
        v12 = &CTable[src[v10 | 2]];
        val = v12->val;
        nbBits = v12->nbBits;
      }
      v13 = &CTable[src[v10 | 1]];
      val |= v13->val << nbBits;
      nbBits += v13->nbBits;
    }
    v14 = &CTable[src[v10]];
    v15 = v14->val;
    LODWORD(v14) = nbBits + v14->nbBits;
    v16 = (v15 << nbBits) | val;
    i = &dst[v14 >> 3];
    nbBits = v14 & 7;
    v18 = v14 & 0xF8;
    if ( i > v9 )
      i = &dst[dstSize - 8];
    v8 = v16 >> v18;
    *dst = v16;
    if ( !v10 )
      goto LABEL_16;
    goto LABEL_13;
  }
  for ( i = dst; v10; v8 = v34 >> v35 )
  {
LABEL_13:
    v19 = &src[v10];
    v20 = src[v10 - 1];
    v10 -= 4LL;
    v21 = &CTable[v20];
    v22 = v21->val << nbBits;
    v23 = nbBits + v21->nbBits;
    v24 = &CTable[*(v19 - 2)];
    v25 = v22 | v8;
    v26 = &CTable[*(v19 - 3)];
    v27 = &CTable[*(v19 - 4)];
    v28 = v24->val << v23;
    v29 = v23 + v24->nbBits;
    v30 = v25 | v28;
    v31 = v27->val;
    v32 = v26->val << v29;
    v33 = v29 + v26->nbBits;
    LODWORD(v27) = v33 + v27->nbBits;
    v34 = v30 | v32 | (v31 << v33);
    *i = v34;
    i += v27 >> 3;
    nbBits = v27 & 7;
    v35 = v27 & 0xF8;
    if ( i > v9 )
      i = &dst[dstSize - 8];
  }
LABEL_16:
  v36 = nbBits + 1;
  v37 = (1LL << nbBits) | v8;
  v38 = &i[(nbBits + 1) >> 3];
  *i = v37;
  if ( v9 <= v38 )
    return 0;
  else
    return &v38[((v36 & 7) != 0) - dst];
}

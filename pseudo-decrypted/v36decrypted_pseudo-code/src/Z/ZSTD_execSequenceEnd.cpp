//
// Group: ZSTD_execSequenceEnd
// Total functions: 1
//

//----- (0000000000B86274) ----------------------------------------------------
size_t __fastcall _ZSTD_execSequenceEnd(
        BYTE *op,
        BYTE *const oend,
        seq_t *sequence,
        BYTE **litPtr,
        const BYTE *const litLimit,
        const BYTE *prefixStart,
        const BYTE *const virtualStart,
        const BYTE *dictEnd)
{
  signed __int64 litLength; // x11
  size_t v9; // x19
  BYTE *v10; // x10
  size_t offset; // x8
  const BYTE *v12; // x21
  BYTE *v14; // x20
  const BYTE *v15; // x9
  BYTE *v16; // x23
  BYTE *v17; // x12
  unsigned __int64 v18; // x12
  BYTE *v19; // x11
  BYTE *v20; // x12
  __int128 v21; // t1
  BYTE *v22; // x11
  BYTE *v23; // x13
  BYTE *v24; // x14
  __int128 v25; // t1
  BYTE *v26; // x13
  BYTE *v27; // x11
  BYTE *v28; // x14
  __int128 *v29; // x10
  unsigned __int64 v30; // x15
  __int128 v31; // q0
  __int128 v32; // q1
  BYTE v33; // t1
  _OWORD *v34; // x15
  __int128 *v35; // x10
  unsigned __int64 v36; // x16
  __int128 v37; // q0
  __int128 v38; // q1
  BYTE v39; // t1
  size_t v40; // x9
  const BYTE *v41; // x8
  __int64 matchLength; // x11
  size_t v44; // x2
  __int64 v45; // x24
  const BYTE *v46; // x1
  unsigned __int64 v47; // x8
  BYTE *v48; // x10
  unsigned __int64 v49; // x10
  const BYTE *v50; // x9
  __int64 v51; // x9
  __int64 v52; // x12
  const BYTE *v53; // x12
  __int64 v54; // x9
  BYTE *v55; // x9
  BYTE *v56; // x10
  unsigned __int64 v57; // x8
  BYTE *v58; // x12
  BYTE *v59; // x14
  unsigned __int64 v60; // x11
  unsigned __int64 v61; // x12
  __int64 v62; // x14
  __int128 *v63; // x13
  _OWORD *v64; // x14
  __int64 v65; // x15
  __int128 v66; // q0
  __int128 v67; // q1
  __int64 v68; // t1
  __int128 v69; // t1
  BYTE *v70; // x9
  BYTE *v71; // x12
  BYTE *v72; // x15
  unsigned __int64 v73; // x13
  BYTE *v74; // x12
  BYTE *v75; // x14
  _OWORD *v76; // x12
  __int128 *v77; // x13
  unsigned __int64 v78; // x14
  __int128 v79; // q0
  __int128 v80; // q1
  BYTE v81; // t1
  BYTE *v82; // x12
  __int128 *v83; // x13
  __int128 v84; // t1
  unsigned __int64 v85; // x12
  bool v86; // cf
  __int64 v87; // x14
  __int128 *v88; // x16
  _OWORD *v89; // x17
  __int64 v90; // x0
  __int128 v91; // q0
  __int128 v92; // q1
  __int64 v93; // t1
  __int64 v94; // x10
  unsigned __int64 v95; // x11
  BYTE *v96; // x10
  _OWORD *v97; // x13
  __int128 *v98; // x9
  unsigned __int64 v99; // x14
  __int128 v100; // q0
  __int128 v101; // q1
  BYTE v102; // t1

  litLength = sequence->litLength;
  v9 = sequence->matchLength + sequence->litLength;
  if ( v9 > oend - op )
    return -70;
  v10 = *litPtr;
  if ( litLength > (litLimit - *litPtr) )
    return -20;
  offset = sequence->offset;
  v12 = prefixStart;
  v14 = &op[litLength];
  v15 = &v10[litLength];
  v16 = oend - 32;
  if ( litLength > 7 )
  {
    if ( v14 > v16 )
    {
      if ( v16 >= op )
      {
        v23 = op;
        v24 = *litPtr;
        do
        {
          v25 = *v24;
          v24 += 16;
          *v23 = v25;
          v23 += 16;
        }
        while ( v23 < v16 );
        v10 += v16 - op;
        v20 = oend - 32;
        if ( v14 <= v16 )
          goto LABEL_40;
      }
      else
      {
        v20 = op;
        if ( v14 <= op )
          goto LABEL_40;
      }
      v26 = &op[litLength - v20];
      if ( v26 >= 0x20 )
      {
        if ( v20 >= &v26[v10] || v10 >= v14 )
        {
          v34 = v20 + 16;
          v27 = &v10[v26 & 0xFFFFFFFFFFFFFFE0LL];
          v20 += v26 & 0xFFFFFFFFFFFFFFE0LL;
          v35 = (v10 + 16);
          v36 = v26 & 0xFFFFFFFFFFFFFFE0LL;
          do
          {
            v37 = *(v35 - 1);
            v38 = *v35;
            v36 -= 32LL;
            v35 += 2;
            *(v34 - 1) = v37;
            *v34 = v38;
            v34 += 2;
          }
          while ( v36 );
          if ( (v26 & 0xFFFFFFFFFFFFFFE0LL) == v26 )
            goto LABEL_40;
        }
        else
        {
          v27 = v10;
        }
      }
      else
      {
        v27 = v10;
      }
      do
      {
        v39 = *v27++;
        *v20++ = v39;
      }
      while ( v14 != v20 );
      goto LABEL_40;
    }
    do
    {
      v21 = *v10;
      v10 += 16;
      *op = v21;
      op += 16;
    }
    while ( op < v14 );
  }
  else
  {
    if ( litLength < 1 )
      goto LABEL_40;
    if ( v14 <= op + 1 )
      v17 = op + 1;
    else
      v17 = &op[litLength];
    v18 = v17 - op;
    if ( v18 < 0x20 )
    {
      v19 = *litPtr;
      goto LABEL_31;
    }
    if ( v14 <= op + 1 )
      v22 = op + 1;
    else
      v22 = &op[litLength];
    if ( &v10[v22 - op] > op && v10 < v22 )
    {
      v19 = *litPtr;
      do
      {
LABEL_31:
        v33 = *v19++;
        *op++ = v33;
      }
      while ( op < v14 );
      goto LABEL_40;
    }
    v28 = op + 16;
    v19 = &v10[v18 & 0xFFFFFFFFFFFFFFE0LL];
    op += v18 & 0xFFFFFFFFFFFFFFE0LL;
    v29 = (v10 + 16);
    v30 = v18 & 0xFFFFFFFFFFFFFFE0LL;
    do
    {
      v31 = *(v29 - 1);
      v32 = *v29;
      v30 -= 32LL;
      v29 += 2;
      *(v28 - 1) = v31;
      *v28 = v32;
      v28 += 32;
    }
    while ( v30 );
    if ( v18 != (v18 & 0xFFFFFFFFFFFFFFE0LL) )
      goto LABEL_31;
  }
LABEL_40:
  *litPtr = v15;
  v40 = sequence->offset;
  v41 = &v14[-offset];
  if ( v40 <= v14 - prefixStart )
  {
    matchLength = sequence->matchLength;
    v12 = v41;
  }
  else
  {
    if ( v40 > v14 - virtualStart )
      return -20;
    v44 = sequence->matchLength;
    v45 = v41 - prefixStart;
    v46 = &dictEnd[v41 - prefixStart];
    if ( &v46[v44] <= dictEnd )
    {
      __memmove(v14, v46, v44);
      return v9;
    }
    __memmove(v14, v46, prefixStart - v41);
    v14 -= v45;
    matchLength = sequence->matchLength + v45;
    sequence->matchLength = matchLength;
  }
  v47 = &v14[matchLength];
  if ( matchLength > 7 )
  {
    if ( (v14 - v12) > 7 )
    {
      *v14 = *v12;
    }
    else
    {
      v51 = 4 * (v14 - v12);
      *v14 = *v12;
      v14[1] = v12[1];
      v52 = *(&ZSTD_overlapCopy8_dec32table + v51);
      v14[2] = v12[2];
      v53 = &v12[v52];
      v14[3] = v12[3];
      v54 = *(&ZSTD_overlapCopy8_dec64table + v51);
      *(v14 + 1) = *v53;
      v12 = &v53[-v54];
    }
    v55 = (v12 + 8);
    v56 = v14 + 8;
    if ( v47 <= v16 )
    {
      v57 = &v56[matchLength];
      if ( v56 - v55 >= 16 )
      {
        do
        {
          v69 = *v55;
          v55 += 16;
          *v56 = v69;
          v56 += 16;
        }
        while ( v56 < v57 );
      }
      else
      {
        v58 = v14 + 16;
        if ( v57 <= (v14 + 16) )
          v59 = v14 + 16;
        else
          v59 = &v56[matchLength];
        v60 = (&v59[-9LL - v14] >> 3) + 1;
        if ( v60 < 4 )
          goto LABEL_120;
        if ( v57 > v58 )
          v58 = v57;
        v61 = &v58[-9LL - v14 + 16] & 0xFFFFFFFFFFFFFFF8LL;
        if ( v56 < &v12[v61] && v55 < &v14[v61] )
          goto LABEL_120;
        v62 = 8 * (v60 & 0x3FFFFFFFFFFFFFFCLL);
        v63 = (v12 + 24);
        v56 += v62;
        v55 += v62;
        v64 = v14 + 24;
        v65 = v60 & 0x3FFFFFFFFFFFFFFCLL;
        do
        {
          v66 = *(v63 - 1);
          v67 = *v63;
          v63 += 2;
          v65 -= 4;
          *(v64 - 1) = v66;
          *v64 = v67;
          v64 += 2;
        }
        while ( v65 );
        if ( v60 != (v60 & 0x3FFFFFFFFFFFFFFCLL) )
        {
LABEL_120:
          do
          {
            v68 = *v55;
            v55 += 8;
            *v56 = v68;
            v56 += 8;
          }
          while ( v56 < v57 );
        }
      }
      return v9;
    }
    if ( v56 > v16 )
    {
      v16 = v14 + 8;
      if ( v47 <= v56 )
        return v9;
      goto LABEL_108;
    }
    if ( v56 - v55 >= 16 )
    {
      v82 = v14 + 8;
      v83 = (v12 + 8);
      do
      {
        v84 = *v83++;
        *v82 = v84;
        v82 += 16;
      }
      while ( v82 < v16 );
    }
    else
    {
      v71 = v14 + 16;
      if ( v16 <= v14 + 16 )
        v72 = v14 + 16;
      else
        v72 = v16;
      v73 = (&v72[-9LL - v14] >> 3) + 1;
      if ( v73 < 4 )
      {
        v74 = v14 + 8;
        v75 = (v12 + 8);
        do
        {
LABEL_106:
          v93 = *v75;
          v75 += 8;
          *v74 = v93;
          v74 += 8;
        }
        while ( v74 < v16 );
        goto LABEL_107;
      }
      if ( v16 > v71 )
        v71 = v16;
      v85 = &v71[-9LL - v14 + 16] & 0xFFFFFFFFFFFFFFF8LL;
      if ( v56 < &v12[v85] )
      {
        v86 = v55 >= &v14[v85];
        v74 = v14 + 8;
        v75 = (v12 + 8);
        if ( !v86 )
          goto LABEL_106;
      }
      v87 = 8 * (v73 & 0x3FFFFFFFFFFFFFFCLL);
      v88 = (v12 + 24);
      v74 = &v56[v87];
      v75 = &v55[v87];
      v89 = v14 + 24;
      v90 = v73 & 0x3FFFFFFFFFFFFFFCLL;
      do
      {
        v91 = *(v88 - 1);
        v92 = *v88;
        v88 += 2;
        v90 -= 4;
        *(v89 - 1) = v91;
        *v89 = v92;
        v89 += 2;
      }
      while ( v90 );
      if ( v73 != (v73 & 0x3FFFFFFFFFFFFFFCLL) )
        goto LABEL_106;
    }
LABEL_107:
    v55 += v16 - v56;
    if ( v47 <= v16 )
      return v9;
LABEL_108:
    v94 = matchLength - v16;
    v95 = &v14[matchLength - v16];
    if ( v95 >= 0x20 )
    {
      if ( v16 >= &v55[v94 + v14] || v55 >= v47 )
      {
        v97 = v16 + 16;
        v96 = &v55[v95 & 0xFFFFFFFFFFFFFFE0LL];
        v16 += v95 & 0xFFFFFFFFFFFFFFE0LL;
        v98 = (v55 + 16);
        v99 = v95 & 0xFFFFFFFFFFFFFFE0LL;
        do
        {
          v100 = *(v98 - 1);
          v101 = *v98;
          v99 -= 32LL;
          v98 += 2;
          *(v97 - 1) = v100;
          *v97 = v101;
          v97 += 2;
        }
        while ( v99 );
        if ( (v95 & 0xFFFFFFFFFFFFFFE0LL) == v95 )
          return v9;
      }
      else
      {
        v96 = v55;
      }
    }
    else
    {
      v96 = v55;
    }
    do
    {
      v102 = *v96++;
      *v16++ = v102;
    }
    while ( v47 != v16 );
    return v9;
  }
  if ( matchLength < 1 )
    return v9;
  if ( v47 <= (v14 + 1) )
    v48 = v14 + 1;
  else
    v48 = &v14[matchLength];
  v49 = v48 - v14;
  if ( v49 < 0x20 )
  {
    v50 = v12;
    goto LABEL_93;
  }
  if ( v47 <= (v14 + 1) )
    v70 = v14 + 1;
  else
    v70 = &v14[matchLength];
  if ( v14 < &v12[v70 - v14] && v12 < v70 )
  {
    v50 = v12;
    do
    {
LABEL_93:
      v81 = *v50++;
      *v14++ = v81;
    }
    while ( v14 < v47 );
    return v9;
  }
  v76 = v14 + 16;
  v50 = &v12[v49 & 0xFFFFFFFFFFFFFFE0LL];
  v14 += v49 & 0xFFFFFFFFFFFFFFE0LL;
  v77 = (v12 + 16);
  v78 = v49 & 0xFFFFFFFFFFFFFFE0LL;
  do
  {
    v79 = *(v77 - 1);
    v80 = *v77;
    v78 -= 32LL;
    v77 += 2;
    *(v76 - 1) = v79;
    *v76 = v80;
    v76 += 2;
  }
  while ( v78 );
  if ( v49 != (v49 & 0xFFFFFFFFFFFFFFE0LL) )
    goto LABEL_93;
  return v9;
}

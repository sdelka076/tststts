//
// Group: normalize_glyphs_cluster
// Total functions: 1
//

//----- (00000000008D82E0) ----------------------------------------------------
_QWORD *__fastcall normalize_glyphs_cluster(_QWORD *result, unsigned int a2, unsigned int a3, char a4)
{
  __int64 v4; // x8
  unsigned __int64 v5; // x11
  int32x2_t v6; // d0
  unsigned __int64 v7; // x10
  int32x2_t v8; // d0
  _QWORD *v9; // x13
  unsigned __int64 v10; // x14
  int32x2_t v11; // d1
  int32x2_t v12; // d2
  int32x2_t v13; // d3
  unsigned __int64 v14; // x11
  unsigned __int64 *v15; // x10
  int32x2_t v16; // t1
  unsigned __int64 v17; // x9
  unsigned __int64 *v18; // x10
  int32x2_t v19; // d1
  int32x2_t v20; // d2
  int32x2_t v21; // d3
  unsigned __int64 v22; // d2
  unsigned int v23; // w10
  __int64 v24; // x22
  __int64 v25; // x21
  int v26; // w24
  int v27; // w25
  __int64 v28; // x26
  __int64 v29; // x10
  int v30; // w8
  bool v31; // cc
  __int64 v32; // x9
  __int64 v33; // x10
  unsigned int v34; // w28
  __int64 v35; // x23
  _DWORD *v36; // x19
  size_t v37; // x20
  __int64 v38; // x19
  int32x2_t *v39; // x9
  unsigned int v40; // w10
  unsigned int v41; // w9
  __int64 v42; // x12
  __int64 v43; // x9
  int v44; // w22
  int v45; // w23
  __int64 v46; // x24
  __int64 v47; // x26
  __int64 v48; // x10
  int v49; // w8
  __int64 v50; // x9
  __int64 v51; // x10
  unsigned int v52; // w28
  __int64 v53; // x25
  _DWORD *v54; // x19
  size_t v55; // x20
  __int64 v56; // x19
  int v57; // w20
  int v58; // w23
  __int64 i; // x24
  __int64 v60; // x10
  int v61; // w8
  __int64 v62; // x9
  __int64 v63; // x10
  _DWORD *v64; // x19
  __int64 v65; // [xsp+0h] [xbp-E0h]
  __int64 v66; // [xsp+0h] [xbp-E0h]
  __int64 v67; // [xsp+8h] [xbp-D8h]
  __int64 v68; // [xsp+8h] [xbp-D8h]
  __int128 v69; // [xsp+10h] [xbp-D0h]
  int v70; // [xsp+20h] [xbp-C0h]
  __int128 v71; // [xsp+30h] [xbp-B0h]
  int v72; // [xsp+40h] [xbp-A0h]
  __int128 v73; // [xsp+50h] [xbp-90h]
  int v74; // [xsp+60h] [xbp-80h]
  __int128 v75; // [xsp+70h] [xbp-70h]
  __int128 v76; // [xsp+70h] [xbp-70h]
  int v77; // [xsp+80h] [xbp-60h]
  int v78; // [xsp+80h] [xbp-60h]

  v4 = result[23];
  if ( a2 < a3 )
  {
    v5 = a3 - a2;
    if ( v5 > 2 )
    {
      v8.n64_u64[0] = 0;
      v7 = (v5 & 0xFFFFFFFFFFFFFFFELL) + a2;
      v9 = (v4 + 20LL * a2);
      v10 = v5 & 0xFFFFFFFFFFFFFFFELL;
      v11.n64_u64[0] = 0;
      do
      {
        v12.n64_u64[0] = *v9;
        v13.n64_u64[0] = *(v9 + 20);
        v10 -= 2LL;
        v9 += 5;
        v11.n64_u64[0] = vadd_s32(v12, v11).n64_u64[0];
        v8.n64_u64[0] = vadd_s32(v13, v8).n64_u64[0];
      }
      while ( v10 );
      v6.n64_u64[0] = vadd_s32(v8, v11).n64_u64[0];
      if ( v5 == (v5 & 0xFFFFFFFFFFFFFFFELL) )
      {
LABEL_11:
        if ( a2 < a3 )
        {
          v17 = a3 - a2;
          v18 = (v4 + 20LL * a2 + 8);
          v19.n64_u64[0] = 0;
          do
          {
            v21.n64_u64[0] = *(v18 - 1);
            v20.n64_u64[0] = *v18;
            *(v18 - 1) = 0;
            --v17;
            v22 = vadd_s32(v20, v19).n64_u64[0];
            v19.n64_u64[0] = vadd_s32(v21, v19).n64_u64[0];
            *v18 = v22;
            v18 = (v18 + 20);
          }
          while ( v17 );
        }
        if ( (a4 & 1) != 0 )
          goto LABEL_15;
        goto LABEL_25;
      }
    }
    else
    {
      v6.n64_u64[0] = 0;
      v7 = a2;
    }
    v14 = a3 - v7;
    v15 = (v4 + 20 * v7);
    do
    {
      v16.n64_u64[0] = *v15;
      v15 = (v15 + 20);
      --v14;
      v6.n64_u64[0] = vadd_s32(v16, v6).n64_u64[0];
    }
    while ( v14 );
    goto LABEL_11;
  }
  v6.n64_u64[0] = 0;
  if ( (a4 & 1) != 0 )
  {
LABEL_15:
    v23 = ~a2 + a3;
    *(v4 + 20LL * (a3 - 1)) = v6;
    if ( v23 >= 2 )
    {
      v24 = v23;
      v67 = v4 + 20LL * a2;
      v25 = result[21] + 20LL * a2;
      if ( v67 )
      {
        v26 = -2;
        v27 = 0;
        v28 = 1;
        v65 = v23;
        do
        {
          v29 = 0;
          do
          {
            v30 = v29;
            if ( !(v28 + v29) )
              break;
            v31 = *(v25 + 20 * v28) <= *(v25 + 20LL * (v27 + v29--));
          }
          while ( !v31 );
          v32 = (v28 + v30);
          if ( v28 != v32 )
          {
            v33 = v25 + 20 * v28;
            v34 = v30 - v26;
            v35 = 20 * v32;
            v36 = (v25 + 20 * v32);
            v37 = 20LL * -v30;
            v77 = *(v33 + 16);
            v75 = *v33;
            __memmove((v25 + 20LL * (v30 - v26)), v36, v37);
            *v36 = v75;
            v36[4] = v77;
            v24 = v65;
            v38 = v67 + v35;
            v74 = *(v67 + 20 * v28 + 16);
            v73 = *(v67 + 20 * v28);
            result = __memmove((v67 + 20LL * v34), (v67 + v35), v37);
            *v38 = v73;
            *(v38 + 16) = v74;
          }
          ++v28;
          --v26;
          ++v27;
        }
        while ( v28 != v24 );
      }
      else
      {
        v57 = -2;
        v58 = 0;
        for ( i = 1; i != v24; ++i )
        {
          v60 = 0;
          do
          {
            v61 = v60;
            if ( !(i + v60) )
              break;
            v31 = *(v25 + 20 * i) <= *(v25 + 20LL * (v58 + v60--));
          }
          while ( !v31 );
          v62 = (i + v61);
          if ( i != v62 )
          {
            v63 = v25 + 20 * i;
            v64 = (v25 + 20 * v62);
            v78 = *(v63 + 16);
            v76 = *v63;
            result = __memmove((v25 + 20LL * (v61 - v57)), v64, 20LL * -v61);
            *v64 = v76;
            v64[4] = v78;
          }
          --v57;
          ++v58;
        }
      }
    }
    return result;
  }
LABEL_25:
  *(v4 + 20LL * a2) = vadd_s32(*(v4 + 20LL * a2), v6);
  if ( a2 + 1 < a3 )
  {
    v39 = (v4 + 20LL * (a2 + 1) + 8);
    v40 = ~a2 + a3;
    do
    {
      --v40;
      v39->n64_u64[0] = vsub_s32(v39->n64_u64[0], v6).n64_u64[0];
      v39 = (v39 + 20);
    }
    while ( v40 );
  }
  v41 = ~a2 + a3;
  if ( v41 >= 2 )
  {
    v42 = v41;
    v43 = 20LL * a2;
    v44 = -2;
    v45 = 0;
    v46 = 1;
    v47 = result[21] + v43 + 20;
    v66 = v4 + v43 + 20;
    v68 = v42;
    do
    {
      v48 = 0;
      do
      {
        v49 = v48;
        if ( !(v46 + v48) )
          break;
        v31 = *(v47 + 20 * v46) <= *(v47 + 20LL * (v45 + v48--));
      }
      while ( !v31 );
      v50 = (v46 + v49);
      if ( v46 != v50 )
      {
        v51 = v47 + 20 * v46;
        v52 = v49 - v44;
        v53 = 20 * v50;
        v54 = (v47 + 20 * v50);
        v55 = 20LL * -v49;
        v72 = *(v51 + 16);
        v71 = *v51;
        __memmove((v47 + 20LL * (v49 - v44)), v54, v55);
        *v54 = v71;
        v54[4] = v72;
        v56 = v66 + v53;
        v70 = *(v66 + 20 * v46 + 16);
        v69 = *(v66 + 20 * v46);
        result = __memmove((v66 + 20LL * v52), (v66 + v53), v55);
        v42 = v68;
        *v56 = v69;
        *(v56 + 16) = v70;
      }
      ++v46;
      --v44;
      ++v45;
    }
    while ( v46 != v42 );
  }
  return result;
}

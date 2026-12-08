//
// Group: fill_window
// Total functions: 1
//

//----- (0000000000913090) ----------------------------------------------------
__int64 __fastcall _fill_window(__int64 a1)
{
  __int64 v1; // x21
  unsigned int v2; // w8
  int32x2_t v4; // d8
  int i; // w10
  unsigned int v6; // w9
  unsigned int v7; // w20
  __int64 v8; // x9
  __int64 v9; // x8
  unsigned __int64 v10; // x11
  unsigned __int64 v11; // d0
  __int64 v12; // x10
  __int64 v13; // x13
  __int64 v14; // x10
  _WORD *v15; // x13
  __int64 v16; // x14
  unsigned int v17; // w15
  unsigned int v18; // w16
  bool v19; // cf
  __int16 v20; // w15
  __int16 v21; // w16
  _WORD *v22; // x10
  unsigned int v23; // w11
  __int16 v24; // w11
  unsigned __int64 v25; // x11
  __int64 v26; // x13
  __int64 v27; // x10
  int v28; // w9
  _WORD *v29; // x13
  __int64 v30; // x14
  unsigned int v31; // w15
  unsigned int v32; // w16
  __int16 v33; // w15
  __int16 v34; // w16
  _WORD *v35; // x10
  unsigned int v36; // w11
  __int16 v37; // w11
  __int64 result; // x0
  int v39; // w9
  __int64 v40; // x10
  unsigned int v41; // w11
  int v42; // w14
  int v43; // w12
  unsigned int v44; // w13
  __int64 v45; // x14
  __int64 v46; // x16
  __int64 v47; // x17
  int v48; // w0
  unsigned __int64 v49; // x8
  unsigned __int64 v50; // x10
  unsigned __int64 v51; // x21
  size_t v52; // x20
  size_t v53; // x8
  unsigned __int64 v54; // x20

  v1 = *(a1 + 80);
  v2 = *(a1 + 180);
  v4.n64_u64[0] = vdup_n_s32(v1).n64_u64[0];
  for ( i = *(a1 + 80); ; i = *(a1 + 80) )
  {
    v6 = *(a1 + 172);
    v7 = *(a1 + 104) - v2 - v6;
    if ( v6 >= v1 - 262 + i )
    {
      __memcpy(*(a1 + 96), (*(a1 + 96) + v1), v1 - v7);
      v8 = *(a1 + 132);
      v9 = *(a1 + 80);
      v10 = (v8 - 1) + 1LL;
      v11 = vsub_s32(*(a1 + 172), v4).n64_u64[0];
      v12 = *(a1 + 152) - v1;
      v13 = *(a1 + 120) + 2 * v8;
      *(a1 + 172) = v11;
      *(a1 + 152) = v12;
      if ( v10 >= 2 )
      {
        v14 = v13 - 2 * (v10 & 0x1FFFFFFFELL);
        LODWORD(v8) = v8 - (v8 & 0xFFFFFFFE);
        v15 = (v13 - 2);
        v16 = v10 & 0x1FFFFFFFELL;
        do
        {
          v17 = *v15;
          v18 = *(v15 - 1);
          v16 -= 2;
          v19 = v17 >= v9;
          v20 = v17 - v9;
          if ( !v19 )
            v20 = 0;
          v19 = v18 >= v9;
          v21 = v18 - v9;
          if ( !v19 )
            v21 = 0;
          *v15 = v20;
          *(v15 - 1) = v21;
          v15 -= 2;
        }
        while ( v16 );
        if ( v10 == (v10 & 0x1FFFFFFFELL) )
        {
LABEL_16:
          v25 = (v9 - 1) + 1LL;
          v26 = *(a1 + 112) + 2 * v9;
          if ( v25 >= 2 )
          {
            v27 = v26 - 2 * (v25 & 0x1FFFFFFFELL);
            v28 = v9 - (v9 & 0xFFFFFFFE);
            v29 = (v26 - 2);
            v30 = v25 & 0x1FFFFFFFELL;
            do
            {
              v31 = *v29;
              v32 = *(v29 - 1);
              v30 -= 2;
              v19 = v31 >= v9;
              v33 = v31 - v9;
              if ( !v19 )
                v33 = 0;
              v19 = v32 >= v9;
              v34 = v32 - v9;
              if ( !v19 )
                v34 = 0;
              *v29 = v33;
              *(v29 - 1) = v34;
              v29 -= 2;
            }
            while ( v30 );
            if ( v25 == (v25 & 0x1FFFFFFFELL) )
              goto LABEL_29;
          }
          else
          {
            v27 = *(a1 + 112) + 2 * v9;
            v28 = v9;
          }
          v35 = (v27 - 2);
          do
          {
            v36 = *v35;
            v19 = v36 >= v9;
            v37 = v36 - v9;
            if ( !v19 )
              v37 = 0;
            --v28;
            *v35-- = v37;
          }
          while ( v28 );
LABEL_29:
          v7 += v1;
          v6 = v11;
          goto LABEL_30;
        }
      }
      else
      {
        v14 = v13;
      }
      v22 = (v14 - 2);
      do
      {
        v23 = *v22;
        v19 = v23 >= v9;
        v24 = v23 - v9;
        if ( !v19 )
          v24 = 0;
        LODWORD(v8) = v8 - 1;
        *v22-- = v24;
      }
      while ( v8 );
      goto LABEL_16;
    }
LABEL_30:
    result = *a1;
    if ( !*(*a1 + 8LL) )
      break;
    result = _read_buf(result, (*(a1 + 96) + v6 + *(a1 + 180)), v7);
    v39 = *(a1 + 5932);
    v2 = *(a1 + 180) + result;
    *(a1 + 180) = v2;
    if ( v39 + v2 >= 3 )
    {
      v40 = *(a1 + 96);
      v41 = *(a1 + 172) - v39;
      v42 = *(v40 + v41);
      *(a1 + 128) = v42;
      v44 = *(a1 + 140);
      v43 = *(a1 + 144);
      LODWORD(v45) = ((v42 << v43) ^ *(v40 + v41 + 1)) & v44;
      *(a1 + 128) = v45;
      do
      {
        if ( !v39 )
          break;
        v46 = *(a1 + 112);
        v47 = *(a1 + 120);
        v48 = *(a1 + 88);
        v45 = ((v45 << v43) ^ *(v40 + v41 + 2)) & v44;
        *(a1 + 128) = v45;
        --v39;
        result = v48 & v41;
        *(v46 + 2 * result) = *(v47 + 2 * v45);
        *(v47 + 2 * v45) = v41++;
        *(a1 + 5932) = v39;
      }
      while ( v2 + v39 > 2 );
    }
    if ( v2 > 0x105 || !*(*a1 + 8LL) )
      break;
  }
  v49 = *(a1 + 5944);
  v50 = *(a1 + 104);
  if ( v50 > v49 )
  {
    v51 = *(a1 + 180) + *(a1 + 172);
    if ( v49 < v51 )
    {
      if ( v50 - v51 >= 0x102 )
        v52 = 258;
      else
        v52 = v50 - v51;
      result = __memset((*(a1 + 96) + v51), 0, v52);
      v53 = v52 + v51;
      goto LABEL_49;
    }
    if ( v51 + 258 > v49 )
    {
      if ( v51 + 258 - v49 <= v50 - v49 )
        v54 = v51 + 258 - v49;
      else
        v54 = v50 - v49;
      result = __memset((*(a1 + 96) + v49), 0, v54);
      v53 = *(a1 + 5944) + v54;
LABEL_49:
      *(a1 + 5944) = v53;
    }
  }
  return result;
}

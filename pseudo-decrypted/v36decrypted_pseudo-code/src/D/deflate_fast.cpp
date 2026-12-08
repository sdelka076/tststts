//
// Group: deflate_fast
// Total functions: 1
//

//----- (000000000063EBA8) ----------------------------------------------------
__int64 __fastcall _deflate_fast(__int64 a1, int a2)
{
  unsigned int v4; // w8
  __int64 v5; // x8
  __int64 v6; // x11
  __int64 v7; // x13
  __int64 v8; // x9
  __int64 v9; // x10
  __int64 v10; // x1
  unsigned int v11; // w0
  unsigned __int8 v12; // w8
  __int64 v13; // x12
  int v14; // w9
  __int64 v15; // x10
  unsigned __int16 v16; // w9
  __int64 v17; // x8
  __int64 v18; // x8
  unsigned int v19; // w9
  unsigned int v20; // w10
  _BOOL4 v21; // w8
  int v22; // w0
  __int64 v23; // x10
  unsigned int v24; // w11
  int v25; // w12
  __int64 v26; // x13
  __int64 v27; // x14
  __int64 v28; // x15
  int v29; // w16
  unsigned int v30; // w17
  unsigned int v31; // w9
  int v32; // w10
  __int64 v33; // x11
  int v34; // w10
  __int64 v35; // x8
  const void *v36; // x1
  unsigned int v37; // w0
  __int64 v38; // x11
  __int64 v39; // x8
  __int64 v40; // x9
  __int64 v41; // x25
  __int64 v42; // x21
  unsigned int v43; // w26
  unsigned int v44; // w8
  __int64 v45; // x8
  __int64 v46; // x8
  int v47; // w9
  __int64 v48; // x9
  const void *v49; // x1
  __int64 v50; // x9
  const void *v51; // x1
  __int64 v52; // x22
  __int64 v53; // x20
  unsigned int v54; // w23
  unsigned int v55; // w8
  __int64 v56; // x8
  __int64 v58; // x22
  __int64 v59; // x20
  unsigned int v60; // w23
  unsigned int v61; // w8
  __int64 v62; // x8

  while ( *(a1 + 180) > 0x105u )
  {
LABEL_8:
    v5 = *(a1 + 172);
    v6 = *(a1 + 112);
    v7 = *(a1 + 120);
    v8 = ((*(a1 + 128) << *(a1 + 144)) ^ *(*(a1 + 96) + (v5 + 2))) & *(a1 + 140);
    v9 = *(a1 + 88);
    *(a1 + 128) = v8;
    v8 *= 2;
    v10 = *(v7 + v8);
    *(v6 + 2 * (v9 & v5)) = v10;
    *(v7 + v8) = v5;
    if ( v10 && v5 - v10 <= (*(a1 + 80) - 262) )
    {
      v37 = _longest_match(a1, v10);
      *(a1 + 160) = v37;
      v12 = v37 - 3;
      if ( v37 < 3 )
        goto LABEL_22;
LABEL_11:
      v13 = *(a1 + 5900);
      v14 = *(a1 + 172) - *(a1 + 176);
      *(*(a1 + 5904) + 2 * v13) = v14;
      v15 = *(a1 + 5888);
      *(a1 + 5900) = v13 + 1;
      *(v15 + v13) = v12;
      v16 = v14 - 1;
      v17 = ((4LL * length_code[v12]) | 0x400) + a1;
      if ( v16 >= 0x100u )
        v16 = (v16 >> 7) + 256;
      ++*(v17 + 216);
      v18 = a1 + 4LL * dist_code[v16];
      ++*(v18 + 2504);
      v19 = *(a1 + 160);
      v20 = *(a1 + 180) - v19;
      v21 = *(a1 + 5900) == *(a1 + 5896) - 1;
      *(a1 + 180) = v20;
      if ( v20 >= 3 && v19 <= *(a1 + 192) )
      {
        v22 = *(a1 + 172);
        LODWORD(v23) = *(a1 + 128);
        v24 = *(a1 + 140);
        v25 = *(a1 + 144);
        v26 = *(a1 + 96);
        v27 = *(a1 + 112);
        v28 = *(a1 + 120);
        v29 = *(a1 + 88);
        *(a1 + 160) = v19 - 1;
        v30 = v19 - 2;
        v31 = v22 + 1;
        do
        {
          *(a1 + 172) = v31;
          v23 = ((v23 << v25) ^ *(v26 + v31 + 2)) & v24;
          *(a1 + 128) = v23;
          *(v27 + 2LL * (v29 & v31)) = *(v28 + 2 * v23);
          *(v28 + 2 * v23) = v31;
          *(a1 + 160) = v30--;
          ++v31;
        }
        while ( v30 != -1 );
        goto LABEL_23;
      }
      v32 = *(a1 + 172);
      v33 = *(a1 + 96);
      *(a1 + 160) = 0;
      v31 = v32 + v19;
      *(a1 + 172) = v31;
      v34 = *(v33 + v31);
      *(a1 + 128) = v34;
      *(a1 + 128) = ((v34 << *(a1 + 144)) ^ *(v33 + v31 + 1)) & *(a1 + 140);
      if ( v21 )
      {
LABEL_19:
        v35 = *(a1 + 152);
        if ( v35 < 0 )
          v36 = 0;
        else
          v36 = (*(a1 + 96) + v35);
        _tr_flush_block(a1, v36, v31 - v35, 0);
        v41 = *a1;
        *(a1 + 152) = *(a1 + 172);
        v42 = *(v41 + 56);
        _tr_flush_bits(v42);
        if ( *(v41 + 32) >= *(v42 + 40) )
          v43 = *(v42 + 40);
        else
          v43 = *(v41 + 32);
        if ( v43 )
        {
          __memcpy(*(v41 + 24), *(v42 + 32), v43);
          *(v41 + 24) += v43;
          *(v42 + 32) += v43;
          v44 = *(v41 + 32) - v43;
          *(v41 + 40) += v43;
          *(v41 + 32) = v44;
          v45 = *(v42 + 40) - v43;
          *(v42 + 40) = v45;
          if ( !v45 )
            *(v42 + 32) = *(v42 + 16);
        }
        if ( !*(*a1 + 32LL) )
          return 0;
      }
    }
    else
    {
LABEL_10:
      v11 = *(a1 + 160);
      v12 = v11 - 3;
      if ( v11 >= 3 )
        goto LABEL_11;
LABEL_22:
      v38 = *(a1 + 5900);
      v39 = *(*(a1 + 96) + *(a1 + 172));
      *(*(a1 + 5904) + 2 * v38) = 0;
      v40 = *(a1 + 5888);
      *(a1 + 5900) = v38 + 1;
      *(v40 + v38) = v39;
      ++*(a1 + 4 * v39 + 212);
      v31 = *(a1 + 172) + 1;
      v21 = *(a1 + 5900) == *(a1 + 5896) - 1;
      --*(a1 + 180);
LABEL_23:
      *(a1 + 172) = v31;
      if ( v21 )
        goto LABEL_19;
    }
  }
  _fill_window(a1);
  v4 = *(a1 + 180);
  if ( !a2 && v4 < 0x106 )
    return 0;
  if ( v4 )
  {
    if ( v4 < 3 )
      goto LABEL_10;
    goto LABEL_8;
  }
  v46 = *(a1 + 172);
  if ( v46 >= 2 )
    v47 = 2;
  else
    v47 = *(a1 + 172);
  *(a1 + 5932) = v47;
  if ( a2 != 4 )
  {
    if ( !*(a1 + 5900) )
      return 1;
    v50 = *(a1 + 152);
    if ( v50 < 0 )
      v51 = 0;
    else
      v51 = (*(a1 + 96) + v50);
    _tr_flush_block(a1, v51, v46 - v50, 0);
    v58 = *a1;
    *(a1 + 152) = *(a1 + 172);
    v59 = *(v58 + 56);
    _tr_flush_bits(v59);
    if ( *(v58 + 32) >= *(v59 + 40) )
      v60 = *(v59 + 40);
    else
      v60 = *(v58 + 32);
    if ( v60 )
    {
      __memcpy(*(v58 + 24), *(v59 + 32), v60);
      *(v58 + 24) += v60;
      *(v59 + 32) += v60;
      v61 = *(v58 + 32) - v60;
      *(v58 + 40) += v60;
      *(v58 + 32) = v61;
      v62 = *(v59 + 40) - v60;
      *(v59 + 40) = v62;
      if ( !v62 )
        *(v59 + 32) = *(v59 + 16);
    }
    return *(*a1 + 32LL) != 0;
  }
  v48 = *(a1 + 152);
  if ( v48 < 0 )
    v49 = 0;
  else
    v49 = (*(a1 + 96) + v48);
  _tr_flush_block(a1, v49, v46 - v48, 1);
  v52 = *a1;
  *(a1 + 152) = *(a1 + 172);
  v53 = *(v52 + 56);
  _tr_flush_bits(v53);
  if ( *(v52 + 32) >= *(v53 + 40) )
    v54 = *(v53 + 40);
  else
    v54 = *(v52 + 32);
  if ( v54 )
  {
    __memcpy(*(v52 + 24), *(v53 + 32), v54);
    *(v52 + 24) += v54;
    *(v53 + 32) += v54;
    v55 = *(v52 + 32) - v54;
    *(v52 + 40) += v54;
    *(v52 + 32) = v55;
    v56 = *(v53 + 40) - v54;
    *(v53 + 40) = v56;
    if ( !v56 )
      *(v53 + 32) = *(v53 + 16);
  }
  if ( *(*a1 + 32LL) )
    return 3;
  else
    return 2;
}
// E0E039: using guessed type unsigned __int8 length_code[256];

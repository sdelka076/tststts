//
// Group: deflate_stored
// Total functions: 1
//

//----- (000000000051651C) ----------------------------------------------------
__int64 __fastcall _deflate_stored(__int64 a1, int a2)
{
  __int64 v2; // x8
  unsigned int v5; // w26
  unsigned int v6; // w10
  unsigned int v7; // w9
  bool v8; // cf
  unsigned int v9; // w10
  __int64 v10; // x12
  __int64 v11; // x28
  int v12; // w9
  unsigned int v13; // w11
  unsigned int v14; // w21
  _BOOL4 v15; // w8
  _BOOL4 v16; // w9
  int v17; // w22
  __int64 v18; // x25
  __int64 v19; // x23
  unsigned int v20; // w20
  unsigned int v21; // w8
  __int64 v22; // x8
  size_t v23; // x23
  __int64 v24; // x8
  int v25; // w10
  size_t v26; // x11
  __int64 v27; // x8
  unsigned int v28; // w10
  __int64 v29; // x11
  int v30; // w22
  int v31; // w9
  unsigned int v32; // w23
  size_t v33; // x2
  __int64 v34; // x8
  char *v35; // x0
  size_t v36; // x8
  unsigned int v37; // w8
  unsigned int v38; // w9
  unsigned int v39; // w8
  unsigned __int64 v40; // x10
  int v41; // w11
  unsigned int v42; // w9
  __int64 result; // x0
  __int64 v44; // x0
  unsigned int v45; // w9
  unsigned int v46; // w21
  __int64 v47; // x11
  __int64 v48; // x10
  bool v49; // cc
  __int64 v50; // x11
  char *v51; // x0
  size_t v52; // x2
  unsigned int v53; // w8
  unsigned int v54; // w8
  unsigned int v55; // w10
  __int64 v56; // x8
  unsigned __int64 v57; // x9
  unsigned int v58; // w11
  unsigned int v59; // w10
  unsigned int v60; // w11
  _BOOL4 v61; // w20
  __int64 v62; // x21
  __int64 v63; // x22
  __int64 v64; // x19
  unsigned int v65; // w23
  unsigned int v66; // w8
  __int64 v67; // x8
  int v68; // [xsp+Ch] [xbp-54h]

  v2 = *a1;
  if ( *(a1 + 24) - 5LL <= *(a1 + 80) )
    v5 = *(a1 + 24) - 5;
  else
    v5 = *(a1 + 80);
  v68 = *(*a1 + 8LL);
  do
  {
    v6 = *(v2 + 32);
    v7 = (*(a1 + 5940) + 42) >> 3;
    v8 = v6 >= v7;
    v9 = v6 - v7;
    if ( !v8 )
    {
      v30 = 0;
      goto LABEL_33;
    }
    v10 = *(v2 + 8);
    v11 = (*(a1 + 172) - *(a1 + 152));
    v12 = v11 + v10;
    if ( (v11 + v10) >= 0xFFFF )
      v13 = 0xFFFF;
    else
      v13 = v11 + v10;
    if ( v13 <= v9 )
      v14 = v13;
    else
      v14 = v9;
    if ( v14 < v5 )
    {
      v30 = 0;
      if ( v14 != v12 || !a2 || a2 != 4 && v14 == 0 )
        goto LABEL_33;
    }
    v15 = a2 == 4;
    v16 = v14 == v12;
    v17 = v15 && v16;
    _tr_stored_block(a1, 0, 0, v15 && v16);
    *(*(a1 + 40) + *(a1 + 16) - 4LL) = v14;
    *(*(a1 + 40) + *(a1 + 16) - 2LL) = ~v14;
    v18 = *a1;
    v19 = *(*a1 + 56LL);
    _tr_flush_bits(v19);
    if ( *(v18 + 32) >= *(v19 + 40) )
      v20 = *(v19 + 40);
    else
      v20 = *(v18 + 32);
    if ( !v20 )
      goto LABEL_23;
    __memcpy(*(v18 + 24), *(v19 + 32), v20);
    *(v18 + 24) += v20;
    *(v19 + 32) += v20;
    v21 = *(v18 + 32) - v20;
    *(v18 + 40) += v20;
    *(v18 + 32) = v21;
    v22 = *(v19 + 40) - v20;
    *(v19 + 40) = v22;
    if ( !v22 )
    {
      *(v19 + 32) = *(v19 + 16);
      if ( !v11 )
        goto LABEL_28;
    }
    else
    {
LABEL_23:
      if ( !v11 )
        goto LABEL_28;
    }
    if ( v11 <= v14 )
      v23 = v11;
    else
      v23 = v14;
    __memcpy(*(*a1 + 24LL), (*(a1 + 96) + *(a1 + 152)), v23);
    v24 = *a1;
    v14 -= v23;
    v25 = *(*a1 + 32LL) - v23;
    v26 = *(*a1 + 40LL) + v23;
    *(v24 + 24) = *(*a1 + 24LL) + v23;
    *(v24 + 32) = v25;
    *(v24 + 40) = v26;
    *(a1 + 152) += v23;
LABEL_28:
    if ( v14 )
    {
      _read_buf(*a1, *(*a1 + 24LL), v14);
      v27 = *a1;
      v28 = *(*a1 + 32LL) - v14;
      v29 = *(*a1 + 40LL) + v14;
      *(v27 + 24) = *(*a1 + 24LL) + v14;
      *(v27 + 32) = v28;
      *(v27 + 40) = v29;
    }
    v2 = *a1;
  }
  while ( !v17 );
  v30 = 1;
LABEL_33:
  v31 = *(v2 + 8);
  v32 = v68 - v31;
  if ( v68 == v31 )
  {
    v40 = *(a1 + 172);
    v39 = *(a1 + 172);
  }
  else
  {
    v33 = *(a1 + 80);
    if ( v32 >= v33 )
    {
      *(a1 + 5928) = 2;
      __memcpy(*(a1 + 96), (*v2 - v33), v33);
      v38 = *(a1 + 80);
      *(a1 + 172) = v38;
      v39 = v38;
    }
    else
    {
      v34 = *(a1 + 172);
      if ( *(a1 + 104) - v34 <= v32 )
      {
        v35 = *(a1 + 96);
        v36 = (v34 - v33);
        *(a1 + 172) = v36;
        __memcpy(v35, &v35[v33], v36);
        v37 = *(a1 + 5928);
        if ( v37 <= 1 )
          *(a1 + 5928) = v37 + 1;
      }
      __memcpy((*(a1 + 96) + *(a1 + 172)), (**a1 - v32), v32);
      v38 = *(a1 + 80);
      v39 = *(a1 + 172) + v32;
      *(a1 + 172) = v39;
    }
    v41 = *(a1 + 5932);
    v40 = v39;
    *(a1 + 152) = v39;
    v42 = v38 - v41;
    if ( v32 <= v42 )
      v42 = v32;
    *(a1 + 5932) = v42 + v41;
  }
  if ( *(a1 + 5944) < v40 )
    *(a1 + 5944) = v40;
  if ( v30 )
    return 3;
  v44 = *a1;
  v45 = *(*a1 + 8LL);
  if ( (a2 & 0xFFFFFFFB) == 0 || v45 )
  {
    v46 = *(a1 + 104) + ~v39;
    if ( v45 > v46 )
    {
      v47 = *(a1 + 152);
      v48 = *(a1 + 80);
      v49 = v47 < v48;
      v50 = v47 - v48;
      if ( !v49 )
      {
        v51 = *(a1 + 96);
        v52 = v39 - v48;
        *(a1 + 152) = v50;
        *(a1 + 172) = v52;
        __memcpy(v51, &v51[v48], v52);
        v53 = *(a1 + 5928);
        if ( v53 <= 1 )
          *(a1 + 5928) = v53 + 1;
        v44 = *a1;
        v45 = *(*a1 + 8LL);
        v46 += *(a1 + 80);
      }
    }
  }
  else
  {
    if ( *(a1 + 152) == v40 )
      return 1;
    v45 = 0;
    v46 = *(a1 + 104) + ~v39;
  }
  if ( v46 > v45 )
    v46 = v45;
  if ( v46 )
  {
    _read_buf(v44, (*(a1 + 96) + *(a1 + 172)), v46);
    v54 = *(a1 + 172) + v46;
    *(a1 + 172) = v54;
  }
  else
  {
    v54 = *(a1 + 172);
  }
  v55 = v54;
  if ( *(a1 + 5944) < v54 )
    *(a1 + 5944) = v54;
  v56 = *(a1 + 152);
  v57 = *(a1 + 24) - ((*(a1 + 5940) + 42) >> 3);
  if ( v57 >= 0xFFFF )
    LODWORD(v57) = 0xFFFF;
  if ( *(a1 + 80) >= v57 )
    v58 = v57;
  else
    v58 = *(a1 + 80);
  v59 = v55 - v56;
  if ( v59 >= v58 || (result = 0, a2) && (a2 == 4 || v59 != 0) && (result = 0, v59 <= v57) && !*(*a1 + 8LL) )
  {
    if ( v59 <= v57 )
      v60 = v59;
    else
      v60 = v57;
    v61 = a2 == 4 && v59 <= v57 && *(*a1 + 8LL) == 0;
    v62 = v60;
    _tr_stored_block(a1, (*(a1 + 96) + v56), v60, v61);
    v63 = *a1;
    *(a1 + 152) += v62;
    v64 = *(v63 + 56);
    _tr_flush_bits(v64);
    if ( *(v63 + 32) >= *(v64 + 40) )
      v65 = *(v64 + 40);
    else
      v65 = *(v63 + 32);
    if ( !v65 )
      goto LABEL_87;
    __memcpy(*(v63 + 24), *(v64 + 32), v65);
    *(v63 + 24) += v65;
    *(v64 + 32) += v65;
    v66 = *(v63 + 32) - v65;
    *(v63 + 40) += v65;
    *(v63 + 32) = v66;
    v67 = *(v64 + 40) - v65;
    *(v64 + 40) = v67;
    if ( !v67 )
    {
      *(v64 + 32) = *(v64 + 16);
      if ( v61 )
        return 2;
    }
    else
    {
LABEL_87:
      if ( v61 )
        return 2;
    }
    return 0;
  }
  return result;
}

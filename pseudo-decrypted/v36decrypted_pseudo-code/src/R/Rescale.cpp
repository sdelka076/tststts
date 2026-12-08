//
// Group: Rescale
// Total functions: 1
//

//----- (00000000002E4318) ----------------------------------------------------
unsigned __int16 **__fastcall _Rescale(unsigned __int16 **result)
{
  unsigned __int16 *v1; // x9
  unsigned __int16 *v2; // x12
  __int64 v3; // x13
  unsigned __int64 v4; // x8
  unsigned __int16 *v5; // x10
  int v6; // t1
  unsigned __int16 v7; // w14
  __int64 v8; // x11
  int v9; // w10
  unsigned __int16 *v10; // x9
  bool v11; // zf
  unsigned int v12; // w14
  unsigned int v13; // w17
  int v14; // w15
  int v15; // w16
  int v16; // w14
  unsigned int v17; // w9
  __int16 v18; // w10
  int v19; // w15
  __int64 v20; // x16
  _BYTE *v21; // x3
  __int64 v22; // x3
  int v23; // w1
  unsigned int v24; // w3
  unsigned int v25; // w1
  char v26; // w17
  int v27; // w2
  __int64 v28; // x5
  __int64 v29; // x4
  __int16 v30; // w7
  unsigned __int16 *v31; // x11
  int v32; // w1
  int v33; // w2
  __int64 v34; // x14
  int v35; // w15
  int v36; // w14
  char v37; // w10
  int v38; // w12
  int v39; // w13
  bool v40; // cc
  char *v41; // x9
  unsigned int v42; // w16
  unsigned int v43; // w14
  unsigned int v44; // w15
  __int64 v45; // x4
  __int64 v46; // x17
  __int64 v47; // x14
  unsigned __int16 *v48; // x14
  char *v49; // x3
  __int64 v50; // x5
  _DWORD *v51; // x7
  __int64 v52; // x3
  unsigned __int64 v53; // x16
  _DWORD *v54; // x12
  _DWORD *v55; // x13
  int v56; // w1
  char *v57; // x12
  unsigned int v58; // w16
  unsigned int v59; // w14
  __int64 v60; // x13
  _DWORD *v61; // x12
  char *v62; // x17
  _DWORD *v63; // x15
  char *v64; // x13
  __int64 v65; // x13
  __int64 v66; // x1
  _OWORD *v67; // x4
  __int128 *v68; // x5
  __int128 v69; // q0
  __int128 v70; // q1
  __int128 v71; // q2
  __int128 v72; // q3
  __int128 v73; // q4
  __int128 v74; // q5
  int v75; // [xsp+8h] [xbp-8h]
  unsigned __int16 v76; // [xsp+Ch] [xbp-4h]

  v1 = result[2];
  v2 = result[8];
  v3 = *(*result + 1);
  v4 = v2 + v3;
  v76 = v1[2];
  v75 = *v1;
  if ( v1 != (v2 + v3) )
  {
    v5 = result[2];
    do
    {
      v6 = *(v1 - 3);
      v1 -= 3;
      v7 = *(v5 - 1);
      *v5 = v6;
      v5[2] = v7;
      v5 = v1;
    }
    while ( v4 != v1 );
  }
  v8 = 0;
  v1[2] = v76;
  *v1 = v75;
  v9 = *(v4 + 1);
  v10 = *result;
  v11 = *(result + 6) == 0;
  v12 = (v9 + 4);
  if ( *(result + 6) )
    ++v12;
  v13 = v12 >> 1;
  v14 = v10[1];
  *(v4 + 1) = v12 >> 1;
  v15 = *v10;
  v16 = !v11;
  v17 = v14 - v9;
  v18 = v13;
  v19 = v15 - 1;
  v20 = v2 + v3;
  do
  {
    v23 = *(v20 + 7);
    v24 = v23 + v16;
    v17 -= v23;
    v25 = (v23 + v16) >> 1;
    v18 += v25;
    *(v20 + 7) = v25;
    if ( v25 > v13 )
    {
      v26 = *(v20 + 6);
      v27 = *(v20 + 8);
      v28 = v8;
      do
      {
        v29 = v4 + v28;
        v30 = *(v4 + v28 + 4);
        *(v29 + 6) = *(v4 + v28);
        *(v29 + 10) = v30;
        if ( !v28 )
        {
          v21 = v2 + v3;
          goto LABEL_11;
        }
        v28 -= 6;
      }
      while ( *(v29 - 5) < v24 >> 1 );
      v21 = (v4 + v28 + 6);
LABEL_11:
      *v21 = v26;
      *(v29 + 1) = v25;
      *(v29 + 2) = v27;
    }
    v13 = *(v20 + 7);
    v22 = v20 + 6;
    --v19;
    v8 += 6;
    v20 += 6;
  }
  while ( v19 );
  v31 = *result;
  if ( v13 )
    goto LABEL_19;
  v32 = *v31;
  v33 = 0;
  v34 = -5;
  do
  {
    v35 = *(v22 + v34);
    ++v33;
    v34 -= 6;
  }
  while ( !v35 );
  v36 = (v32 - v33);
  v17 += v33;
  *v31 = v32 - v33;
  if ( v36 != 1 )
  {
    v42 = v36 + 1;
    v43 = (v32 + 1) >> 1;
    v44 = v42 >> 1;
    if ( v43 == v42 >> 1 )
    {
LABEL_19:
      v31[1] = v17 + v18 - (v17 >> 1);
      result[2] = (result[8] + *(v31 + 1));
      return result;
    }
    v45 = v44 - 1;
    v46 = *(result + v43 + 145);
    v47 = *(result + v45 + 146);
    if ( v46 == v47 )
    {
      v48 = result[8];
LABEL_40:
      LODWORD(v53) = v4;
      goto LABEL_41;
    }
    v49 = result + 4 * v47;
    v50 = *(v49 + 69);
    if ( !v50 )
    {
      v58 = *(result + v47 + 108);
      v59 = *(result + v46 + 108) - v58;
      v60 = *(result + v59 + 145);
      v61 = (v4 + 12LL * v58);
      if ( v59 == *(result + v60 + 108) )
      {
        v48 = result[8];
      }
      else
      {
        v60 = (v60 - 1);
        v62 = result + 4 * v59 + 4 * ~*(result + v60 + 108);
        v63 = &v61[3 * *(result + v60 + 108)];
        *v63 = *(v62 + 69);
        v48 = result[8];
        *(v62 + 69) = v63 - v48;
      }
      v64 = result + 4 * v60;
      *v61 = *(v64 + 69);
      *(v64 + 69) = v61 - v48;
      goto LABEL_40;
    }
    v48 = result[8];
    v51 = v49 + 276;
    v52 = v45 + 1;
    v53 = v48 + v50;
    *v51 = *(v48 + v50);
    if ( (v45 + 1) >= 8 && (v53 >= &v2[6 * v45 + 6] + v3 || v4 >= &v48[6 * v45 + 6] + v50) )
    {
      v65 = 12 * (v52 & 0x1FFFFFFF8LL);
      v44 -= v52 & 0xFFFFFFF8;
      v54 = (v53 + v65);
      v55 = (v4 + v65);
      v66 = ((((v32 - v33) + 1) >> 1) - 1 + 1LL) & 0x1FFFFFFF8LL;
      v67 = (v48 + v50);
      v68 = v4;
      do
      {
        v69 = *v68;
        v70 = v68[1];
        v71 = v68[4];
        v72 = v68[5];
        v73 = v68[2];
        v74 = v68[3];
        v66 -= 8;
        v68 += 6;
        *v67 = v69;
        v67[1] = v70;
        v67[2] = v73;
        v67[3] = v74;
        v67[4] = v71;
        v67[5] = v72;
        v67 += 6;
      }
      while ( v66 );
      if ( v52 == (v52 & 0x1FFFFFFF8LL) )
        goto LABEL_35;
    }
    else
    {
      v54 = (v48 + v50);
      v55 = v4;
    }
    do
    {
      --v44;
      *v54 = *v55;
      v54[1] = v55[1];
      v56 = v55[2];
      v55 += 3;
      v54[2] = v56;
      v54 += 3;
    }
    while ( v44 );
LABEL_35:
    v57 = result + 4 * v46;
    *v4 = *(v57 + 69);
    *(v57 + 69) = v4 - v48;
LABEL_41:
    *(v31 + 1) = v53 - v48;
    goto LABEL_19;
  }
  v37 = *v4;
  v38 = *(v4 + 1);
  v39 = *(v4 + 2);
  do
  {
    v40 = v17 > 3;
    v17 >>= 1;
    v38 -= (v38 & 0xFE) >> 1;
  }
  while ( v40 );
  v41 = result + 4 * *(result + ((v32 + 1) >> 1) + 145);
  *v4 = *(v41 + 69);
  *(v41 + 69) = v4 - *(result + 16);
  result[2] = v31 + 1;
  *(v31 + 2) = v37;
  *(v31 + 3) = v38;
  *(v31 + 1) = v39;
  return result;
}

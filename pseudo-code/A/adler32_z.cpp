//
// Group: adler32_z
// Total functions: 1
//

//----- (0000000000586800) ----------------------------------------------------
__int64 __fastcall _adler32_z(int a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // x8
  unsigned __int64 v4; // x9
  unsigned __int64 v5; // x9
  unsigned __int64 v6; // x8
  __int64 v7; // x8
  unsigned int v9; // t1
  unsigned __int64 v10; // x10
  int v11; // w14
  unsigned __int8 *v12; // x15
  bool v13; // cf
  unsigned __int64 v14; // x9
  __int64 v15; // x8
  unsigned __int64 v16; // x9
  __int64 v17; // x8
  unsigned __int64 v18; // x9
  __int64 v19; // x8
  unsigned __int64 v20; // x9
  __int64 v21; // x8
  unsigned __int64 v22; // x9
  __int64 v23; // x8
  unsigned __int64 v24; // x9
  __int64 v25; // x8
  unsigned __int64 v26; // x9
  __int64 v27; // x8
  unsigned __int64 v28; // x9
  __int64 v29; // x8
  unsigned __int64 v30; // x9
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x8
  __int64 v34; // x9
  __int64 v35; // x8
  __int64 v36; // x9
  __int64 v37; // x8
  __int64 v38; // x9
  __int64 v39; // x8
  __int64 v40; // x9
  __int64 v41; // x8
  __int64 v42; // x9
  __int64 v43; // x8
  unsigned __int64 v44; // x11
  unsigned __int64 v45; // x12
  unsigned __int8 *v46; // x13
  unsigned __int64 v47; // x9
  __int64 v48; // x8
  unsigned __int64 v49; // x9
  __int64 v50; // x8
  unsigned __int64 v51; // x9
  __int64 v52; // x8
  unsigned __int64 v53; // x9
  __int64 v54; // x8
  unsigned __int64 v55; // x9
  __int64 v56; // x8
  unsigned __int64 v57; // x9
  __int64 v58; // x8
  unsigned __int64 v59; // x9
  __int64 v60; // x8
  unsigned __int64 v61; // x9
  __int64 v62; // x8
  unsigned __int64 v63; // x9
  __int64 v64; // x8
  __int64 v65; // x9
  __int64 v66; // x8
  __int64 v67; // x9
  __int64 v68; // x8
  __int64 v69; // x9
  __int64 v70; // x8
  __int64 v71; // x9
  __int64 v72; // x8
  __int64 v73; // x9
  __int64 v74; // x8
  __int64 v75; // x9
  __int64 v76; // x14
  __int64 v77; // x8
  unsigned int v78; // t1

  v3 = HIWORD(a1);
  v4 = a1;
  if ( a3 != 1 )
  {
    if ( !a2 )
      return 1;
    if ( a3 < 0x10 )
    {
      for ( ; a3; v3 += v4 )
      {
        v9 = *a2++;
        --a3;
        v4 += v9;
      }
      if ( v4 > 0xFFF0 )
        v4 -= 65521LL;
      v10 = v3 / 0xFFF1;
      goto LABEL_29;
    }
    if ( a3 >> 4 < 0x15B )
      goto LABEL_23;
    do
    {
      a3 -= 5552LL;
      v11 = -347;
      v12 = a2;
      do
      {
        v13 = __CFADD__(v11++, 1);
        v14 = v4 + *v12;
        v15 = v14 + v3;
        v16 = v14 + v12[1];
        v17 = v15 + v16;
        v18 = v16 + v12[2];
        v19 = v17 + v18;
        v20 = v18 + v12[3];
        v21 = v19 + v20;
        v22 = v20 + v12[4];
        v23 = v21 + v22;
        v24 = v22 + v12[5];
        v25 = v23 + v24;
        v26 = v24 + v12[6];
        v27 = v25 + v26;
        v28 = v26 + v12[7];
        v29 = v27 + v28;
        v30 = v28 + v12[8];
        v31 = v29 + v30;
        v32 = v30 + v12[9];
        v33 = v31 + v32;
        v34 = v32 + v12[10];
        v35 = v33 + v34;
        v36 = v34 + v12[11];
        v37 = v35 + v36;
        v38 = v36 + v12[12];
        v39 = v37 + v38;
        v40 = v38 + v12[13];
        v41 = v39 + v40;
        v42 = v40 + v12[14];
        v43 = v41 + v42;
        v4 = v42 + v12[15];
        v3 = v43 + v4;
        v12 += 16;
      }
      while ( !v13 );
      a2 += 5552;
      v4 %= 0xFFF1u;
      v3 %= 0xFFF1u;
    }
    while ( a3 >> 4 > 0x15A );
    if ( !a3 )
      return v4 | (v3 << 16);
    if ( a3 > 0xF )
    {
LABEL_23:
      v44 = a3 - 16;
      v45 = (a3 - 16) & 0xFFFFFFFFFFFFFFF0LL;
      v46 = a2;
      do
      {
        a3 -= 16LL;
        v47 = v4 + *v46;
        v48 = v47 + v3;
        v49 = v47 + v46[1];
        v50 = v48 + v49;
        v51 = v49 + v46[2];
        v52 = v50 + v51;
        v53 = v51 + v46[3];
        v54 = v52 + v53;
        v55 = v53 + v46[4];
        v56 = v54 + v55;
        v57 = v55 + v46[5];
        v58 = v56 + v57;
        v59 = v57 + v46[6];
        v60 = v58 + v59;
        v61 = v59 + v46[7];
        v62 = v60 + v61;
        v63 = v61 + v46[8];
        v64 = v62 + v63;
        v65 = v63 + v46[9];
        v66 = v64 + v65;
        v67 = v65 + v46[10];
        v68 = v66 + v67;
        v69 = v67 + v46[11];
        v70 = v68 + v69;
        v71 = v69 + v46[12];
        v72 = v70 + v71;
        v73 = v71 + v46[13];
        v74 = v72 + v73;
        v75 = v73 + v46[14];
        v76 = v46[15];
        v77 = v74 + v75;
        v46 += 16;
        v4 = v75 + v76;
        v3 = v77 + v4;
      }
      while ( a3 > 0xF );
      a3 = v44 - v45;
      if ( v44 == v45 )
        goto LABEL_28;
      a2 += v45 + 16;
    }
    do
    {
      v78 = *a2++;
      --a3;
      v4 += v78;
      v3 += v4;
    }
    while ( a3 );
LABEL_28:
    v10 = v3 / 0xFFF1;
    v4 %= 0xFFF1u;
LABEL_29:
    v3 -= 65521 * v10;
    return v4 | (v3 << 16);
  }
  v5 = a1 + *a2;
  if ( v5 > 0xFFF0 )
    v5 -= 65521LL;
  v6 = v5 + HIWORD(a1);
  if ( v6 <= 0xFFF0 )
    v7 = v6 << 16;
  else
    v7 = (v6 << 16) - 4293984256u;
  return v7 | v5;
}
// 586800: too many cbuild loops

//
// Group: Ppmd7_DecodeSymbol
// Total functions: 1
//

//----- (0000000000729D24) ----------------------------------------------------
__int64 __fastcall _Ppmd7_DecodeSymbol(unsigned __int16 **a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x12
  int v6; // w13
  int v7; // w9
  unsigned int v8; // w14
  int v9; // w10
  _WORD *v10; // x22
  int v11; // w0
  int v12; // w8
  unsigned int v13; // w9
  int v14; // w8
  __int128 v15; // q0
  unsigned __int16 *v16; // x8
  unsigned int v17; // w1
  int v18; // w10
  __int64 v19; // x8
  unsigned __int16 *v20; // x11
  int v21; // w9
  unsigned int v22; // w26
  unsigned int v23; // w22
  int v24; // w9
  unsigned int v25; // w25
  unsigned __int8 *v26; // x8
  __int64 v27; // x10
  int v28; // w11
  unsigned int *EscFreq; // x21
  unsigned int v30; // w0
  unsigned int v31; // w8
  unsigned int v32; // w10
  unsigned __int8 *v33; // x11
  unsigned __int8 *v34; // x12
  __int64 v35; // x12
  unsigned __int8 **v36; // x8
  unsigned __int8 *v37; // t1
  unsigned __int16 *v38; // x22
  unsigned int v39; // w0
  unsigned int v40; // w2
  unsigned int v41; // w20
  unsigned __int16 *v42; // x9
  int v43; // w10
  unsigned int v44; // w8
  __int64 v45; // x1
  unsigned int v46; // w8
  __int128 v47; // q0
  __int64 v48; // x11
  int v49; // w10
  __int64 v50; // x12
  __int64 v51; // x8
  unsigned int v53; // w8
  unsigned __int16 **v54; // x9
  unsigned __int16 *v55; // x22
  unsigned __int16 *v56; // t1
  __int64 v57; // x1
  unsigned int v58; // w8
  __int16 v60; // w9
  unsigned int v61; // [xsp+Ch] [xbp-954h] BYREF
  _QWORD v62[256]; // [xsp+10h] [xbp-950h] BYREF
  __int128 v63; // [xsp+810h] [xbp-150h]
  __int128 v64; // [xsp+820h] [xbp-140h]
  __int128 v65; // [xsp+830h] [xbp-130h]
  __int128 v66; // [xsp+840h] [xbp-120h]
  __int128 v67; // [xsp+850h] [xbp-110h]
  __int128 v68; // [xsp+860h] [xbp-100h]
  __int128 v69; // [xsp+870h] [xbp-F0h]
  __int128 v70; // [xsp+880h] [xbp-E0h]
  __int128 v71; // [xsp+890h] [xbp-D0h]
  __int128 v72; // [xsp+8A0h] [xbp-C0h]
  __int128 v73; // [xsp+8B0h] [xbp-B0h]
  __int128 v74; // [xsp+8C0h] [xbp-A0h]
  __int128 v75; // [xsp+8D0h] [xbp-90h]
  __int128 v76; // [xsp+8E0h] [xbp-80h]
  __int128 v77; // [xsp+8F0h] [xbp-70h]
  __int128 v78; // [xsp+900h] [xbp-60h]

  v2 = *a1;
  if ( **a1 == 1 )
  {
    v5 = *(v2 + 3);
    v6 = *(a1 + 8);
    v7 = *(a1 + *a1[2] + 940);
    v8 = *(a1 + 11);
    v9 = *(a1 + *(a1[8] + *(v2 + 8)) + 683);
    *(a1 + 10) = v7;
    v10 = &a1[16 * v5 + 334] + 2 * *(a1 + *(v2 + 2) + 940) + v6 + v9 + v7 + ((v8 >> 26) & 0x20);
    v11 = (*(a2 + 16))(a2, *v10);
    v12 = *v10;
    v13 = v12 + 32;
    if ( !v11 )
    {
      *v10 = v12 - (v13 >> 7) + 128;
      v51 = *a1;
      a1[2] = *a1 + 1;
      v41 = *(v51 + 2);
      _Ppmd7_UpdateBin(a1);
      return v41;
    }
    v14 = v12 - (v13 >> 7);
    *v10 = v14;
    *&v15 = -1;
    *(&v15 + 1) = -1;
    *(a1 + 7) = PPMD7_kExpEscape[v14 >> 10];
    v77 = v15;
    v78 = v15;
    v75 = v15;
    v76 = v15;
    v73 = v15;
    v74 = v15;
    v71 = v15;
    v72 = v15;
    v69 = v15;
    v70 = v15;
    v67 = v15;
    v68 = v15;
    v65 = v15;
    v66 = v15;
    v63 = v15;
    v64 = v15;
    v16 = *a1;
    *(&v63 + *(*a1 + 2)) = 0;
    *(a1 + 8) = 0;
  }
  else
  {
    v38 = (a1[8] + *(v2 + 4));
    v39 = (*a2)(a2, *(v2 + 2));
    v40 = *(v38 + 1);
    if ( v39 < v40 )
    {
      (*(a2 + 8))(a2, 0);
      a1[2] = v38;
      v41 = *v38;
      _Ppmd7_Update1_0(a1);
      return v41;
    }
    v42 = *a1;
    *(a1 + 8) = 0;
    v43 = *v42 - 1;
    do
    {
      v44 = *(v38 + 7);
      v38 += 3;
      v45 = v40 + v44;
      if ( v45 > v39 )
      {
        (*(a2 + 8))(a2, v40, v44);
        a1[2] = v38;
        v41 = *v38;
        _Ppmd7_Update1(a1);
        return v41;
      }
      --v43;
      v40 += v44;
    }
    while ( v43 );
    v46 = v42[1];
    if ( v39 >= v46 )
      return -2;
    *(a1 + 10) = *(a1 + *a1[2] + 940);
    (*(a2 + 8))(a2, v45, v46 - v45);
    *&v47 = -1;
    *(&v47 + 1) = -1;
    v77 = v47;
    v78 = v47;
    v75 = v47;
    v76 = v47;
    v73 = v47;
    v74 = v47;
    v71 = v47;
    v72 = v47;
    v69 = v47;
    v70 = v47;
    v67 = v47;
    v68 = v47;
    v65 = v47;
    v66 = v47;
    v63 = v47;
    v64 = v47;
    v48 = 0x7FFFFFFFFFFFFFFDLL;
    *(&v63 + *v38) = 0;
    v16 = *a1;
    v49 = **a1 - 1;
    do
    {
      v50 = LOBYTE(v38[v48]);
      --v49;
      v48 -= 3;
      *(&v63 + v50) = 0;
    }
    while ( v49 );
  }
  while ( 1 )
  {
    v17 = *v16;
    v18 = *(a1 + 6);
    do
    {
      v19 = *(v16 + 2);
      ++v18;
      if ( !v19 )
      {
        *(a1 + 6) = v18;
        return -1;
      }
      v20 = a1[8];
      v16 = (v20 + v19);
      *a1 = v16;
      v21 = *v16;
      v22 = v21 - v17;
    }
    while ( v21 == v17 );
    *(a1 + 6) = v18;
    v23 = 0;
    v24 = 0;
    v25 = v22;
    v26 = v20 + *(v16 + 1);
    do
    {
      v27 = *v26;
      v28 = v26[1];
      v62[v24] = v26;
      v26 += 6;
      LODWORD(v27) = *(&v63 + v27);
      v24 -= v27;
      v23 += v28 & v27;
    }
    while ( v24 != v22 );
    EscFreq = _Ppmd7_MakeEscFreq(a1, v17, &v61);
    v61 += v23;
    v30 = (*a2)(a2);
    if ( v30 < v23 )
      break;
    if ( v30 >= v61 )
      return -2;
    (*(a2 + 8))(a2, v23, v61 - v23);
    v31 = v22 - 2;
    *EscFreq += v61;
    if ( v22 < 2 )
      goto LABEL_15;
    v25 = v22 - (v22 & 0xFFFFFFFE);
    v32 = v22 & 0xFFFFFFFE;
    do
    {
      v33 = v62[v31 + 1];
      v34 = v62[v31];
      v32 -= 2;
      v31 -= 2;
      v35 = *v34;
      *(&v63 + *v33) = 0;
      *(&v63 + v35) = 0;
    }
    while ( v32 );
    if ( v22 != (v22 & 0xFFFFFFFE) )
    {
LABEL_15:
      v36 = &v62[v25 - 1];
      do
      {
        v37 = *v36--;
        --v25;
        *(&v63 + *v37) = 0;
      }
      while ( v25 );
    }
    v16 = *a1;
  }
  v53 = 0;
  v54 = v62;
  do
  {
    v56 = *v54++;
    v55 = v56;
    v57 = v53;
    v53 += *(v56 + 1);
  }
  while ( v53 <= v30 );
  (*(a2 + 8))(a2, v57);
  v58 = *(EscFreq + 2);
  if ( v58 <= 6 && --*(EscFreq + 3) == 0 )
  {
    v60 = 2 * *EscFreq;
    *(EscFreq + 2) = v58 + 1;
    *EscFreq = v60;
    *(EscFreq + 3) = 3 << v58;
  }
  a1[2] = v55;
  v41 = *v55;
  _Ppmd7_Update2(a1);
  return v41;
}
// E2274C: using guessed type unsigned __int8 PPMD7_kExpEscape[16];

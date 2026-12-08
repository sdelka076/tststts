//
// Group: glyphFilterCallback
// Total functions: 1
//

//----- (00000000003AA314) ----------------------------------------------------
__int64 __fastcall glyphFilterCallback(
        __int64 result,
        int a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  unsigned __int8 v11; // w30
  __int64 v12; // x16
  __int64 v13; // x13
  __int64 v14; // x8
  unsigned __int64 v15; // x9
  int v16; // w11
  int v17; // w15
  int v18; // w2
  int v19; // w1
  __int64 v20; // x16
  int v21; // w11
  __int64 v22; // x9
  unsigned __int64 v23; // x9
  unsigned __int64 v24; // x27
  unsigned __int64 v25; // x5
  unsigned __int64 v26; // x28
  int v27; // w15
  unsigned __int64 v28; // x26
  bool v29; // w1
  __int64 v30; // x10
  int v31; // w17
  __int64 v32; // x11
  __int64 v33; // x9
  int v34; // w11
  int v35; // w19
  int v36; // w24
  __int64 v37; // x22
  __int64 v38; // x29
  int v39; // w11
  __int64 v40; // x12
  int v41; // w20
  int v42; // w12
  int v43; // w16
  __int64 v44; // x16
  __int64 v45; // x2
  unsigned __int64 v46; // x9
  __int64 v47; // x15
  unsigned __int64 v48; // x8
  unsigned __int64 v49; // x5
  int v50; // w16
  __int64 v51; // x10
  __int64 v52; // x2
  unsigned __int64 v53; // x23
  bool v54; // cc
  __int64 v58; // x29
  unsigned __int8 v59; // w26
  int v60; // w27
  int v61; // w9
  __int64 v62; // x11
  __int64 v63; // [xsp+0h] [xbp-F0h]
  bool v64; // [xsp+Ch] [xbp-E4h]
  int v65; // [xsp+10h] [xbp-E0h]
  unsigned __int64 v66; // [xsp+18h] [xbp-D8h]
  int v67; // [xsp+24h] [xbp-CCh]
  int v68; // [xsp+28h] [xbp-C8h]
  int v69; // [xsp+34h] [xbp-BCh]
  int v71; // [xsp+40h] [xbp-B0h]
  int v72; // [xsp+44h] [xbp-ACh]
  int v73; // [xsp+48h] [xbp-A8h]
  int v74; // [xsp+4Ch] [xbp-A4h]
  int v75; // [xsp+50h] [xbp-A0h]
  int v76; // [xsp+6Ch] [xbp-84h]
  __int64 v77; // [xsp+70h] [xbp-80h]
  int v78; // [xsp+78h] [xbp-78h]
  int v79; // [xsp+7Ch] [xbp-74h]
  unsigned __int64 v80; // [xsp+80h] [xbp-70h]
  __int64 v81; // [xsp+88h] [xbp-68h]

  v69 = result;
  if ( a9 | a8 | a10 | a11 && a4 - 1 >= 1 )
  {
    v12 = (a3 - 1);
    result = result;
    v13 = a3;
    v14 = -a11;
    v15 = v12 - 1;
    v16 = (a2 - a10) * a5;
    v77 = v12;
    v17 = 4 * (result + a5 * a2);
    v72 = result + a5 * a2;
    v18 = v17 | 1;
    v63 = v12 & 0xFFFFFFFE;
    v19 = v16 + result;
    v20 = (v12 - 1);
    v21 = 4 * v16;
    v66 = HIDWORD(v15);
    if ( a9 <= v14 )
      v22 = -a11;
    else
      v22 = a9;
    v23 = v22 - v14;
    v73 = v21 + 4 * result - 4 * a11;
    v74 = v19;
    v24 = v23 + 1;
    v25 = 4LL * v23;
    v26 = (v23 + 1) & 0xFFFFFFFFFFFFFFFELL;
    v71 = v17 + 5;
    v27 = v19 - a11;
    v28 = HIDWORD(v23);
    v29 = HIDWORD(v25) != 0;
    v30 = 0;
    v31 = 4 * a5;
    v80 = v26 + v14;
    v67 = v18;
    v68 = 4 * v27;
    v65 = 4 * v20;
    v64 = (4 * v20) >> 32 != 0;
    while ( 1 )
    {
      if ( v77 < 1 )
        goto LABEL_7;
      if ( -a10 <= a8 )
        break;
      if ( v77 < 2 || v67 + v31 * v30 + v65 < v67 + v31 * v30 || v66 != 0 || v64 )
      {
        v32 = 0;
      }
      else
      {
        v61 = v71;
        v62 = v63;
        do
        {
          v62 -= 2;
          *(a7 + v61 - 4) = 0;
          *(a7 + v61) = 0;
          v61 += 8;
        }
        while ( v62 );
        v32 = v63;
        if ( v63 == v77 )
          goto LABEL_7;
      }
      v33 = v77 - v32;
      v34 = (4 * (v72 + v32)) | 1;
      do
      {
        *(a7 + v34) = 0;
        --v33;
        v34 += 4;
      }
      while ( v33 );
LABEL_7:
      ++v30;
      v73 += v31;
      v74 += a5;
      v71 += v31;
      v72 += a5;
      if ( v30 == a4 - 1 )
        return result;
    }
    v36 = v73;
    v35 = v74;
    v37 = 0;
    v38 = v14;
    v75 = v68 + v30 * v31;
    v81 = v30;
    v76 = v69 + (v30 + a2) * a5;
    while ( 1 )
    {
      v78 = v36;
      v79 = v35;
      if ( v14 <= a9 )
        break;
      v39 = 0;
LABEL_18:
      ++v38;
      v40 = 4LL * (v76 + v37++);
      v36 = v78 + 4;
      v35 = v79 + 1;
      *(a7 + (v40 | 1LL)) = (v39 - *(a7 + v40)) & ~((v39 - *(a7 + v40)) >> 31);
      if ( v37 == v77 )
        goto LABEL_7;
    }
    v41 = -a10;
    v42 = 0;
    v39 = 0;
    v43 = v30 - a10;
    if ( v30 - a10 < 0 )
      goto LABEL_21;
    while ( v43 >= a4 )
    {
      do
      {
LABEL_21:
        v54 = v41++ < a8;
        ++v42;
        v36 += v31;
        v35 += a5;
        if ( !v54 )
          goto LABEL_18;
        v43 = v41 + v30;
      }
      while ( v41 + v30 < 0 );
    }
    if ( v24 < 2 || v75 + 4 * v37 + v31 * v42 + v25 < v75 + 4 * v37 + v31 * v42 || v28 != 0 || v29 )
    {
      v44 = v14;
    }
    else
    {
      v46 = v24;
      v47 = v14;
      v48 = v25;
      v49 = v28;
      v50 = 0;
      v51 = v38;
      v52 = v38;
      v53 = v26;
      LODWORD(result) = v39;
      do
      {
        v58 = v52 + 1;
        v59 = v52 + 1 >= 0;
        v60 = v59 & (v52 + 1 < v13);
        if ( (v52 & 0x8000000000000000LL) == 0 && v52 < v13 )
          v59 = *(a7 + v36 + v50);
        if ( v60 )
          v11 = *(a7 + v36 + v50 + 4);
        v54 = v39 < v59 && v52 < v13;
        if ( v54 && v52 > -1 )
          v39 = v59;
        if ( result >= v11 || v58 >= v13 || v58 <= -1 )
          result = result;
        else
          result = v11;
        v26 -= 2LL;
        v50 += 8;
        v52 += 2;
      }
      while ( v26 );
      v38 = v51;
      v44 = v80;
      v30 = v81;
      if ( v39 <= result )
        v39 = result;
      v26 = v53;
      v24 = v46;
      v28 = v49;
      v25 = v48;
      v14 = v47;
      if ( v46 == v53 )
        goto LABEL_21;
    }
    LODWORD(result) = 4 * (v35 + v44);
    v45 = v37 + v44;
    if ( v37 + v44 >= 0 )
      goto LABEL_32;
    while ( 1 )
    {
      do
      {
        v54 = v44++ < a9;
        result = (result + 4);
        if ( !v54 )
          goto LABEL_21;
        v45 = v37 + v44;
      }
      while ( v37 + v44 < 0 );
LABEL_32:
      if ( v45 < v13 && v39 < *(a7 + result) )
        v39 = *(a7 + result);
    }
  }
  return result;
}
// 3AA674: variable 'v11' is possibly undefined

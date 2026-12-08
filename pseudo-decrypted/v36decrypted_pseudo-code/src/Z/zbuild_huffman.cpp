//
// Group: zbuild_huffman
// Total functions: 1
//

//----- (00000000008B0CC0) ----------------------------------------------------
__int64 __fastcall zbuild_huffman(__int64 a1, unsigned __int8 *a2, int a3)
{
  __int64 v6; // x8
  unsigned __int8 *v7; // x10
  unsigned int v8; // t1
  int v9; // w8
  int v10; // w10
  int v11; // w11
  int v12; // w10
  __int16 v13; // w8
  int v14; // w10
  int v15; // w11
  int v16; // w10
  __int16 v17; // w8
  int v18; // w10
  int v19; // w11
  int v20; // w10
  __int16 v21; // w8
  int v22; // w10
  int v23; // w11
  int v24; // w10
  __int16 v25; // w8
  int v26; // w10
  int v27; // w11
  int v28; // w10
  __int16 v29; // w8
  int v30; // w10
  int v31; // w11
  int v32; // w10
  __int16 v33; // w8
  int v34; // w10
  int v35; // w11
  int v36; // w10
  __int16 v37; // w8
  int v38; // w10
  int v39; // w11
  int v40; // w10
  __int16 v41; // w8
  int v42; // w10
  int v43; // w11
  int v44; // w10
  __int16 v45; // w8
  int v46; // w10
  int v47; // w11
  int v48; // w10
  __int16 v49; // w8
  int v50; // w10
  int v51; // w11
  int v52; // w10
  __int16 v53; // w8
  int v54; // w10
  int v55; // w11
  int v56; // w10
  __int16 v57; // w8
  __int16 v58; // w9
  int v59; // w10
  int v60; // w11
  int v61; // w10
  int v62; // w8
  __int64 result; // x0
  __int64 v64; // x9
  __int64 v65; // x15
  __int64 v66; // x16
  __int64 v67; // x17
  unsigned int v68; // w0
  unsigned int v69; // w0
  __int64 v70; // x0
  __int128 v71; // [xsp+0h] [xbp-B0h]
  __int128 v72; // [xsp+10h] [xbp-A0h]
  __int128 v73; // [xsp+20h] [xbp-90h]
  __int128 v74; // [xsp+30h] [xbp-80h]
  int v75; // [xsp+40h] [xbp-70h]
  int v76[1]; // [xsp+50h] [xbp-60h]
  int v77; // [xsp+54h] [xbp-5Ch]
  int v78; // [xsp+58h] [xbp-58h]
  int v79; // [xsp+5Ch] [xbp-54h]
  int v80; // [xsp+60h] [xbp-50h]
  int v81; // [xsp+64h] [xbp-4Ch]
  int v82; // [xsp+68h] [xbp-48h]
  int v83; // [xsp+6Ch] [xbp-44h]
  int v84; // [xsp+70h] [xbp-40h]
  int v85; // [xsp+74h] [xbp-3Ch]
  int v86; // [xsp+78h] [xbp-38h]
  int v87; // [xsp+7Ch] [xbp-34h]
  int v88; // [xsp+80h] [xbp-30h]
  int v89; // [xsp+84h] [xbp-2Ch]
  int v90; // [xsp+88h] [xbp-28h]
  int v91; // [xsp+8Ch] [xbp-24h]

  v75 = 0;
  v73 = 0u;
  v74 = 0u;
  v71 = 0u;
  v72 = 0u;
  __memset(a1, 255, 0x400u);
  if ( a3 < 1 )
  {
    v9 = 0;
  }
  else
  {
    v6 = a3;
    v7 = a2;
    do
    {
      v8 = *v7++;
      --v6;
      ++*(&v71 + v8);
    }
    while ( v6 );
    v9 = DWORD1(v71);
  }
  LODWORD(v71) = 0;
  v77 = 0;
  *(a1 + 1026) = 0;
  *(a1 + 1126) = 0;
  if ( v9 >= 3 )
    goto LABEL_35;
  *(a1 + 1060) = v9 << 15;
  v78 = 2 * v9;
  *(a1 + 1028) = 2 * v9;
  *(a1 + 1128) = v9;
  v10 = DWORD2(v71) + 2 * v9;
  if ( DWORD2(v71) )
  {
    if ( v10 > 4 )
      goto LABEL_35;
  }
  v11 = v10 << 14;
  v12 = 2 * v10;
  v13 = WORD4(v71) + v9;
  *(a1 + 1064) = v11;
  v79 = v12;
  *(a1 + 1030) = v12;
  *(a1 + 1130) = v13;
  v14 = HIDWORD(v71) + v12;
  if ( HIDWORD(v71) )
  {
    if ( v14 > 8 )
      goto LABEL_35;
  }
  v15 = v14 << 13;
  v16 = 2 * v14;
  v17 = WORD6(v71) + v13;
  *(a1 + 1068) = v15;
  v80 = v16;
  *(a1 + 1032) = v16;
  *(a1 + 1132) = v17;
  v18 = v72 + v16;
  if ( v72 )
  {
    if ( v18 > 16 )
      goto LABEL_35;
  }
  v19 = v18 << 12;
  v20 = 2 * v18;
  v21 = v72 + v17;
  *(a1 + 1072) = v19;
  v81 = v20;
  *(a1 + 1034) = v20;
  *(a1 + 1134) = v21;
  v22 = DWORD1(v72) + v20;
  if ( DWORD1(v72) )
  {
    if ( v22 > 32 )
      goto LABEL_35;
  }
  v23 = v22 << 11;
  v24 = 2 * v22;
  v25 = WORD2(v72) + v21;
  *(a1 + 1076) = v23;
  v82 = v24;
  *(a1 + 1036) = v24;
  *(a1 + 1136) = v25;
  v26 = DWORD2(v72) + v24;
  if ( DWORD2(v72) )
  {
    if ( v26 > 64 )
      goto LABEL_35;
  }
  v27 = v26 << 10;
  v28 = 2 * v26;
  v29 = WORD4(v72) + v25;
  *(a1 + 1080) = v27;
  v83 = v28;
  *(a1 + 1038) = v28;
  *(a1 + 1138) = v29;
  v30 = HIDWORD(v72) + v28;
  if ( HIDWORD(v72) )
  {
    if ( v30 > 128 )
      goto LABEL_35;
  }
  v31 = v30 << 9;
  v32 = 2 * v30;
  v33 = WORD6(v72) + v29;
  *(a1 + 1084) = v31;
  v84 = v32;
  *(a1 + 1040) = v32;
  *(a1 + 1140) = v33;
  v34 = v73 + v32;
  if ( v73 )
  {
    if ( v34 > 256 )
      goto LABEL_35;
  }
  v35 = v34 << 8;
  v36 = 2 * v34;
  v37 = v73 + v33;
  *(a1 + 1088) = v35;
  v85 = v36;
  *(a1 + 1042) = v36;
  *(a1 + 1142) = v37;
  v38 = DWORD1(v73) + v36;
  if ( DWORD1(v73) )
  {
    if ( v38 > 512 )
      goto LABEL_35;
  }
  v39 = v38 << 7;
  v40 = 2 * v38;
  v41 = WORD2(v73) + v37;
  *(a1 + 1092) = v39;
  v86 = v40;
  *(a1 + 1044) = v40;
  *(a1 + 1144) = v41;
  v42 = DWORD2(v73) + v40;
  if ( DWORD2(v73) )
  {
    if ( v42 > 1024 )
      goto LABEL_35;
  }
  v43 = v42 << 6;
  v44 = 2 * v42;
  v45 = WORD4(v73) + v41;
  *(a1 + 1096) = v43;
  v87 = v44;
  *(a1 + 1046) = v44;
  *(a1 + 1146) = v45;
  v46 = HIDWORD(v73) + v44;
  if ( HIDWORD(v73) )
  {
    if ( v46 > 2048 )
      goto LABEL_35;
  }
  v47 = 32 * v46;
  v48 = 2 * v46;
  v49 = WORD6(v73) + v45;
  *(a1 + 1100) = v47;
  v88 = v48;
  *(a1 + 1048) = v48;
  *(a1 + 1148) = v49;
  v50 = v74 + v48;
  if ( v74 )
  {
    if ( v50 > 4096 )
      goto LABEL_35;
  }
  v51 = 16 * v50;
  v52 = 2 * v50;
  v53 = v74 + v49;
  *(a1 + 1104) = v51;
  v89 = v52;
  *(a1 + 1050) = v52;
  *(a1 + 1150) = v53;
  v54 = DWORD1(v74) + v52;
  if ( DWORD1(v74) )
  {
    if ( v54 > 0x2000 )
      goto LABEL_35;
  }
  v55 = 8 * v54;
  v56 = 2 * v54;
  v57 = WORD2(v74) + v53;
  *(a1 + 1108) = v55;
  v90 = v56;
  *(a1 + 1052) = v56;
  *(a1 + 1152) = v57;
  v58 = WORD4(v74);
  v59 = DWORD2(v74) + v56;
  if ( DWORD2(v74) )
  {
    if ( v59 > 0x4000 )
      goto LABEL_35;
  }
  v60 = 4 * v59;
  v61 = 2 * v59;
  *(a1 + 1112) = v60;
  v91 = v61;
  *(a1 + 1054) = v61;
  *(a1 + 1154) = v58 + v57;
  v62 = HIDWORD(v74) + v61;
  if ( HIDWORD(v74) && v62 > 0x8000 )
  {
LABEL_35:
    result = 0;
    failure_reason = "bad codelengths";
  }
  else
  {
    *(a1 + 1116) = 2 * v62;
    *(a1 + 1120) = 0x10000;
    if ( a3 <= 0 )
    {
      return 1;
    }
    else
    {
      v64 = 0;
      v65 = *a2;
      if ( *a2 )
        goto LABEL_43;
      while ( 1 )
      {
        ++v64;
        result = 1;
        if ( v64 == a3 )
          break;
        v65 = a2[v64];
        if ( a2[v64] )
        {
LABEL_43:
          v66 = v76[v65];
          v67 = v66 - *(a1 + 2 * v65 + 1024) + *(a1 + 2 * v65 + 1124);
          *(a1 + v67 + 1156) = v65;
          *(a1 + 2 * v67 + 1444) = v64;
          if ( v65 <= 9 )
          {
            v68 = (v66 >> 1) & 0x5555 | (2 * v66) & 0xAAAA;
            v69 = (v68 >> 2) & 0x33333333 | (4 * v68) & 0xCCCCCCCC;
            LODWORD(v70) = __rev16((v69 >> 4) & 0xFFFFFF0F | (16 * v69) & 0xF0F0F0F0) >> (16 - v65);
            if ( v70 <= 511 )
            {
              v70 = v70;
              do
              {
                *(a1 + 2 * v70) = v67;
                v70 += 1 << v65;
              }
              while ( v70 < 512 );
            }
          }
          v76[v65] = v66 + 1;
        }
      }
    }
  }
  return result;
}
// 11EF110: using guessed type __int64 failure_reason;

//
// Group: inflate_table
// Total functions: 1
//

//----- (00000000003A4114) ----------------------------------------------------
__int64 __fastcall _inflate_table(
        int a1,
        unsigned __int16 *a2,
        unsigned int a3,
        _DWORD **a4,
        unsigned int *a5,
        char *a6)
{
  __int64 v6; // x8
  unsigned __int16 *v7; // x10
  unsigned int v8; // t1
  int v9; // w8
  unsigned int v10; // w11
  __int64 v11; // x9
  __int64 v12; // x10
  int v13; // w15
  int v14; // w16
  int v15; // w17
  int v16; // w6
  int v17; // w7
  int v18; // w19
  int v19; // w20
  int v20; // w21
  int v21; // w22
  int v22; // w23
  int v23; // w24
  int v24; // w25
  int v25; // w25
  int v26; // w8
  unsigned int v27; // w8
  __int64 v28; // x8
  __int64 v29; // x14
  __int64 v30; // x14
  __int64 v31; // x15
  bool v33; // w13
  unsigned int v34; // w12
  char *v35; // x14
  char *v36; // x15
  char v37; // w16
  _DWORD *v38; // x7
  unsigned int v39; // w17
  int v40; // w0
  unsigned int v41; // w2
  unsigned int v42; // w6
  int v43; // w20
  int v44; // w8
  char v45; // w24
  unsigned int v46; // w22
  __int64 v47; // x24
  char v48; // w23
  char v49; // w25
  unsigned int v50; // w28
  unsigned int v51; // w29
  _DWORD *v52; // x29
  unsigned int v53; // w25
  unsigned int v54; // w24
  bool v55; // zf
  __int64 v56; // x24
  int v57; // w25
  __int64 v58; // x8
  int v59; // w24
  __int64 v60; // x22
  unsigned int v61; // w8
  _DWORD *v62; // x8
  _DWORD *v63; // x9
  _DWORD *v64; // x9
  _BYTE v65[2]; // [xsp+0h] [xbp-A0h]
  __int16 v66; // [xsp+2h] [xbp-9Eh]
  __int16 v67; // [xsp+4h] [xbp-9Ch]
  __int16 v68; // [xsp+6h] [xbp-9Ah]
  __int16 v69; // [xsp+8h] [xbp-98h]
  __int16 v70; // [xsp+Ah] [xbp-96h]
  __int16 v71; // [xsp+Ch] [xbp-94h]
  __int16 v72; // [xsp+Eh] [xbp-92h]
  __int16 v73; // [xsp+10h] [xbp-90h]
  __int16 v74; // [xsp+12h] [xbp-8Eh]
  __int16 v75; // [xsp+14h] [xbp-8Ch]
  __int16 v76; // [xsp+16h] [xbp-8Ah]
  __int16 v77; // [xsp+18h] [xbp-88h]
  __int16 v78; // [xsp+1Ah] [xbp-86h]
  __int16 v79; // [xsp+1Ch] [xbp-84h]
  __int16 v80; // [xsp+1Eh] [xbp-82h]
  __int128 v81; // [xsp+20h] [xbp-80h]
  __int128 v82; // [xsp+30h] [xbp-70h]

  v81 = 0u;
  v82 = 0u;
  if ( a3 )
  {
    v6 = a3;
    v7 = a2;
    do
    {
      v8 = *v7++;
      --v6;
      ++*(&v81 + v8);
    }
    while ( v6 );
    v9 = HIWORD(v82);
    v10 = *a5;
    if ( HIWORD(v82) )
    {
      v11 = 15;
LABEL_33:
      v12 = 1;
      if ( v10 > v11 )
        v10 = v11;
      do
      {
        if ( *(&v81 + v12) )
          break;
        ++v12;
      }
      while ( v11 != v12 );
      goto LABEL_37;
    }
  }
  else
  {
    v10 = *a5;
  }
  if ( WORD6(v82) )
  {
    v9 = 0;
    v11 = 14;
    goto LABEL_33;
  }
  if ( WORD5(v82) )
  {
    v9 = 0;
    v11 = 13;
    goto LABEL_33;
  }
  if ( WORD4(v82) )
  {
    v9 = 0;
    v11 = 12;
    goto LABEL_33;
  }
  if ( WORD3(v82) )
  {
    v9 = 0;
    v11 = 11;
    goto LABEL_33;
  }
  if ( WORD2(v82) )
  {
    v9 = 0;
    v11 = 10;
    goto LABEL_33;
  }
  if ( WORD1(v82) )
  {
    v9 = 0;
    v11 = 9;
    goto LABEL_33;
  }
  if ( v82 )
  {
    v9 = 0;
    v11 = 8;
    goto LABEL_33;
  }
  if ( HIWORD(v81) )
  {
    v9 = 0;
    v11 = 7;
    goto LABEL_33;
  }
  if ( WORD6(v81) )
  {
    v9 = 0;
    v11 = 6;
    goto LABEL_33;
  }
  if ( WORD5(v81) )
  {
    v9 = 0;
    v11 = 5;
    goto LABEL_33;
  }
  if ( WORD4(v81) )
  {
    v9 = 0;
    v11 = 4;
    goto LABEL_33;
  }
  if ( WORD3(v81) )
  {
    v9 = 0;
    v11 = 3;
    goto LABEL_33;
  }
  if ( WORD2(v81) )
  {
    v9 = 0;
    v11 = 2;
    goto LABEL_33;
  }
  v27 = WORD1(v81);
  if ( !WORD1(v81) )
  {
    v63 = (*a4)++;
    *v63 = 320;
    v64 = *a4;
    v10 = 1;
    ++*a4;
    *v64 = 320;
LABEL_107:
    *a5 = v10;
    return v27;
  }
  v9 = 0;
  LODWORD(v11) = 1;
  v10 = v10 != 0;
  LODWORD(v12) = 1;
LABEL_37:
  if ( v10 < v12 )
    v10 = v12;
  if ( WORD1(v81) > 2u )
    return -1;
  v13 = 4 - (WORD2(v81) + 2 * WORD1(v81));
  if ( v13 < 0 )
    return -1;
  v14 = 2 * v13 - WORD3(v81);
  if ( v14 < 0 )
    return -1;
  v15 = 2 * v14 - WORD4(v81);
  if ( v15 < 0 )
    return -1;
  v16 = 2 * v15 - WORD5(v81);
  if ( v16 < 0 )
    return -1;
  v17 = 2 * v16 - WORD6(v81);
  if ( v17 < 0 )
    return -1;
  v18 = 2 * v17 - HIWORD(v81);
  if ( v18 < 0 )
    return -1;
  v19 = 2 * v18 - v82;
  if ( v19 < 0 )
    return -1;
  v20 = 2 * v19 - WORD1(v82);
  if ( v20 < 0 )
    return -1;
  v21 = 2 * v20 - WORD2(v82);
  if ( v21 < 0 )
    return -1;
  v22 = 2 * v21 - WORD3(v82);
  if ( v22 < 0 )
    return -1;
  v23 = 2 * v22 - WORD4(v82);
  if ( v23 < 0 )
    return -1;
  v24 = 2 * v23 - WORD5(v82);
  if ( v24 < 0 )
    return -1;
  v25 = 2 * v24 - WORD6(v82);
  if ( v25 < 0 )
    return -1;
  v26 = 2 * v25 - v9;
  if ( v26 < 0 )
  {
    return -1;
  }
  else if ( !v26 || (v27 = -1, a1) && v11 == 1 )
  {
    v68 = WORD2(v81) + WORD1(v81);
    v69 = WORD3(v81) + WORD2(v81) + WORD1(v81);
    v70 = WORD4(v81) + v69;
    v71 = WORD5(v81) + WORD4(v81) + v69;
    v72 = WORD6(v81) + v71;
    v73 = HIWORD(v81) + WORD6(v81) + v71;
    v74 = v82 + v73;
    v75 = WORD1(v82) + v82 + v73;
    v76 = WORD2(v82) + v75;
    v77 = WORD3(v82) + WORD2(v82) + v75;
    v78 = WORD4(v82) + v77;
    v79 = WORD5(v82) + WORD4(v82) + v77;
    v66 = 0;
    v67 = WORD1(v81);
    v80 = WORD6(v82) + v79;
    if ( a3 )
    {
      v28 = 0;
      v29 = *a2;
      if ( *a2 )
        goto LABEL_61;
      while ( a3 != ++v28 )
      {
        v29 = a2[v28];
        if ( a2[v28] )
        {
LABEL_61:
          v30 = 2 * v29;
          v31 = *&v65[v30];
          *&v65[v30] = v31 + 1;
          *&a6[2 * v31] = v28;
        }
      }
    }
    if ( a1 )
    {
      if ( a1 == 1 )
      {
        v27 = 1;
        if ( v10 > 9 )
          return v27;
        v33 = 0;
        v34 = 257;
        v35 = &inflate_table_lext;
        v36 = &inflate_table_lbase;
        v37 = 1;
      }
      else
      {
        v34 = 0;
        v35 = &inflate_table_dext;
        v33 = a1 == 2;
        v36 = &inflate_table_dbase;
        if ( a1 == 2 )
        {
          v37 = 0;
          if ( v10 > 9 )
            return 1;
        }
        else
        {
          v37 = 0;
        }
      }
    }
    else
    {
      v33 = 0;
      v37 = 0;
      v34 = 20;
      v36 = a6;
      v35 = a6;
    }
    v38 = *a4;
    v39 = 1 << v10;
    v40 = 0;
    v41 = 0;
    v42 = 0;
    v43 = (1 << v10) - 1;
    v44 = -1;
    v45 = v10;
    while ( 2 )
    {
      v46 = 1 << v45;
      do
      {
        LODWORD(v47) = *&a6[2 * v40];
        v48 = v12 - v41;
        if ( v47 + 1 >= v34 )
        {
          if ( v34 <= v47 )
          {
            v47 = 2LL * (v47 - v34);
            v49 = v35[v47];
            LOWORD(v47) = *&v36[v47];
          }
          else
          {
            LOWORD(v47) = 0;
            v49 = 96;
          }
        }
        else
        {
          v49 = 0;
        }
        v50 = v46;
        do
        {
          v51 = (v42 >> v41) - (1 << v48) + v50;
          v50 -= 1 << v48;
          v52 = &v38[v51];
          *v52 = v49;
          *(v52 + 1) = v48;
          *(v52 + 1) = v47;
        }
        while ( v50 );
        v53 = 1 << (v12 - 1);
        do
        {
          v54 = v53;
          v55 = (v53 & v42) == 0;
          v53 >>= 1;
        }
        while ( !v55 );
        if ( v54 )
          v42 = ((v54 - 1) & v42) + v54;
        else
          v42 = 0;
        v56 = 2LL * v12;
        ++v40;
        v55 = --*(&v81 + v56) == 0;
        if ( v55 )
        {
          if ( v12 == v11 )
          {
            if ( v42 )
            {
              v62 = &v38[v42];
              *v62 = 64;
              *(v62 + 1) = v48;
              *(v62 + 1) = 0;
            }
            v27 = 0;
            *a4 += v39;
            goto LABEL_107;
          }
          LODWORD(v12) = a2[*&a6[2 * v40]];
        }
      }
      while ( v12 <= v10 || (v42 & v43) == v44 );
      if ( !v41 )
        v41 = v10;
      v45 = v12 - v41;
      v57 = 1 << (v12 - v41);
      if ( v12 < v11 )
      {
        v58 = v12;
        do
        {
          v59 = v57 - *(&v81 + v58);
          if ( v59 < 1 )
            break;
          ++v58;
          v57 = 2 * v59;
        }
        while ( v58 < v11 );
        v45 = v58 - v41;
        v57 = 1 << (v58 - v41);
      }
      v39 += v57;
      v27 = 1;
      if ( (v37 & (v39 > 0x354)) == 0 && (!v33 || v39 <= 0x250) )
      {
        v38 += v46;
        v60 = &(*a4)[v42 & v43];
        v61 = (v38 - *a4) >> 2;
        *v60 = v45;
        *(v60 + 1) = v10;
        *(v60 + 2) = v61;
        v44 = v42 & v43;
        continue;
      }
      break;
    }
  }
  return v27;
}

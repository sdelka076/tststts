//
// Group: decode_block
// Total functions: 1
//

//----- (00000000007D06F8) ----------------------------------------------------
__int64 __fastcall decode_block(__int64 *a1, _OWORD *a2, __int64 a3, __int64 a4, int a5)
{
  int v10; // w8
  int v11; // w9
  char v12; // w11
  __int64 v13; // x26
  unsigned __int8 *v14; // x24
  int v15; // w0
  __int64 v16; // x8
  __int64 v17; // x26
  _BYTE *v18; // x24
  int v19; // w0
  __int64 v20; // x8
  unsigned __int64 v21; // x8
  __int64 v22; // x9
  int v23; // w10
  int v24; // w11
  bool v25; // vf
  int v26; // w11
  __int64 v27; // x9
  unsigned int v28; // w12
  int v29; // w10
  int v30; // w8
  char v31; // w11
  int v32; // w10
  int v33; // w25
  int v34; // w8
  int i; // w9
  int v36; // w8
  char v37; // w11
  __int64 v38; // x28
  unsigned __int8 *v39; // x23
  int v40; // w0
  __int64 v41; // x8
  __int64 v42; // x28
  _BYTE *v43; // x23
  int v44; // w0
  __int64 v45; // x8
  int v46; // w8
  unsigned int v47; // w9
  int v48; // w10
  int v49; // w9
  int v50; // w11
  __int64 *v51; // x10
  unsigned int v52; // w9
  int v53; // w28
  __int64 v54; // x10
  int v55; // w8
  int v56; // w9
  char v57; // w11
  __int64 v58; // x25
  unsigned __int8 *v59; // x22
  int v60; // w0
  __int64 v61; // x8
  __int64 v62; // x25
  _BYTE *v63; // x22
  int v64; // w0
  __int64 v65; // x8
  unsigned __int64 v66; // x10
  __int64 v67; // x11
  int v68; // w9
  int v69; // w8
  int v70; // w8
  int v71; // w9
  __int64 v72; // x8
  unsigned int v73; // w11
  int v74; // w9
  unsigned int v75; // w11
  char v76; // w13
  int v77; // w8
  unsigned int v78; // w10
  __int64 v79; // x27
  int v80; // w28
  int v81; // w9
  int v82; // w8
  char v83; // w11
  __int64 v84; // x24
  unsigned __int8 *v85; // x22
  int v86; // w0
  __int64 v87; // x8
  __int64 v88; // x24
  _BYTE *v89; // x22
  int v90; // w0
  __int64 v91; // x8
  int v92; // w10
  int v93; // w9
  int v94; // w11
  unsigned int v95; // w9
  _BYTE *v97; // [xsp+8h] [xbp-58h]

  if ( *(a1 + 3505) <= 15 )
  {
    if ( !*(a1 + 3507) )
      goto LABEL_6;
LABEL_3:
    v10 = 0;
    while ( 1 )
    {
      v11 = *(a1 + 3505);
      v12 = 24 - v11;
      v11 += 8;
      *(a1 + 3504) |= v10 << v12;
      *(a1 + 3505) = v11;
      if ( v11 >= 25 )
        break;
      if ( *(a1 + 3507) )
        goto LABEL_3;
LABEL_6:
      v13 = *a1;
      v14 = *(*a1 + 184);
      if ( v14 < *(*a1 + 192) )
        goto LABEL_11;
      v10 = *(v13 + 48);
      if ( v10 )
      {
        v14 = (v13 + 56);
        v15 = (*(v13 + 16))(*(v13 + 40), v13 + 56, *(v13 + 52));
        if ( v15 )
        {
          *(v13 + 184) = v14;
          *(v13 + 192) = v13 + v15 + 56;
        }
        else
        {
          v16 = *(v13 + 192);
          *(v13 + 48) = 0;
          *(v13 + 184) = v16 - 1;
          *(v16 - 1) = 0;
          v14 = *(v13 + 184);
        }
LABEL_11:
        *(v13 + 184) = v14 + 1;
        v10 = *v14;
        if ( v10 == 255 )
        {
          v17 = *a1;
          v18 = *(*a1 + 184);
          if ( v18 >= *(*a1 + 192) )
          {
            if ( !*(v17 + 48) )
              goto LABEL_18;
            v18 = (v17 + 56);
            v19 = (*(v17 + 16))(*(v17 + 40), v17 + 56, *(v17 + 52));
            if ( v19 )
            {
              *(v17 + 184) = v18;
              *(v17 + 192) = v17 + v19 + 56;
            }
            else
            {
              v20 = *(v17 + 192);
              *(v17 + 48) = 0;
              *(v17 + 184) = v20 - 1;
              *(v20 - 1) = 0;
              v18 = *(v17 + 184);
            }
          }
          *(v17 + 184) = v18 + 1;
          if ( *v18 )
          {
            *(a1 + 14024) = *v18;
            *(a1 + 3507) = 1;
            break;
          }
LABEL_18:
          v10 = 255;
        }
      }
    }
  }
  v21 = *(a1 + 3504);
  v22 = *(a3 + (v21 >> 23));
  if ( v22 == 255 )
  {
    v27 = 0;
    do
      v28 = *(a3 + 1580 + 4 * v27++);
    while ( WORD1(v21) >= v28 );
    v29 = *(a1 + 3505);
    if ( v27 == 8 )
    {
      v30 = v29 - 16;
LABEL_109:
      *(a1 + 3505) = v30;
      goto LABEL_110;
    }
    v31 = v27 + 9;
    if ( v29 >= v27 + 9 )
    {
      v32 = v29 - v27 - 9;
      v22 = ((bmask[(v27 + 9)] & (v21 >> (23 - v27))) + *(a3 + 4LL * (v27 + 9) + 1612));
      *(a1 + 3505) = v32;
      *(a1 + 3504) = v21 << v31;
      goto LABEL_29;
    }
LABEL_110:
    failure_reason = "bad huffman code";
    return 0;
  }
  v23 = *(a3 + v22 + 1280);
  v24 = *(a1 + 3505);
  v25 = __OFSUB__(v24, v23);
  v26 = v24 - v23;
  if ( v26 < 0 != v25 )
    goto LABEL_110;
  *(a1 + 3504) = v21 << v23;
  *(a1 + 3505) = v26;
LABEL_29:
  v33 = *(a3 + v22 + 1024);
  a2[6] = 0u;
  a2[7] = 0u;
  a2[4] = 0u;
  a2[5] = 0u;
  a2[2] = 0u;
  a2[3] = 0u;
  *a2 = 0u;
  a2[1] = 0u;
  if ( v33 )
  {
    v34 = *(a1 + 3505);
    if ( v34 < v33 )
    {
      if ( !*(a1 + 3507) )
        goto LABEL_35;
LABEL_32:
      for ( i = 0; ; i = 255 )
      {
        do
        {
          v36 = *(a1 + 3505);
          v37 = 24 - v36;
          v34 = v36 + 8;
          *(a1 + 3504) |= i << v37;
          *(a1 + 3505) = v34;
          if ( v34 >= 25 )
            goto LABEL_50;
          if ( *(a1 + 3507) )
            goto LABEL_32;
LABEL_35:
          v38 = *a1;
          v39 = *(*a1 + 184);
          if ( v39 >= *(*a1 + 192) )
          {
            if ( !*(v38 + 48) )
              goto LABEL_32;
            v39 = (v38 + 56);
            v40 = (*(v38 + 16))(*(v38 + 40), v38 + 56, *(v38 + 52));
            if ( v40 )
            {
              *(v38 + 184) = v39;
              *(v38 + 192) = v38 + v40 + 56;
            }
            else
            {
              v41 = *(v38 + 192);
              *(v38 + 48) = 0;
              *(v38 + 184) = v41 - 1;
              *(v41 - 1) = 0;
              v39 = *(v38 + 184);
            }
          }
          *(v38 + 184) = v39 + 1;
          i = *v39;
        }
        while ( i != 255 );
        v42 = *a1;
        v43 = *(*a1 + 184);
        if ( v43 >= *(*a1 + 192) )
        {
          if ( !*(v42 + 48) )
            continue;
          v43 = (v42 + 56);
          v44 = (*(v42 + 16))(*(v42 + 40), v42 + 56, *(v42 + 52));
          if ( v44 )
          {
            *(v42 + 184) = v43;
            *(v42 + 192) = v42 + v44 + 56;
          }
          else
          {
            v45 = *(v42 + 192);
            *(v42 + 48) = 0;
            *(v42 + 184) = v45 - 1;
            *(v45 - 1) = 0;
            v43 = *(v42 + 184);
          }
        }
        *(v42 + 184) = v43 + 1;
        if ( *v43 )
        {
          *(a1 + 14024) = *v43;
          v34 = *(a1 + 3505);
          *(a1 + 3507) = 1;
          break;
        }
      }
    }
LABEL_50:
    v48 = bmask[v33];
    v49 = __ROR4__(*(a1 + 3504), -v33);
    v46 = v34 - v33;
    v50 = v49 & ~v48;
    v47 = v49 & v48;
    *(a1 + 3504) = v50;
    *(a1 + 3505) = v46;
    if ( !(v47 >> (v33 - 1)) )
      v47 += (-1 << v33) + 1;
  }
  else
  {
    v46 = *(a1 + 3505);
    v47 = 0;
  }
  v51 = &a1[9 * a5];
  v52 = *(v51 + 3438) + v47;
  *(v51 + 3438) = v52;
  v53 = 1;
  v97 = a1 + 1753;
  *a2 = v52;
  if ( v46 > 15 )
    goto LABEL_74;
  while ( 1 )
  {
LABEL_59:
    if ( *(a1 + 3507) )
    {
      v55 = 0;
      goto LABEL_58;
    }
    v58 = *a1;
    v59 = *(*a1 + 184);
    if ( v59 < *(*a1 + 192) )
      goto LABEL_65;
    v55 = *(v58 + 48);
    if ( v55 )
      break;
LABEL_58:
    v56 = *(a1 + 3505);
    v57 = 24 - v56;
    v56 += 8;
    *(a1 + 3504) |= v55 << v57;
    *(a1 + 3505) = v56;
    if ( v56 >= 25 )
      goto LABEL_74;
  }
  v59 = (v58 + 56);
  v60 = (*(v58 + 16))(*(v58 + 40), v58 + 56, *(v58 + 52));
  if ( v60 )
  {
    *(v58 + 184) = v59;
    *(v58 + 192) = v58 + v60 + 56;
  }
  else
  {
    v61 = *(v58 + 192);
    *(v58 + 48) = 0;
    *(v58 + 184) = v61 - 1;
    *(v61 - 1) = 0;
    v59 = *(v58 + 184);
  }
LABEL_65:
  *(v58 + 184) = v59 + 1;
  v55 = *v59;
  if ( v55 != 255 )
    goto LABEL_58;
  v62 = *a1;
  v63 = *(*a1 + 184);
  if ( v63 < *(*a1 + 192) )
    goto LABEL_71;
  if ( !*(v62 + 48) )
    goto LABEL_72;
  v63 = (v62 + 56);
  v64 = (*(v62 + 16))(*(v62 + 40), v62 + 56, *(v62 + 52));
  if ( v64 )
  {
    *(v62 + 184) = v63;
    *(v62 + 192) = v62 + v64 + 56;
  }
  else
  {
    v65 = *(v62 + 192);
    *(v62 + 48) = 0;
    *(v62 + 184) = v65 - 1;
    *(v65 - 1) = 0;
    v63 = *(v62 + 184);
  }
LABEL_71:
  *(v62 + 184) = v63 + 1;
  if ( !*v63 )
  {
LABEL_72:
    v55 = 255;
    goto LABEL_58;
  }
  *v97 = *v63;
  *(a1 + 3507) = 1;
LABEL_74:
  while ( 2 )
  {
    v66 = *(a1 + 3504);
    v67 = *(a4 + (v66 >> 23));
    if ( v67 != 255 )
    {
      v68 = *(a4 + v67 + 1280);
      v69 = *(a1 + 3505);
      v25 = __OFSUB__(v69, v68);
      v70 = v69 - v68;
      if ( v70 < 0 != v25 )
        goto LABEL_110;
      v71 = v66 << v68;
      *(a1 + 3504) = v71;
      *(a1 + 3505) = v70;
      goto LABEL_82;
    }
    v72 = 0;
    do
      v73 = *(a4 + 1580 + 4 * v72++);
    while ( WORD1(v66) >= v73 );
    v74 = *(a1 + 3505);
    if ( v72 == 8 )
    {
      v30 = v74 - 16;
      goto LABEL_109;
    }
    v75 = v72 + 9;
    if ( v74 < v72 + 9 )
      goto LABEL_110;
    v76 = 23 - v72;
    v77 = v74 - v72;
    v71 = v66 << v75;
    v70 = v77 - 9;
    v67 = ((bmask[v75] & (v66 >> v76)) + *(a4 + 4LL * v75 + 1612));
    *(a1 + 3505) = v70;
    *(a1 + 3504) = v71;
LABEL_82:
    v78 = *(a4 + v67 + 1024);
    v79 = v78 & 0xF;
    if ( (v78 & 0xF) == 0 )
    {
      if ( v78 == 240 )
      {
        v53 += 16;
        if ( v53 < 64 )
          goto LABEL_55;
      }
      return 1;
    }
    v80 = v53 + (v78 >> 4);
    if ( v70 < v79 )
    {
      while ( !*(a1 + 3507) )
      {
        v84 = *a1;
        v85 = *(*a1 + 184);
        if ( v85 >= *(*a1 + 192) )
        {
          if ( !*(v84 + 48) )
            break;
          v85 = (v84 + 56);
          v86 = (*(v84 + 16))(*(v84 + 40), v84 + 56, *(v84 + 52));
          if ( v86 )
          {
            *(v84 + 184) = v85;
            *(v84 + 192) = v84 + v86 + 56;
          }
          else
          {
            v87 = *(v84 + 192);
            *(v84 + 48) = 0;
            *(v84 + 184) = v87 - 1;
            *(v87 - 1) = 0;
            v85 = *(v84 + 184);
          }
        }
        *(v84 + 184) = v85 + 1;
        v81 = *v85;
        if ( v81 == 255 )
        {
          v88 = *a1;
          v89 = *(*a1 + 184);
          if ( v89 < *(*a1 + 192) )
          {
LABEL_99:
            *(v88 + 184) = v89 + 1;
            if ( *v89 )
            {
              *v97 = *v89;
              v70 = *(a1 + 3505);
              v71 = *(a1 + 3504);
              *(a1 + 3507) = 1;
              goto LABEL_105;
            }
          }
          else if ( *(v88 + 48) )
          {
            v89 = (v88 + 56);
            v90 = (*(v88 + 16))(*(v88 + 40), v88 + 56, *(v88 + 52));
            if ( v90 )
            {
              *(v88 + 184) = v89;
              *(v88 + 192) = v88 + v90 + 56;
            }
            else
            {
              v91 = *(v88 + 192);
              *(v88 + 48) = 0;
              *(v88 + 184) = v91 - 1;
              *(v91 - 1) = 0;
              v89 = *(v88 + 184);
            }
            goto LABEL_99;
          }
          v81 = 255;
        }
LABEL_86:
        v82 = *(a1 + 3505);
        v83 = 24 - v82;
        v70 = v82 + 8;
        v71 = (v81 << v83) | *(a1 + 3504);
        *(a1 + 3504) = v71;
        *(a1 + 3505) = v70;
        if ( v70 >= 25 )
          goto LABEL_105;
      }
      v81 = 0;
      goto LABEL_86;
    }
LABEL_105:
    v92 = bmask[v79];
    v93 = __ROR4__(v71, -v79);
    v70 -= v79;
    v94 = v93 & ~v92;
    v95 = v93 & v92;
    *(a1 + 3504) = v94;
    *(a1 + 3505) = v70;
    if ( !(v95 >> (v79 - 1)) )
      v95 += (-1 << v79) + 1;
    v54 = dezigzag[v80];
    v53 = v80 + 1;
    *(a2 + v54) = v95;
    if ( v53 < 64 )
    {
LABEL_55:
      if ( v70 <= 15 )
        goto LABEL_59;
      continue;
    }
    return 1;
  }
}
// DC3C83: using guessed type unsigned __int8 dezigzag[79];
// 106CF18: using guessed type _DWORD bmask[18];
// 11EF110: using guessed type __int64 failure_reason;

//
// Group: u_charFromName_58
// Total functions: 1
//

//----- (00000000008B38EC) ----------------------------------------------------
__int64 __fastcall _u_charFromName_58(int a1, _BYTE *a2, int *a3)
{
  unsigned int v4; // w27
  __int64 v6; // x23
  int v7; // w20
  unsigned int v8; // w22
  int v9; // w8
  unsigned int v10; // w21
  int v12; // w8
  unsigned __int64 v13; // x8
  int v14; // w10
  int v15; // w10
  unsigned int *v16; // x0
  _DWORD *v17; // x8
  int v18; // w13
  unsigned int *v19; // x15
  unsigned int v20; // w16
  _BYTE *v21; // x8
  _BYTE *v22; // x9
  int v23; // w10
  int v24; // t1
  __int64 v25; // x26
  const char *v26; // x23
  _DWORD *v27; // x22
  unsigned __int8 *v28; // x27
  int v29; // w8
  int v30; // t1
  int v31; // w10
  int v32; // w12
  int v33; // w11
  int v34; // t1
  unsigned int v35; // w9
  __int64 v36; // x16
  __int64 v37; // x8
  signed int v38; // w15
  _QWORD *v39; // x10
  _QWORD *v40; // x11
  char *v41; // x9
  __int16 v42; // w12
  int v43; // w13
  char v45; // w13
  int v46; // t1
  int v47; // t1
  int v48; // t1
  int v49; // w13
  signed int v51; // w27
  unsigned int v52; // w10
  unsigned int v53; // w9
  __int64 v54; // x10
  unsigned __int16 v55; // w11
  __int64 v56; // x11
  __int64 v57; // x12
  unsigned __int8 *v58; // x12
  const char *v60; // x10
  unsigned __int16 v61; // w11
  unsigned __int8 *v62; // x12
  unsigned __int8 v63; // w13
  int v64; // t1
  bool v65; // zf
  int v66; // w9
  char *v67; // x11
  int v68; // w10
  int v69; // w12
  int v70; // w11
  __int64 v71; // x22
  unsigned __int8 v72; // w0
  unsigned int v73; // [xsp+4h] [xbp-26Ch]
  unsigned int v74; // [xsp+1Ch] [xbp-254h]
  unsigned __int16 v75; // [xsp+20h] [xbp-250h]
  unsigned int v76; // [xsp+2Ch] [xbp-244h]
  unsigned int *v77; // [xsp+30h] [xbp-240h]
  int v78; // [xsp+3Ch] [xbp-234h]
  _BYTE *v79; // [xsp+40h] [xbp-230h] BYREF
  int v80; // [xsp+48h] [xbp-228h]
  unsigned __int8 v81; // [xsp+50h] [xbp-220h] BYREF
  char v82[119]; // [xsp+51h] [xbp-21Fh] BYREF
  _BYTE v83[120]; // [xsp+C8h] [xbp-1A8h] BYREF
  _QWORD v84[8]; // [xsp+140h] [xbp-130h] BYREF
  _QWORD v85[8]; // [xsp+180h] [xbp-F0h] BYREF
  __int16 v86; // [xsp+1C0h] [xbp-B0h]
  _BYTE v87[6]; // [xsp+1C2h] [xbp-AEh] BYREF
  char v88[64]; // [xsp+1D0h] [xbp-A0h] BYREF
  __int64 v89; // [xsp+210h] [xbp-60h]
  __int64 vars0; // [xsp+270h] [xbp+0h] BYREF

  v89 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a3 || *a3 > 0 )
    return 0xFFFF;
  v4 = a1;
  if ( a1 > 3 || !a2 || !*a2 )
  {
    v9 = 1;
LABEL_12:
    *a3 = v9;
    return 0xFFFF;
  }
  if ( !icu_58::isDataLoaded(a3) )
    return 0xFFFF;
  v6 = 0;
  v7 = -3;
  while ( 1 )
  {
    v8 = a2[v6];
    if ( !a2[v6] )
      break;
    v83[v6] = _uprv_toupper_58(a2[v6]);
    v82[v6++ - 1] = _uprv_asciitolower_58(v8);
    ++v7;
    if ( v6 == 120 )
      goto LABEL_103;
  }
  v82[v6 - 1] = 0;
  v12 = v81;
  v83[v6] = 0;
  if ( v12 != 60 )
  {
    v16 = icu_58::uCharNames;
    v17 = (icu_58::uCharNames + *(icu_58::uCharNames + 12));
    v18 = *v17;
    if ( !*v17 )
      goto LABEL_102;
    v19 = v17 + 1;
    v20 = v4 & 0xFFFFFFFD;
    v73 = v4;
    v76 = v4 & 0xFFFFFFFD;
    if ( (v4 & 0xFFFFFFFD) != 0 )
      goto LABEL_27;
LABEL_29:
    if ( *(v19 + 8) != 1 )
    {
      if ( *(v19 + 8) )
        goto LABEL_27;
      v21 = v83;
      v22 = v19 + 3;
      while ( 1 )
      {
        v23 = *v22;
        if ( !*v22 )
          break;
        v24 = *v21++;
        ++v22;
        if ( v23 != v24 )
          goto LABEL_27;
      }
      if ( *(v19 + 9) )
      {
        v10 = 0;
        v31 = 0;
        do
        {
          v34 = *v21++;
          v33 = v34;
          if ( (v34 - 48) < 0xA )
          {
            v32 = -48;
          }
          else
          {
            if ( (v33 - 65) > 5 )
              goto LABEL_27;
            v32 = -55;
          }
          ++v31;
          v10 = (v32 + v33) | (16 * v10);
        }
        while ( *(v19 + 9) > v31 );
      }
      else
      {
        v10 = 0;
      }
      if ( !*v21 && *v19 <= v10 && v10 <= v19[1] )
      {
LABEL_26:
        if ( v10 == 0xFFFF )
          goto LABEL_27;
        return v10;
      }
LABEL_27:
      while ( 1 )
      {
        --v18;
        v19 = (v19 + *(v19 + 5));
        if ( !v18 )
          break;
        if ( !v20 )
          goto LABEL_29;
      }
      v16 = icu_58::uCharNames;
      v4 = v73;
LABEL_102:
      v79 = v83;
      v80 = 0xFFFF;
      icu_58::enumNames(v16, 0, 1114112, 0, &v79, v4);
      v10 = v80;
      if ( v80 != 0xFFFF )
        return v10;
      goto LABEL_103;
    }
    v25 = *(v19 + 9);
    v26 = v83;
    v27 = v19 + 3;
    v28 = v19 + 2 * v25 + 13;
    while ( 1 )
    {
      v29 = *(v28 - 1);
      if ( !*(v28 - 1) )
        break;
      v30 = *v26++;
      ++v28;
      if ( v29 != v30 )
      {
        v10 = 0xFFFF;
        goto LABEL_26;
      }
    }
    v78 = v18;
    v10 = *v19;
    v35 = v19[1];
    v77 = v19;
    v75 = v25 - 1;
    if ( v25 == 1 )
    {
      v36 = 0;
    }
    else
    {
      v74 = v19[1];
      __memset(v87, 0, 2LL * (v25 - 1));
      v35 = v74;
      v36 = (v25 - 1);
    }
    v37 = 0;
    v38 = v35 + 1;
    v39 = v84;
    v40 = v85;
    v41 = v88;
    v42 = 64;
    v86 = 0;
    if ( &vars0 == &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17643 )
      goto LABEL_58;
LABEL_57:
    *v40++ = v28;
    while ( 1 )
    {
LABEL_58:
      v43 = *&v87[2 * v37 - 2];
      if ( *&v87[2 * v37 - 2] )
      {
        do
        {
          while ( *v28++ )
            ;
          --v43;
        }
        while ( v43 );
      }
      if ( v39 )
      {
        *v39++ = v28;
        v46 = *v28++;
        v45 = v46;
        if ( !v46 )
          goto LABEL_68;
        goto LABEL_66;
      }
      while ( 1 )
      {
        v47 = *v28++;
        v45 = v47;
        if ( !v47 )
          break;
LABEL_66:
        while ( !v42 )
        {
          v42 = 0;
          v48 = *v28++;
          v45 = v48;
          if ( !v48 )
            goto LABEL_68;
        }
        *v41++ = v45;
        --v42;
      }
LABEL_68:
      if ( v37 == v36 )
      {
        v51 = v38;
        if ( v42 )
          *v41 = 0;
        if ( !__strcmp(v26, v88) )
        {
          v18 = v78;
          v19 = v77;
          v20 = v76;
        }
        else
        {
          v19 = v77;
          v20 = v76;
          v52 = v10 + 1;
          if ( (v10 + 1) >= v51 )
          {
            v18 = v78;
            goto LABEL_27;
          }
          v53 = *(v27 + v75);
          while ( 1 )
          {
            v10 = v52;
            v54 = v75;
            v55 = *&v87[2 * v75 - 2] + 1;
            if ( v53 <= v55 )
            {
              do
              {
                v56 = v54;
                v57 = v85[v54];
                *&v87[2 * v54 - 2] = 0;
                v54 = (v54 - 1);
                v84[v56] = v57;
                v55 = *&v87[2 * v54 - 2] + 1;
              }
              while ( *(v27 + v54) <= v55 );
            }
            v58 = v84[v54];
            *&v87[2 * v54 - 2] = v55;
            while ( *v58++ )
              ;
            v84[v54] = v58;
            v60 = v26;
            if ( !v25 )
              goto LABEL_131;
            v61 = 0;
            v60 = v26;
            do
            {
              v62 = v84[v61];
              v63 = *v62;
              while ( *v62 )
              {
                v64 = *v60++;
                v65 = v63 == v64;
                if ( v63 == v64 )
                  ++v62;
                else
                  v62 = &str_41_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17895;
                v63 = *v62;
                if ( !v65 )
                  v61 = 99;
              }
              ++v61;
            }
            while ( v25 > v61 );
            if ( v61 <= 0x62u )
            {
LABEL_131:
              if ( !*v60 )
                break;
            }
            v52 = v10 + 1;
            if ( v10 + 1 == v51 )
            {
              v18 = v78;
              goto LABEL_27;
            }
          }
          v18 = v78;
        }
        goto LABEL_26;
      }
      v49 = *(v27 + v37) + ~*&v87[2 * v37 - 2];
      if ( *(v27 + v37) + ~*&v87[2 * v37 - 2] )
      {
        do
        {
          while ( *v28++ )
            ;
          --v49;
        }
        while ( v49 );
      }
      ++v37;
      if ( v40 )
        goto LABEL_57;
    }
  }
  if ( v4 != 2 )
    goto LABEL_103;
  if ( (v7 + 2) < 3 )
    goto LABEL_103;
  if ( v82[v7 + 2 - 1] != 62 )
    goto LABEL_103;
  v13 = (v6 - 2);
  if ( v82[v13 - 1] == 45 )
    goto LABEL_103;
  while ( v13 >= 3 )
  {
    v14 = v82[v7 - 1];
    --v13;
    --v7;
    if ( v14 == 45 )
    {
      v15 = v7 + 1;
      goto LABEL_106;
    }
  }
  if ( v82[1] != 45 )
    goto LABEL_103;
  v15 = 2;
LABEL_106:
  v66 = v15 + 1;
  v82[v15 - 1] = 0;
  v67 = &v82[v15 + 1 - 1];
  v68 = *v67;
  if ( v68 == 62 )
  {
    v10 = 0;
  }
  else
  {
    v10 = 0;
    do
    {
      v70 = v68;
      if ( (v68 - 48) >= 0xAu )
      {
        if ( v68 - 97 >= 6 )
          goto LABEL_103;
        v69 = -87;
      }
      else
      {
        v69 = -48;
      }
      v68 = v82[v66++];
      v10 = v69 + 16 * v10 + v70;
    }
    while ( v68 != 62 );
    v67 = &v82[v66 - 1];
  }
  v71 = 0;
  *v67 = 0;
  while ( __strcmp(v82, ZN6icu_58L12charCatNamesE[v71]) )
  {
    if ( ++v71 == 33 )
      goto LABEL_103;
  }
  if ( v10 >= 64976 && HIWORD(v10) <= 0x10u && (v10 >> 4 < 0xFDF || (~v10 & 0xFFFE) == 0) )
  {
    v72 = 30;
  }
  else
  {
    v72 = _u_charType_58(v10);
    if ( v72 == 18 )
    {
      if ( v10 >> 10 == 54 )
        v72 = 31;
      else
        v72 = 32;
    }
  }
  if ( (v71 * 8) != 8 * v72 )
  {
LABEL_103:
    v9 = 12;
    goto LABEL_12;
  }
  return v10;
}
// F0: using guessed type __int64 PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17643;
// D26270: using guessed type char *ZN6icu_58L12charCatNamesE[33];
// 1201B70: using guessed type __int64 icu_58::uCharNames;

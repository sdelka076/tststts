//
// Group: u_strToJavaModifiedUTF8_58
// Total functions: 1
//

//----- (000000000044D768) ----------------------------------------------------
__int64 __fastcall _u_strToJavaModifiedUTF8_58(_BYTE *a1, int a2, unsigned int *a3, char *a4, int a5, int *a6)
{
  __int64 v6; // x19
  char *v8; // x23
  unsigned __int64 v11; // x25
  _BYTE *v12; // x24
  int v13; // w8
  int v14; // t1
  unsigned __int64 v15; // x8
  int v16; // w11
  unsigned __int64 v17; // x10
  unsigned int v18; // w13
  _BYTE *v19; // x15
  unsigned __int16 *v20; // x14
  char *v21; // x12
  unsigned __int64 v22; // x13
  int v23; // w11
  unsigned int v24; // w11
  unsigned int v25; // t1
  char v26; // w12
  _BYTE *v27; // x11
  int v28; // w13
  int v29; // w14
  int v30; // w9
  char *v31; // x10
  unsigned int v32; // w9
  unsigned int v33; // t1
  __int64 v34; // x12
  char v35; // w11
  _BYTE *v36; // x9
  int v37; // w12
  int v38; // w13
  unsigned int v39; // w2
  unsigned __int64 v40; // x23
  unsigned __int64 v41; // x10
  int v42; // w11
  unsigned __int16 *v43; // x13
  unsigned __int64 v44; // x16
  unsigned int v45; // w17
  unsigned int v46; // t1
  _BOOL4 v47; // w1
  _BOOL4 v48; // w2
  _BOOL4 v49; // w3
  _BOOL4 v50; // w4
  _BOOL4 v51; // w0
  int v52; // w17
  int v53; // w0
  int v54; // w17
  unsigned int v55; // t1
  unsigned int v56; // w12
  int v57; // w11

  if ( *a6 > 0 )
    return 0;
  v8 = a4;
  if ( a5 < -1 || a4 == 0 && a5 != 0 || (v6 = a1, a2 < 0) || a1 == 0 && a2 != 0 )
  {
    v6 = 0;
    *a6 = 1;
    return v6;
  }
  v11 = &a1[a2];
  if ( a5 == -1 )
  {
    v13 = *a4;
    if ( a2 < 1 )
    {
      v12 = a1;
    }
    else
    {
      v12 = a1;
      if ( (v13 - 1) <= 0x7Eu )
      {
        do
        {
          *v12++ = v13;
          v14 = *(v8 + 1);
          v8 += 2;
          v13 = v14;
        }
        while ( v12 < v11 && (v13 - 1) < 0x7Fu );
      }
    }
    if ( !v13 )
    {
      v39 = v12 - a1;
      if ( a3 )
        goto LABEL_83;
      goto LABEL_84;
    }
    a5 = _u_strlen_58(v8);
  }
  else
  {
    v12 = a1;
  }
  v15 = &v8[2 * a5];
  if ( !v8 )
    v15 = 0;
  while ( 1 )
  {
    v16 = v11 - v12;
    v17 = (v15 - v8) >> 1;
    if ( v11 - v12 >= v17 && v17 >= 1 )
    {
      v18 = *v8;
      if ( v18 <= 0x7F )
      {
        if ( v8 >= v15 || v18 - 1 > 0x7E )
        {
          v21 = v8;
        }
        else
        {
          v19 = v12 + 1;
          v20 = (v8 + 2);
          do
          {
            v12 = v19;
            v21 = v20;
            *(v19 - 1) = v18;
            if ( v20 >= v15 )
              break;
            ++v20;
            v18 = *v21;
            ++v19;
          }
          while ( v18 - 1 < 0x7F );
        }
        v22 = (v21 - v8) >> 1;
        v16 -= v22;
        LODWORD(v17) = v17 - v22;
        v8 = v21;
      }
    }
    v23 = v16 / 3;
    if ( v23 <= v17 )
      LODWORD(v17) = v23;
    if ( v17 < 3 )
      break;
    do
    {
      v25 = *v8;
      v8 += 2;
      v24 = v25;
      if ( v25 - 1 <= 0x7E )
      {
        *v12++ = v24;
      }
      else
      {
        v26 = v24 & 0x3F | 0x80;
        if ( v24 > 0x7FF )
        {
          v28 = (v24 >> 12) | 0xE0;
          v29 = (v24 >> 6) & 0x3F | 0x80;
          v27 = v12 + 3;
          *v12 = v28;
          v12[1] = v29;
          v12[2] = v26;
        }
        else
        {
          *v12 = (v24 >> 6) | 0xC0;
          v27 = v12 + 2;
          v12[1] = v26;
        }
        v12 = v27;
      }
      LODWORD(v17) = v17 - 1;
    }
    while ( v17 > 0 );
  }
  if ( v8 >= v15 )
  {
    v30 = 0;
    goto LABEL_82;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v31 = v8;
      v33 = *v8;
      v8 += 2;
      v32 = v33;
      if ( v33 - 1 > 0x7E )
        break;
      if ( v12 >= v11 )
      {
        v30 = 1;
        goto LABEL_60;
      }
      *v12++ = v32;
      if ( v8 >= v15 )
      {
LABEL_54:
        v30 = 0;
        goto LABEL_60;
      }
    }
    v34 = v11 - v12;
    v35 = v32 & 0x3F | 0x80;
    if ( v32 > 0x7FF )
      break;
    if ( v34 < 2 )
    {
      v30 = 2;
      goto LABEL_60;
    }
    *v12 = (v32 >> 6) | 0xC0;
    v36 = v12 + 2;
    v12[1] = v35;
LABEL_44:
    v12 = v36;
    if ( v8 >= v15 )
      goto LABEL_54;
  }
  if ( v34 >= 3 )
  {
    v37 = (v32 >> 12) | 0xE0;
    v38 = (v32 >> 6) & 0x3F | 0x80;
    v36 = v12 + 3;
    *v12 = v37;
    v12[1] = v38;
    v12[2] = v35;
    goto LABEL_44;
  }
  v30 = 3;
LABEL_60:
  v40 = (v31 + 2);
  if ( (v31 + 2) < v15 )
  {
    v41 = ((v15 + ~v40) >> 1) + 1;
    if ( v41 < 2 )
      goto LABEL_88;
    v42 = 0;
    v43 = (v40 + 2);
    v40 += 2 * (v41 & 0xFFFFFFFFFFFFFFFELL);
    v44 = v41 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      v45 = *(v43 - 1);
      v46 = *v43;
      v43 += 2;
      v47 = v45 - 1 > 0x7E;
      v48 = v46 - 1 > 0x7E;
      v49 = v45 > 0x7FF;
      v50 = v46 > 0x7FF;
      v51 = v46 < 0x800;
      if ( v45 < 0x800 && v47 )
        v52 = 2;
      else
        v52 = 1;
      if ( v51 && v48 )
        v53 = 2;
      else
        v53 = 1;
      if ( v47 && v49 )
        v52 = 3;
      v30 += v52;
      if ( v48 && v50 )
        v54 = 3;
      else
        v54 = v53;
      v44 -= 2LL;
      v42 += v54;
    }
    while ( v44 );
    v30 += v42;
    if ( v41 != (v41 & 0xFFFFFFFFFFFFFFFELL) )
    {
LABEL_88:
      do
      {
        v55 = *v40;
        v40 += 2LL;
        v56 = v55 - 1;
        if ( v55 < 0x800 )
          v57 = 2;
        else
          v57 = 3;
        if ( v56 < 0x7F )
          v57 = 1;
        v30 += v57;
      }
      while ( v40 < v15 );
    }
  }
LABEL_82:
  v39 = v30 + v12 - v6;
  if ( a3 )
LABEL_83:
    *a3 = v39;
LABEL_84:
  _u_terminateChars_58(v6, a2, v39, a6);
  return v6;
}

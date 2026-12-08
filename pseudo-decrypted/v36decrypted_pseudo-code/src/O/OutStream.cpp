//
// Group: OutStream
// Total functions: 17
//

//----- (00000000001950C8) ----------------------------------------------------
void __fastcall OutStream::writeU16(__int64 a1, int a2)
{
  int v2; // w20
  int v4; // w23
  unsigned int v5; // w8
  int v6; // w8
  int v7; // w25
  int v8; // w26
  unsigned __int64 v9; // x21
  int v10; // w8
  int v11; // w24
  unsigned __int64 v12; // x0
  __int128 *v13; // x8
  unsigned __int64 v14; // x10
  unsigned __int64 v15; // x9
  _BYTE *v16; // x11
  char *v17; // x10
  char v18; // t1
  _OWORD *v19; // x11
  __int128 *v20; // x12
  unsigned __int64 v21; // x13
  __int128 v22; // q0
  __int128 v23; // q1
  unsigned int v24; // w8
  int v25; // w8
  int v26; // w23
  int v27; // w24
  unsigned __int64 v28; // x21
  int v29; // w8
  int v30; // w22
  unsigned __int64 v31; // x0
  __int128 *v32; // x8
  unsigned __int64 v33; // x10
  unsigned __int64 v34; // x9
  _BYTE *v35; // x11
  char *v36; // x10
  char v37; // t1
  _OWORD *v38; // x11
  __int128 *v39; // x12
  unsigned __int64 v40; // x13
  __int128 v41; // q0
  __int128 v42; // q1

  v2 = a2;
  LOBYTE(v4) = BYTE1(a2);
  if ( *a1 )
  {
    v5 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v5;
    v4 = BYTE1(a2) ^ HIWORD(v5) ^ 0x1A;
  }
  v7 = *(a1 + 16);
  v6 = *(a1 + 20);
  v8 = v7 + 1;
  if ( v6 > v7 )
  {
    v9 = *(a1 + 8);
    goto LABEL_23;
  }
  v10 = 2 * v6;
  if ( v10 <= v8 )
    v11 = v7 + 1;
  else
    v11 = v10;
  v12 = ___Znam(v11);
  v13 = *(a1 + 8);
  v9 = v12;
  if ( v7 < 1 )
  {
    if ( !v13 )
      goto LABEL_22;
    goto LABEL_21;
  }
  if ( v7 > 0x1F && (v12 >= v13 + v7 || v13 >= v12 + v7) )
  {
    v14 = v7 & 0xFFFFFFFFFFFFFFE0LL;
    v19 = (v12 + 16);
    v20 = v13 + 1;
    v21 = v14;
    do
    {
      v22 = *(v20 - 1);
      v23 = *v20;
      v21 -= 32LL;
      v20 += 2;
      *(v19 - 1) = v22;
      *v19 = v23;
      v19 += 2;
    }
    while ( v21 );
    if ( v14 == v7 )
      goto LABEL_21;
  }
  else
  {
    v14 = 0;
  }
  v15 = v7 - v14;
  v16 = (v12 + v14);
  v17 = v13 + v14;
  do
  {
    v18 = *v17++;
    --v15;
    *v16++ = v18;
  }
  while ( v15 );
LABEL_21:
  ___ZdaPv(v13);
  v7 = *(a1 + 16);
  v8 = v7 + 1;
LABEL_22:
  *(a1 + 8) = v9;
  *(a1 + 20) = v11;
LABEL_23:
  *(a1 + 16) = v8;
  *(v9 + v7) = v4;
  if ( *a1 )
  {
    v24 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v24;
    v2 ^= HIWORD(v24) ^ 0x1A;
  }
  v26 = *(a1 + 16);
  v25 = *(a1 + 20);
  v27 = v26 + 1;
  if ( v25 <= v26 )
  {
    v29 = 2 * v25;
    if ( v29 <= v27 )
      v30 = v26 + 1;
    else
      v30 = v29;
    v31 = ___Znam(v30);
    v32 = *(a1 + 8);
    v28 = v31;
    if ( v26 < 1 )
    {
      if ( !v32 )
        goto LABEL_44;
      goto LABEL_43;
    }
    if ( v26 > 0x1F && (v31 >= v32 + v26 || v32 >= v31 + v26) )
    {
      v33 = v26 & 0xFFFFFFFFFFFFFFE0LL;
      v38 = (v31 + 16);
      v39 = v32 + 1;
      v40 = v33;
      do
      {
        v41 = *(v39 - 1);
        v42 = *v39;
        v40 -= 32LL;
        v39 += 2;
        *(v38 - 1) = v41;
        *v38 = v42;
        v38 += 2;
      }
      while ( v40 );
      if ( v33 == v26 )
        goto LABEL_43;
    }
    else
    {
      v33 = 0;
    }
    v34 = v26 - v33;
    v35 = (v31 + v33);
    v36 = v32 + v33;
    do
    {
      v37 = *v36++;
      --v34;
      *v35++ = v37;
    }
    while ( v34 );
LABEL_43:
    ___ZdaPv(v32);
    v26 = *(a1 + 16);
    v27 = v26 + 1;
LABEL_44:
    *(a1 + 8) = v28;
    *(a1 + 20) = v30;
    goto LABEL_45;
  }
  v28 = *(a1 + 8);
LABEL_45:
  *(a1 + 16) = v27;
  *(v28 + v26) = v2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000213D2C) ----------------------------------------------------
// Alternative name is '_ZN9OutStreamC1Ev'
__int64 __fastcall OutStream::OutStream(__int64 result)
{
  *(result + 8) = 0;
  *(result + 16) = 0;
  *(result + 4) = 1;
  *result = 0;
  return result;
}

//----- (000000000022DDFC) ----------------------------------------------------
void __fastcall OutStream::writeU8(__int64 a1, int a2)
{
  int v3; // w20
  unsigned int v4; // w8
  int v5; // w8
  int v6; // w23
  int v7; // w24
  unsigned __int64 v8; // x21
  int v9; // w8
  int v10; // w22
  unsigned __int64 v11; // x0
  __int128 *v12; // x8
  unsigned __int64 v13; // x10
  unsigned __int64 v14; // x9
  _BYTE *v15; // x11
  char *v16; // x10
  char v17; // t1
  _OWORD *v18; // x11
  __int128 *v19; // x12
  unsigned __int64 v20; // x13
  __int128 v21; // q0
  __int128 v22; // q1

  LOBYTE(v3) = a2;
  if ( *a1 )
  {
    v4 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v4;
    v3 = a2 ^ HIWORD(v4) ^ 0x1A;
  }
  v6 = *(a1 + 16);
  v5 = *(a1 + 20);
  v7 = v6 + 1;
  if ( v5 <= v6 )
  {
    v9 = 2 * v5;
    if ( v9 <= v7 )
      v10 = v6 + 1;
    else
      v10 = v9;
    v11 = ___Znam(v10);
    v12 = *(a1 + 8);
    v8 = v11;
    if ( v6 < 1 )
    {
      if ( !v12 )
        goto LABEL_22;
      goto LABEL_21;
    }
    if ( v6 > 0x1F && (v11 >= v12 + v6 || v12 >= v11 + v6) )
    {
      v13 = v6 & 0xFFFFFFFFFFFFFFE0LL;
      v18 = (v11 + 16);
      v19 = v12 + 1;
      v20 = v13;
      do
      {
        v21 = *(v19 - 1);
        v22 = *v19;
        v20 -= 32LL;
        v19 += 2;
        *(v18 - 1) = v21;
        *v18 = v22;
        v18 += 2;
      }
      while ( v20 );
      if ( v13 == v6 )
        goto LABEL_21;
    }
    else
    {
      v13 = 0;
    }
    v14 = v6 - v13;
    v15 = (v11 + v13);
    v16 = v12 + v13;
    do
    {
      v17 = *v16++;
      --v14;
      *v15++ = v17;
    }
    while ( v14 );
LABEL_21:
    ___ZdaPv(v12);
    v6 = *(a1 + 16);
    v7 = v6 + 1;
LABEL_22:
    *(a1 + 8) = v8;
    *(a1 + 20) = v10;
    goto LABEL_23;
  }
  v8 = *(a1 + 8);
LABEL_23:
  *(a1 + 16) = v7;
  *(v8 + v6) = v3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000254A44) ----------------------------------------------------
FILE *__fastcall OutStream::writeToFile(__int64 a1, char *filename)
{
  FILE *result; // x0
  FILE *v4; // x20
  int v5; // w21

  result = __fopen(filename, "wb");
  if ( result )
  {
    v4 = result;
    v5 = __fwrite(*(a1 + 8), 1u, *(a1 + 16), result);
    __fclose(v4);
    return (*(a1 + 16) == v5);
  }
  return result;
}

//----- (00000000003EF78C) ----------------------------------------------------
__int64 __fastcall OutStream::setEncryptionSeed(__int64 result, __int16 a2)
{
  *(result + 4) = a2 & 0x7FFF;
  return result;
}

//----- (00000000003F2794) ----------------------------------------------------
_BYTE *__fastcall OutStream::setEncryption(_BYTE *result, char a2)
{
  *result = a2 & 1;
  return result;
}

//----- (000000000043ABA0) ----------------------------------------------------
void __fastcall OutStream::writeFloat(__int64 a1, float a2)
{
  OutStream::writeI32(a1, LODWORD(a2));
}

//----- (000000000051C7C8) ----------------------------------------------------
void __fastcall OutStream::writeInternal(__int64 a1, int a2)
{
  int v3; // w20
  unsigned int v4; // w8
  int v5; // w8
  int v6; // w23
  int v7; // w24
  unsigned __int64 v8; // x21
  int v9; // w8
  int v10; // w22
  unsigned __int64 v11; // x0
  __int128 *v12; // x8
  unsigned __int64 v13; // x10
  unsigned __int64 v14; // x9
  _BYTE *v15; // x11
  char *v16; // x10
  char v17; // t1
  _OWORD *v18; // x11
  __int128 *v19; // x12
  unsigned __int64 v20; // x13
  __int128 v21; // q0
  __int128 v22; // q1

  LOBYTE(v3) = a2;
  if ( *a1 )
  {
    v4 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v4;
    v3 = a2 ^ HIWORD(v4) ^ 0x1A;
  }
  v6 = *(a1 + 16);
  v5 = *(a1 + 20);
  v7 = v6 + 1;
  if ( v5 <= v6 )
  {
    v9 = 2 * v5;
    if ( v9 <= v7 )
      v10 = v6 + 1;
    else
      v10 = v9;
    v11 = ___Znam(v10);
    v12 = *(a1 + 8);
    v8 = v11;
    if ( v6 < 1 )
    {
      if ( !v12 )
        goto LABEL_22;
      goto LABEL_21;
    }
    if ( v6 > 0x1F && (v11 >= v12 + v6 || v12 >= v11 + v6) )
    {
      v13 = v6 & 0xFFFFFFFFFFFFFFE0LL;
      v18 = (v11 + 16);
      v19 = v12 + 1;
      v20 = v13;
      do
      {
        v21 = *(v19 - 1);
        v22 = *v19;
        v20 -= 32LL;
        v19 += 2;
        *(v18 - 1) = v21;
        *v18 = v22;
        v18 += 2;
      }
      while ( v20 );
      if ( v13 == v6 )
        goto LABEL_21;
    }
    else
    {
      v13 = 0;
    }
    v14 = v6 - v13;
    v15 = (v11 + v13);
    v16 = v12 + v13;
    do
    {
      v17 = *v16++;
      --v14;
      *v15++ = v17;
    }
    while ( v14 );
LABEL_21:
    ___ZdaPv(v12);
    v6 = *(a1 + 16);
    v7 = v6 + 1;
LABEL_22:
    *(a1 + 8) = v8;
    *(a1 + 20) = v10;
    goto LABEL_23;
  }
  v8 = *(a1 + 8);
LABEL_23:
  *(a1 + 16) = v7;
  *(v8 + v6) = v3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005F705C) ----------------------------------------------------
void __fastcall OutStream::writeI32(__int64 a1, unsigned int a2)
{
  unsigned int v2; // w20
  unsigned int v4; // w23
  unsigned int v5; // w8
  int v6; // w8
  int v7; // w25
  int v8; // w26
  unsigned __int64 v9; // x21
  int v10; // w8
  int v11; // w24
  unsigned __int64 v12; // x0
  __int128 *v13; // x8
  unsigned __int64 v14; // x10
  unsigned __int64 v15; // x9
  _BYTE *v16; // x11
  char *v17; // x10
  char v18; // t1
  _OWORD *v19; // x11
  __int128 *v20; // x12
  unsigned __int64 v21; // x13
  __int128 v22; // q0
  __int128 v23; // q1
  int v24; // w8
  unsigned int v25; // w23
  int v26; // w8
  int v27; // w25
  int v28; // w26
  unsigned __int64 v29; // x21
  int v30; // w8
  int v31; // w24
  unsigned __int64 v32; // x0
  __int128 *v33; // x8
  unsigned __int64 v34; // x10
  unsigned __int64 v35; // x9
  _BYTE *v36; // x11
  char *v37; // x10
  char v38; // t1
  _OWORD *v39; // x11
  __int128 *v40; // x12
  unsigned __int64 v41; // x13
  __int128 v42; // q0
  __int128 v43; // q1
  unsigned int v44; // w23
  unsigned int v45; // w8
  int v46; // w8
  int v47; // w25
  int v48; // w26
  unsigned __int64 v49; // x21
  int v50; // w8
  int v51; // w24
  unsigned __int64 v52; // x0
  __int128 *v53; // x8
  unsigned __int64 v54; // x10
  unsigned __int64 v55; // x9
  _BYTE *v56; // x11
  char *v57; // x10
  char v58; // t1
  _OWORD *v59; // x11
  __int128 *v60; // x12
  unsigned __int64 v61; // x13
  __int128 v62; // q0
  __int128 v63; // q1
  unsigned int v64; // w8
  int v65; // w8
  int v66; // w23
  int v67; // w24
  unsigned __int64 v68; // x21
  int v69; // w8
  int v70; // w22
  unsigned __int64 v71; // x0
  __int128 *v72; // x8
  unsigned __int64 v73; // x10
  unsigned __int64 v74; // x9
  _BYTE *v75; // x11
  char *v76; // x10
  char v77; // t1
  _OWORD *v78; // x11
  __int128 *v79; // x12
  unsigned __int64 v80; // x13
  __int128 v81; // q0
  __int128 v82; // q1

  v2 = a2;
  v4 = HIBYTE(a2);
  if ( *a1 )
  {
    v5 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v5;
    v4 ^= HIWORD(v5) ^ 0x1A;
  }
  v7 = *(a1 + 16);
  v6 = *(a1 + 20);
  v8 = v7 + 1;
  if ( v6 > v7 )
  {
    v9 = *(a1 + 8);
    goto LABEL_23;
  }
  v10 = 2 * v6;
  if ( v10 <= v8 )
    v11 = v7 + 1;
  else
    v11 = v10;
  v12 = ___Znam(v11);
  v13 = *(a1 + 8);
  v9 = v12;
  if ( v7 < 1 )
  {
    if ( !v13 )
      goto LABEL_22;
    goto LABEL_21;
  }
  if ( v7 > 0x1F && (v12 >= v13 + v7 || v13 >= v12 + v7) )
  {
    v14 = v7 & 0xFFFFFFFFFFFFFFE0LL;
    v19 = (v12 + 16);
    v20 = v13 + 1;
    v21 = v14;
    do
    {
      v22 = *(v20 - 1);
      v23 = *v20;
      v21 -= 32LL;
      v20 += 2;
      *(v19 - 1) = v22;
      *v19 = v23;
      v19 += 2;
    }
    while ( v21 );
    if ( v14 == v7 )
      goto LABEL_21;
  }
  else
  {
    v14 = 0;
  }
  v15 = v7 - v14;
  v16 = (v12 + v14);
  v17 = v13 + v14;
  do
  {
    v18 = *v17++;
    --v15;
    *v16++ = v18;
  }
  while ( v15 );
LABEL_21:
  ___ZdaPv(v13);
  v7 = *(a1 + 16);
  v8 = v7 + 1;
LABEL_22:
  *(a1 + 8) = v9;
  *(a1 + 20) = v11;
LABEL_23:
  *(a1 + 16) = v8;
  *(v9 + v7) = v4;
  if ( *a1 )
  {
    v24 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v24;
    v25 = ((v2 ^ v24) >> 16) ^ 0x1A;
  }
  else
  {
    v25 = HIWORD(v2);
  }
  v27 = *(a1 + 16);
  v26 = *(a1 + 20);
  v28 = v27 + 1;
  if ( v26 > v27 )
  {
    v29 = *(a1 + 8);
    goto LABEL_46;
  }
  v30 = 2 * v26;
  if ( v30 <= v28 )
    v31 = v27 + 1;
  else
    v31 = v30;
  v32 = ___Znam(v31);
  v33 = *(a1 + 8);
  v29 = v32;
  if ( v27 < 1 )
  {
    if ( !v33 )
      goto LABEL_45;
    goto LABEL_44;
  }
  if ( v27 > 0x1F && (v32 >= v33 + v27 || v33 >= v32 + v27) )
  {
    v34 = v27 & 0xFFFFFFFFFFFFFFE0LL;
    v39 = (v32 + 16);
    v40 = v33 + 1;
    v41 = v34;
    do
    {
      v42 = *(v40 - 1);
      v43 = *v40;
      v41 -= 32LL;
      v40 += 2;
      *(v39 - 1) = v42;
      *v39 = v43;
      v39 += 2;
    }
    while ( v41 );
    if ( v34 == v27 )
      goto LABEL_44;
  }
  else
  {
    v34 = 0;
  }
  v35 = v27 - v34;
  v36 = (v32 + v34);
  v37 = v33 + v34;
  do
  {
    v38 = *v37++;
    --v35;
    *v36++ = v38;
  }
  while ( v35 );
LABEL_44:
  ___ZdaPv(v33);
  v27 = *(a1 + 16);
  v28 = v27 + 1;
LABEL_45:
  *(a1 + 8) = v29;
  *(a1 + 20) = v31;
LABEL_46:
  *(a1 + 16) = v28;
  *(v29 + v27) = v25;
  v44 = v2 >> 8;
  if ( *a1 )
  {
    v45 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v45;
    v44 ^= HIWORD(v45) ^ 0x1A;
  }
  v47 = *(a1 + 16);
  v46 = *(a1 + 20);
  v48 = v47 + 1;
  if ( v46 > v47 )
  {
    v49 = *(a1 + 8);
    goto LABEL_68;
  }
  v50 = 2 * v46;
  if ( v50 <= v48 )
    v51 = v47 + 1;
  else
    v51 = v50;
  v52 = ___Znam(v51);
  v53 = *(a1 + 8);
  v49 = v52;
  if ( v47 < 1 )
  {
    if ( !v53 )
      goto LABEL_67;
    goto LABEL_66;
  }
  if ( v47 > 0x1F && (v52 >= v53 + v47 || v53 >= v52 + v47) )
  {
    v54 = v47 & 0xFFFFFFFFFFFFFFE0LL;
    v59 = (v52 + 16);
    v60 = v53 + 1;
    v61 = v54;
    do
    {
      v62 = *(v60 - 1);
      v63 = *v60;
      v61 -= 32LL;
      v60 += 2;
      *(v59 - 1) = v62;
      *v59 = v63;
      v59 += 2;
    }
    while ( v61 );
    if ( v54 == v47 )
      goto LABEL_66;
  }
  else
  {
    v54 = 0;
  }
  v55 = v47 - v54;
  v56 = (v52 + v54);
  v57 = v53 + v54;
  do
  {
    v58 = *v57++;
    --v55;
    *v56++ = v58;
  }
  while ( v55 );
LABEL_66:
  ___ZdaPv(v53);
  v47 = *(a1 + 16);
  v48 = v47 + 1;
LABEL_67:
  *(a1 + 8) = v49;
  *(a1 + 20) = v51;
LABEL_68:
  *(a1 + 16) = v48;
  *(v49 + v47) = v44;
  if ( *a1 )
  {
    v64 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v64;
    v2 ^= HIWORD(v64) ^ 0x1A;
  }
  v66 = *(a1 + 16);
  v65 = *(a1 + 20);
  v67 = v66 + 1;
  if ( v65 <= v66 )
  {
    v69 = 2 * v65;
    if ( v69 <= v67 )
      v70 = v66 + 1;
    else
      v70 = v69;
    v71 = ___Znam(v70);
    v72 = *(a1 + 8);
    v68 = v71;
    if ( v66 < 1 )
    {
      if ( !v72 )
        goto LABEL_89;
      goto LABEL_88;
    }
    if ( v66 > 0x1F && (v71 >= v72 + v66 || v72 >= v71 + v66) )
    {
      v73 = v66 & 0xFFFFFFFFFFFFFFE0LL;
      v78 = (v71 + 16);
      v79 = v72 + 1;
      v80 = v73;
      do
      {
        v81 = *(v79 - 1);
        v82 = *v79;
        v80 -= 32LL;
        v79 += 2;
        *(v78 - 1) = v81;
        *v78 = v82;
        v78 += 2;
      }
      while ( v80 );
      if ( v73 == v66 )
        goto LABEL_88;
    }
    else
    {
      v73 = 0;
    }
    v74 = v66 - v73;
    v75 = (v71 + v73);
    v76 = v72 + v73;
    do
    {
      v77 = *v76++;
      --v74;
      *v75++ = v77;
    }
    while ( v74 );
LABEL_88:
    ___ZdaPv(v72);
    v66 = *(a1 + 16);
    v67 = v66 + 1;
LABEL_89:
    *(a1 + 8) = v68;
    *(a1 + 20) = v70;
    goto LABEL_90;
  }
  v68 = *(a1 + 8);
LABEL_90:
  *(a1 + 16) = v67;
  *(v68 + v66) = v2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000068E07C) ----------------------------------------------------
void __fastcall OutStream::writeU32(__int64 a1, unsigned int a2)
{
  unsigned int v2; // w20
  unsigned int v4; // w23
  unsigned int v5; // w8
  int v6; // w8
  int v7; // w25
  int v8; // w26
  unsigned __int64 v9; // x21
  int v10; // w8
  int v11; // w24
  unsigned __int64 v12; // x0
  __int128 *v13; // x8
  unsigned __int64 v14; // x10
  unsigned __int64 v15; // x9
  _BYTE *v16; // x11
  char *v17; // x10
  char v18; // t1
  _OWORD *v19; // x11
  __int128 *v20; // x12
  unsigned __int64 v21; // x13
  __int128 v22; // q0
  __int128 v23; // q1
  int v24; // w8
  unsigned int v25; // w23
  int v26; // w8
  int v27; // w25
  int v28; // w26
  unsigned __int64 v29; // x21
  int v30; // w8
  int v31; // w24
  unsigned __int64 v32; // x0
  __int128 *v33; // x8
  unsigned __int64 v34; // x10
  unsigned __int64 v35; // x9
  _BYTE *v36; // x11
  char *v37; // x10
  char v38; // t1
  _OWORD *v39; // x11
  __int128 *v40; // x12
  unsigned __int64 v41; // x13
  __int128 v42; // q0
  __int128 v43; // q1
  unsigned int v44; // w23
  unsigned int v45; // w8
  int v46; // w8
  int v47; // w25
  int v48; // w26
  unsigned __int64 v49; // x21
  int v50; // w8
  int v51; // w24
  unsigned __int64 v52; // x0
  __int128 *v53; // x8
  unsigned __int64 v54; // x10
  unsigned __int64 v55; // x9
  _BYTE *v56; // x11
  char *v57; // x10
  char v58; // t1
  _OWORD *v59; // x11
  __int128 *v60; // x12
  unsigned __int64 v61; // x13
  __int128 v62; // q0
  __int128 v63; // q1
  unsigned int v64; // w8
  int v65; // w8
  int v66; // w23
  int v67; // w24
  unsigned __int64 v68; // x21
  int v69; // w8
  int v70; // w22
  unsigned __int64 v71; // x0
  __int128 *v72; // x8
  unsigned __int64 v73; // x10
  unsigned __int64 v74; // x9
  _BYTE *v75; // x11
  char *v76; // x10
  char v77; // t1
  _OWORD *v78; // x11
  __int128 *v79; // x12
  unsigned __int64 v80; // x13
  __int128 v81; // q0
  __int128 v82; // q1

  v2 = a2;
  v4 = HIBYTE(a2);
  if ( *a1 )
  {
    v5 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v5;
    v4 ^= HIWORD(v5) ^ 0x1A;
  }
  v7 = *(a1 + 16);
  v6 = *(a1 + 20);
  v8 = v7 + 1;
  if ( v6 > v7 )
  {
    v9 = *(a1 + 8);
    goto LABEL_23;
  }
  v10 = 2 * v6;
  if ( v10 <= v8 )
    v11 = v7 + 1;
  else
    v11 = v10;
  v12 = ___Znam(v11);
  v13 = *(a1 + 8);
  v9 = v12;
  if ( v7 < 1 )
  {
    if ( !v13 )
      goto LABEL_22;
    goto LABEL_21;
  }
  if ( v7 > 0x1F && (v12 >= v13 + v7 || v13 >= v12 + v7) )
  {
    v14 = v7 & 0xFFFFFFFFFFFFFFE0LL;
    v19 = (v12 + 16);
    v20 = v13 + 1;
    v21 = v14;
    do
    {
      v22 = *(v20 - 1);
      v23 = *v20;
      v21 -= 32LL;
      v20 += 2;
      *(v19 - 1) = v22;
      *v19 = v23;
      v19 += 2;
    }
    while ( v21 );
    if ( v14 == v7 )
      goto LABEL_21;
  }
  else
  {
    v14 = 0;
  }
  v15 = v7 - v14;
  v16 = (v12 + v14);
  v17 = v13 + v14;
  do
  {
    v18 = *v17++;
    --v15;
    *v16++ = v18;
  }
  while ( v15 );
LABEL_21:
  ___ZdaPv(v13);
  v7 = *(a1 + 16);
  v8 = v7 + 1;
LABEL_22:
  *(a1 + 8) = v9;
  *(a1 + 20) = v11;
LABEL_23:
  *(a1 + 16) = v8;
  *(v9 + v7) = v4;
  if ( *a1 )
  {
    v24 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v24;
    v25 = ((v2 ^ v24) >> 16) ^ 0x1A;
  }
  else
  {
    v25 = HIWORD(v2);
  }
  v27 = *(a1 + 16);
  v26 = *(a1 + 20);
  v28 = v27 + 1;
  if ( v26 > v27 )
  {
    v29 = *(a1 + 8);
    goto LABEL_46;
  }
  v30 = 2 * v26;
  if ( v30 <= v28 )
    v31 = v27 + 1;
  else
    v31 = v30;
  v32 = ___Znam(v31);
  v33 = *(a1 + 8);
  v29 = v32;
  if ( v27 < 1 )
  {
    if ( !v33 )
      goto LABEL_45;
    goto LABEL_44;
  }
  if ( v27 > 0x1F && (v32 >= v33 + v27 || v33 >= v32 + v27) )
  {
    v34 = v27 & 0xFFFFFFFFFFFFFFE0LL;
    v39 = (v32 + 16);
    v40 = v33 + 1;
    v41 = v34;
    do
    {
      v42 = *(v40 - 1);
      v43 = *v40;
      v41 -= 32LL;
      v40 += 2;
      *(v39 - 1) = v42;
      *v39 = v43;
      v39 += 2;
    }
    while ( v41 );
    if ( v34 == v27 )
      goto LABEL_44;
  }
  else
  {
    v34 = 0;
  }
  v35 = v27 - v34;
  v36 = (v32 + v34);
  v37 = v33 + v34;
  do
  {
    v38 = *v37++;
    --v35;
    *v36++ = v38;
  }
  while ( v35 );
LABEL_44:
  ___ZdaPv(v33);
  v27 = *(a1 + 16);
  v28 = v27 + 1;
LABEL_45:
  *(a1 + 8) = v29;
  *(a1 + 20) = v31;
LABEL_46:
  *(a1 + 16) = v28;
  *(v29 + v27) = v25;
  v44 = v2 >> 8;
  if ( *a1 )
  {
    v45 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v45;
    v44 ^= HIWORD(v45) ^ 0x1A;
  }
  v47 = *(a1 + 16);
  v46 = *(a1 + 20);
  v48 = v47 + 1;
  if ( v46 > v47 )
  {
    v49 = *(a1 + 8);
    goto LABEL_68;
  }
  v50 = 2 * v46;
  if ( v50 <= v48 )
    v51 = v47 + 1;
  else
    v51 = v50;
  v52 = ___Znam(v51);
  v53 = *(a1 + 8);
  v49 = v52;
  if ( v47 < 1 )
  {
    if ( !v53 )
      goto LABEL_67;
    goto LABEL_66;
  }
  if ( v47 > 0x1F && (v52 >= v53 + v47 || v53 >= v52 + v47) )
  {
    v54 = v47 & 0xFFFFFFFFFFFFFFE0LL;
    v59 = (v52 + 16);
    v60 = v53 + 1;
    v61 = v54;
    do
    {
      v62 = *(v60 - 1);
      v63 = *v60;
      v61 -= 32LL;
      v60 += 2;
      *(v59 - 1) = v62;
      *v59 = v63;
      v59 += 2;
    }
    while ( v61 );
    if ( v54 == v47 )
      goto LABEL_66;
  }
  else
  {
    v54 = 0;
  }
  v55 = v47 - v54;
  v56 = (v52 + v54);
  v57 = v53 + v54;
  do
  {
    v58 = *v57++;
    --v55;
    *v56++ = v58;
  }
  while ( v55 );
LABEL_66:
  ___ZdaPv(v53);
  v47 = *(a1 + 16);
  v48 = v47 + 1;
LABEL_67:
  *(a1 + 8) = v49;
  *(a1 + 20) = v51;
LABEL_68:
  *(a1 + 16) = v48;
  *(v49 + v47) = v44;
  if ( *a1 )
  {
    v64 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v64;
    v2 ^= HIWORD(v64) ^ 0x1A;
  }
  v66 = *(a1 + 16);
  v65 = *(a1 + 20);
  v67 = v66 + 1;
  if ( v65 <= v66 )
  {
    v69 = 2 * v65;
    if ( v69 <= v67 )
      v70 = v66 + 1;
    else
      v70 = v69;
    v71 = ___Znam(v70);
    v72 = *(a1 + 8);
    v68 = v71;
    if ( v66 < 1 )
    {
      if ( !v72 )
        goto LABEL_89;
      goto LABEL_88;
    }
    if ( v66 > 0x1F && (v71 >= v72 + v66 || v72 >= v71 + v66) )
    {
      v73 = v66 & 0xFFFFFFFFFFFFFFE0LL;
      v78 = (v71 + 16);
      v79 = v72 + 1;
      v80 = v73;
      do
      {
        v81 = *(v79 - 1);
        v82 = *v79;
        v80 -= 32LL;
        v79 += 2;
        *(v78 - 1) = v81;
        *v78 = v82;
        v78 += 2;
      }
      while ( v80 );
      if ( v73 == v66 )
        goto LABEL_88;
    }
    else
    {
      v73 = 0;
    }
    v74 = v66 - v73;
    v75 = (v71 + v73);
    v76 = v72 + v73;
    do
    {
      v77 = *v76++;
      --v74;
      *v75++ = v77;
    }
    while ( v74 );
LABEL_88:
    ___ZdaPv(v72);
    v66 = *(a1 + 16);
    v67 = v66 + 1;
LABEL_89:
    *(a1 + 8) = v68;
    *(a1 + 20) = v70;
    goto LABEL_90;
  }
  v68 = *(a1 + 8);
LABEL_90:
  *(a1 + 16) = v67;
  *(v68 + v66) = v2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000069E7CC) ----------------------------------------------------
void __fastcall OutStream::writeBool(__int64 a1, char a2)
{
  int v3; // w21
  unsigned int v4; // w8
  int v5; // w8
  int v6; // w23
  int v7; // w24
  unsigned __int64 v8; // x20
  int v9; // w8
  int v10; // w22
  unsigned __int64 v11; // x0
  __int128 *v12; // x8
  unsigned __int64 v13; // x10
  unsigned __int64 v14; // x9
  _BYTE *v15; // x11
  char *v16; // x10
  char v17; // t1
  _OWORD *v18; // x11
  __int128 *v19; // x12
  unsigned __int64 v20; // x13
  __int128 v21; // q0
  __int128 v22; // q1

  v3 = a2 & 1;
  if ( *a1 )
  {
    v4 = 22695477 * *(a1 + 4) + 1;
    v3 = (v3 | 0x1A) ^ HIWORD(v4);
    *(a1 + 4) = v4;
  }
  v6 = *(a1 + 16);
  v5 = *(a1 + 20);
  v7 = v6 + 1;
  if ( v5 <= v6 )
  {
    v9 = 2 * v5;
    if ( v9 <= v7 )
      v10 = v6 + 1;
    else
      v10 = v9;
    v11 = ___Znam(v10);
    v12 = *(a1 + 8);
    v8 = v11;
    if ( v6 < 1 )
    {
      if ( !v12 )
        goto LABEL_22;
      goto LABEL_21;
    }
    if ( v6 > 0x1F && (v11 >= v12 + v6 || v12 >= v11 + v6) )
    {
      v13 = v6 & 0xFFFFFFFFFFFFFFE0LL;
      v18 = (v11 + 16);
      v19 = v12 + 1;
      v20 = v13;
      do
      {
        v21 = *(v19 - 1);
        v22 = *v19;
        v20 -= 32LL;
        v19 += 2;
        *(v18 - 1) = v21;
        *v18 = v22;
        v18 += 2;
      }
      while ( v20 );
      if ( v13 == v6 )
        goto LABEL_21;
    }
    else
    {
      v13 = 0;
    }
    v14 = v6 - v13;
    v15 = (v11 + v13);
    v16 = v12 + v13;
    do
    {
      v17 = *v16++;
      --v14;
      *v15++ = v17;
    }
    while ( v14 );
LABEL_21:
    ___ZdaPv(v12);
    v6 = *(a1 + 16);
    v7 = v6 + 1;
LABEL_22:
    *(a1 + 8) = v8;
    *(a1 + 20) = v10;
    goto LABEL_23;
  }
  v8 = *(a1 + 8);
LABEL_23:
  *(a1 + 16) = v7;
  *(v8 + v6) = v3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006DB934) ----------------------------------------------------
void __fastcall OutStream::writeUTF(__int64 a1, __int64 a2)
{
  const char *v3; // x20
  int v4; // w21
  __int64 v5; // x22
  __int64 v6; // x23
  unsigned __int64 v7; // x21
  int v8; // w27
  unsigned int v9; // w8
  int v10; // w8
  int v11; // w24
  int v12; // w25
  int v13; // w8
  int v14; // w28
  unsigned __int64 v15; // x0
  __int128 *v16; // x8
  unsigned __int64 v17; // x10
  unsigned __int64 v18; // x9
  _BYTE *v19; // x11
  char *v20; // x10
  char v21; // t1
  _OWORD *v22; // x11
  __int128 *v23; // x12
  unsigned __int64 v24; // x13
  __int128 v25; // q0
  __int128 v26; // q1

  if ( a2 )
  {
    v3 = (a2 + 8);
    if ( *(a2 + 4) > 7 )
      v3 = *v3;
    v4 = __strlen(v3);
    OutStream::writeU16(a1, v4);
    if ( v4 >= 1 )
    {
      v5 = 0;
      v6 = v4;
      while ( 1 )
      {
        v8 = v3[v5];
        if ( *a1 )
        {
          v9 = 22695477 * *(a1 + 4) + 1;
          *(a1 + 4) = v9;
          v8 ^= HIWORD(v9) ^ 0x1A;
        }
        v11 = *(a1 + 16);
        v10 = *(a1 + 20);
        v12 = v11 + 1;
        if ( v10 <= v11 )
          break;
        v7 = *(a1 + 8);
LABEL_7:
        ++v5;
        *(a1 + 16) = v12;
        *(v7 + v11) = v8;
        if ( v5 == v6 )
          return;
      }
      v13 = 2 * v10;
      if ( v13 <= v12 )
        v14 = v11 + 1;
      else
        v14 = v13;
      v15 = ___Znam(v14);
      v16 = *(a1 + 8);
      v7 = v15;
      if ( v11 < 1 )
      {
        if ( !v16 )
          goto LABEL_28;
        goto LABEL_27;
      }
      if ( v11 > 0x1F && (v15 >= v16 + v11 || v16 >= v15 + v11) )
      {
        v17 = v11 & 0xFFFFFFFFFFFFFFE0LL;
        v22 = (v15 + 16);
        v23 = v16 + 1;
        v24 = v17;
        do
        {
          v25 = *(v23 - 1);
          v26 = *v23;
          v24 -= 32LL;
          v23 += 2;
          *(v22 - 1) = v25;
          *v22 = v26;
          v22 += 2;
        }
        while ( v24 );
        if ( v17 == v11 )
          goto LABEL_27;
      }
      else
      {
        v17 = 0;
      }
      v18 = v11 - v17;
      v19 = (v15 + v17);
      v20 = v16 + v17;
      do
      {
        v21 = *v20++;
        --v18;
        *v19++ = v21;
      }
      while ( v18 );
LABEL_27:
      ___ZdaPv(v16);
      v11 = *(a1 + 16);
      v12 = v11 + 1;
LABEL_28:
      *(a1 + 8) = v7;
      *(a1 + 20) = v14;
      goto LABEL_7;
    }
  }
  else
  {
    OutStream::writeU16(a1, 0);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000868964) ----------------------------------------------------
__int64 __fastcall OutStream::getData(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000870A28) ----------------------------------------------------
void __fastcall OutStream::writeI8(__int64 a1, int a2)
{
  int v3; // w20
  unsigned int v4; // w8
  int v5; // w8
  int v6; // w23
  int v7; // w24
  unsigned __int64 v8; // x21
  int v9; // w8
  int v10; // w22
  unsigned __int64 v11; // x0
  __int128 *v12; // x8
  unsigned __int64 v13; // x10
  unsigned __int64 v14; // x9
  _BYTE *v15; // x11
  char *v16; // x10
  char v17; // t1
  _OWORD *v18; // x11
  __int128 *v19; // x12
  unsigned __int64 v20; // x13
  __int128 v21; // q0
  __int128 v22; // q1

  LOBYTE(v3) = a2;
  if ( *a1 )
  {
    v4 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v4;
    v3 = a2 ^ HIWORD(v4) ^ 0x1A;
  }
  v6 = *(a1 + 16);
  v5 = *(a1 + 20);
  v7 = v6 + 1;
  if ( v5 <= v6 )
  {
    v9 = 2 * v5;
    if ( v9 <= v7 )
      v10 = v6 + 1;
    else
      v10 = v9;
    v11 = ___Znam(v10);
    v12 = *(a1 + 8);
    v8 = v11;
    if ( v6 < 1 )
    {
      if ( !v12 )
        goto LABEL_22;
      goto LABEL_21;
    }
    if ( v6 > 0x1F && (v11 >= v12 + v6 || v12 >= v11 + v6) )
    {
      v13 = v6 & 0xFFFFFFFFFFFFFFE0LL;
      v18 = (v11 + 16);
      v19 = v12 + 1;
      v20 = v13;
      do
      {
        v21 = *(v19 - 1);
        v22 = *v19;
        v20 -= 32LL;
        v19 += 2;
        *(v18 - 1) = v21;
        *v18 = v22;
        v18 += 2;
      }
      while ( v20 );
      if ( v13 == v6 )
        goto LABEL_21;
    }
    else
    {
      v13 = 0;
    }
    v14 = v6 - v13;
    v15 = (v11 + v13);
    v16 = v12 + v13;
    do
    {
      v17 = *v16++;
      --v14;
      *v15++ = v17;
    }
    while ( v14 );
LABEL_21:
    ___ZdaPv(v12);
    v6 = *(a1 + 16);
    v7 = v6 + 1;
LABEL_22:
    *(a1 + 8) = v8;
    *(a1 + 20) = v10;
    goto LABEL_23;
  }
  v8 = *(a1 + 8);
LABEL_23:
  *(a1 + 16) = v7;
  *(v8 + v6) = v3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000089BDDC) ----------------------------------------------------
// Alternative name is '_ZN9OutStreamD1Ev'
void __fastcall OutStream::~OutStream(__int64 a1)
{
  void *v1; // x0
  _QWORD *v2; // x19

  *a1 = 0;
  v2 = (a1 + 8);
  v1 = *(a1 + 8);
  if ( v1 )
    ___ZdaPv(v1);
  *v2 = 0;
  v2[1] = 0;
}

//----- (00000000008D2C5C) ----------------------------------------------------
__int64 __fastcall OutStream::computeCRC(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v4; // [xsp+Ch] [xbp-4h] BYREF

  v4 = a2;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  xCRC32(*(a1 + 8), a3, &v4);
  return v4;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008E87AC) ----------------------------------------------------
void __fastcall OutStream::writeI16(__int64 a1, int a2)
{
  int v2; // w20
  int v4; // w23
  unsigned int v5; // w8
  int v6; // w8
  int v7; // w25
  int v8; // w26
  unsigned __int64 v9; // x21
  int v10; // w8
  int v11; // w24
  unsigned __int64 v12; // x0
  __int128 *v13; // x8
  unsigned __int64 v14; // x10
  unsigned __int64 v15; // x9
  _BYTE *v16; // x11
  char *v17; // x10
  char v18; // t1
  _OWORD *v19; // x11
  __int128 *v20; // x12
  unsigned __int64 v21; // x13
  __int128 v22; // q0
  __int128 v23; // q1
  unsigned int v24; // w8
  int v25; // w8
  int v26; // w23
  int v27; // w24
  unsigned __int64 v28; // x21
  int v29; // w8
  int v30; // w22
  unsigned __int64 v31; // x0
  __int128 *v32; // x8
  unsigned __int64 v33; // x10
  unsigned __int64 v34; // x9
  _BYTE *v35; // x11
  char *v36; // x10
  char v37; // t1
  _OWORD *v38; // x11
  __int128 *v39; // x12
  unsigned __int64 v40; // x13
  __int128 v41; // q0
  __int128 v42; // q1

  v2 = a2;
  LOBYTE(v4) = BYTE1(a2);
  if ( *a1 )
  {
    v5 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v5;
    v4 = BYTE1(a2) ^ HIWORD(v5) ^ 0x1A;
  }
  v7 = *(a1 + 16);
  v6 = *(a1 + 20);
  v8 = v7 + 1;
  if ( v6 > v7 )
  {
    v9 = *(a1 + 8);
    goto LABEL_23;
  }
  v10 = 2 * v6;
  if ( v10 <= v8 )
    v11 = v7 + 1;
  else
    v11 = v10;
  v12 = ___Znam(v11);
  v13 = *(a1 + 8);
  v9 = v12;
  if ( v7 < 1 )
  {
    if ( !v13 )
      goto LABEL_22;
    goto LABEL_21;
  }
  if ( v7 > 0x1F && (v12 >= v13 + v7 || v13 >= v12 + v7) )
  {
    v14 = v7 & 0xFFFFFFFFFFFFFFE0LL;
    v19 = (v12 + 16);
    v20 = v13 + 1;
    v21 = v14;
    do
    {
      v22 = *(v20 - 1);
      v23 = *v20;
      v21 -= 32LL;
      v20 += 2;
      *(v19 - 1) = v22;
      *v19 = v23;
      v19 += 2;
    }
    while ( v21 );
    if ( v14 == v7 )
      goto LABEL_21;
  }
  else
  {
    v14 = 0;
  }
  v15 = v7 - v14;
  v16 = (v12 + v14);
  v17 = v13 + v14;
  do
  {
    v18 = *v17++;
    --v15;
    *v16++ = v18;
  }
  while ( v15 );
LABEL_21:
  ___ZdaPv(v13);
  v7 = *(a1 + 16);
  v8 = v7 + 1;
LABEL_22:
  *(a1 + 8) = v9;
  *(a1 + 20) = v11;
LABEL_23:
  *(a1 + 16) = v8;
  *(v9 + v7) = v4;
  if ( *a1 )
  {
    v24 = 22695477 * *(a1 + 4) + 1;
    *(a1 + 4) = v24;
    v2 ^= HIWORD(v24) ^ 0x1A;
  }
  v26 = *(a1 + 16);
  v25 = *(a1 + 20);
  v27 = v26 + 1;
  if ( v25 <= v26 )
  {
    v29 = 2 * v25;
    if ( v29 <= v27 )
      v30 = v26 + 1;
    else
      v30 = v29;
    v31 = ___Znam(v30);
    v32 = *(a1 + 8);
    v28 = v31;
    if ( v26 < 1 )
    {
      if ( !v32 )
        goto LABEL_44;
      goto LABEL_43;
    }
    if ( v26 > 0x1F && (v31 >= v32 + v26 || v32 >= v31 + v26) )
    {
      v33 = v26 & 0xFFFFFFFFFFFFFFE0LL;
      v38 = (v31 + 16);
      v39 = v32 + 1;
      v40 = v33;
      do
      {
        v41 = *(v39 - 1);
        v42 = *v39;
        v40 -= 32LL;
        v39 += 2;
        *(v38 - 1) = v41;
        *v38 = v42;
        v38 += 2;
      }
      while ( v40 );
      if ( v33 == v26 )
        goto LABEL_43;
    }
    else
    {
      v33 = 0;
    }
    v34 = v26 - v33;
    v35 = (v31 + v33);
    v36 = v32 + v33;
    do
    {
      v37 = *v36++;
      --v34;
      *v35++ = v37;
    }
    while ( v34 );
LABEL_43:
    ___ZdaPv(v32);
    v26 = *(a1 + 16);
    v27 = v26 + 1;
LABEL_44:
    *(a1 + 8) = v28;
    *(a1 + 20) = v30;
    goto LABEL_45;
  }
  v28 = *(a1 + 8);
LABEL_45:
  *(a1 + 16) = v27;
  *(v28 + v26) = v2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

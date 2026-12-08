//
// Group: uloc_setKeywordValue_58
// Total functions: 1
//

//----- (0000000000639FD4) ----------------------------------------------------
__int64 __fastcall _uloc_setKeywordValue_58(const char *a1, const char *a2, char *a3, int a4, int *a5)
{
  char *v5; // x26
  int v11; // w28
  int v12; // w8
  int v14; // w21
  int v15; // w26
  int v16; // w0
  __int64 v17; // x21
  char *v18; // x26
  __int64 v19; // x27
  unsigned int v20; // t1
  char *v21; // x0
  char *v22; // x22
  char *v23; // x19
  int v24; // t1
  char *v25; // x0
  __int64 v26; // x22
  char *v27; // x28
  __int64 i; // x19
  __int64 v29; // x8
  __int64 v30; // x9
  int v31; // w10
  int v32; // w0
  int v33; // w8
  char *v34; // x0
  char *v35; // x23
  char *v36; // x19
  char *v37; // x21
  int v38; // t1
  int v39; // w8
  int v40; // w0
  int v41; // w8
  char *v42; // x22
  char *v43; // x0
  int v44; // w21
  char *v45; // x21
  char *v46; // x0
  __int64 v47; // x8
  char *v48; // [xsp+0h] [xbp-C0h]
  int v49; // [xsp+8h] [xbp-B8h]
  int v50; // [xsp+10h] [xbp-B0h]
  int v51; // [xsp+18h] [xbp-A8h]
  int v52; // [xsp+24h] [xbp-9Ch]
  char *v53; // [xsp+28h] [xbp-98h]
  char v54[28]; // [xsp+30h] [xbp-90h] BYREF
  char v55[28]; // [xsp+4Ch] [xbp-74h] BYREF
  __int64 v56; // [xsp+68h] [xbp-58h]

  v56 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a5 > 0 )
  {
    LODWORD(v5) = -1;
    return v5;
  }
  if ( a4 < 2 || (v11 = __strlen(a3), v11 > a4) )
  {
    v12 = 1;
LABEL_6:
    LODWORD(v5) = 0;
LABEL_7:
    *a5 = v12;
    return v5;
  }
  if ( a2 )
  {
    if ( *a2 )
    {
      v14 = __strlen(a2);
      v15 = 1;
      goto LABEL_15;
    }
    v15 = 0;
    a2 = 0;
  }
  else
  {
    v15 = 0;
  }
  v14 = 0;
LABEL_15:
  v16 = __strlen(a1);
  if ( v16 > 24 )
  {
LABEL_16:
    v12 = 5;
    goto LABEL_6;
  }
  v52 = v15;
  v50 = v16;
  v51 = v14;
  if ( v16 < 1 )
  {
    v17 = 0;
  }
  else
  {
    v17 = v16;
    v18 = v55;
    v19 = v16;
    do
    {
      v20 = *a1++;
      --v19;
      *v18++ = _uprv_asciitolower_58(v20);
    }
    while ( v19 );
  }
  v55[v17] = 0;
  LODWORD(v5) = 0;
  if ( *a5 > 0 )
    return v5;
  v21 = __strchr(a3, 64);
  v22 = v21;
  if ( !v21 || !v21[1] )
  {
    if ( !v52 )
    {
      LODWORD(v5) = v11;
      return v5;
    }
    v41 = v11 + v50 + 1;
    if ( !v21 )
    {
      v41 = v11 + v50 + 2;
      v22 = &a3[v11];
    }
    LODWORD(v5) = v41 + v51;
    if ( v41 + v51 < a4 )
    {
      *v22 = 64;
      v42 = v22 + 1;
      __strcpy(v42, v55);
      v43 = &v42[v50];
      *v43 = 61;
      __strcpy(v43 + 1, a2);
      return v5;
    }
    goto LABEL_74;
  }
  v48 = a3;
  v49 = v11;
  v23 = 0;
  while ( 1 )
  {
    v5 = v22;
    do
      v24 = *++v5;
    while ( v24 == 32 );
    v25 = __strchr(v5, 61);
    if ( !v25 )
    {
LABEL_41:
      if ( v52 )
      {
        v33 = v51 + v50 + 2;
        LODWORD(v5) = v33 + v49;
        if ( v33 + v49 >= a4 )
          goto LABEL_74;
        if ( v23 )
        {
          v34 = &v23[v33];
          v35 = v23;
          v36 = v48;
          __memmove(v34, v35, v48 - v35 + v49);
          v37 = v35;
        }
        else
        {
          v35 = 0;
          v36 = v48;
          v45 = &v48[v49];
          *v45 = 59;
          v37 = v45 + 1;
        }
        ____strncpy_chk2(v37, v55, v50, -1, 25);
        v37[v50] = 61;
        v46 = __strncpy(&v37[v50 + 1], a2, v51);
        if ( v35 )
          v46[v51] = 59;
        v36[v5] = 0;
        return v5;
      }
LABEL_50:
      LODWORD(v5) = v49;
      return v5;
    }
    v26 = v25 - v5;
    v27 = v25;
    if ( v25 - v5 > 24 )
      goto LABEL_16;
    if ( v26 < 1 )
    {
      LODWORD(v26) = 0;
    }
    else
    {
      v53 = v23;
      for ( i = 0; i != v26; ++i )
        v54[i] = _uprv_asciitolower_58(v5[i]);
      v23 = v53;
    }
    v29 = v26 - 1LL;
    v30 = (v26 << 32) + 0x100000000LL;
    do
    {
      v31 = v5[v29--];
      v30 -= 0x100000000LL;
    }
    while ( v31 == 32 );
    v54[v30 >> 32] = 0;
    v22 = __strchr(v27, 59);
    v32 = __strcmp(v55, v54);
    if ( !v32 )
      break;
    if ( v32 < 0 )
      v23 = v5;
    if ( !v22 )
      goto LABEL_41;
  }
  do
    v38 = *++v27;
  while ( v38 == 32 );
  if ( !v22 )
  {
    v40 = __strlen(v27);
    v39 = 1;
    if ( !v52 )
      goto LABEL_58;
LABEL_48:
    if ( v51 == v40 )
    {
      __strncpy(v27, a2, v51);
      goto LABEL_50;
    }
    if ( v51 < v40 )
    {
      v44 = v40 - v51;
      if ( v22 )
        __memmove(&v22[-v44], v22, v48 - v22 + v49);
      __strncpy(v27, a2, v51);
      v5 = (v49 - v44);
LABEL_73:
      v5[v48] = 0;
      return v5;
    }
    v47 = v51 - v40;
    v5 = (v47 + v49);
    if ( v5 < a4 )
    {
      if ( v22 )
        __memmove(&v22[v47], v22, v48 - v22 + v49);
      __strncpy(v27, a2, v51);
      goto LABEL_73;
    }
LABEL_74:
    v12 = 15;
    goto LABEL_7;
  }
  v39 = 0;
  v40 = v22 - v27;
  if ( v52 )
    goto LABEL_48;
LABEL_58:
  if ( v39 )
  {
    *(v5 - 1) = 0;
    LODWORD(v5) = ~v48 + v5;
  }
  else
  {
    __memmove(v5, v22 + 1, v48 - (v22 + 1) + v49);
    v5[v48 - (v22 + 1) + v49] = 0;
    LODWORD(v5) = v49 + v5 - (v22 + 1);
  }
  return v5;
}
// 182760: using guessed type __int64 __fastcall ____strncpy_chk2(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);

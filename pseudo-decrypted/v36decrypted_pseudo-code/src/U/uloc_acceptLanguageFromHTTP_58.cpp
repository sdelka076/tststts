//
// Group: uloc_acceptLanguageFromHTTP_58
// Total functions: 1
//

//----- (000000000075C050) ----------------------------------------------------
__int64 __fastcall _uloc_acceptLanguageFromHTTP_58(char *a1, int a2, _DWORD *a3, char *a4, __int64 a5, int *a6)
{
  char *v9; // x25
  int v12; // w0
  unsigned __int8 v13; // w8
  __int64 v14; // x24
  char *v15; // x28
  int v16; // t1
  char *v17; // x26
  char *v18; // x0
  char *v19; // x23
  float v20; // s0
  char *v21; // x22
  unsigned __int8 *v22; // x21
  int v23; // w26
  int v24; // t1
  unsigned __int8 *v25; // x8
  const char *v26; // x26
  int v27; // t1
  __int64 v28; // x1
  __int64 v29; // x2
  char *v30; // x0
  char **v31; // x1
  char *v32; // x0
  char *v33; // x26
  char *v34; // x21
  char *v35; // x8
  int v36; // w0
  int v37; // w21
  int v38; // w0
  char *v39; // x22
  int v40; // w25
  int v41; // t1
  int v42; // w22
  int v43; // w21
  void *v44; // x0
  int v45; // w8
  void *v46; // x26
  int64x2_t *v47; // x0
  int64x2_t *v48; // x25
  void *v49; // x8
  __int64 v50; // x9
  int64x2_t v51; // q1
  int64x2_t v52; // q3
  int64x2_t *v53; // x10
  int64x2_t v54; // q0
  int64x2_t v55; // q2
  int64x2_t v56; // q4
  __int64 v57; // x12
  int64x2_t v58; // q5
  int64x2_t v59; // q5
  __int64 v60; // x10
  __int64 *v61; // x11
  __int64 v62; // x8
  unsigned int v63; // w19
  int v64; // w8
  char *v66; // [xsp+0h] [xbp-410h]
  int v67; // [xsp+Ch] [xbp-404h]
  _DWORD *v68; // [xsp+10h] [xbp-400h]
  __int64 v69; // [xsp+18h] [xbp-3F8h]
  char v70; // [xsp+20h] [xbp-3F0h] BYREF
  char v71[2]; // [xsp+28h] [xbp-3E8h] BYREF
  char v72; // [xsp+2Ah] [xbp-3E6h]
  char v73[160]; // [xsp+30h] [xbp-3E0h] BYREF
  void *p; // [xsp+D0h] [xbp-340h]
  int v75; // [xsp+D8h] [xbp-338h]
  char v76; // [xsp+DCh] [xbp-334h]
  __int64 v77; // [xsp+E0h] [xbp-330h] BYREF
  char v78[32]; // [xsp+380h] [xbp-90h] BYREF
  __int64 v79; // [xsp+3A0h] [xbp-70h]

  v79 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p = &v77;
  v9 = a4;
  v75 = 4;
  v76 = 0;
  v12 = __strlen(a4);
  if ( *a6 > 0 )
    goto LABEL_69;
  if ( !v9 || (v13 = *v9) == 0 )
  {
    LODWORD(v14) = 0;
    goto LABEL_53;
  }
  v66 = a1;
  v14 = 0;
  v15 = &v9[v12];
  v67 = a2;
  v68 = a3;
  v69 = a5;
  do
  {
    if ( __isspace(v13) )
    {
      do
        v16 = *++v9;
      while ( __isspace(v16) );
    }
    v17 = __strchr(v9, 44);
    v18 = __strchr(v9, 59);
    if ( v17 )
      v19 = v17;
    else
      v19 = v15;
    if ( v18 )
    {
      v20 = 1.0;
      v21 = v19;
      if ( v18 < v19 )
      {
        v21 = v18;
        if ( v18[1] == 113 )
          v22 = (v18 + 2);
        else
          v22 = (v18 + 1);
        do
        {
          v24 = *v22++;
          v23 = v24;
        }
        while ( __isspace(v24) );
        v25 = v22 - 1;
        if ( v23 == 61 )
          v25 = v22;
        v26 = (v25 - 1);
        do
          v27 = *++v26;
        while ( __isspace(v27) );
        if ( gDecimal )
        {
          if ( gDecimal == 46 )
            goto LABEL_29;
        }
        else
        {
          sprintf(v71, v28, v29, 1.0);
          gDecimal = v72;
          if ( v72 == 46 )
            goto LABEL_29;
        }
        __strncpy(v78, v26, 0x1Du);
        v78[29] = 0;
        v30 = ____strchr_chk(v78, 46, 0x1Eu);
        if ( v30 )
        {
          v31 = &v70;
          *v30 = gDecimal;
          v32 = v78;
LABEL_30:
          v20 = __strtod(v32, v31);
          goto LABEL_31;
        }
LABEL_29:
        v32 = v26;
        v31 = 0;
        goto LABEL_30;
      }
    }
    else
    {
      v20 = 1.0;
      v21 = v19;
    }
LABEL_31:
    v33 = p;
    v34 = v21 + 1;
    v35 = p + 168 * v14;
    *v35 = v20;
    *(v35 + 1) = 0;
    while ( v21 > v9 )
    {
      v36 = __isspace(*(v34 - 2));
      --v34;
      if ( !v36 )
        goto LABEL_36;
    }
    LODWORD(v34) = v21;
LABEL_36:
    v37 = v34 - v9;
    if ( v37 >= 158 )
    {
      v64 = 15;
LABEL_68:
      *a6 = v64;
      goto LABEL_69;
    }
    __strncpy(&v33[168 * v14 + 8], v9, v37);
    *(p + 168 * v14 + v37 + 8) = 0;
    v38 = _canonicalize(p + 168 * v14 + 8, v73, 157, 1, a6);
    if ( *a6 > 0 )
      goto LABEL_69;
    v39 = p;
    v40 = v38;
    if ( v38 != v37 || __strncmp(p + 168 * v14 + 8, v73, v37) )
    {
      ____strncpy_chk2(&v39[168 * v14 + 8], v73, v40, -1, 158);
      *(p + 168 * v14 + v40 + 8) = 0;
    }
    v9 = v19 - 1;
    do
      v41 = *++v9;
    while ( v41 == 44 );
    v42 = v75;
    if ( v75 <= ++v14 )
    {
      if ( v75 < 1 || (v43 = 2 * v75, (v44 = _uprv_malloc_58(336LL * v75)) == 0) )
      {
        v64 = 7;
        goto LABEL_68;
      }
      v45 = v75;
      v46 = v44;
      if ( v75 >= v42 )
        v45 = v42;
      if ( v45 > v43 )
        v45 = v43;
      __memcpy(v44, p, 168LL * v45);
      if ( v76 )
        _uprv_free_58(p);
      p = v46;
      v75 = v43;
      v76 = 1;
    }
    v13 = *v9;
  }
  while ( *v9 );
  a3 = v68;
  a5 = v69;
  a2 = v67;
  a1 = v66;
LABEL_53:
  _uprv_sortArray_58(p, v14, 168, uloc_acceptLanguageCompare, 0, 1, a6);
  if ( *a6 > 0 )
  {
LABEL_69:
    v63 = -1;
    if ( !v76 )
      return v63;
LABEL_70:
    _uprv_free_58(p);
    return v63;
  }
  if ( v14 && (v47 = _uprv_malloc_58(8LL * v14)) != 0 )
  {
    v48 = v47;
    __memset(v47, 0, 8LL * v14);
    _uprv_free_58(0);
    v49 = p;
    v50 = 0;
    if ( v14 <= 3 )
      goto LABEL_60;
    v51 = xmmword_B995B0;
    v50 = v14 & 0xFFFFFFFC;
    v52 = vdupq_n_s64(0x158u);
    v53 = v48 + 1;
    v54 = vdupq_n_s64(p);
    v55 = vdupq_n_s64(8u);
    v56 = vdupq_n_s64(4u);
    v57 = v50;
    do
    {
      v58.n128_u64[0] = 168 * v51.n128_u64[0];
      v58.n128_u64[1] = 168 * v51.n128_u64[1];
      v59 = vaddq_s64(v54, v58);
      v51 = vaddq_s64(v51, v56);
      v57 -= 4;
      v53[-1] = vaddq_s64(v59, v55);
      *v53 = vaddq_s64(v59, v52);
      v53 += 2;
    }
    while ( v57 );
    if ( v50 != v14 )
    {
LABEL_60:
      v60 = v14 - v50;
      v61 = &v48->n128_i64[v50];
      v62 = v49 + 168 * v50 + 8;
      do
      {
        *v61++ = v62;
        --v60;
        v62 += 168;
      }
      while ( v60 );
    }
    v63 = _uloc_acceptLanguage_58(a1, a2, a3, v48, v14, a5, a6);
  }
  else
  {
    v48 = 0;
    *a6 = 7;
    v63 = -1;
  }
  _uprv_free_58(v48);
  if ( v76 )
    goto LABEL_70;
  return v63;
}
// 75C1C8: variable 'v28' is possibly undefined
// 75C1C8: variable 'v29' is possibly undefined
// 182760: using guessed type __int64 __fastcall ____strncpy_chk2(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// B995B0: using guessed type __int128 xmmword_B995B0;
// 11EF2B0: using guessed type char gDecimal;

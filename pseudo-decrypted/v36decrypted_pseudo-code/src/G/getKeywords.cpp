//
// Group: getKeywords
// Total functions: 1
//

//----- (00000000007C04B8) ----------------------------------------------------
__int64 __fastcall _getKeywords(
        char *a1,
        char a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int *a7,
        char a8,
        char *a9,
        const char *a10,
        int *a11)
{
  int *v11; // x26
  __int64 v17; // x25
  char *v18; // x19
  char *v19; // x0
  char *v20; // x21
  __int64 v21; // x22
  __int64 v22; // x25
  __int64 v23; // x24
  int v24; // w26
  __int64 v25; // x28
  __int64 v26; // x0
  char *v27; // x8
  int v28; // w8
  int v29; // t1
  __int64 v30; // x8
  int v31; // w9
  __int64 v32; // x9
  int v33; // w8
  const char *v35; // x19
  __int64 v36; // x21
  const char *v37; // x19
  int v38; // w8
  char *v40; // x19
  unsigned int v41; // w9
  __int64 v42; // x21
  int v43; // w28
  __int64 v44; // x19
  __int64 v45; // x25
  __int64 v46; // x27
  char *v47; // x26
  int v48; // w8
  int v49; // w22
  int v50; // w24
  __int64 v51; // x8
  __int64 v52; // x9
  size_t v53; // x2
  __int64 v54; // x8
  __int64 v55; // x9
  const char *v56; // [xsp+0h] [xbp-550h]
  char *v57; // [xsp+8h] [xbp-548h]
  char v62[1200]; // [xsp+40h] [xbp-510h] BYREF
  __int64 v63; // [xsp+4F0h] [xbp-60h]

  v63 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 != 64 )
    return 0;
  v11 = a11;
  v17 = 0;
  do
  {
    while ( *a1 == 32 )
      ++a1;
    if ( !*a1 )
      break;
    if ( v17 == 25 )
      goto LABEL_41;
    v18 = __strchr(a1, 61);
    v19 = __strchr(a1, 59);
    if ( !v18 || (v20 = v19) != 0 && v19 < v18 )
    {
LABEL_43:
      v38 = 3;
      goto LABEL_44;
    }
    v57 = a9;
    v21 = v17;
    v22 = v18 - a1;
    if ( v18 - a1 > 24 )
      goto LABEL_41;
    v56 = a10;
    if ( v22 < 1 )
      goto LABEL_70;
    v23 = 0;
    v24 = 0;
    v25 = v21;
    do
    {
      v26 = a1[v23];
      if ( v26 != 32 )
        v62[48 * v21 + v24++] = _uprv_asciitolower_58(v26);
      ++v23;
    }
    while ( v22 != v23 );
    if ( !v24 )
    {
LABEL_70:
      *a11 = 3;
      return 0;
    }
    v27 = &v62[48 * v21];
    v27[v24] = 0;
    *(v27 + 7) = v24;
    do
    {
      v29 = *++v18;
      v28 = v29;
    }
    while ( v29 == 32 );
    v11 = a11;
    if ( !v28 || v20 == v18 )
      goto LABEL_43;
    v17 = v21;
    *&v62[48 * v21 + 32] = v18;
    if ( v20 )
    {
      v30 = -1;
      do
        v31 = v20[v30--];
      while ( v31 == 32 );
      *&v62[48 * v21 + 40] = v20 - v18 + v30 + 2;
      a1 = v20 + 1;
      if ( v21 >= 1 )
        goto LABEL_30;
    }
    else
    {
      v32 = __strlen(v18);
      do
      {
        v33 = v32;
        if ( !v32 )
          break;
      }
      while ( v18[--v32] == 32 );
      a1 = 0;
      *&v62[48 * v21 + 40] = v33;
      if ( v21 >= 1 )
      {
LABEL_30:
        v35 = v62;
        v21 = v21;
        while ( __strcmp(v35, &v62[48 * v25]) )
        {
          --v21;
          v35 += 48;
          if ( !v21 )
            goto LABEL_33;
        }
        goto LABEL_34;
      }
    }
LABEL_33:
    v17 = (v17 + 1);
LABEL_34:
    a10 = v56;
    a9 = v57;
  }
  while ( a1 );
  if ( a9 )
  {
    if ( v17 >= 1 )
    {
      v36 = v17;
      v37 = v62;
      do
      {
        if ( !__strcmp(v37, a9) )
          goto LABEL_46;
        --v36;
        v37 += 48;
      }
      while ( v36 );
      if ( v17 == 25 )
      {
LABEL_41:
        v38 = 5;
LABEL_44:
        *v11 = v38;
        return 0;
      }
    }
    v40 = &v62[48 * v17];
    ____strcpy_chk(v40, a9, 25);
    *(v40 + 7) = __strlen(a9);
    *(v40 + 4) = a10;
    LODWORD(v17) = v17 + 1;
    *(v40 + 10) = __strlen(a10);
  }
LABEL_46:
  _uprv_sortArray_58(v62, v17, 48, compareKeywordStructs, 0, 0, v11);
  if ( v17 >= 1 )
  {
    v41 = v17;
    v42 = 0;
    v43 = 0;
    LODWORD(v44) = 0;
    v45 = v17 - 1;
    v46 = v41;
    v47 = v62;
    while ( 1 )
    {
      v49 = v44 + 1;
      v50 = v44 + 1 + *(v47 + 7);
      if ( v50 >= a4 )
        break;
      __strcpy((a3 + v44), v47);
      v51 = *(v47 + 7);
      v52 = v51 + v44;
      if ( a8 )
      {
        *(a3 + v52) = 61;
        v50 = v49 + v51;
        goto LABEL_54;
      }
      *(a3 + v52) = 0;
      LODWORD(v44) = v49 + v51;
      if ( a5 )
      {
LABEL_61:
        v48 = v43 + 1 + *(v47 + 10);
        if ( v48 < a6 )
        {
          __strcpy((a5 + v43), *(v47 + 4));
          v54 = *(v47 + 10);
          v55 = v54 + v43;
          v48 = v43 + 1 + v54;
          *(a5 + v55) = 0;
        }
        goto LABEL_49;
      }
LABEL_48:
      v48 = v43;
LABEL_49:
      ++v42;
      v47 += 48;
      v43 = v48;
      if ( v46 == v42 )
        goto LABEL_66;
    }
    LODWORD(v44) = v44 + 1 + *(v47 + 7);
    if ( a8 )
    {
LABEL_54:
      v53 = *(v47 + 10);
      if ( v53 + v50 < a4 )
        __strncpy((a3 + v50), *(v47 + 4), v53);
      v44 = *(v47 + 10) + v50;
      if ( v42 < v45 )
      {
        if ( v44 < a4 )
          *(a3 + v44) = 59;
        LODWORD(v44) = v44 + 1;
      }
    }
    if ( a5 )
      goto LABEL_61;
    goto LABEL_48;
  }
  LODWORD(v44) = 0;
  v48 = 0;
LABEL_66:
  if ( a5 )
  {
    *(a5 + v48) = 0;
    if ( a7 )
      *a7 = v48;
  }
  return _u_terminateChars_58(a3, a4, v44, a11);
}
// 182A00: using guessed type __int64 __fastcall ____strcpy_chk(_QWORD, _QWORD, _QWORD);

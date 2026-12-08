//
// Group: res_getTableItemByKey_58
// Total functions: 1
//

//----- (0000000000616578) ----------------------------------------------------
__int64 __fastcall _res_getTableItemByKey_58(__int64 a1, unsigned int a2, int *a3, const char **a4)
{
  const char *v4; // x22
  unsigned int v6; // w9
  unsigned int v8; // w8
  _WORD *v9; // x9
  __int64 v10; // x27
  int v11; // w28
  int v12; // w26
  int v13; // w25
  int v14; // w24
  int v15; // w19
  __int64 v16; // x8
  __int64 v17; // x9
  const char *v18; // x23
  int v19; // w0
  unsigned __int16 *v20; // x24
  unsigned __int16 *v21; // x24
  int v22; // t1
  __int64 v23; // x26
  int v24; // w25
  int v25; // w28
  int v26; // w27
  int v27; // w8
  int v28; // w19
  __int64 v29; // x8
  __int64 v30; // x9
  const char *v31; // x23
  int v32; // w0
  __int64 v33; // x26
  int *v34; // x24
  _DWORD *v35; // x24
  int v36; // t1
  int v37; // w28
  int v38; // w27
  int v39; // w25
  int v40; // w8
  int v41; // w19
  __int64 v42; // x8
  const char *v43; // x23
  int v44; // w0
  int v46; // w9
  int v47; // w8
  unsigned int v48; // [xsp+8h] [xbp-78h]
  int *v49; // [xsp+10h] [xbp-70h]
  __int64 v50; // [xsp+20h] [xbp-60h]
  int v51; // [xsp+20h] [xbp-60h]
  _WORD *v52; // [xsp+28h] [xbp-58h]
  int v53; // [xsp+28h] [xbp-58h]

  if ( !a4 )
    return 0xFFFFFFFFLL;
  v4 = *a4;
  if ( !*a4 )
    return 0xFFFFFFFFLL;
  v6 = a2 >> 28;
  v8 = a2 & 0xFFFFFFF;
  if ( a2 >> 28 != 5 )
  {
    if ( v6 == 4 )
    {
      if ( v8 )
      {
        v33 = *(a1 + 8);
        v49 = a3;
        v34 = (v33 + 4LL * v8);
        v36 = *v34;
        v35 = v34 + 1;
        v53 = v36;
        if ( v36 < 1 )
          goto LABEL_46;
        v37 = v53;
        v38 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            v39 = v38 + v37;
            v40 = v38 + v37 >= 0 ? v38 + v37 : v39 + 1;
            v41 = v40 >> 1;
            v42 = v35[v40 >> 1];
            v43 = ((v42 & 0x80000000) != 0 ? *(a1 + 24) + (v42 & 0x7FFFFFFF) : v33 + v42);
            v44 = __strcmp(v4, v43);
            if ( (v44 & 0x80000000) == 0 )
              break;
            v37 = v41;
            if ( v38 >= v41 )
              goto LABEL_46;
          }
          if ( !v44 )
            break;
          v38 = v41 + 1;
          if ( v41 + 1 >= v37 )
            goto LABEL_46;
        }
        *a4 = v43;
        *v49 = v41;
        if ( v39 >= -1 )
          return v35[v41 + v53];
      }
    }
    else if ( v6 == 2 && v8 )
    {
      v49 = a3;
      v50 = *(a1 + 8);
      v9 = (v50 + 4LL * v8);
      v52 = v9 + 1;
      v48 = *v9;
      if ( *v9 )
      {
        v10 = *(a1 + 36);
        v11 = 0;
        v12 = *v9;
        while ( 1 )
        {
          while ( 1 )
          {
            v13 = v11 + v12;
            v14 = v11 + v12 >= 0 ? v11 + v12 : v13 + 1;
            v15 = v14 >> 1;
            v16 = v52[v14 >> 1];
            v17 = v10 <= v16 ? *(a1 + 24) - v10 : v50;
            v18 = (v17 + v16);
            v19 = __strcmp(v4, (v17 + v16));
            if ( (v19 & 0x80000000) == 0 )
              break;
            v12 = v14 >> 1;
            if ( v11 >= v15 )
              goto LABEL_46;
          }
          if ( !v19 )
            break;
          v11 = v15 + 1;
          if ( v15 + 1 >= v12 )
            goto LABEL_46;
        }
        *a4 = v18;
        *v49 = v15;
        if ( v13 >= -1 )
          return *&v52[2 * (v14 >> 1) + v48 + ((v48 & 1) == 0)];
        return 0xFFFFFFFFLL;
      }
LABEL_46:
      *v49 = -1;
      return 0xFFFFFFFFLL;
    }
    return 0xFFFFFFFFLL;
  }
  v49 = a3;
  v20 = (*(a1 + 16) + 2LL * v8);
  v22 = *v20;
  v21 = v20 + 1;
  v51 = v22;
  if ( !v22 )
    goto LABEL_46;
  v23 = *(a1 + 36);
  v24 = v51;
  v25 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v26 = v25 + v24;
      v27 = v25 + v24 >= 0 ? v25 + v24 : v26 + 1;
      v28 = v27 >> 1;
      v29 = v21[v27 >> 1];
      v30 = v23 <= v29 ? *(a1 + 24) - v23 : *(a1 + 8);
      v31 = (v30 + v29);
      v32 = __strcmp(v4, (v30 + v29));
      if ( (v32 & 0x80000000) == 0 )
        break;
      v24 = v28;
      if ( v25 >= v28 )
        goto LABEL_46;
    }
    if ( !v32 )
      break;
    v25 = v28 + 1;
    if ( v28 + 1 >= v24 )
      goto LABEL_46;
  }
  *a4 = v31;
  *v49 = v28;
  if ( v26 < -1 )
    return 0xFFFFFFFFLL;
  v46 = *(a1 + 52);
  v47 = v21[v28 + v51];
  if ( v46 <= v47 )
    v47 = v47 - v46 + *(a1 + 48);
  return v47 | 0x60000000u;
}

//
// Group: uhash_rehash
// Total functions: 1
//

//----- (000000000093FDC8) ----------------------------------------------------
void __fastcall _uhash_rehash(__int64 a1, int *a2)
{
  int v2; // w22
  int v3; // w9
  _DWORD *v4; // x20
  int v5; // w8
  int v8; // w8
  bool v9; // vf
  __int64 v10; // x8
  char *v11; // x0
  __int64 v12; // x9
  char *v13; // x8
  float32x2_t v14; // d0
  __int64 v15; // x10
  int v16; // w9
  __int64 v17; // x21
  int v18; // w25
  _DWORD *v19; // x27
  int v20; // w8
  int v21; // w24
  int v22; // w28
  int v23; // w26
  int v24; // w20
  _DWORD *v25; // x23
  int v26; // w22
  _DWORD *v27; // [xsp+0h] [xbp-70h]
  char *v28; // [xsp+10h] [xbp-60h]
  __int64 v29; // [xsp+18h] [xbp-58h]

  v2 = *(a1 + 52);
  v3 = *(a1 + 48);
  v4 = *a1;
  v5 = *(a1 + 72);
  if ( v3 <= *(a1 + 56) )
  {
    if ( v3 >= *(a1 + 60) )
      return;
    v9 = __OFSUB__(v5, 1);
    v8 = v5 - 1;
    if ( v8 < 0 != v9 )
      return;
  }
  else
  {
    if ( v5 > 26 )
      return;
    v8 = v5 + 1;
  }
  if ( *a2 > 0 )
  {
LABEL_7:
    *a1 = v4;
    *(a1 + 52) = v2;
    return;
  }
  *(a1 + 72) = v8;
  v10 = *&PRIMES[4 * v8];
  *(a1 + 52) = v10;
  v11 = _uprv_malloc_58(24 * v10);
  *a1 = v11;
  if ( !v11 )
  {
    *a2 = 7;
    goto LABEL_7;
  }
  v12 = *(a1 + 52);
  v13 = &v11[24 * v12];
  if ( v13 > v11 )
  {
    do
    {
      *(v11 + 1) = 0;
      *(v11 + 2) = 0;
      *v11 = -2147483647;
      v11 += 24;
    }
    while ( v11 < v13 );
    LODWORD(v12) = *(a1 + 52);
  }
  v14.n64_u64[0] = *(a1 + 64);
  *(a1 + 48) = 0;
  *(a1 + 56) = vcvt_s32_f32(vmul_n_f32(v14, v12));
  if ( *a2 > 0 )
    goto LABEL_7;
  if ( v2 < 1 )
    goto LABEL_41;
  v15 = v2;
  v27 = v4;
  while ( 2 )
  {
    --v15;
    v16 = v4[6 * v15];
    if ( v16 < 0 )
      goto LABEL_18;
    v28 = &v4[6 * v15];
    v29 = v15;
    v17 = *(v28 + 2);
    v18 = v16 & 0x7FFFFFFF;
    v19 = *a1;
    v20 = *(a1 + 52);
    v21 = 0;
    v22 = -1;
    v23 = (v16 & 0x7FFFFFFF ^ 0x4000000) % v20;
    v24 = v23;
    do
    {
      v25 = &v19[6 * v24];
      v26 = *v25;
      if ( *v25 == v18 )
      {
        if ( (*(a1 + 16))(v17, *&v19[6 * v24 + 4]) )
        {
          v4 = v27;
          v15 = v29;
          goto LABEL_17;
        }
        v20 = *(a1 + 52);
        if ( !v21 )
          goto LABEL_28;
      }
      else
      {
        if ( (v26 & 0x80000000) == 0 )
        {
          if ( v21 )
            goto LABEL_21;
LABEL_28:
          v21 = v18 % (v20 - 1) + 1;
          goto LABEL_21;
        }
        if ( v26 == -2147483647 )
          goto LABEL_35;
        if ( v22 < 0 )
          v22 = v24;
        if ( !v21 )
          goto LABEL_28;
      }
LABEL_21:
      v24 = (v21 + v24) % v20;
    }
    while ( v24 != v23 );
    v24 = v23;
LABEL_35:
    if ( v22 < 0 && (v22 = v24, v26 != -2147483647) )
      v25 = 0;
    else
      v25 = &v19[6 * v22];
    v4 = v27;
    v15 = v29;
LABEL_17:
    *(v25 + 2) = *(v28 + 2);
    *(v25 + 1) = *&v4[6 * v15 + 2];
    *v25 = *v28;
    ++*(a1 + 48);
LABEL_18:
    if ( v15 > 0 )
      continue;
    break;
  }
LABEL_41:
  _uprv_free_58(v4);
}

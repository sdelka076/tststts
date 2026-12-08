//
// Group: OTSingleSubst
// Total functions: 3
//

//----- (000000000099B368) ----------------------------------------------------
bool __fastcall OT::SingleSubst::dispatch<OT::hb_would_apply_context_t>(unsigned __int8 *a1, __int64 a2)
{
  int v2; // w8
  unsigned __int64 v3; // x9
  unsigned __int8 *v4; // x9
  unsigned int v5; // w8
  int v6; // w10
  int v7; // w10
  int v8; // w11
  int v9; // w12
  int v10; // w14
  unsigned __int64 v11; // x9
  int v12; // w10
  int v13; // w10
  int v14; // w11
  int v15; // w14
  int v17; // w13
  unsigned int v18; // w10
  int v19; // w12
  int v20; // w15
  int v21; // w16
  int v22; // w17
  unsigned int v23; // w14
  int v24; // w13
  int v25; // w12
  int v26; // w15
  int v27; // w17
  unsigned __int8 *v28; // x9

  v2 = a1[1] | (*a1 << 8);
  if ( v2 == 2 )
  {
    if ( *(a2 + 16) == 1 )
    {
      v11 = a1[3] | (a1[2] << 8);
      if ( v11 )
        v4 = &a1[v11];
      else
        v4 = &OT::_NullPool;
      v5 = **(a2 + 8);
      v12 = v4[1] | (*v4 << 8);
      if ( v12 == 2 )
      {
        v24 = 0;
        v18 = v4[3] | (v4[2] << 8);
        v25 = v18;
LABEL_39:
        v26 = v25 - 1;
        while ( v24 < v25 )
        {
          v21 = v26 + v24;
          if ( v26 + v24 >= 0 )
            v27 = v26 + v24;
          else
            v27 = v21 + 1;
          v23 = v27 >> 1;
          if ( (v4[6 * (v27 >> 1) + 5] | (v4[6 * (v27 >> 1) + 4] << 8)) > v5 )
          {
            v25 = v27 >> 1;
            goto LABEL_39;
          }
          v24 = v23 + 1;
          if ( (v4[6 * (v27 >> 1) + 7] | (v4[6 * (v27 >> 1) + 6] << 8)) >= v5 )
          {
LABEL_48:
            if ( (v21 + 3) < 2 )
              goto LABEL_49;
            v28 = &v4[6 * v23 + 4];
            if ( v18 <= v23 )
              v28 = &OT::_NullRangeRecord;
            v9 = (v28[5] | (v28[4] << 8)) + v5 - (v28[1] | (*v28 << 8));
            return v9 != -1;
          }
        }
      }
      else if ( v12 == 1 )
      {
        v13 = 0;
        v14 = v4[3] | (v4[2] << 8);
        while ( v13 < v14 )
        {
          v9 = (v14 - 1 + v13) / 2;
          v15 = v5 - (v4[2 * v9 + 5] | (v4[2 * v9 + 4] << 8));
          if ( v15 < 0 )
          {
            v14 = (v14 - 1 + v13) / 2;
          }
          else
          {
            v13 = v9 + 1;
            if ( !v15 )
              return v9 != -1;
          }
        }
      }
      goto LABEL_49;
    }
    return 0;
  }
  if ( v2 != 1 || *(a2 + 16) != 1 )
    return 0;
  v3 = a1[3] | (a1[2] << 8);
  if ( v3 )
    v4 = &a1[v3];
  else
    v4 = &OT::_NullPool;
  v5 = **(a2 + 8);
  v6 = v4[1] | (*v4 << 8);
  if ( v6 == 2 )
  {
    v17 = 0;
    v18 = v4[3] | (v4[2] << 8);
    v19 = v18;
LABEL_29:
    v20 = v19 - 1;
    while ( v17 < v19 )
    {
      v21 = v20 + v17;
      if ( v20 + v17 >= 0 )
        v22 = v20 + v17;
      else
        v22 = v21 + 1;
      v23 = v22 >> 1;
      if ( (v4[6 * (v22 >> 1) + 5] | (v4[6 * (v22 >> 1) + 4] << 8)) > v5 )
      {
        v19 = v22 >> 1;
        goto LABEL_29;
      }
      v17 = v23 + 1;
      if ( (v4[6 * (v22 >> 1) + 7] | (v4[6 * (v22 >> 1) + 6] << 8)) >= v5 )
        goto LABEL_48;
    }
  }
  else if ( v6 == 1 )
  {
    v7 = 0;
    v8 = v4[3] | (v4[2] << 8);
    while ( v7 < v8 )
    {
      v9 = (v8 - 1 + v7) / 2;
      v10 = v5 - (v4[2 * v9 + 5] | (v4[2 * v9 + 4] << 8));
      if ( v10 < 0 )
      {
        v8 = (v8 - 1 + v7) / 2;
      }
      else
      {
        v7 = v9 + 1;
        if ( !v10 )
          return v9 != -1;
      }
    }
  }
LABEL_49:
  v9 = -1;
  return v9 != -1;
}

//----- (00000000009F9E54) ----------------------------------------------------
__int64 __fastcall OT::SingleSubst::serialize(
        _WORD *a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int a5)
{
  __int64 result; // x0
  void *v8; // x0
  __int64 v9; // x24
  __int64 v13; // x8
  unsigned __int64 v14; // x8
  unsigned int v15; // w9
  unsigned int v16; // w10
  __int16 v17; // w11
  unsigned __int64 v18; // x9
  int v19; // w10
  unsigned int v20; // w12
  unsigned int v21; // w11
  __int16 v22; // w12
  unsigned int v23; // w24
  unsigned __int64 v24; // x13
  unsigned int v25; // w14
  unsigned int v26; // w15
  int v27; // w14
  unsigned int v28; // w15
  unsigned int v29; // w16
  void *v30; // x0
  __int64 v31; // x23
  __int64 v32; // x9
  __int64 v33; // x8

  if ( *(a2 + 32) )
    goto LABEL_2;
  v8 = *(a2 + 24);
  v9 = (a1 - v8 + 2);
  if ( *(a2 + 16) - v8 < v9 )
    goto LABEL_2;
  __memset(v8, 0, (a1 - v8 + 2));
  v13 = *(a2 + 24);
  result = 0;
  *(a2 + 24) = v13 + v9;
  if ( !a1 || !v13 )
    return result;
  if ( !a5 )
  {
LABEL_23:
    *a1 = 512;
    return OT::SingleSubstFormat2::serialize(a1, a2, a3, a4, a5);
  }
  v14 = *a4;
  if ( v14 )
  {
    v15 = **(a4 + 1);
    v16 = v15 >> 8;
    v17 = v15 << 8;
  }
  else
  {
    v17 = 0;
    LOWORD(v16) = 0;
  }
  v18 = *a3;
  v19 = (v16 | v17);
  if ( v18 )
  {
    v20 = **(a3 + 1);
    v21 = v20 >> 8;
    v22 = v20 << 8;
  }
  else
  {
    v22 = 0;
    LOWORD(v21) = 0;
  }
  v23 = v19 - (v21 | v22);
  if ( a5 >= 2 )
  {
    v24 = 1;
    do
    {
      if ( v24 >= v14 )
      {
        LOWORD(v25) = 0;
        LOBYTE(v26) = 0;
      }
      else
      {
        v25 = *(*(a4 + 1) + 2 * v24);
        v26 = v25 >> 8;
      }
      v27 = (v26 | (v25 << 8));
      if ( v24 >= v18 )
      {
        LOWORD(v28) = 0;
        LOBYTE(v29) = 0;
      }
      else
      {
        v28 = *(*(a3 + 1) + 2 * v24);
        v29 = v28 >> 8;
      }
      if ( v23 != v27 - (v29 | (v28 << 8)) )
        goto LABEL_23;
    }
    while ( a5 != ++v24 );
  }
  *a1 = 256;
  if ( *(a2 + 32) || (v30 = *(a2 + 24), v31 = (a1 - v30 + 6), *(a2 + 16) - v30 < v31) )
  {
LABEL_2:
    result = 0;
    *(a2 + 32) = 1;
    return result;
  }
  __memset(v30, 0, (a1 - v30 + 6));
  v32 = *(a2 + 24);
  result = 0;
  v33 = v32 + v31;
  *(a2 + 24) = v32 + v31;
  if ( v32 )
  {
    a1[1] = bswap32(v33 - a1) >> 16;
    if ( (OT::Coverage::serialize(v33, a2, a3, a5) & 1) != 0 )
    {
      a1[2] = bswap32(v23) >> 16;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

//----- (0000000000A47294) ----------------------------------------------------
__int64 __fastcall OT::SingleSubst::dispatch<hb_get_subtables_context_t>(unsigned __int8 *a1, unsigned int **a2)
{
  int v3; // w8
  unsigned int *v4; // x8
  unsigned int *v5; // x21
  unsigned int v6; // w9
  unsigned int *v7; // x8
  unsigned int *v8; // x20
  unsigned int v9; // w9
  __int64 v10; // x20
  unsigned int *v11; // x8
  __int64 (__fastcall *v12)(); // x9
  unsigned int v13; // w10
  bool v15; // zf
  unsigned int v16; // w8
  int v17; // w9
  __int64 v18; // x21
  unsigned int v19; // w8
  int v20; // w9
  unsigned int *v21; // x0
  unsigned int *v22; // x1
  unsigned int *v23; // x0
  unsigned int *v24; // x1
  int v25; // [xsp+Ch] [xbp-24h]
  int v26; // [xsp+Ch] [xbp-24h]
  int v27; // [xsp+Ch] [xbp-24h]
  int v28; // [xsp+Ch] [xbp-24h]
  unsigned int *v29; // [xsp+18h] [xbp-18h]
  unsigned int *v30; // [xsp+18h] [xbp-18h]

  v3 = a1[1] | (*a1 << 8);
  if ( v3 == 2 )
  {
    v7 = *a2;
    v8 = *(*a2 + 1);
    if ( v8 )
    {
      v9 = v7[1];
    }
    else
    {
      v8 = v7 + 4;
      v9 = 16;
      *(v7 + 1) = v7 + 4;
      v7[1] = 16;
    }
    v13 = *v7;
    if ( *v7 >= v9 )
    {
      v18 = *v7;
      v30 = v7;
      v15 = v8 == v7 + 4;
      v19 = v9 + (v9 >> 1) + 8;
      if ( v15 )
      {
        v28 = v9 + (v9 >> 1) + 8;
        v23 = __calloc(v19, 0x10u);
        if ( !v23 )
          return 0;
        v24 = v8;
        v8 = v23;
        __memcpy(v23, v24, 16 * v18);
        v20 = v28;
      }
      else
      {
        if ( v19 < v9 )
          return 0;
        if ( v19 > 0xFFFFFFE )
          return 0;
        v26 = v9 + (v9 >> 1) + 8;
        v8 = __realloc(v8, 16LL * v19);
        v20 = v26;
        if ( !v8 )
          return 0;
      }
      v7 = v30;
      v13 = *v30;
      *(v30 + 1) = v8;
      v30[1] = v20;
    }
    *v7 = v13 + 1;
    if ( &v8[4 * v13] )
    {
      *&v8[4 * v13] = a1;
      v11 = &v8[4 * v13];
      v12 = hb_get_subtables_context_t::apply_to<OT::SingleSubstFormat2>;
      goto LABEL_15;
    }
  }
  else
  {
    if ( v3 != 1 )
      return 0;
    v4 = *a2;
    v5 = *(*a2 + 1);
    if ( v5 )
    {
      v6 = v4[1];
    }
    else
    {
      v5 = v4 + 4;
      v6 = 16;
      *(v4 + 1) = v4 + 4;
      v4[1] = 16;
    }
    v10 = *v4;
    if ( v10 >= v6 )
    {
      v29 = v4;
      v15 = v5 == v4 + 4;
      v16 = v6 + (v6 >> 1) + 8;
      if ( v15 )
      {
        v27 = v6 + (v6 >> 1) + 8;
        v21 = __calloc(v16, 0x10u);
        if ( !v21 )
          return 0;
        v22 = v5;
        v5 = v21;
        __memcpy(v21, v22, 16 * v10);
        v17 = v27;
      }
      else
      {
        if ( v16 < v6 )
          return 0;
        if ( v16 > 0xFFFFFFE )
          return 0;
        v25 = v6 + (v6 >> 1) + 8;
        v5 = __realloc(v5, 16LL * v16);
        v17 = v25;
        if ( !v5 )
          return 0;
      }
      v4 = v29;
      LODWORD(v10) = *v29;
      *(v29 + 1) = v5;
      v29[1] = v17;
    }
    *v4 = v10 + 1;
    if ( &v5[4 * v10] )
    {
      *&v5[4 * v10] = a1;
      v11 = &v5[4 * v10];
      v12 = hb_get_subtables_context_t::apply_to<OT::SingleSubstFormat1>;
LABEL_15:
      *(v11 + 1) = v12;
    }
  }
  return 0;
}
// A47464: conditional instruction was optimized away because x21.8!=0
// A474AC: conditional instruction was optimized away because x20.8!=0
// 9E813C: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::SingleSubstFormat1>();
// A385B8: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::SingleSubstFormat2>();

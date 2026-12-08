//
// Group: OTLigatureSubstFormat1
// Total functions: 5
//

//----- (00000000009E7E54) ----------------------------------------------------
unsigned __int8 *__fastcall OT::LigatureSubstFormat1::closure(unsigned __int8 *result, __int64 a2)
{
  int v2; // w12
  unsigned __int64 v3; // x10
  unsigned __int8 *v4; // x9
  int v5; // w10
  unsigned int v6; // w13
  __int16 v7; // w14
  unsigned __int16 v8; // w5
  __int64 v9; // x4
  unsigned __int16 v10; // w5
  unsigned __int8 *v11; // x5
  unsigned __int64 v12; // x5
  unsigned __int8 *v13; // x5
  unsigned __int8 v14; // w19
  unsigned __int8 v15; // w20
  unsigned __int64 v16; // x6
  unsigned __int64 v17; // x7
  unsigned __int8 *v18; // x19
  unsigned __int64 v19; // x19
  unsigned __int8 *v20; // x19
  unsigned __int64 v21; // x20
  char *v22; // x21
  unsigned __int64 v23; // x22
  unsigned __int8 *v24; // x23
  int v25; // w21
  __int64 v26; // x19
  unsigned int v27; // w4
  unsigned __int8 *v28; // x5

  v3 = result[3] | (result[2] << 8);
  v4 = &result[v3];
  if ( !v3 )
    v4 = &OT::_NullPool;
  v5 = v4[1] | (*v4 << 8);
  if ( v5 == 2 )
  {
    v2 = v4[3] | (v4[2] << 8);
    if ( v2 )
      v2 = v4[5] | (v4[4] << 8);
  }
  v6 = 0;
  v7 = 0;
  while ( v5 == 1 )
  {
    if ( v6 >= (v4[3] | (v4[2] << 8)) )
      return result;
    v8 = _byteswap_ushort(*&v4[2 * v6 + 4]);
LABEL_13:
    v9 = *(a2 + 8);
    if ( (*(v9 + 4LL * (v8 >> 5) + 84) & (1 << v8)) != 0 )
    {
      v10 = v5 == 2 ? v7 : v6;
      v11 = (result[5] | (result[4] << 8)) <= v10 ? &OT::_NullPool : &result[2 * v10 + 6];
      v12 = v11[1] | (*v11 << 8);
      v13 = v12 ? &result[v12] : &OT::_NullPool;
      v14 = v13[1];
      v15 = *v13;
      v16 = v14 | (*v13 << 8);
      if ( v16 )
      {
        v17 = 0;
        while ( 1 )
        {
          v18 = (v14 | (v15 << 8)) <= v17 ? &OT::_NullPool : &v13[2 * v17 + 2];
          v19 = v18[1] | (*v18 << 8);
          v20 = v19 ? &v13[v19] : &OT::_NullPool;
          v21 = v20[3] | (v20[2] << 8);
          if ( v21 < 2 )
          {
LABEL_38:
            if ( !*(v9 + 80) )
            {
              v25 = 1 << v20[1];
              v26 = v9 + (((v20[1] | (*v20 << 8)) >> 3) & 0x1FFC);
              *(v26 + 84) |= v25;
            }
          }
          else
          {
            v22 = (v20 + 4);
            v23 = 1;
            while ( 1 )
            {
              v24 = (v23 >= v21 ? &OT::_NullPool : v22);
              if ( ((1 << v24[1]) & *(v9 + (((v24[1] | (*v24 << 8)) >> 3) & 0x1FFC) + 84)) == 0 )
                break;
              ++v23;
              v22 += 2;
              if ( v21 == v23 )
                goto LABEL_38;
            }
          }
          if ( ++v17 == v16 )
            break;
          v15 = *v13;
          v14 = v13[1];
        }
      }
    }
    if ( v5 == 2 )
    {
      ++v7;
      v27 = v4[3] | (v4[2] << 8);
      if ( v27 <= v6 )
        v28 = &OT::_NullRangeRecord;
      else
        v28 = &v4[6 * v6 + 4];
      if ( v2 != (v28[3] | (v28[2] << 8)) )
      {
        ++v2;
        break;
      }
      if ( ++v6 < v27 )
        v2 = v4[6 * v6 + 5] | (v4[6 * v6 + 4] << 8);
    }
    else
    {
      ++v6;
    }
  }
  if ( v5 == 2 )
  {
    v8 = v2;
    if ( v6 < (v4[3] | (v4[2] << 8)) )
      goto LABEL_13;
  }
  return result;
}
// 9E7F68: conditional instruction was optimized away because w10.4==1
// 9E80EC: conditional instruction was optimized away because w10.4==2
// 9E80F8: conditional instruction was optimized away because w10.4==1
// 9E7F14: variable 'v2' is possibly undefined

//----- (00000000009EDA48) ----------------------------------------------------
__int64 __fastcall OT::LigatureSubstFormat1::serialize(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        __int64 a8)
{
  void *v11; // x0
  __int64 v12; // x27
  __int64 v19; // x8
  void *v20; // x0
  __int64 v21; // x27
  __int64 v22; // x8
  void *v23; // x0
  __int64 v24; // x27
  __int64 v25; // x8
  _WORD *v26; // x0
  unsigned __int64 v27; // x27
  __int64 i; // x28
  unsigned int v29; // w4
  __int64 v30; // x9
  unsigned int v31; // w10

  if ( *(a2 + 32) )
    goto LABEL_2;
  v11 = *(a2 + 24);
  v12 = (a1 - v11 + 6);
  if ( *(a2 + 16) - v11 < v12 )
    goto LABEL_2;
  __memset(v11, 0, (a1 - v11 + 6));
  v19 = *(a2 + 24);
  v20 = (v19 + v12);
  *(a2 + 24) = v19 + v12;
  if ( !a1 || !v19 )
    return 0;
  if ( *(a2 + 32) )
    goto LABEL_2;
  v21 = (a1 - v20 + 6);
  if ( *(a2 + 16) - v20 < v21 )
    goto LABEL_2;
  __memset(v20, 0, (a1 - v20 + 6));
  v22 = *(a2 + 24);
  *(a2 + 24) = v22 + v21;
  if ( !v22 )
    return 0;
  *(a1 + 4) = bswap32(a5) >> 16;
  if ( *(a2 + 32) || (v23 = *(a2 + 24), v24 = a1 + 2 * a5 - v23 + 6, *(a2 + 16) - v23 < v24) )
  {
LABEL_2:
    *(a2 + 32) = 1;
    return 0;
  }
  __memset(v23, 0, a1 + 2 * a5 - v23 + 6);
  v25 = *(a2 + 24);
  v26 = (v25 + v24);
  *(a2 + 24) = v25 + v24;
  if ( !v25 )
    return 0;
  if ( a5 )
  {
    v27 = 0;
    for ( i = a1 + 7; ; i += 2 )
    {
      *(i - 1) = bswap32(v26 - a1) >> 16;
      v29 = v27 >= *a4 ? 0 : *(*(a4 + 1) + 4 * v27);
      if ( (OT::LigatureSet::serialize(v26, a2, a6, a7, v29, a8) & 1) == 0 )
        break;
      if ( a5 - 1LL == v27 )
      {
        v26 = *(a2 + 24);
        goto LABEL_22;
      }
      v26 = *(a2 + 24);
      ++v27;
    }
    return 0;
  }
LABEL_22:
  v30 = *(a4 + 1);
  if ( *a4 >= a5 )
    v31 = a5;
  else
    v31 = *a4;
  *a4 -= v31;
  *(a4 + 1) = v30 + 4LL * v31;
  *(a1 + 2) = (v26 - a1) >> 8;
  *(a1 + 3) = v26 - a1;
  return OT::Coverage::serialize(v26, a2, a3, a5);
}

//----- (00000000009EFEBC) ----------------------------------------------------
__int64 __fastcall OT::LigatureSubstFormat1::apply(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x11
  __int64 v4; // x8
  unsigned __int64 v5; // x10
  unsigned __int8 *v6; // x9
  unsigned int v7; // w8
  int v8; // w10
  int v10; // w10
  int v11; // w11
  int v12; // w12
  int v13; // w14
  int v14; // w13
  unsigned int v15; // w10
  int v16; // w12
  int v17; // w15
  int v18; // w16
  int v19; // w17
  unsigned int v20; // w14
  unsigned __int8 *v21; // x9
  unsigned __int8 *v23; // x8
  unsigned __int64 v24; // x8
  unsigned __int8 *v25; // x21
  unsigned __int8 v26; // w8
  unsigned __int8 v27; // w9
  unsigned __int64 v28; // x10
  unsigned __int64 v29; // x22
  unsigned __int64 v30; // x23
  char *i; // x24
  unsigned __int8 *v32; // x8
  unsigned __int64 v33; // x8
  unsigned __int8 *v34; // x0

  v2 = *(a2 + 24);
  v3 = *(v2 + 168);
  v4 = *(v2 + 148);
  v5 = a1[3] | (a1[2] << 8);
  v6 = &a1[v5];
  if ( !v5 )
    v6 = &OT::_NullPool;
  v7 = *(v3 + 20 * v4);
  v8 = v6[1] | (*v6 << 8);
  if ( v8 == 2 )
  {
    v14 = 0;
    v15 = v6[3] | (v6[2] << 8);
    v16 = v15;
LABEL_12:
    v17 = v16 - 1;
    while ( v14 < v16 )
    {
      v18 = v17 + v14;
      if ( v17 + v14 >= 0 )
        v19 = v17 + v14;
      else
        v19 = v18 + 1;
      v20 = v19 >> 1;
      if ( (v6[6 * (v19 >> 1) + 5] | (v6[6 * (v19 >> 1) + 4] << 8)) > v7 )
      {
        v16 = v19 >> 1;
        goto LABEL_12;
      }
      v14 = v20 + 1;
      if ( (v6[6 * (v19 >> 1) + 7] | (v6[6 * (v19 >> 1) + 6] << 8)) >= v7 )
      {
        if ( (v18 + 3) >= 2 )
        {
          v21 = &v6[6 * v20 + 4];
          if ( v15 <= v20 )
            v21 = &OT::_NullRangeRecord;
          v12 = (v21[5] | (v21[4] << 8)) + v7 - (v21[1] | (*v21 << 8));
LABEL_25:
          if ( v12 != -1 )
          {
            v23 = &a1[2 * v12 + 6];
            if ( (a1[5] | (a1[4] << 8)) <= v12 )
              v23 = &OT::_NullPool;
            v24 = v23[1] | (*v23 << 8);
            v25 = v24 ? &a1[v24] : &OT::_NullPool;
            v26 = v25[1];
            v27 = *v25;
            v28 = v26 | (*v25 << 8);
            if ( v28 )
            {
              v29 = 0;
              v30 = v28 - 1;
              for ( i = (v25 + 2); ; i += 2 )
              {
                v32 = ((v26 | (v27 << 8)) <= v29 ? &OT::_NullPool : i);
                v33 = v32[1] | (*v32 << 8);
                v34 = v33 ? &v25[v33] : &OT::_NullPool;
                if ( (OT::Ligature::apply(v34, a2) & 1) != 0 )
                  break;
                if ( v30 == v29 )
                  return 0;
                v27 = *v25;
                v26 = v25[1];
                ++v29;
              }
              return 1;
            }
          }
        }
        return 0;
      }
    }
  }
  else if ( v8 == 1 )
  {
    v10 = 0;
    v11 = v6[3] | (v6[2] << 8);
    while ( v10 < v11 )
    {
      v12 = (v11 - 1 + v10) / 2;
      v13 = v7 - (v6[2 * v12 + 5] | (v6[2 * v12 + 4] << 8));
      if ( v13 < 0 )
      {
        v11 = (v11 - 1 + v10) / 2;
      }
      else
      {
        v10 = v12 + 1;
        if ( !v13 )
          goto LABEL_25;
      }
    }
  }
  return 0;
}

//----- (00000000009F9920) ----------------------------------------------------
unsigned __int8 *__fastcall OT::LigatureSubstFormat1::collect_glyphs(unsigned __int8 *result, __int64 a2)
{
  int v2; // w12
  unsigned __int64 v3; // x10
  unsigned __int8 *v4; // x9
  int v5; // w10
  unsigned int v6; // w13
  unsigned __int16 v7; // w14
  unsigned __int16 v8; // w4
  __int64 v9; // x5
  int v10; // w7
  unsigned __int16 v11; // w4
  unsigned __int8 *v12; // x4
  unsigned __int64 v13; // x4
  unsigned __int8 *v14; // x4
  unsigned __int8 v15; // w19
  unsigned __int8 v16; // w20
  unsigned __int64 v17; // x6
  unsigned __int64 v18; // x7
  unsigned __int8 *v19; // x19
  unsigned __int64 v20; // x19
  unsigned __int8 *v21; // x19
  unsigned __int8 v22; // w23
  unsigned __int8 v23; // w24
  unsigned __int64 v24; // x20
  char *v25; // x21
  __int64 j; // x22
  unsigned __int8 *v27; // x23
  int v28; // w25
  __int64 v29; // x23
  __int64 v30; // x20
  int v31; // w22
  __int64 v32; // x19
  unsigned __int64 v33; // x5
  unsigned __int64 v34; // x6
  unsigned __int8 *i; // x7
  unsigned __int64 v36; // x21
  __int64 v37; // x19
  unsigned __int8 *v38; // x20
  unsigned __int64 v39; // x20
  unsigned __int8 *v40; // x20
  __int64 v41; // x19
  unsigned int v42; // w4
  unsigned __int8 *v43; // x5

  v3 = result[3] | (result[2] << 8);
  v4 = &result[v3];
  if ( !v3 )
    v4 = &OT::_NullPool;
  v5 = v4[1] | (*v4 << 8);
  if ( v5 == 2 )
  {
    v2 = v4[3] | (v4[2] << 8);
    if ( v2 )
      v2 = v4[5] | (v4[4] << 8);
  }
  v6 = 0;
  v7 = 0;
  while ( v5 == 1 )
  {
    if ( v6 >= (v4[3] | (v4[2] << 8)) )
      return result;
    v8 = _byteswap_ushort(*&v4[2 * v6 + 4]);
LABEL_13:
    v9 = *(a2 + 16);
    v10 = *(v9 + 80);
    if ( !*(v9 + 80) )
      *(v9 + 4LL * (v8 >> 5) + 84) |= 1 << v8;
    if ( v5 == 2 )
      v11 = v7;
    else
      v11 = v6;
    if ( (result[5] | (result[4] << 8)) <= v11 )
      v12 = &OT::_NullPool;
    else
      v12 = &result[2 * v11 + 6];
    v13 = v12[1] | (*v12 << 8);
    if ( v13 )
      v14 = &result[v13];
    else
      v14 = &OT::_NullPool;
    v15 = v14[1];
    v16 = *v14;
    v17 = v15 | (*v14 << 8);
    if ( v17 )
    {
      if ( v10 )
      {
        v33 = 0;
        v34 = v17 - 1;
        for ( i = v14 + 2; ; i += 2 )
        {
          v36 = v15 | (v16 << 8);
          v37 = *(a2 + 32);
          if ( v36 <= v33 )
            v38 = &OT::_NullPool;
          else
            v38 = i;
          v39 = v38[1] | (*v38 << 8);
          if ( v39 )
            v40 = &v14[v39];
          else
            v40 = &OT::_NullPool;
          if ( !*(v37 + 80) )
          {
            v41 = v37 + (((v40[1] | (*v40 << 8)) >> 3) & 0x1FFC);
            *(v41 + 84) |= 1 << v40[1];
          }
          if ( v34 == v33 )
            break;
          v16 = *v14;
          v15 = v14[1];
          ++v33;
        }
      }
      else
      {
        v18 = 0;
        while ( 1 )
        {
          if ( (v15 | (v16 << 8)) <= v18 )
            v19 = &OT::_NullPool;
          else
            v19 = &v14[2 * v18 + 2];
          v20 = v19[1] | (*v19 << 8);
          if ( v20 )
            v21 = &v14[v20];
          else
            v21 = &OT::_NullPool;
          v22 = v21[3];
          v23 = v21[2];
          v24 = v22 | (v23 << 8);
          if ( v24 >= 2 )
          {
            v25 = (v21 + 4);
            for ( j = 2; ; ++j )
            {
              v27 = ((v22 | (v23 << 8)) <= j - 1 ? &OT::_NullPool : v25);
              v28 = 1 << v27[1];
              v29 = v9 + (((v27[1] | (*v27 << 8)) >> 3) & 0x1FFC);
              *(v29 + 84) |= v28;
              if ( v24 == j )
                break;
              v23 = v21[2];
              v22 = v21[3];
              v25 += 2;
            }
          }
          v30 = *(a2 + 32);
          if ( !*(v30 + 80) )
          {
            v31 = 1 << v21[1];
            v32 = v30 + (((v21[1] | (*v21 << 8)) >> 3) & 0x1FFC);
            *(v32 + 84) |= v31;
          }
          if ( ++v18 == v17 )
            break;
          v16 = *v14;
          v15 = v14[1];
        }
      }
    }
    if ( v5 == 2 )
    {
      ++v7;
      v42 = v4[3] | (v4[2] << 8);
      if ( v42 <= v6 )
        v43 = &OT::_NullRangeRecord;
      else
        v43 = &v4[6 * v6 + 4];
      if ( v2 != (v43[3] | (v43[2] << 8)) )
      {
        ++v2;
        break;
      }
      if ( ++v6 < v42 )
        v2 = v4[6 * v6 + 5] | (v4[6 * v6 + 4] << 8);
    }
    else
    {
      ++v6;
    }
  }
  if ( v5 == 2 )
  {
    v8 = v2;
    if ( v6 < (v4[3] | (v4[2] << 8)) )
      goto LABEL_13;
  }
  return result;
}
// 9F9A3C: conditional instruction was optimized away because w10.4==1
// 9F9C6C: conditional instruction was optimized away because w10.4==2
// 9F9C78: conditional instruction was optimized away because w10.4==1
// 9F99E0: variable 'v2' is possibly undefined

//----- (0000000000A44B2C) ----------------------------------------------------
__int64 __fastcall OT::LigatureSubstFormat1::would_apply(unsigned __int8 *a1, __int64 a2)
{
  unsigned int *v2; // x9
  unsigned __int64 v3; // x11
  unsigned __int8 *v4; // x11
  unsigned int v5; // w10
  int v6; // w12
  int v7; // w12
  int v8; // w13
  int v9; // w14
  int v10; // w16
  int v11; // w15
  unsigned int v12; // w12
  int v13; // w14
  int v14; // w17
  int v15; // w2
  int v16; // w3
  unsigned int v17; // w16
  unsigned __int8 *v18; // x11
  __int64 result; // x0
  unsigned __int8 *v20; // x10
  unsigned __int64 v21; // x10
  unsigned __int8 *v22; // x10
  unsigned __int64 v23; // x11
  unsigned __int64 v24; // x12
  __int64 v25; // x13
  unsigned int *v26; // x9
  unsigned __int64 v27; // x15
  unsigned __int8 *v28; // x15
  __int64 j; // x17
  __int64 v30; // x16
  unsigned __int8 *v31; // x0
  unsigned __int8 *i; // x9
  unsigned __int64 v33; // x14
  unsigned __int8 *v34; // x13

  v2 = *(a2 + 8);
  v3 = a1[3] | (a1[2] << 8);
  if ( v3 )
    v4 = &a1[v3];
  else
    v4 = &OT::_NullPool;
  v5 = *v2;
  v6 = v4[1] | (*v4 << 8);
  if ( v6 == 2 )
  {
    v11 = 0;
    v12 = v4[3] | (v4[2] << 8);
    v13 = v12;
LABEL_13:
    v14 = v13 - 1;
    while ( v11 < v13 )
    {
      v15 = v14 + v11;
      if ( v14 + v11 >= 0 )
        v16 = v14 + v11;
      else
        v16 = v15 + 1;
      v17 = v16 >> 1;
      if ( (v4[6 * (v16 >> 1) + 5] | (v4[6 * (v16 >> 1) + 4] << 8)) > v5 )
      {
        v13 = v16 >> 1;
        goto LABEL_13;
      }
      v11 = v17 + 1;
      if ( (v4[6 * (v16 >> 1) + 7] | (v4[6 * (v16 >> 1) + 6] << 8)) >= v5 )
      {
        if ( (v15 + 3) >= 2 )
        {
          v18 = &v4[6 * v17 + 4];
          if ( v12 <= v17 )
            v18 = &OT::_NullRangeRecord;
          v9 = (v18[5] | (v18[4] << 8)) + v5 - (v18[1] | (*v18 << 8));
LABEL_26:
          if ( v9 != -1 )
          {
            v20 = &a1[2 * v9 + 6];
            if ( (a1[5] | (a1[4] << 8)) <= v9 )
              v20 = &OT::_NullPool;
            v21 = v20[1] | (*v20 << 8);
            v22 = v21 ? &a1[v21] : &OT::_NullPool;
            v23 = v22[1] | (*v22 << 8);
            if ( v23 )
            {
              v24 = *(a2 + 16);
              if ( v24 <= 1 )
              {
                for ( i = v22 + 3; ; i += 2 )
                {
                  v33 = *i | (*(i - 1) << 8);
                  v34 = &v22[v33];
                  if ( !v33 )
                    v34 = &OT::_NullPool;
                  if ( v24 == (v34[3] | (v34[2] << 8)) )
                    break;
                  result = 0;
                  if ( !--v23 )
                    return result;
                }
                return 1;
              }
              else
              {
                v25 = 0;
                v26 = v2 + 1;
                do
                {
                  v27 = v22[2 * v25 + 3] | (v22[2 * v25 + 2] << 8);
                  if ( v27 )
                    v28 = &v22[v27];
                  else
                    v28 = &OT::_NullPool;
                  if ( v24 == (v28[3] | (v28[2] << 8)) )
                  {
                    for ( j = 0; ; ++j )
                    {
                      v30 = j + 1;
                      v31 = &v28[2 * j + 4];
                      if ( j + 1 >= v24 )
                        v31 = &OT::_NullPool;
                      if ( v26[j] != (v31[1] | (*v31 << 8)) )
                        break;
                      result = 1;
                      if ( v24 - 1 == v30 )
                        return result;
                    }
                  }
                  ++v25;
                  result = 0;
                }
                while ( v25 != v23 );
              }
              return result;
            }
          }
        }
        return 0;
      }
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
          goto LABEL_26;
      }
    }
  }
  return 0;
}

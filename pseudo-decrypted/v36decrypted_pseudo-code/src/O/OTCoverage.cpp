//
// Group: OTCoverage
// Total functions: 5
//

//----- (000000000098DA84) ----------------------------------------------------
__int64 __fastcall OT::Coverage::serialize(__int64 a1, __int64 a2, unsigned int *a3, unsigned int a4)
{
  void *v7; // x0
  __int64 v8; // x23
  __int64 v11; // x8
  unsigned __int64 v12; // x9
  __int64 v13; // x10
  unsigned __int64 v14; // x8
  int v15; // w11
  unsigned int v16; // w14
  unsigned int v17; // w15
  unsigned int v18; // w13
  unsigned int v19; // w15
  unsigned int v20; // w14
  unsigned int v21; // w8
  int v22; // w8

  if ( *(a2 + 32) || (v7 = *(a2 + 24), v8 = (a1 - v7 + 2), *(a2 + 16) - v7 < v8) )
  {
    *(a2 + 32) = 1;
    return 0;
  }
  __memset(v7, 0, (a1 - v7 + 2));
  v11 = *(a2 + 24);
  *(a2 + 24) = v11 + v8;
  if ( !a1 || !v11 )
    return 0;
  if ( a4 < 2 )
  {
    v21 = 3;
  }
  else
  {
    v12 = *a3;
    v13 = *(a3 + 1);
    v14 = 0;
    v15 = 1;
    do
    {
      if ( v14 >= v12 )
      {
        LOBYTE(v16) = 0;
        v17 = 0;
      }
      else
      {
        v16 = *(v13 + 2 * v14);
        v17 = v16 >> 8;
      }
      v18 = (v17 & 0xFFFF00FF | (v16 << 8)) + 1;
      if ( v14 + 1 >= v12 )
      {
        LOWORD(v19) = 0;
        LOBYTE(v20) = 0;
      }
      else
      {
        v19 = *(v13 + 2 * v14 + 2);
        v20 = v19 >> 8;
      }
      ++v14;
      if ( v18 != (v20 | (v19 << 8)) )
        ++v15;
    }
    while ( a4 - 1LL != v14 );
    v21 = 3 * v15;
  }
  if ( v21 > 2 * a4 )
    v22 = 1;
  else
    v22 = 2;
  *a1 = 0;
  *(a1 + 1) = v22;
  if ( v22 == 1 )
    return OT::CoverageFormat1::serialize(a1, a2, a3, a4);
  else
    return OT::CoverageFormat2::serialize(a1, a2, a3, a4);
}
// 98DBB8: conditional instruction was optimized away because w8.4==2

//----- (00000000009A803C) ----------------------------------------------------
unsigned __int8 *__fastcall OT::Coverage::add_coverage<hb_set_t>(unsigned __int8 *result, __int64 a2)
{
  int v2; // w8
  unsigned __int8 v3; // w13
  unsigned __int8 v4; // w14
  unsigned __int64 v5; // x9
  unsigned __int64 v6; // x8
  unsigned __int64 v7; // x9
  char *i; // x10
  unsigned __int8 *v9; // x13
  int v10; // w15
  __int64 v11; // x13
  unsigned __int8 v12; // w13
  unsigned __int8 v13; // w14
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x9
  unsigned __int64 v16; // x13
  unsigned __int8 *v17; // x14
  unsigned int v18; // w13
  unsigned int v19; // w14
  unsigned int v20; // w14

  v2 = result[1] | (*result << 8);
  if ( v2 == 2 )
  {
    v12 = result[3];
    v13 = result[2];
    v14 = v12 | (v13 << 8);
    if ( v14 && !*(a2 + 80) )
    {
      v15 = 0;
      while ( 1 )
      {
        v16 = v12 | (v13 << 8);
        v17 = &result[6 * v15 + 4];
        if ( v16 <= v15 )
          v17 = &OT::_NullRangeRecord;
        v18 = v17[1] | (*v17 << 8);
        v19 = v17[3] | (v17[2] << 8);
        if ( v19 >= v18 )
        {
          v20 = v19 + 1;
          do
          {
            if ( !HIWORD(v18) )
              *(a2 + 4LL * (v18 >> 5) + 84) |= 1 << v18;
            ++v18;
          }
          while ( v20 != v18 );
        }
        if ( ++v15 == v14 )
          break;
        v13 = result[2];
        v12 = result[3];
      }
    }
  }
  else if ( v2 == 1 )
  {
    v3 = result[3];
    v4 = result[2];
    v5 = v3 | (v4 << 8);
    if ( v5 )
    {
      if ( !*(a2 + 80) )
      {
        v6 = 0;
        v7 = v5 - 1;
        for ( i = (result + 4); ; i += 2 )
        {
          v9 = ((v3 | (v4 << 8)) <= v6 ? &OT::_NullPool : i);
          v10 = 1 << v9[1];
          v11 = a2 + (((v9[1] | (*v9 << 8)) >> 3) & 0x1FFC);
          *(v11 + 84) |= v10;
          if ( v7 == v6 )
            break;
          v4 = result[2];
          v3 = result[3];
          ++v6;
        }
      }
    }
  }
  return result;
}

//----- (00000000009BA354) ----------------------------------------------------
__int64 __fastcall OT::Coverage::intersects_coverage(unsigned __int8 *a1, __int64 a2, unsigned int a3)
{
  int v3; // w8
  unsigned __int8 *v4; // x0
  unsigned __int8 v5; // t1
  unsigned __int8 *v6; // x8
  unsigned __int64 v8; // x9
  __int64 v9; // x10
  unsigned int v10; // w8
  unsigned int v11; // w8
  unsigned __int8 *v12; // x13
  unsigned int v13; // w12
  unsigned int v14; // w13

  v3 = a1[1] | (*a1 << 8);
  if ( v3 == 2 )
  {
    v8 = a1[3] | (a1[2] << 8);
    if ( v8 )
    {
      v9 = 0;
      while ( 1 )
      {
        v11 = a1[6 * v9 + 9] | (a1[6 * v9 + 8] << 8);
        if ( v11 > a3 )
          break;
        v12 = &a1[6 * v9];
        v13 = v12[7] | (v12[6] << 8);
        v14 = v12[5] | (v12[4] << 8);
        if ( v13 >= v14 && v13 + v11 - v14 > a3 )
        {
          do
          {
            if ( !HIWORD(v14) )
            {
              v10 = 1;
              if ( (*(a2 + 4LL * (v14 >> 5) + 84) & (1 << v14)) != 0 )
                return v10;
            }
          }
          while ( v14++ < v13 );
        }
        ++v9;
        v10 = 0;
        if ( v9 == v8 )
          return v10;
      }
    }
    return 0;
  }
  if ( v3 != 1 )
    return 0;
  v5 = a1[2];
  v4 = a1 + 2;
  v6 = &OT::_NullPool;
  if ( (v4[1] | (v5 << 8)) > a3 )
    v6 = &v4[2 * a3 + 2];
  return ((1 << v6[1]) & *(a2 + (((v6[1] | (*v6 << 8)) >> 3) & 0x1FFC) + 84)) != 0;
}

//----- (00000000009EBE3C) ----------------------------------------------------
__int64 __fastcall OT::Coverage::intersects(unsigned __int8 *a1, __int64 a2)
{
  int v2; // w9
  int v3; // w10
  unsigned __int64 v4; // x9
  __int64 v5; // x10
  _BYTE *i; // x11
  unsigned int v7; // w8
  unsigned int v8; // w11
  unsigned int v9; // w12

  v2 = a1[1] | (*a1 << 8);
  if ( v2 == 1 )
  {
    v4 = a1[3] | (a1[2] << 8);
    if ( !v4 )
      return 0;
    v5 = 0;
    for ( i = a1 + 5; ; i += 2 )
    {
      v7 = 1;
      if ( ((1 << *i) & *(a2 + (((*i | (*(i - 1) << 8)) >> 3) & 0x1FFC) + 84)) != 0 )
        break;
      if ( ++v5 >= v4 )
        return 0;
    }
  }
  else
  {
    if ( v2 != 2 )
      return 0;
    v3 = a1[3] | (a1[2] << 8) ? a1[5] | (a1[4] << 8) : 0;
    v8 = 0;
    v9 = a1[3] | (a1[2] << 8);
    if ( !v9 )
      return 0;
    while ( 1 )
    {
      v7 = 1;
      if ( ((1 << v3) & *(a2 + 4LL * (v3 >> 5) + 84)) != 0 )
        break;
      if ( v3 == (a1[6 * v8 + 7] | (a1[6 * v8 + 6] << 8)) )
      {
        if ( ++v8 < v9 )
          v3 = a1[6 * v8 + 5] | (a1[6 * v8 + 4] << 8);
      }
      else
      {
        ++v3;
      }
      if ( v8 >= v9 )
        return 0;
    }
  }
  return v7;
}
// 9EBE8C: conditional instruction was optimized away because w9.4==2
// 9EBF04: conditional instruction was optimized away because w9.4==2
// 9EBF30: conditional instruction was optimized away because w9.4==2
// 9EBF90: conditional instruction was optimized away because w9.4==2

//----- (00000000009F1A04) ----------------------------------------------------
unsigned __int8 *__fastcall OT::Coverage::add_coverage<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>(
        unsigned __int8 *result,
        __int64 *a2)
{
  int v2; // w8
  unsigned __int8 v3; // w16
  unsigned __int8 v4; // w17
  unsigned __int64 v5; // x12
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 v8; // x11
  unsigned __int64 v9; // x8
  unsigned __int64 v10; // x12
  char *j; // x13
  unsigned __int8 *v12; // x16
  unsigned int v13; // w17
  int v14; // w16
  unsigned __int8 v15; // w13
  unsigned __int8 v16; // w14
  unsigned __int64 v17; // x9
  unsigned __int64 v18; // x8
  unsigned __int64 v19; // x9
  char *i; // x10
  unsigned __int8 *v21; // x13
  __int64 v22; // x16
  __int64 v23; // x15
  unsigned __int64 v24; // x14
  unsigned __int64 v25; // x13
  unsigned __int64 v26; // x17
  unsigned __int64 v27; // x2
  __int64 v28; // x3
  unsigned __int64 v29; // x3
  unsigned __int64 v30; // x4
  bool v31; // cf
  __int64 v32; // x4
  _BOOL8 v33; // x6
  __int64 v34; // x15
  unsigned __int64 v35; // x15
  unsigned __int64 v36; // x16
  __int64 v37; // x16
  _BOOL8 v38; // x2
  __int64 v39; // x13
  unsigned __int64 v40; // x14
  unsigned __int64 v41; // x13
  __int64 v42; // x13
  _BOOL8 v43; // x16

  v2 = result[1] | (*result << 8);
  if ( v2 == 2 )
  {
    v15 = result[3];
    v16 = result[2];
    v17 = v15 | (v16 << 8);
    if ( v17 )
    {
      v18 = 0;
      v19 = v17 - 1;
      for ( i = (result + 4); ; i += 6 )
      {
        v21 = ((v15 | (v16 << 8)) <= v18 ? &OT::_NullRangeRecord : i);
        v22 = v21[3];
        v23 = v21[1];
        v24 = *v21;
        v25 = v21[2];
        v26 = v23 & 0xFFFFFFFFFFFF00FFLL | (v24 << 8);
        v27 = v22 & 0xFFFFFFFFFFFF00FFLL | (v25 << 8);
        if ( (v27 >> 4) - (v26 >> 4) <= 0x3E )
        {
          v29 = 1LL << (v26 >> 4);
          v30 = 1LL << (v27 >> 4);
          v31 = v30 >= v29;
          v32 = 2 * v30;
          v33 = !v31;
          v28 = *a2 | (v32 - v29 - v33);
        }
        else
        {
          v28 = -1;
        }
        *a2 = v28;
        if ( (v27 - v26) <= 0x3E )
        {
          v35 = 1LL << v23;
          v36 = 1LL << v22;
          v31 = v36 >= v35;
          v37 = 2 * v36;
          v38 = !v31;
          v34 = a2[1] | (v37 - v35 - v38);
        }
        else
        {
          v34 = -1;
        }
        a2[1] = v34;
        if ( (v25 >> 1) - (v24 >> 1) <= 0x3E )
        {
          v40 = 1LL << (v24 >> 1);
          v41 = 1LL << (v25 >> 1);
          v31 = v41 >= v40;
          v42 = 2 * v41;
          v43 = !v31;
          v39 = a2[2] | (v42 - v40 - v43);
        }
        else
        {
          v39 = -1;
        }
        a2[2] = v39;
        if ( v19 == v18 )
          break;
        v16 = result[2];
        v15 = result[3];
        ++v18;
      }
    }
  }
  else if ( v2 == 1 )
  {
    v3 = result[3];
    v4 = result[2];
    v5 = v3 | (v4 << 8);
    if ( v5 )
    {
      v6 = *a2;
      v7 = a2[1];
      v8 = a2[2];
      v9 = 0;
      v10 = v5 - 1;
      for ( j = (result + 4); ; j += 2 )
      {
        v12 = ((v3 | (v4 << 8)) <= v9 ? &OT::_NullPool : j);
        v13 = *v12;
        v14 = v12[1];
        v7 |= 1LL << v14;
        v8 |= 1LL << (v13 >> 1);
        v6 |= 1LL << ((v14 & 0xFFFF00FF | (v13 << 8)) >> 4);
        *a2 = v6;
        a2[1] = v7;
        a2[2] = v8;
        if ( v10 == v9 )
          break;
        v4 = result[2];
        v3 = result[3];
        ++v9;
      }
    }
  }
  return result;
}

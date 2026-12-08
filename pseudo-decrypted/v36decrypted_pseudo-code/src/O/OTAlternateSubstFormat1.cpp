//
// Group: OTAlternateSubstFormat1
// Total functions: 3
//

//----- (000000000099C6A0) ----------------------------------------------------
unsigned __int8 *__fastcall OT::AlternateSubstFormat1::closure(unsigned __int8 *result, __int64 a2)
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
  unsigned __int8 v14; // w21
  unsigned __int8 v15; // w22
  unsigned __int64 v16; // x19
  int v17; // w7
  unsigned __int64 v18; // x6
  unsigned __int64 v19; // x19
  unsigned __int8 *i; // x20
  unsigned __int8 *v21; // x21
  int v22; // w23
  __int64 v23; // x21
  unsigned int v24; // w4
  unsigned __int8 *v25; // x5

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
        v17 = *(v9 + 80);
        v18 = 0;
        v19 = v16 - 1;
        for ( i = v13 + 2; ; i += 2 )
        {
          if ( (v14 | (v15 << 8)) <= v18 )
            v21 = &OT::_NullPool;
          else
            v21 = i;
          if ( !v17 )
          {
            v22 = 1 << v21[1];
            v23 = v9 + (((v21[1] | (*v21 << 8)) >> 3) & 0x1FFC);
            *(v23 + 84) |= v22;
          }
          if ( v19 == v18 )
            break;
          v15 = *v13;
          v14 = v13[1];
          ++v18;
        }
      }
    }
    if ( v5 == 2 )
    {
      ++v7;
      v24 = v4[3] | (v4[2] << 8);
      if ( v24 <= v6 )
        v25 = &OT::_NullRangeRecord;
      else
        v25 = &v4[6 * v6 + 4];
      if ( v2 != (v25[3] | (v25[2] << 8)) )
      {
        ++v2;
        break;
      }
      if ( ++v6 < v24 )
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
// 99C7B0: conditional instruction was optimized away because w10.4==1
// 99C8C0: conditional instruction was optimized away because w10.4==2
// 99C8CC: conditional instruction was optimized away because w10.4==1
// 99C75C: variable 'v2' is possibly undefined

//----- (00000000009FF730) ----------------------------------------------------
unsigned __int8 *__fastcall OT::AlternateSubstFormat1::collect_glyphs(unsigned __int8 *result, __int64 a2)
{
  int v2; // w12
  unsigned __int64 v3; // x10
  unsigned __int8 *v4; // x9
  int v5; // w10
  unsigned int v6; // w13
  unsigned __int16 v7; // w14
  unsigned __int16 v8; // w4
  __int64 v9; // x5
  unsigned __int16 v10; // w4
  unsigned __int8 *v11; // x4
  unsigned __int64 v12; // x4
  unsigned __int8 *v13; // x4
  unsigned __int8 v14; // w21
  unsigned __int8 v15; // w22
  unsigned __int64 v16; // x19
  __int64 v17; // x6
  unsigned __int64 v18; // x5
  unsigned __int64 v19; // x19
  unsigned __int8 *v20; // x20
  int v21; // w7
  unsigned __int8 *v22; // x21
  int v23; // w23
  __int64 v24; // x21
  unsigned int v25; // w4
  unsigned __int8 *v26; // x5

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
    if ( !*(v9 + 80) )
      *(v9 + 4LL * (v8 >> 5) + 84) |= 1 << v8;
    if ( v5 == 2 )
      v10 = v7;
    else
      v10 = v6;
    if ( (result[5] | (result[4] << 8)) <= v10 )
      v11 = &OT::_NullPool;
    else
      v11 = &result[2 * v10 + 6];
    v12 = v11[1] | (*v11 << 8);
    if ( v12 )
      v13 = &result[v12];
    else
      v13 = &OT::_NullPool;
    v14 = v13[1];
    v15 = *v13;
    v16 = v14 | (*v13 << 8);
    if ( v16 )
    {
      v17 = *(a2 + 32);
      v18 = 0;
      v19 = v16 - 1;
      v20 = v13 + 2;
      v21 = *(v17 + 80);
      while ( 1 )
      {
        if ( (v14 | (v15 << 8)) <= v18 )
          v22 = &OT::_NullPool;
        else
          v22 = v20;
        if ( !v21 )
        {
          v23 = 1 << v22[1];
          v24 = v17 + (((v22[1] | (*v22 << 8)) >> 3) & 0x1FFC);
          *(v24 + 84) |= v23;
        }
        if ( v19 == v18 )
          break;
        v15 = *v13;
        v14 = v13[1];
        ++v18;
        v20 += 2;
      }
    }
    if ( v5 == 2 )
    {
      ++v7;
      v25 = v4[3] | (v4[2] << 8);
      if ( v25 <= v6 )
        v26 = &OT::_NullRangeRecord;
      else
        v26 = &v4[6 * v6 + 4];
      if ( v2 != (v26[3] | (v26[2] << 8)) )
      {
        ++v2;
        break;
      }
      if ( ++v6 < v25 )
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
// 9FF848: conditional instruction was optimized away because w10.4==1
// 9FF95C: conditional instruction was optimized away because w10.4==2
// 9FF968: conditional instruction was optimized away because w10.4==1
// 9FF7EC: variable 'v2' is possibly undefined

//----- (0000000000A4F528) ----------------------------------------------------
__int64 __fastcall OT::AlternateSubstFormat1::apply(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // x10
  __int64 v3; // x9
  __int64 v4; // x10
  unsigned __int64 v5; // x12
  unsigned __int8 *v6; // x12
  unsigned int v7; // w11
  int v8; // w13
  int v9; // w13
  int v10; // w14
  int v11; // w15
  int v12; // w17
  int v13; // w16
  unsigned int v14; // w13
  int v15; // w15
  int v16; // w2
  int v17; // w3
  int v18; // w4
  unsigned int v19; // w17
  unsigned __int8 *v20; // x12
  unsigned __int8 *v22; // x11
  unsigned __int64 v23; // x11
  unsigned __int8 *v24; // x11
  unsigned int v25; // w12
  unsigned int v26; // w13
  int v27; // w9
  char v28; // w10
  unsigned int v29; // w9
  int v31; // w19

  v2 = *(a2 + 24);
  v3 = *(v2 + 168);
  v4 = *(v2 + 148);
  v5 = a1[3] | (a1[2] << 8);
  if ( v5 )
    v6 = &a1[v5];
  else
    v6 = &OT::_NullPool;
  v7 = *(v3 + 20 * v4);
  v8 = v6[1] | (*v6 << 8);
  if ( v8 == 2 )
  {
    v13 = 0;
    v14 = v6[3] | (v6[2] << 8);
    v15 = v14;
LABEL_13:
    v16 = v15 - 1;
    while ( v13 < v15 )
    {
      v17 = v16 + v13;
      if ( v16 + v13 >= 0 )
        v18 = v16 + v13;
      else
        v18 = v17 + 1;
      v19 = v18 >> 1;
      if ( (v6[6 * (v18 >> 1) + 5] | (v6[6 * (v18 >> 1) + 4] << 8)) > v7 )
      {
        v15 = v18 >> 1;
        goto LABEL_13;
      }
      v13 = v19 + 1;
      if ( (v6[6 * (v18 >> 1) + 7] | (v6[6 * (v18 >> 1) + 6] << 8)) >= v7 )
      {
        if ( (v17 + 3) >= 2 )
        {
          v20 = &v6[6 * v19 + 4];
          if ( v14 <= v19 )
            v20 = &OT::_NullRangeRecord;
          v11 = (v20[5] | (v20[4] << 8)) + v7 - (v20[1] | (*v20 << 8));
LABEL_26:
          if ( v11 != -1 )
          {
            v22 = &a1[2 * v11 + 6];
            if ( (a1[5] | (a1[4] << 8)) <= v11 )
              v22 = &OT::_NullPool;
            v23 = v22[1] | (*v22 << 8);
            v24 = v23 ? &a1[v23] : &OT::_NullPool;
            v25 = v24[1] | (*v24 << 8);
            if ( v25 )
            {
              v26 = *(a2 + 36);
              v27 = *(v3 + 20 * v4 + 4);
              v28 = __clz(__rbit32(v26));
              if ( !v26 )
                v28 = 0;
              v29 = ((v26 & v27) >> v28) - 1;
              if ( v29 < v25 )
              {
                v31 = v24[2 * v29 + 3] | (v24[2 * v29 + 2] << 8);
                OT::hb_apply_context_t::_set_glyph_props(a2, v31, 0, 0, 0);
                hb_buffer_t::replace_glyph(*(a2 + 24), v31);
                return 1;
              }
            }
          }
        }
        return 0;
      }
    }
  }
  else if ( v8 == 1 )
  {
    v9 = 0;
    v10 = v6[3] | (v6[2] << 8);
    while ( v9 < v10 )
    {
      v11 = (v10 - 1 + v9) / 2;
      v12 = v7 - (v6[2 * v11 + 5] | (v6[2 * v11 + 4] << 8));
      if ( v12 < 0 )
      {
        v10 = (v10 - 1 + v9) / 2;
      }
      else
      {
        v9 = v11 + 1;
        if ( !v12 )
          goto LABEL_26;
      }
    }
  }
  return 0;
}

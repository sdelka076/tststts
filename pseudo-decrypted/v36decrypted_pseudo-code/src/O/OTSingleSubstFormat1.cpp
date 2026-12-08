//
// Group: OTSingleSubstFormat1
// Total functions: 3
//

//----- (000000000099858C) ----------------------------------------------------
__int64 __fastcall OT::SingleSubstFormat1::closure(__int64 result, __int64 a2)
{
  unsigned __int64 v2; // x9
  unsigned __int8 *v3; // x8
  int v4; // w9
  int v5; // w11
  unsigned __int64 v6; // x9
  _BYTE *v7; // x10
  __int64 v8; // x12
  unsigned __int16 v9; // w13
  unsigned int v10; // w12
  __int64 v11; // x15
  unsigned int v12; // off
  unsigned __int8 *v13; // x16
  unsigned int v14; // w15

  v2 = *(result + 3) | (*(result + 2) << 8);
  v3 = (result + v2);
  if ( !v2 )
    v3 = &OT::_NullPool;
  v4 = v3[1] | (*v3 << 8);
  if ( v4 == 1 )
  {
    if ( v3[3] | (v3[2] << 8) )
    {
      v6 = 0;
      v7 = v3 + 5;
      do
      {
        v8 = *(a2 + 8);
        if ( (*(v8 + (((*v7 | (*(v7 - 1) << 8)) >> 3) & 0x1FFC) + 84) & (1 << *v7)) != 0 && !*(v8 + 80) )
        {
          v9 = _byteswap_ushort(*(result + 4)) + _byteswap_ushort(*(v7 - 1));
          *(v8 + 4LL * (v9 >> 5) + 84) |= 1 << v9;
        }
        ++v6;
        v7 += 2;
      }
      while ( v6 < (v3[3] | (v3[2] << 8)) );
    }
  }
  else if ( v4 == 2 )
  {
    v5 = v3[3] | (v3[2] << 8);
    if ( v5 )
      v5 = v3[5] | (v3[4] << 8);
    v10 = 0;
    while ( v10 < (v3[3] | (v3[2] << 8)) )
    {
      v11 = *(a2 + 8);
      if ( (*(v11 + 4LL * (v5 >> 5) + 84) & (1 << v5)) != 0 && !*(v11 + 80) )
      {
        v12 = (_byteswap_ushort(*(result + 4)) + v5) >> 5;
        *(v11 + 4LL * v12 + 84) |= 1 << (*(result + 5) + v5);
      }
      v13 = &v3[6 * v10 + 4];
      v14 = v3[3] | (v3[2] << 8);
      if ( v14 <= v10 )
        v13 = &OT::_NullRangeRecord;
      if ( v5 == (v13[3] | (v13[2] << 8)) )
      {
        if ( ++v10 < v14 )
          v5 = v3[6 * v10 + 5] | (v3[6 * v10 + 4] << 8);
      }
      else
      {
        ++v5;
      }
    }
  }
  return result;
}
// 9985FC: conditional instruction was optimized away because w9.4==2
// 9986C4: conditional instruction was optimized away because w9.4==2
// 99877C: conditional instruction was optimized away because w9.4==2

//----- (00000000009ABBCC) ----------------------------------------------------
__int64 __fastcall OT::SingleSubstFormat1::collect_glyphs(__int64 result, __int64 a2)
{
  int v2; // w11
  unsigned __int64 v3; // x9
  unsigned __int8 *v4; // x8
  int v5; // w9
  unsigned __int64 v6; // x9
  _BYTE *v7; // x10
  __int64 v8; // x14
  unsigned __int64 v9; // x12
  __int64 v10; // x13
  unsigned __int16 v11; // w12
  unsigned int v12; // w12
  __int64 v13; // x15
  __int64 v14; // x15
  unsigned int v15; // off
  unsigned __int8 *v16; // x16
  unsigned int v17; // w15

  v3 = *(result + 3) | (*(result + 2) << 8);
  v4 = (result + v3);
  if ( !v3 )
    v4 = &OT::_NullPool;
  v5 = v4[1] | (*v4 << 8);
  if ( v5 == 2 )
  {
    v2 = v4[3] | (v4[2] << 8);
    if ( v2 )
      v2 = v4[5] | (v4[4] << 8);
    goto LABEL_17;
  }
  if ( v5 != 1 )
  {
LABEL_17:
    if ( v5 == 2 )
    {
      v12 = 0;
      while ( v12 < (v4[3] | (v4[2] << 8)) )
      {
        v13 = *(a2 + 16);
        if ( !*(v13 + 80) )
          *(v13 + 4LL * (v2 >> 5) + 84) |= 1 << v2;
        v14 = *(a2 + 32);
        if ( !*(v14 + 80) )
        {
          v15 = (_byteswap_ushort(*(result + 4)) + v2) >> 5;
          *(v14 + 4LL * v15 + 84) |= 1 << (*(result + 5) + v2);
        }
        v16 = &v4[6 * v12 + 4];
        v17 = v4[3] | (v4[2] << 8);
        if ( v17 <= v12 )
          v16 = &OT::_NullRangeRecord;
        if ( v2 == (v16[3] | (v16[2] << 8)) )
        {
          if ( ++v12 < v17 )
            v2 = v4[6 * v12 + 5] | (v4[6 * v12 + 4] << 8);
        }
        else
        {
          ++v2;
        }
      }
    }
    return result;
  }
  if ( v4[3] | (v4[2] << 8) )
  {
    v6 = 0;
    v7 = v4 + 5;
    do
    {
      v8 = *(a2 + 16);
      v9 = *v7 | (*(v7 - 1) << 8);
      if ( !*(v8 + 80) )
        *(v8 + ((v9 >> 3) & 0x1FFC) + 84) |= 1 << *v7;
      v10 = *(a2 + 32);
      if ( !*(v10 + 80) )
      {
        v11 = _byteswap_ushort(*(result + 4)) + v9;
        *(v10 + 4LL * (v11 >> 5) + 84) |= 1 << v11;
      }
      ++v6;
      v7 += 2;
    }
    while ( v6 < (v4[3] | (v4[2] << 8)) );
  }
  return result;
}
// 9ABC48: conditional instruction was optimized away because w9.4==2
// 9ABD14: conditional instruction was optimized away because w9.4==2
// 9ABDD8: conditional instruction was optimized away because w9.4==2
// 9ABD0C: variable 'v2' is possibly undefined

//----- (0000000000A43200) ----------------------------------------------------
__int64 __fastcall OT::SingleSubstFormat1::apply(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x12
  __int64 v4; // x8
  unsigned __int64 v5; // x10
  unsigned __int8 *v6; // x9
  unsigned int v7; // w8
  int v8; // w10
  int v9; // w10
  int v10; // w11
  int v11; // w13
  int v12; // w14
  int v13; // w13
  unsigned int v14; // w10
  int v15; // w12
  int v16; // w15
  int v17; // w16
  int v18; // w17
  unsigned int v19; // w14
  unsigned __int8 *v20; // x9
  unsigned int v23; // w19

  v2 = *(a2 + 24);
  v3 = *(v2 + 168);
  v4 = *(v2 + 148);
  v5 = *(a1 + 3) | (*(a1 + 2) << 8);
  v6 = (a1 + v5);
  if ( !v5 )
    v6 = &OT::_NullPool;
  v7 = *(v3 + 20 * v4);
  v8 = v6[1] | (*v6 << 8);
  if ( v8 == 2 )
  {
    v13 = 0;
    v14 = v6[3] | (v6[2] << 8);
    v15 = v14;
LABEL_12:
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
        goto LABEL_12;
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
LABEL_25:
          if ( v11 != -1 )
          {
            v23 = (_byteswap_ushort(*(a1 + 4)) + v7);
            OT::hb_apply_context_t::_set_glyph_props(a2, v23, 0, 0, 0);
            hb_buffer_t::replace_glyph(*(a2 + 24), v23);
            return 1;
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
          goto LABEL_25;
      }
    }
  }
  return 0;
}

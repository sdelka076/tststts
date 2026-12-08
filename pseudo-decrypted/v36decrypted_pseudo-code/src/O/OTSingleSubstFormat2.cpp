//
// Group: OTSingleSubstFormat2
// Total functions: 4
//

//----- (0000000000980744) ----------------------------------------------------
unsigned __int8 *__fastcall OT::SingleSubstFormat2::collect_glyphs(unsigned __int8 *result, __int64 a2)
{
  int v2; // w12
  unsigned __int64 v3; // x10
  unsigned __int8 *v4; // x9
  int v5; // w10
  unsigned __int64 v6; // x10
  unsigned __int8 *v7; // x11
  _BYTE *v8; // x12
  __int64 v9; // x14
  __int64 v10; // x14
  __int64 v11; // x14
  unsigned __int8 *v12; // x15
  __int64 v13; // x14
  unsigned __int16 v14; // w13
  unsigned int v15; // w14
  __int64 v16; // x17
  __int64 v17; // x17
  unsigned __int8 *v18; // x2
  __int64 v19; // x17
  unsigned __int8 *v20; // x2
  unsigned int v21; // w17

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
    goto LABEL_20;
  }
  if ( v5 != 1 )
  {
LABEL_20:
    if ( v5 == 2 )
    {
      v14 = 0;
      v15 = 0;
      while ( v15 < (v4[3] | (v4[2] << 8)) )
      {
        v16 = *(a2 + 16);
        if ( !*(v16 + 80) )
          *(v16 + 4LL * (v2 >> 5) + 84) |= 1 << v2;
        v17 = *(a2 + 32);
        v18 = &result[2 * v14 + 6];
        if ( (result[5] | (result[4] << 8)) <= v14 )
          v18 = &OT::_NullPool;
        if ( !*(v17 + 80) )
        {
          v19 = v17 + (((v18[1] | (*v18 << 8)) >> 3) & 0x1FFC);
          *(v19 + 84) |= 1 << v18[1];
        }
        ++v14;
        v20 = &v4[6 * v15 + 4];
        v21 = v4[3] | (v4[2] << 8);
        if ( v21 <= v15 )
          v20 = &OT::_NullRangeRecord;
        if ( v2 == (v20[3] | (v20[2] << 8)) )
        {
          if ( ++v15 < v21 )
            v2 = v4[6 * v15 + 5] | (v4[6 * v15 + 4] << 8);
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
    v7 = result + 6;
    v8 = v4 + 5;
    do
    {
      v9 = *(a2 + 16);
      if ( !*(v9 + 80) )
      {
        v10 = v9 + (((*v8 | (*(v8 - 1) << 8)) >> 3) & 0x1FFC);
        *(v10 + 84) |= 1 << *v8;
      }
      v11 = *(a2 + 32);
      if ( (result[5] | (result[4] << 8)) <= v6 )
        v12 = &OT::_NullPool;
      else
        v12 = v7;
      if ( !*(v11 + 80) )
      {
        v13 = v11 + (((v12[1] | (*v12 << 8)) >> 3) & 0x1FFC);
        *(v13 + 84) |= 1 << v12[1];
      }
      ++v6;
      v7 += 2;
      v8 += 2;
    }
    while ( v6 < (v4[3] | (v4[2] << 8)) );
  }
  return result;
}
// 9807C0: conditional instruction was optimized away because w10.4==2
// 9808A8: conditional instruction was optimized away because w10.4==2
// 980994: conditional instruction was optimized away because w10.4==2
// 9808A0: variable 'v2' is possibly undefined

//----- (00000000009A5B98) ----------------------------------------------------
__int64 __fastcall OT::SingleSubstFormat2::apply(unsigned __int8 *a1, __int64 a2)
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
  unsigned int v11; // w12
  int v12; // w14
  int v13; // w13
  unsigned int v14; // w10
  int v15; // w12
  int v16; // w15
  int v17; // w16
  int v18; // w17
  unsigned int v19; // w14
  unsigned __int8 *v20; // x9
  int v23; // w19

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
          if ( v11 != -1 && v11 < (a1[5] | (a1[4] << 8)) )
          {
            v23 = a1[2 * v11 + 7] | (a1[2 * v11 + 6] << 8);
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

//----- (00000000009A8564) ----------------------------------------------------
unsigned __int8 *__fastcall OT::SingleSubstFormat2::closure(unsigned __int8 *result, __int64 a2)
{
  unsigned __int64 v2; // x10
  unsigned __int8 *v3; // x9
  int v4; // w10
  int v5; // w12
  unsigned __int64 v6; // x10
  char *v7; // x11
  _BYTE *v8; // x12
  __int64 v9; // x14
  unsigned __int8 *v10; // x15
  __int64 v11; // x14
  unsigned __int16 v12; // w13
  unsigned int v13; // w14
  __int64 v14; // x17
  unsigned __int8 *v15; // x2
  __int64 v16; // x17
  unsigned __int8 *v17; // x2
  unsigned int v18; // w17

  v2 = result[3] | (result[2] << 8);
  v3 = &result[v2];
  if ( !v2 )
    v3 = &OT::_NullPool;
  v4 = v3[1] | (*v3 << 8);
  if ( v4 == 1 )
  {
    if ( v3[3] | (v3[2] << 8) )
    {
      v6 = 0;
      v7 = (result + 6);
      v8 = v3 + 5;
      do
      {
        v9 = *(a2 + 8);
        if ( (*(v9 + (((*v8 | (*(v8 - 1) << 8)) >> 3) & 0x1FFC) + 84) & (1 << *v8)) != 0 )
        {
          v10 = ((result[5] | (result[4] << 8)) <= v6 ? &OT::_NullPool : v7);
          if ( !*(v9 + 80) )
          {
            v11 = v9 + (((v10[1] | (*v10 << 8)) >> 3) & 0x1FFC);
            *(v11 + 84) |= 1 << v10[1];
          }
        }
        ++v6;
        v7 += 2;
        v8 += 2;
      }
      while ( v6 < (v3[3] | (v3[2] << 8)) );
    }
  }
  else if ( v4 == 2 )
  {
    v5 = v3[3] | (v3[2] << 8);
    if ( v5 )
      v5 = v3[5] | (v3[4] << 8);
    v12 = 0;
    v13 = 0;
    while ( v13 < (v3[3] | (v3[2] << 8)) )
    {
      v14 = *(a2 + 8);
      if ( (*(v14 + 4LL * (v5 >> 5) + 84) & (1 << v5)) != 0 )
      {
        v15 = &result[2 * v12 + 6];
        if ( (result[5] | (result[4] << 8)) <= v12 )
          v15 = &OT::_NullPool;
        if ( !*(v14 + 80) )
        {
          v16 = v14 + (((v15[1] | (*v15 << 8)) >> 3) & 0x1FFC);
          *(v16 + 84) |= 1 << v15[1];
        }
      }
      ++v12;
      v17 = &v3[6 * v13 + 4];
      v18 = v3[3] | (v3[2] << 8);
      if ( v18 <= v13 )
        v17 = &OT::_NullRangeRecord;
      if ( v5 == (v17[3] | (v17[2] << 8)) )
      {
        if ( ++v13 < v18 )
          v5 = v3[6 * v13 + 5] | (v3[6 * v13 + 4] << 8);
      }
      else
      {
        ++v5;
      }
    }
  }
  return result;
}
// 9A85D4: conditional instruction was optimized away because w10.4==2
// 9A86BC: conditional instruction was optimized away because w10.4==2
// 9A879C: conditional instruction was optimized away because w10.4==2

//----- (00000000009FDA34) ----------------------------------------------------
__int64 __fastcall OT::SingleSubstFormat2::serialize(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5)
{
  void *v8; // x0
  __int64 v9; // x24
  __int64 v13; // x8
  unsigned int v14; // w11
  unsigned __int64 v15; // x8
  __int16 v16; // w11
  __int64 v17; // x8
  unsigned int v18; // w9
  __int64 v19; // x0

  if ( *(a2 + 32) || (v8 = *(a2 + 24), v9 = (a1 - v8 + 6), *(a2 + 16) - v8 < v9) )
  {
    *(a2 + 32) = 1;
    return 0;
  }
  __memset(v8, 0, (a1 - v8 + 6));
  v13 = *(a2 + 24);
  *(a2 + 24) = v13 + v9;
  if ( !a1 || !v13 || !OT::ArrayOf<OT::GlyphID,OT::IntType<unsigned short,2u>>::serialize((a1 + 4), a2, a5) )
    return 0;
  v14 = *a4;
  if ( a5 )
  {
    v15 = 0;
    do
    {
      if ( v15 >= v14 )
        v16 = 0;
      else
        v16 = *(*(a4 + 8) + 2 * v15);
      *(a1 + 6 + 2 * v15) = v16;
      v14 = *a4;
      ++v15;
    }
    while ( a5 != v15 );
  }
  v17 = *(a4 + 8);
  if ( v14 >= a5 )
    v18 = a5;
  else
    v18 = v14;
  *a4 = v14 - v18;
  *(a4 + 8) = v17 + 2LL * v18;
  v19 = *(a2 + 24);
  *(a1 + 2) = bswap32(v19 - a1) >> 16;
  return OT::Coverage::serialize(v19, a2, a3, a5);
}

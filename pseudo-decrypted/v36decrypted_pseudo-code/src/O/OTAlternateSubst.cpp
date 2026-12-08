//
// Group: OTAlternateSubst
// Total functions: 2
//

//----- (00000000009E42F4) ----------------------------------------------------
__int64 __fastcall OT::AlternateSubst::dispatch<OT::hb_sanitize_context_t>(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v5; // x10
  unsigned __int8 *v6; // x8
  unsigned __int64 v7; // x9
  unsigned __int8 *v8; // x11
  __int64 result; // x0
  unsigned __int64 v10; // x8
  unsigned __int8 *v11; // x11
  unsigned __int64 v12; // x12
  unsigned __int8 *v13; // x12
  unsigned __int8 *v14; // x13
  unsigned int v15; // w9
  int v16; // w10

  if ( *(a2 + 8) > a1 )
    return 0;
  v2 = *(a2 + 16);
  if ( v2 < a1 || (v2 - a1) < 2 )
    return 0;
  if ( bswap32(*a1) >> 16 != 1 )
    return 1;
  if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 2, a2, a1) & 1) == 0 )
    return 0;
  v5 = *(a2 + 8);
  v6 = a1 + 4;
  if ( v5 > (a1 + 4) )
    return 0;
  v7 = *(a2 + 16);
  if ( v7 < v6 || (v7 - v6) < 2 )
    return 0;
  v8 = a1 + 6;
  result = 0;
  if ( v5 > (a1 + 6) || v7 < v8 )
    return result;
  v10 = a1[5] | (a1[4] << 8);
  if ( v7 - v8 < (2 * v10) )
    return 0;
  if ( !v10 )
    return 1;
  result = 0;
  if ( v5 <= (a1 + 6) && v7 >= (a1 + 6) )
  {
    v11 = a1 + 6;
    while ( (v7 - v11) >= 2 )
    {
      v12 = v11[1] | (*v11 << 8);
      if ( v12
        && ((v13 = &a1[v12], v5 > v13)
         || v7 < v13
         || (v7 - v13) < 2
         || (v14 = v13 + 2, v5 > (v13 + 2))
         || v7 < v14
         || v7 - v14 < (2 * (v13[1] | (*v13 << 8)))) )
      {
        v15 = *(a2 + 28);
        if ( v15 > 0x1F )
          return 0;
        v16 = *(a2 + 24);
        *(a2 + 28) = v15 + 1;
        if ( !v16 )
          return 0;
        *v11 = 0;
        if ( !--v10 )
          return 1;
      }
      else if ( !--v10 )
      {
        return 1;
      }
      v5 = *(a2 + 8);
      v11 += 2;
      if ( v5 <= v11 )
      {
        v7 = *(a2 + 16);
        if ( v7 >= v11 )
          continue;
      }
      return 0;
    }
    return 0;
  }
  return result;
}

//----- (0000000000A40660) ----------------------------------------------------
bool __fastcall OT::AlternateSubst::dispatch<OT::hb_would_apply_context_t>(unsigned __int16 *a1, __int64 a2)
{
  unsigned __int64 v2; // x9
  unsigned __int8 *v3; // x9
  unsigned int v4; // w8
  int v5; // w10
  int v6; // w10
  int v7; // w11
  int v8; // w12
  int v9; // w14
  int v11; // w13
  unsigned int v12; // w10
  int v13; // w12
  int v14; // w15
  int v15; // w16
  int v16; // w17
  unsigned int v17; // w14
  unsigned __int8 *v18; // x9

  if ( bswap32(*a1) >> 16 != 1 || *(a2 + 16) != 1 )
    return 0;
  v2 = *(a1 + 3) | (*(a1 + 2) << 8);
  if ( v2 )
    v3 = a1 + v2;
  else
    v3 = &OT::_NullPool;
  v4 = **(a2 + 8);
  v5 = v3[1] | (*v3 << 8);
  if ( v5 == 2 )
  {
    v11 = 0;
    v12 = v3[3] | (v3[2] << 8);
    v13 = v12;
LABEL_16:
    v14 = v13 - 1;
    while ( v11 < v13 )
    {
      v15 = v14 + v11;
      if ( v14 + v11 >= 0 )
        v16 = v14 + v11;
      else
        v16 = v15 + 1;
      v17 = v16 >> 1;
      if ( (v3[6 * (v16 >> 1) + 5] | (v3[6 * (v16 >> 1) + 4] << 8)) > v4 )
      {
        v13 = v16 >> 1;
        goto LABEL_16;
      }
      v11 = v17 + 1;
      if ( (v3[6 * (v16 >> 1) + 7] | (v3[6 * (v16 >> 1) + 6] << 8)) >= v4 )
      {
        if ( (v15 + 3) < 2 )
          break;
        v18 = &v3[6 * v17 + 4];
        if ( v12 <= v17 )
          v18 = &OT::_NullRangeRecord;
        v8 = (v18[5] | (v18[4] << 8)) + v4 - (v18[1] | (*v18 << 8));
        return v8 != -1;
      }
    }
  }
  else if ( v5 == 1 )
  {
    v6 = 0;
    v7 = v3[3] | (v3[2] << 8);
    while ( v6 < v7 )
    {
      v8 = (v7 - 1 + v6) / 2;
      v9 = v4 - (v3[2 * v8 + 5] | (v3[2 * v8 + 4] << 8));
      if ( v9 < 0 )
      {
        v7 = (v7 - 1 + v6) / 2;
      }
      else
      {
        v6 = v8 + 1;
        if ( !v9 )
          return v8 != -1;
      }
    }
  }
  v8 = -1;
  return v8 != -1;
}

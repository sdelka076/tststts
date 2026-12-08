//
// Group: OTReverseChainSingleSubst
// Total functions: 1
//

//----- (00000000009E59A4) ----------------------------------------------------
bool __fastcall OT::ReverseChainSingleSubst::dispatch<OT::hb_would_apply_context_t>(unsigned __int16 *a1, __int64 a2)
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

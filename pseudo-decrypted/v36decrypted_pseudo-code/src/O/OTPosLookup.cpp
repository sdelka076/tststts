//
// Group: OTPosLookup
// Total functions: 2
//

//----- (0000000000A0BBD4) ----------------------------------------------------
__int64 __fastcall OT::PosLookup::sanitize(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x11
  unsigned __int64 v3; // x8
  unsigned __int8 *v6; // x9
  __int64 result; // x0
  unsigned __int8 *v8; // x13
  unsigned __int8 v9; // w9
  unsigned __int8 v10; // w10
  unsigned __int64 v11; // x12
  unsigned __int64 v12; // x13
  unsigned __int64 v13; // x22
  unsigned __int64 v14; // x23
  char *v15; // x24
  unsigned int v16; // w21
  unsigned __int8 *v17; // x8
  unsigned __int64 v18; // x8
  unsigned __int8 *v19; // x0

  v2 = *(a2 + 8);
  if ( v2 > a1 )
    return 0;
  v3 = *(a2 + 16);
  if ( v3 < a1 || (v3 - a1) < 6 )
    return 0;
  v6 = a1 + 4;
  result = 0;
  if ( v2 <= (a1 + 4) && v3 >= v6 )
  {
    if ( (v3 - v6) < 2 )
      return 0;
    v8 = a1 + 6;
    result = 0;
    if ( v2 <= (a1 + 6) && v3 >= v8 )
    {
      v9 = a1[5];
      v10 = a1[4];
      v11 = v9 | (v10 << 8);
      if ( v3 - v8 < (2 * v11) )
        return 0;
      if ( (a1[3] & 0x10) == 0 )
      {
LABEL_14:
        if ( !v11 )
          return 1;
        v13 = 0;
        v14 = v11 - 1;
        v15 = (a1 + 6);
        v16 = a1[1] | (*a1 << 8);
        while ( 1 )
        {
          v17 = ((v9 | (v10 << 8)) <= v13 ? &OT::_NullPool : v15);
          v18 = v17[1] | (*v17 << 8);
          v19 = v18 ? &a1[v18] : &OT::_NullPool;
          if ( (OT::PosLookupSubTable::dispatch<OT::hb_sanitize_context_t>(v19, a2, v16) & 1) == 0 )
            break;
          if ( v14 == v13 )
            return 1;
          v10 = a1[4];
          v9 = a1[5];
          ++v13;
          v15 += 2;
        }
        return 0;
      }
      v12 = &a1[2 * v11 + 6];
      result = 0;
      if ( v2 <= v12 && v3 >= v12 )
      {
        if ( (v3 - v12) >= 2 )
          goto LABEL_14;
        return 0;
      }
    }
  }
  return result;
}

//----- (0000000000A6BB8C) ----------------------------------------------------
__int64 __fastcall OT::PosLookup::apply_recurse_func(__int64 a1, unsigned int a2)
{
  __int64 v3; // x8
  unsigned __int64 v4; // x10
  unsigned __int8 *v5; // x8
  unsigned __int64 v6; // x9
  unsigned __int8 *v7; // x8
  unsigned __int8 *v8; // x24
  int v9; // w12
  int v10; // w21
  int v11; // w8
  int v12; // w9
  char v13; // w10
  int v14; // w10
  unsigned __int8 v15; // w8
  unsigned __int8 v16; // w10
  unsigned __int64 v17; // x11
  unsigned __int64 v18; // x27
  unsigned __int64 v19; // x28
  unsigned int v20; // w20
  unsigned __int8 *i; // x23
  unsigned __int8 *v22; // x8
  unsigned __int64 v23; // x8
  unsigned __int16 *v24; // x0
  __int64 result; // x0
  char v26; // w8
  int v27; // w8
  int v28; // [xsp+Ch] [xbp-54h]

  v3 = *(*(*(a1 + 16) + 128LL) + 40LL);
  v4 = *(v3 + 9) | (*(v3 + 8) << 8);
  v5 = (v3 + v4);
  if ( !v4 )
    v5 = &OT::_NullPool;
  if ( (v5[1] | (*v5 << 8)) <= a2 )
  {
    v8 = &OT::_NullPool;
  }
  else
  {
    v6 = v5[2 * a2 + 3] | (v5[2 * a2 + 2] << 8);
    v7 = &v5[v6];
    if ( v6 )
      v8 = v7;
    else
      v8 = &OT::_NullPool;
  }
  v9 = *(a1 + 208);
  *(a1 + 208) = a2;
  v10 = *(a1 + 60);
  v11 = v8[3] | (v8[2] << 8);
  if ( (v8[3] & 0x10) != 0 )
    v11 = _byteswap_ushort(*(v8 + 1)) | (_byteswap_ushort(*&v8[2 * (v8[5] | (v8[4] << 8)) + 6]) << 16);
  *(a1 + 60) = v11;
  *(a1 + 88) = a1;
  *(a1 + 112) = 0;
  v12 = *a1;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 96) = v11;
  *(a1 + 100) = v12 == 1;
  if ( v12 == 1 )
    v13 = 1;
  else
    v13 = *(a1 + 40);
  *(a1 + 101) = v13;
  v14 = *(a1 + 36);
  *(a1 + 152) = a1;
  *(a1 + 104) = v14;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 176) = 0;
  *(a1 + 160) = v11;
  *(a1 + 164) = 257;
  *(a1 + 168) = -1;
  v15 = v8[5];
  v16 = v8[4];
  v17 = v15 | (v16 << 8);
  if ( v17 )
  {
    v28 = v9;
    v18 = 0;
    v19 = v17 - 1;
    v20 = v8[1] | (*v8 << 8);
    for ( i = v8 + 6; ; i += 2 )
    {
      if ( (v15 | (v16 << 8)) <= v18 )
        v22 = &OT::_NullPool;
      else
        v22 = i;
      v23 = v22[1] | (*v22 << 8);
      if ( v23 )
        v24 = &v8[v23];
      else
        v24 = &OT::_NullPool;
      if ( (OT::PosLookupSubTable::dispatch<OT::hb_apply_context_t>(v24, a1, v20) & 1) != 0 )
      {
        result = 1;
        goto LABEL_26;
      }
      if ( v19 == v18 )
        break;
      v16 = v8[4];
      v15 = v8[5];
      ++v18;
    }
    result = 0;
LABEL_26:
    v12 = *a1;
    v9 = v28;
  }
  else
  {
    result = 0;
  }
  *(a1 + 208) = v9;
  *(a1 + 60) = v10;
  *(a1 + 88) = a1;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 96) = v10;
  *(a1 + 100) = v12 == 1;
  if ( v12 == 1 )
    v26 = 1;
  else
    v26 = *(a1 + 40);
  *(a1 + 101) = v26;
  v27 = *(a1 + 36);
  *(a1 + 152) = a1;
  *(a1 + 104) = v27;
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 160) = v10;
  *(a1 + 164) = 257;
  *(a1 + 168) = -1;
  return result;
}

//
// Group: OTSubstLookup
// Total functions: 4
//

//----- (0000000000993808) ----------------------------------------------------
__int64 __fastcall OT::SubstLookup::dispatch_recurse_func<OT::hb_closure_context_t>(__int64 a1, unsigned int a2)
{
  __int64 v3; // x8
  unsigned __int64 v4; // x10
  unsigned __int8 *v5; // x8
  unsigned __int64 v6; // x9
  unsigned __int8 *v7; // x8
  unsigned __int8 *v8; // x22
  unsigned __int8 v9; // w8
  unsigned __int8 v10; // w9
  unsigned __int64 v11; // x10
  unsigned __int64 v12; // x23
  unsigned __int64 v13; // x24
  char *v14; // x25
  unsigned int v15; // w20
  unsigned __int8 *v16; // x8
  unsigned __int64 v17; // x8
  unsigned __int16 *v18; // x0

  v3 = *(*(*a1 + 128LL) + 32LL);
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
  v9 = v8[5];
  v10 = v8[4];
  v11 = v9 | (v10 << 8);
  if ( v11 )
  {
    v12 = 0;
    v13 = v11 - 1;
    v14 = (v8 + 6);
    v15 = v8[1] | (*v8 << 8);
    while ( 1 )
    {
      v16 = ((v9 | (v10 << 8)) <= v12 ? &OT::_NullPool : v14);
      v17 = v16[1] | (*v16 << 8);
      v18 = v17 ? &v8[v17] : &OT::_NullPool;
      OT::SubstLookupSubTable::dispatch<OT::hb_closure_context_t>(v18, a1, v15);
      if ( v13 == v12 )
        break;
      v10 = v8[4];
      v9 = v8[5];
      ++v12;
      v14 += 2;
    }
  }
  return 0;
}

//----- (000000000099D0D0) ----------------------------------------------------
__int64 __fastcall OT::SubstLookup::dispatch_recurse_func<OT::hb_collect_glyphs_context_t>(
        __int64 *a1,
        unsigned int a2)
{
  __int64 v3; // x8
  unsigned __int64 v4; // x10
  unsigned __int8 *v5; // x8
  unsigned __int64 v6; // x9
  unsigned __int8 *v7; // x8
  unsigned __int8 *v8; // x22
  unsigned __int8 v9; // w8
  unsigned __int8 v10; // w9
  unsigned __int64 v11; // x10
  unsigned __int64 v12; // x23
  unsigned __int64 v13; // x24
  char *v14; // x25
  unsigned int v15; // w20
  unsigned __int8 *v16; // x8
  unsigned __int64 v17; // x8
  unsigned __int16 *v18; // x0

  v3 = *(*(*a1 + 128) + 32LL);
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
  v9 = v8[5];
  v10 = v8[4];
  v11 = v9 | (v10 << 8);
  if ( v11 )
  {
    v12 = 0;
    v13 = v11 - 1;
    v14 = (v8 + 6);
    v15 = v8[1] | (*v8 << 8);
    while ( 1 )
    {
      v16 = ((v9 | (v10 << 8)) <= v12 ? &OT::_NullPool : v14);
      v17 = v16[1] | (*v16 << 8);
      v18 = v17 ? &v8[v17] : &OT::_NullPool;
      OT::SubstLookupSubTable::dispatch<OT::hb_collect_glyphs_context_t>(v18, a1, v15);
      if ( v13 == v12 )
        break;
      v10 = v8[4];
      v9 = v8[5];
      ++v12;
      v14 += 2;
    }
  }
  return 0;
}

//----- (00000000009DA640) ----------------------------------------------------
__int64 __fastcall OT::SubstLookup::sanitize(unsigned __int8 *a1, __int64 a2)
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
  int v13; // w8
  int v14; // w21
  unsigned __int64 v15; // x23
  unsigned int v16; // w21
  unsigned __int64 v17; // x24
  unsigned __int8 *i; // x25
  unsigned __int8 *v19; // x8
  unsigned __int64 v20; // x8
  unsigned __int8 *v21; // x0
  unsigned __int64 v22; // x8
  unsigned __int8 *v23; // x9
  unsigned __int64 v24; // x9
  unsigned __int8 *v25; // x9
  int v26; // w9
  unsigned __int8 *v27; // x10
  unsigned __int64 v28; // x11
  unsigned __int8 *v29; // x12
  unsigned __int64 v30; // x12
  unsigned __int8 *v31; // x12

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
        goto LABEL_14;
      v12 = &a1[2 * v11 + 6];
      result = 0;
      if ( v2 <= v12 && v3 >= v12 )
      {
        if ( (v3 - v12) >= 2 )
        {
LABEL_14:
          v13 = *a1;
          v14 = a1[1];
          if ( v11 )
          {
            v15 = 0;
            v16 = v14 & 0xFFFF00FF | (*a1 << 8);
            v17 = v11 - 1;
            for ( i = a1 + 6; ; i += 2 )
            {
              if ( (v9 | (v10 << 8)) <= v15 )
                v19 = &OT::_NullPool;
              else
                v19 = i;
              v20 = v19[1] | (*v19 << 8);
              if ( v20 )
                v21 = &a1[v20];
              else
                v21 = &OT::_NullPool;
              if ( (OT::SubstLookupSubTable::dispatch<OT::hb_sanitize_context_t>(v21, a2, v16) & 1) == 0 )
                return 0;
              if ( v17 == v15 )
                break;
              v10 = a1[4];
              v9 = a1[5];
              ++v15;
            }
            v13 = *a1;
            v14 = a1[1];
          }
          if ( ((v13 << 8) | v14) != 7 )
            return 1;
          v22 = a1[5] | (a1[4] << 8);
          if ( v22 )
            v23 = a1 + 6;
          else
            v23 = &OT::_NullPool;
          v24 = v23[1] | (*v23 << 8);
          if ( v24 )
            v25 = &a1[v24];
          else
            v25 = &OT::_NullPool;
          if ( bswap32(*v25) >> 16 == 1 )
          {
            v26 = v25[3] | (v25[2] << 8);
            if ( v22 >= 2 )
              goto LABEL_39;
          }
          else
          {
            v26 = 0;
            if ( v22 >= 2 )
            {
LABEL_39:
              v27 = a1 + 8;
              v28 = 1;
              result = 1;
              while ( 1 )
              {
                if ( v28 >= v22 )
                  v29 = &OT::_NullPool;
                else
                  v29 = v27;
                v30 = v29[1] | (*v29 << 8);
                if ( v30 )
                  v31 = &a1[v30];
                else
                  v31 = &OT::_NullPool;
                if ( bswap32(*v31) >> 16 == 1 )
                {
                  if ( (v31[3] | (v31[2] << 8)) != v26 )
                    return 0;
                }
                else if ( v26 )
                {
                  return 0;
                }
                ++v28;
                v27 += 2;
                if ( v22 == v28 )
                  return result;
              }
            }
          }
          return 1;
        }
        return 0;
      }
    }
  }
  return result;
}

//----- (0000000000A1CADC) ----------------------------------------------------
__int64 __fastcall OT::SubstLookup::apply_recurse_func(__int64 a1, unsigned int a2)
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

  v3 = *(*(*(a1 + 16) + 128LL) + 32LL);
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
      if ( (OT::SubstLookupSubTable::dispatch<OT::hb_apply_context_t>(v24, a1, v20) & 1) != 0 )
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

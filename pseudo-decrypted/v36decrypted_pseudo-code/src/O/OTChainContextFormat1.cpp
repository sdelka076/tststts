//
// Group: OTChainContextFormat1
// Total functions: 4
//

//----- (00000000009915EC) ----------------------------------------------------
unsigned __int8 *__fastcall OT::ChainContextFormat1::collect_glyphs(unsigned __int8 *a1, _QWORD *a2)
{
  __int64 v3; // x1
  unsigned __int64 v4; // x9
  unsigned __int8 *v6; // x0
  unsigned __int8 *result; // x0
  unsigned __int8 v8; // w8
  unsigned __int8 v9; // w9
  unsigned __int64 v10; // x22
  unsigned __int64 v11; // x23
  unsigned __int8 *v12; // x8
  unsigned __int64 v13; // x8
  unsigned __int8 *v14; // x24
  unsigned __int8 v15; // w8
  unsigned __int8 v16; // w9
  unsigned __int64 v17; // x10
  unsigned __int64 v18; // x25
  unsigned __int64 v19; // x26
  char *i; // x27
  unsigned __int8 *v21; // x8
  unsigned __int64 v22; // x8
  unsigned __int8 *v23; // x0
  _OWORD v24[2]; // [xsp+0h] [xbp-70h] BYREF

  v3 = a2[2];
  v4 = a1[3] | (a1[2] << 8);
  if ( v4 )
    v6 = &a1[v4];
  else
    v6 = &OT::_NullPool;
  result = OT::Coverage::add_coverage<hb_set_t>(v6, v3);
  v24[0] = *&const__ZNK2OT19ChainContextFormat114collect_glyphsEPNS_27hb_collect_glyphs_context_tE_lookup_context_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15544;
  v24[1] = xmmword_D4D7E8;
  v8 = a1[5];
  v9 = a1[4];
  v10 = v8 | (v9 << 8);
  if ( v10 )
  {
    v11 = 0;
    while ( 1 )
    {
      if ( (v8 | (v9 << 8)) <= v11 )
        v12 = &OT::_NullPool;
      else
        v12 = &a1[2 * v11 + 6];
      v13 = v12[1] | (*v12 << 8);
      if ( v13 )
        v14 = &a1[v13];
      else
        v14 = &OT::_NullPool;
      v15 = v14[1];
      v16 = *v14;
      v17 = v15 | (*v14 << 8);
      if ( v17 )
      {
        v18 = 0;
        v19 = v17 - 1;
        for ( i = (v14 + 2); ; i += 2 )
        {
          v21 = ((v15 | (v16 << 8)) <= v18 ? &OT::_NullPool : i);
          v22 = v21[1] | (*v21 << 8);
          v23 = v22 ? &v14[v22] : &OT::_NullPool;
          result = OT::ChainRule::collect_glyphs(v23, a2, v24);
          if ( v19 == v18 )
            break;
          v16 = *v14;
          v15 = v14[1];
          ++v18;
        }
      }
      if ( ++v11 == v10 )
        break;
      v9 = a1[4];
      v8 = a1[5];
    }
  }
  return result;
}
// D4D7D8: using guessed type __int64 (__fastcall *const__ZNK2OT19ChainContextFormat114collect_glyphsEPNS_27hb_collect_glyphs_context_tE_lookup_context_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15544)();
// D4D7E8: using guessed type __int128;

//----- (00000000009A6098) ----------------------------------------------------
__int64 __fastcall OT::ChainContextFormat1::apply(unsigned __int8 *a1, __int64 a2)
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
  _OWORD v35[2]; // [xsp+0h] [xbp-50h] BYREF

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
            v35[0] = *&const__ZNK2OT19ChainContextFormat15applyEPNS_18hb_apply_context_tE_lookup_context_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15549;
            v35[1] = xmmword_D2E5B8;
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
                if ( (OT::ChainRule::apply(v34, a2, v35) & 1) != 0 )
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
// D2E5A8: using guessed type __int64 (__fastcall *const__ZNK2OT19ChainContextFormat15applyEPNS_18hb_apply_context_tE_lookup_context_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15549)();
// D2E5B8: using guessed type __int128;

//----- (00000000009A87A4) ----------------------------------------------------
__int64 __fastcall OT::ChainContextFormat1::closure(__int64 result, __int64 a2)
{
  unsigned __int8 v2; // w8
  __int64 v3; // x9
  unsigned __int64 v4; // x9
  unsigned __int64 v5; // x23
  unsigned __int8 *v6; // x21
  __int64 v8; // x20
  unsigned __int64 v9; // x22
  unsigned __int8 *v10; // x8
  unsigned __int64 v11; // x8
  unsigned __int8 *v12; // x25
  unsigned __int8 v13; // w8
  unsigned __int8 v14; // w9
  unsigned __int64 v15; // x10
  unsigned __int64 v16; // x26
  unsigned __int64 v17; // x27
  char *i; // x28
  unsigned __int8 *v19; // x8
  unsigned __int64 v20; // x8
  unsigned __int8 *v21; // x0
  _OWORD v22[2]; // [xsp+0h] [xbp-70h] BYREF

  v2 = *(result + 2);
  v3 = *(result + 3);
  v22[0] = *&const__ZNK2OT19ChainContextFormat17closureEPNS_20hb_closure_context_tE_lookup_context_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15545;
  v22[1] = xmmword_D6AD40;
  v4 = v3 & 0xFFFFFFFFFFFF00FFLL | (v2 << 8);
  v5 = *(result + 5) | (*(result + 4) << 8);
  if ( v4 )
    v6 = (result + v4);
  else
    v6 = &OT::_NullPool;
  if ( v5 )
  {
    v8 = result;
    v9 = 0;
    do
    {
      result = OT::Coverage::intersects_coverage(v6, *(a2 + 8), v9);
      if ( (result & 1) != 0 )
      {
        v10 = (v8 + 4 + 2 * v9 + 2);
        if ( (*(v8 + 5) | (*(v8 + 4) << 8)) <= v9 )
          v10 = &OT::_NullPool;
        v11 = v10[1] | (*v10 << 8);
        if ( v11 )
          v12 = (v8 + v11);
        else
          v12 = &OT::_NullPool;
        v13 = v12[1];
        v14 = *v12;
        v15 = v13 | (*v12 << 8);
        if ( v15 )
        {
          v16 = 0;
          v17 = v15 - 1;
          for ( i = (v12 + 2); ; i += 2 )
          {
            v19 = ((v13 | (v14 << 8)) <= v16 ? &OT::_NullPool : i);
            v20 = v19[1] | (*v19 << 8);
            v21 = v20 ? &v12[v20] : &OT::_NullPool;
            result = OT::ChainRule::closure(v21, a2, v22);
            if ( v17 == v16 )
              break;
            v14 = *v12;
            v13 = v12[1];
            ++v16;
          }
        }
      }
      ++v9;
    }
    while ( v9 != v5 );
  }
  return result;
}
// D6AD30: using guessed type __int64 (__fastcall *const__ZNK2OT19ChainContextFormat17closureEPNS_20hb_closure_context_tE_lookup_context_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15545)();
// D6AD40: using guessed type __int128;

//----- (0000000000A11F40) ----------------------------------------------------
__int64 __fastcall OT::ChainContextFormat1::would_apply(unsigned __int8 *a1, __int64 a2)
{
  unsigned int *v2; // x11
  unsigned __int64 v3; // x10
  unsigned __int8 *v4; // x10
  unsigned int v5; // w9
  int v6; // w12
  int v7; // w13
  int v8; // w14
  int v9; // w12
  int v10; // w16
  int v11; // w15
  unsigned int v12; // w12
  int v13; // w14
  int v14; // w17
  int v15; // w2
  int v16; // w3
  unsigned int v17; // w16
  unsigned __int8 *v18; // x9
  unsigned __int64 v19; // x9
  unsigned __int8 *v20; // x9
  unsigned __int64 v21; // x10
  unsigned __int64 v22; // x12
  unsigned int *v23; // x11
  unsigned __int8 *v24; // x14
  unsigned __int64 v25; // x14
  unsigned __int8 *v26; // x14
  unsigned __int64 v27; // x15
  __int64 v28; // x5
  __int64 v29; // x4
  unsigned __int64 v30; // x16
  unsigned __int64 v31; // x16
  unsigned __int8 *v32; // x14
  unsigned int *i; // x15
  unsigned __int64 v34; // x12
  unsigned int *v35; // x11
  unsigned __int8 *v36; // x14
  unsigned __int64 v37; // x14
  unsigned __int8 *v38; // x15
  unsigned __int64 v39; // x16
  unsigned __int64 v40; // x14
  unsigned __int64 v41; // x14
  unsigned __int8 *v42; // x15
  unsigned int *j; // x16
  unsigned __int8 *v45; // x10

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
        if ( (v15 + 3) < 2 )
          break;
        v45 = &v4[6 * v17 + 4];
        if ( v12 <= v17 )
          v45 = &OT::_NullRangeRecord;
        v9 = (v45[5] | (v45[4] << 8)) + v5 - (v45[1] | (*v45 << 8));
        goto LABEL_24;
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
          goto LABEL_24;
      }
    }
  }
  v9 = -1;
LABEL_24:
  v18 = &a1[2 * v9 + 6];
  if ( (a1[5] | (a1[4] << 8)) <= v9 )
    v18 = &OT::_NullPool;
  v19 = v18[1] | (*v18 << 8);
  if ( v19 )
    v20 = &a1[v19];
  else
    v20 = &OT::_NullPool;
  v21 = v20[1] | (*v20 << 8);
  if ( !v21 )
    return 0;
  if ( *(a2 + 20) )
  {
    v22 = 0;
    v23 = v2 + 1;
    while ( 1 )
    {
      v24 = &v20[2 * v22 + 2];
      if ( v21 <= v22 )
        v24 = &OT::_NullPool;
      v25 = v24[1] | (*v24 << 8);
      if ( v25 )
        v26 = &v20[v25];
      else
        v26 = &OT::_NullPool;
      v27 = 2 * (v26[1] | (*v26 << 8));
      v28 = 2LL * _byteswap_ushort(*&v26[v27 + 2]);
      if ( _byteswap_ushort(*&v26[v27 + 2]) )
        v29 = v28;
      else
        v29 = 2;
      if ( !(v26[1] | (*v26 << 8) | v26[v27 + 3 + v29] | (v26[v27 + 2 + v29] << 8)) )
      {
        v30 = v26[v27 + 3] | (v26[v27 + 2] << 8);
        if ( *(a2 + 16) == v30 )
        {
          if ( v30 < 2 )
            return 1;
          v31 = v30 - 1;
          v32 = &v26[v27 + 5];
          for ( i = v23; (*v32 | (*(v32 - 1) << 8)) == *i; ++i )
          {
            --v31;
            v32 += 2;
            if ( !v31 )
              return 1;
          }
        }
      }
      if ( ++v22 == v21 )
        return 0;
    }
  }
  v34 = 0;
  v35 = v2 + 1;
  while ( 1 )
  {
    v36 = &v20[2 * v34 + 2];
    if ( v21 <= v34 )
      v36 = &OT::_NullPool;
    v37 = v36[1] | (*v36 << 8);
    v38 = &v20[v37];
    if ( !v37 )
      v38 = &OT::_NullPool;
    v39 = 2 * (v38[1] | (*v38 << 8));
    v40 = v38[v39 + 3] | (v38[v39 + 2] << 8);
    if ( *(a2 + 16) == v40 )
      break;
LABEL_49:
    if ( ++v34 == v21 )
      return 0;
  }
  if ( v40 >= 2 )
  {
    v41 = v40 - 1;
    v42 = &v38[v39 + 5];
    for ( j = v35; (*v42 | (*(v42 - 1) << 8)) == *j; ++j )
    {
      --v41;
      v42 += 2;
      if ( !v41 )
        return 1;
    }
    goto LABEL_49;
  }
  return 1;
}

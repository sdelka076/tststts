//
// Group: OTContext
// Total functions: 5
//

//----- (00000000009D9130) ----------------------------------------------------
bool __fastcall OT::Context::dispatch<OT::hb_sanitize_context_t>(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x9
  unsigned __int64 v3; // x8
  int v6; // w11
  unsigned __int64 v7; // x10
  unsigned __int8 *v8; // x9
  unsigned __int64 v9; // x8
  unsigned __int8 *v10; // x9
  _BOOL8 result; // x0
  unsigned __int64 v12; // x22
  unsigned __int8 *k; // x21
  unsigned __int64 v14; // x22
  unsigned __int8 *v15; // x10
  __int64 v16; // x23
  unsigned __int8 *i; // x21
  unsigned __int64 v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x10
  unsigned __int8 *v21; // x9
  unsigned __int64 v22; // x8
  unsigned __int8 *v23; // x9
  unsigned __int64 v24; // x22
  unsigned __int8 *j; // x21

  v2 = *(a2 + 8);
  if ( v2 > a1 )
    return 0;
  v3 = *(a2 + 16);
  if ( v3 < a1 || (v3 - a1) < 2 )
    return 0;
  v6 = a1[1] | (*a1 << 8);
  switch ( v6 )
  {
    case 3:
      if ( (v3 - a1) < 6 )
        return 0;
      v14 = a1[3] | (a1[2] << 8);
      if ( !v14 )
        return 0;
      v15 = a1 + 6;
      result = 0;
      if ( v2 <= (a1 + 6) && v3 >= v15 )
      {
        v16 = (2 * v14);
        if ( v16 <= v3 - v15 )
        {
          for ( i = a1 + 6;
                (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(i, a2, a1) & 1) != 0;
                i += 2 )
          {
            if ( !--v14 )
            {
              v18 = &a1[v16 + 6];
              if ( *(a2 + 8) <= v18 )
              {
                v19 = *(a2 + 16);
                if ( v19 >= v18 )
                  return 4 * (a1[5] | (a1[4] << 8)) <= (v19 - v18);
              }
              return 0;
            }
          }
        }
        return 0;
      }
      break;
    case 2:
      if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 2, a2, a1) & 1) == 0 )
        return 0;
      if ( (OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(a1 + 4, a2, a1) & 1) == 0 )
        return 0;
      v20 = *(a2 + 8);
      v21 = a1 + 6;
      if ( v20 > (a1 + 6) )
        return 0;
      v22 = *(a2 + 16);
      if ( v22 < v21 || (v22 - v21) < 2 )
        return 0;
      v23 = a1 + 8;
      result = 0;
      if ( v20 <= (a1 + 8) && v22 >= v23 )
      {
        v24 = a1[7] | (a1[6] << 8);
        if ( v22 - v23 >= (2 * v24) )
        {
          if ( v24 )
          {
            for ( j = a1 + 8;
                  (OT::OffsetTo<OT::RuleSet,OT::IntType<unsigned short,2u>>::sanitize(j, a2, a1) & 1) != 0;
                  j += 2 )
            {
              if ( !--v24 )
                return 1;
            }
            return 0;
          }
          return 1;
        }
        return 0;
      }
      break;
    case 1:
      if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 2, a2, a1) & 1) == 0 )
        return 0;
      v7 = *(a2 + 8);
      v8 = a1 + 4;
      if ( v7 > (a1 + 4) )
        return 0;
      v9 = *(a2 + 16);
      if ( v9 < v8 || (v9 - v8) < 2 )
        return 0;
      v10 = a1 + 6;
      result = 0;
      if ( v7 <= (a1 + 6) && v9 >= v10 )
      {
        v12 = a1[5] | (a1[4] << 8);
        if ( v9 - v10 >= (2 * v12) )
        {
          if ( v12 )
          {
            for ( k = a1 + 6;
                  (OT::OffsetTo<OT::RuleSet,OT::IntType<unsigned short,2u>>::sanitize(k, a2, a1) & 1) != 0;
                  k += 2 )
            {
              if ( !--v12 )
                return 1;
            }
            return 0;
          }
          return 1;
        }
        return 0;
      }
      break;
    default:
      return 1;
  }
  return result;
}

//----- (00000000009E1A4C) ----------------------------------------------------
__int64 __fastcall OT::Context::dispatch<hb_get_subtables_context_t>(unsigned __int8 *a1, unsigned int **a2)
{
  int v3; // w8
  unsigned int *v4; // x8
  unsigned int *v5; // x21
  unsigned int v6; // w9
  unsigned int *v7; // x8
  unsigned int *v8; // x20
  unsigned int v9; // w9
  unsigned int *v10; // x8
  unsigned int *v11; // x20
  unsigned int v12; // w9
  __int64 v13; // x20
  unsigned int *v14; // x8
  __int64 (__fastcall *v15)(); // x9
  unsigned int v16; // w10
  unsigned int v17; // w10
  bool v19; // zf
  unsigned int v20; // w8
  int v21; // w9
  __int64 v22; // x21
  unsigned int v23; // w8
  int v24; // w9
  __int64 v25; // x21
  unsigned int v26; // w8
  int v27; // w9
  unsigned int *v28; // x0
  unsigned int *v29; // x1
  unsigned int *v30; // x0
  unsigned int *v31; // x1
  unsigned int *v32; // x0
  unsigned int *v33; // x1
  int v34; // [xsp+Ch] [xbp-24h]
  int v35; // [xsp+Ch] [xbp-24h]
  int v36; // [xsp+Ch] [xbp-24h]
  int v37; // [xsp+Ch] [xbp-24h]
  int v38; // [xsp+Ch] [xbp-24h]
  int v39; // [xsp+Ch] [xbp-24h]
  unsigned int *v40; // [xsp+18h] [xbp-18h]
  unsigned int *v41; // [xsp+18h] [xbp-18h]
  unsigned int *v42; // [xsp+18h] [xbp-18h]

  v3 = a1[1] | (*a1 << 8);
  switch ( v3 )
  {
    case 3:
      v7 = *a2;
      v8 = *(*a2 + 1);
      if ( v8 )
      {
        v9 = v7[1];
      }
      else
      {
        v8 = v7 + 4;
        v9 = 16;
        *(v7 + 1) = v7 + 4;
        v7[1] = 16;
      }
      v16 = *v7;
      if ( *v7 >= v9 )
      {
        v22 = *v7;
        v41 = v7;
        v19 = v8 == v7 + 4;
        v23 = v9 + (v9 >> 1) + 8;
        if ( v19 )
        {
          v38 = v9 + (v9 >> 1) + 8;
          v30 = __calloc(v23, 0x10u);
          if ( !v30 )
            return 0;
          v31 = v8;
          v8 = v30;
          __memcpy(v30, v31, 16 * v22);
          v24 = v38;
        }
        else
        {
          if ( v23 < v9 )
            return 0;
          if ( v23 > 0xFFFFFFE )
            return 0;
          v35 = v9 + (v9 >> 1) + 8;
          v8 = __realloc(v8, 16LL * v23);
          v24 = v35;
          if ( !v8 )
            return 0;
        }
        v7 = v41;
        v16 = *v41;
        *(v41 + 1) = v8;
        v41[1] = v24;
      }
      *v7 = v16 + 1;
      if ( &v8[4 * v16] )
      {
        *&v8[4 * v16] = a1;
        v14 = &v8[4 * v16];
        v15 = hb_get_subtables_context_t::apply_to<OT::ContextFormat3>;
        goto LABEL_22;
      }
      break;
    case 2:
      v10 = *a2;
      v11 = *(*a2 + 1);
      if ( v11 )
      {
        v12 = v10[1];
      }
      else
      {
        v11 = v10 + 4;
        v12 = 16;
        *(v10 + 1) = v10 + 4;
        v10[1] = 16;
      }
      v17 = *v10;
      if ( *v10 >= v12 )
      {
        v25 = *v10;
        v42 = v10;
        v19 = v11 == v10 + 4;
        v26 = v12 + (v12 >> 1) + 8;
        if ( v19 )
        {
          v39 = v12 + (v12 >> 1) + 8;
          v32 = __calloc(v26, 0x10u);
          if ( !v32 )
            return 0;
          v33 = v11;
          v11 = v32;
          __memcpy(v32, v33, 16 * v25);
          v27 = v39;
        }
        else
        {
          if ( v26 < v12 )
            return 0;
          if ( v26 > 0xFFFFFFE )
            return 0;
          v36 = v12 + (v12 >> 1) + 8;
          v11 = __realloc(v11, 16LL * v26);
          v27 = v36;
          if ( !v11 )
            return 0;
        }
        v10 = v42;
        v17 = *v42;
        *(v42 + 1) = v11;
        v42[1] = v27;
      }
      *v10 = v17 + 1;
      if ( &v11[4 * v17] )
      {
        *&v11[4 * v17] = a1;
        v14 = &v11[4 * v17];
        v15 = hb_get_subtables_context_t::apply_to<OT::ContextFormat2>;
        goto LABEL_22;
      }
      break;
    case 1:
      v4 = *a2;
      v5 = *(*a2 + 1);
      if ( v5 )
      {
        v6 = v4[1];
      }
      else
      {
        v5 = v4 + 4;
        v6 = 16;
        *(v4 + 1) = v4 + 4;
        v4[1] = 16;
      }
      v13 = *v4;
      if ( v13 >= v6 )
      {
        v40 = v4;
        v19 = v5 == v4 + 4;
        v20 = v6 + (v6 >> 1) + 8;
        if ( v19 )
        {
          v37 = v6 + (v6 >> 1) + 8;
          v28 = __calloc(v20, 0x10u);
          if ( !v28 )
            return 0;
          v29 = v5;
          v5 = v28;
          __memcpy(v28, v29, 16 * v13);
          v21 = v37;
        }
        else
        {
          if ( v20 < v6 )
            return 0;
          if ( v20 > 0xFFFFFFE )
            return 0;
          v34 = v6 + (v6 >> 1) + 8;
          v5 = __realloc(v5, 16LL * v20);
          v21 = v34;
          if ( !v5 )
            return 0;
        }
        v4 = v40;
        LODWORD(v13) = *v40;
        *(v40 + 1) = v5;
        v40[1] = v21;
      }
      *v4 = v13 + 1;
      if ( &v5[4 * v13] )
      {
        *&v5[4 * v13] = a1;
        v14 = &v5[4 * v13];
        v15 = hb_get_subtables_context_t::apply_to<OT::ContextFormat1>;
LABEL_22:
        *(v14 + 1) = v15;
      }
      break;
    default:
      return 0;
  }
  return 0;
}
// 9E1CD0: conditional instruction was optimized away because x21.8!=0
// 9E1D18: conditional instruction was optimized away because x20.8!=0
// 9E1D60: conditional instruction was optimized away because x20.8!=0
// 9CB06C: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::ContextFormat2>();
// 9ED8DC: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::ContextFormat3>();
// 9FCD4C: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::ContextFormat1>();

//----- (0000000000A12560) ----------------------------------------------------
__int64 __fastcall OT::Context::dispatch<OT::hb_closure_context_t>(unsigned __int8 *a1, __int64 a2)
{
  int v4; // w8
  unsigned __int8 v5; // w8
  __int64 v6; // x9
  unsigned __int64 v7; // x9
  unsigned __int64 v8; // x23
  unsigned __int8 *v9; // x21
  unsigned __int64 v10; // x22
  unsigned __int8 *v11; // x25
  unsigned __int8 *v12; // x8
  unsigned __int64 v13; // x8
  unsigned __int8 *v14; // x0
  __int128 v16; // [xsp+0h] [xbp-50h] BYREF

  v4 = a1[1] | (*a1 << 8);
  switch ( v4 )
  {
    case 3:
      OT::ContextFormat3::closure(a1, a2);
      break;
    case 2:
      OT::ContextFormat2::closure(a1, a2);
      break;
    case 1:
      v5 = a1[2];
      v6 = a1[3];
      v16 = *&const__ZNK2OT14ContextFormat17closureEPNS_20hb_closure_context_tE_lookup_context_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15546;
      v7 = v6 & 0xFFFFFFFFFFFF00FFLL | (v5 << 8);
      v8 = a1[5] | (a1[4] << 8);
      v9 = v7 ? &a1[v7] : &OT::_NullPool;
      if ( v8 )
      {
        v10 = 0;
        v11 = a1 + 6;
        do
        {
          if ( (OT::Coverage::intersects_coverage(v9, *(a2 + 8), v10) & 1) != 0 )
          {
            if ( (a1[5] | (a1[4] << 8)) <= v10 )
              v12 = &OT::_NullPool;
            else
              v12 = v11;
            v13 = v12[1] | (*v12 << 8);
            if ( v13 )
              v14 = &a1[v13];
            else
              v14 = &OT::_NullPool;
            OT::RuleSet::closure(v14, a2, &v16);
          }
          ++v10;
          v11 += 2;
        }
        while ( v8 != v10 );
      }
      break;
  }
  return 0;
}
// D4EB08: using guessed type __int64 (__fastcall *const__ZNK2OT14ContextFormat17closureEPNS_20hb_closure_context_tE_lookup_context_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15546)();

//----- (0000000000A3C8B4) ----------------------------------------------------
__int64 __fastcall OT::Context::dispatch<OT::hb_would_apply_context_t>(unsigned __int8 *a1, __int64 a2)
{
  int v2; // w8
  unsigned __int64 v4; // x9
  __int64 v5; // x11
  __int64 v6; // x12
  unsigned __int64 v7; // x8
  unsigned __int8 *v8; // x16
  unsigned int v9; // w8
  int v10; // w17
  int v11; // w17
  int v12; // w1
  int v13; // w3
  int v14; // w4
  int v15; // w2
  unsigned int v16; // w17
  int v17; // w1
  int v18; // w3
  int v19; // w5
  int v20; // w6
  unsigned int v21; // w4
  unsigned __int8 *v22; // x16
  unsigned int v23; // w8

  v2 = a1[1] | (*a1 << 8);
  if ( v2 == 3 )
  {
    v4 = a1[3] | (a1[2] << 8);
    if ( *(a2 + 16) == v4 )
    {
      if ( v4 < 2 )
        return 1;
      v5 = *(a2 + 8);
      v6 = 1;
LABEL_8:
      v7 = a1[2 * v6 + 7] | (a1[2 * v6 + 6] << 8);
      v8 = &a1[v7];
      if ( !v7 )
        v8 = &OT::_NullPool;
      v9 = *(v5 + 4 * v6);
      v10 = v8[1] | (*v8 << 8);
      if ( v10 == 2 )
      {
        v15 = 0;
        v16 = v8[3] | (v8[2] << 8);
        v17 = v16;
LABEL_19:
        v18 = v17 - 1;
        while ( v15 < v17 )
        {
          v19 = v18 + v15;
          if ( v18 + v15 >= 0 )
            v20 = v18 + v15;
          else
            v20 = v19 + 1;
          v21 = v20 >> 1;
          if ( (v8[6 * (v20 >> 1) + 5] | (v8[6 * (v20 >> 1) + 4] << 8)) > v9 )
          {
            v17 = v20 >> 1;
            goto LABEL_19;
          }
          v15 = v21 + 1;
          if ( (v8[6 * (v20 >> 1) + 7] | (v8[6 * (v20 >> 1) + 6] << 8)) >= v9 )
          {
            if ( (v19 + 3) < 2 )
              return 0;
            v22 = &v8[6 * v21 + 4];
            if ( v16 <= v21 )
              v22 = &OT::_NullRangeRecord;
            v13 = (v22[5] | (v22[4] << 8)) + v9 - (v22[1] | (*v22 << 8));
LABEL_32:
            if ( v13 == -1 )
              return 0;
            ++v6;
            v23 = 1;
            if ( v6 != v4 )
              goto LABEL_8;
            return v23;
          }
        }
      }
      else if ( v10 == 1 )
      {
        v11 = 0;
        v12 = v8[3] | (v8[2] << 8);
        while ( v11 < v12 )
        {
          v13 = (v12 - 1 + v11) / 2;
          v14 = v9 - (v8[2 * v13 + 5] | (v8[2 * v13 + 4] << 8));
          if ( v14 < 0 )
          {
            v12 = (v12 - 1 + v11) / 2;
          }
          else
          {
            v11 = v13 + 1;
            if ( !v14 )
              goto LABEL_32;
          }
        }
      }
    }
    return 0;
  }
  if ( v2 != 2 )
  {
    if ( v2 == 1 )
      return OT::ContextFormat1::would_apply(a1, a2);
    return 0;
  }
  return OT::ContextFormat2::would_apply(a1, a2);
}

//----- (0000000000A445D4) ----------------------------------------------------
__int64 __fastcall OT::Context::dispatch<OT::hb_collect_glyphs_context_t>(unsigned __int8 *a1, __int64 a2)
{
  int v4; // w8
  __int64 v5; // x1
  unsigned __int64 v6; // x9
  unsigned __int8 *v7; // x0
  unsigned __int64 v8; // x24
  unsigned __int64 v9; // x22
  __int64 v10; // x25
  __int64 v11; // x21
  unsigned __int8 *v12; // x26
  unsigned __int8 v13; // w8
  int v14; // t1
  unsigned __int64 v15; // x9
  unsigned __int8 *v16; // x0
  unsigned __int8 *v17; // x20
  unsigned __int8 v18; // w8
  int v19; // t1

  v4 = a1[1] | (*a1 << 8);
  switch ( v4 )
  {
    case 3:
      v5 = *(a2 + 16);
      v6 = a1[7] | (a1[6] << 8);
      if ( v6 )
        v7 = &a1[v6];
      else
        v7 = &OT::_NullPool;
      OT::Coverage::add_coverage<hb_set_t>(v7, v5);
      v8 = a1[3] | (a1[2] << 8);
      v9 = a1[5] | (a1[4] << 8);
      if ( v8 )
      {
        v10 = (v8 - 1);
        if ( v8 != 1 )
        {
          v11 = *(a2 + 16);
          v12 = a1 + 9;
          do
          {
            v13 = *(v12 - 1);
            v14 = *v12;
            v12 += 2;
            v15 = v14 & 0xFFFF00FF | (v13 << 8);
            if ( v15 )
              v16 = &a1[v15];
            else
              v16 = &OT::_NullPool;
            OT::Coverage::add_coverage<hb_set_t>(v16, v11);
            --v10;
          }
          while ( v10 );
        }
      }
      if ( v9 )
      {
        v17 = &a1[2 * v8 + 9];
        do
        {
          v18 = *(v17 - 1);
          v19 = *v17;
          v17 += 4;
          OT::hb_collect_glyphs_context_t::recurse(a2, v19 & 0xFFFF00FF | (v18 << 8));
          --v9;
        }
        while ( v9 );
      }
      break;
    case 2:
      OT::ContextFormat2::collect_glyphs(a1, a2);
      break;
    case 1:
      OT::ContextFormat1::collect_glyphs(a1, a2);
      break;
  }
  return 0;
}

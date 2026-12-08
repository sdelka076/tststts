//
// Group: OTSubstLookupSubTable
// Total functions: 7
//

//----- (00000000009A0D4C) ----------------------------------------------------
unsigned __int8 *__fastcall OT::SubstLookupSubTable::dispatch<OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>>(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned __int8 *result; // x0
  unsigned __int8 v5; // w13
  int v6; // w2
  unsigned __int64 v7; // x9
  int v8; // w9
  unsigned __int8 v9; // w9
  __int64 v10; // x10
  unsigned __int64 v11; // x10
  unsigned __int8 *v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int8 v14; // w10
  int v15; // w11
  unsigned __int8 *v16; // x9
  unsigned __int64 v17; // x9
  unsigned __int8 *v18; // x8

  result = &OT::_NullPool;
  if ( a3 == 7 )
  {
    while ( bswap32(*a1) >> 16 == 1 )
    {
      v5 = a1[2];
      v6 = a1[3];
      v7 = (a1[4] << 24) | (a1[5] << 16) | (a1[6] << 8) | a1[7];
      a1 += v7;
      if ( !v7 )
        a1 = &OT::_NullPool;
      a3 = v6 & 0xFFFF00FF | (v5 << 8);
      if ( a3 != 7 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    switch ( a3 )
    {
      case 1u:
        result = &OT::_NullPool;
        v8 = a1[1] | (*a1 << 8);
        if ( v8 != 2 )
          goto LABEL_15;
        goto LABEL_16;
      case 2u:
      case 3u:
      case 4u:
      case 8u:
        result = &OT::_NullPool;
        if ( bswap32(*a1) >> 16 != 1 )
          return result;
        goto LABEL_16;
      case 5u:
        result = &OT::_NullPool;
        v8 = a1[1] | (*a1 << 8);
        if ( v8 != 3 )
          goto LABEL_14;
        v9 = a1[6];
        v10 = a1[7];
        goto LABEL_17;
      case 6u:
        result = &OT::_NullPool;
        v8 = a1[1] | (*a1 << 8);
        if ( v8 == 3 )
        {
          v13 = &a1[2 * (a1[3] | (a1[2] << 8)) + 2];
          v14 = *(v13 + 2);
          v15 = *(v13 + 3);
          v16 = (v13 + 4);
          if ( !(v15 & 0xFFFF00FF | (v14 << 8)) )
            v16 = &OT::_NullPool;
          v17 = v16[1] | (*v16 << 8);
          v18 = &a1[v17];
          if ( v17 )
            result = v18;
        }
        else
        {
LABEL_14:
          if ( v8 != 2 )
          {
LABEL_15:
            if ( v8 != 1 )
              return result;
          }
LABEL_16:
          v9 = a1[2];
          v10 = a1[3];
LABEL_17:
          v11 = v10 & 0xFFFFFFFFFFFF00FFLL | (v9 << 8);
          v12 = &a1[v11];
          if ( v11 )
            result = v12;
        }
        break;
      default:
        return result;
    }
  }
  return result;
}

//----- (00000000009AA6EC) ----------------------------------------------------
__int64 __fastcall OT::SubstLookupSubTable::dispatch<OT::hb_collect_glyphs_context_t>(
        unsigned __int16 *a1,
        __int64 *a2,
        unsigned int a3)
{
  unsigned __int8 v5; // w9
  int v6; // w2
  int v7; // w8
  __int64 v8; // x1
  unsigned __int64 v9; // x9
  unsigned __int8 *v10; // x0
  unsigned __int8 v11; // w11
  unsigned __int8 v12; // w12
  unsigned __int64 v13; // x8
  unsigned __int64 v14; // x9
  unsigned __int16 *v15; // x11
  unsigned __int64 v16; // x11
  unsigned __int8 *v17; // x11
  unsigned __int8 v18; // w16
  unsigned __int8 v19; // w17
  unsigned __int64 v20; // x14
  __int64 v21; // x12
  unsigned __int64 v22; // x13
  unsigned __int64 v23; // x14
  char *i; // x15
  unsigned __int8 *v25; // x16
  int v26; // w0
  __int64 v27; // x16
  __int64 result; // x0
  int v29; // w8

  if ( a3 == 7 )
  {
    while ( bswap32(*a1) >> 16 == 1 )
    {
      v5 = *(a1 + 2);
      v6 = *(a1 + 3);
      if ( _byteswap_ulong(*(a1 + 1)) )
        a1 = (a1 + ((*(a1 + 4) << 24) | (*(a1 + 5) << 16) | (*(a1 + 6) << 8) | *(a1 + 7)));
      else
        a1 = &OT::_NullPool;
      a3 = v6 & 0xFFFF00FF | (v5 << 8);
      if ( a3 != 7 )
        goto LABEL_7;
    }
    return 0;
  }
  else
  {
LABEL_7:
    switch ( a3 )
    {
      case 1u:
        v7 = *(a1 + 1) | (*a1 << 8);
        if ( v7 == 2 )
        {
          OT::SingleSubstFormat2::collect_glyphs(a1, a2);
        }
        else if ( v7 == 1 )
        {
          OT::SingleSubstFormat1::collect_glyphs(a1, a2);
        }
        return 0;
      case 2u:
        if ( bswap32(*a1) >> 16 == 1 )
        {
          v8 = a2[2];
          v9 = *(a1 + 3) | (*(a1 + 2) << 8);
          v10 = v9 ? a1 + v9 : &OT::_NullPool;
          OT::Coverage::add_coverage<hb_set_t>(v10, v8);
          v11 = *(a1 + 5);
          v12 = *(a1 + 4);
          v13 = v11 | (v12 << 8);
          if ( v13 )
          {
            v14 = 0;
            while ( 1 )
            {
              if ( (v11 | (v12 << 8)) <= v14 )
                v15 = &OT::_NullPool;
              else
                v15 = &a1[v14 + 3];
              v16 = *(v15 + 1) | (*v15 << 8);
              if ( v16 )
                v17 = a1 + v16;
              else
                v17 = &OT::_NullPool;
              v18 = v17[1];
              v19 = *v17;
              v20 = v18 | (*v17 << 8);
              if ( v20 )
              {
                v21 = a2[4];
                if ( !*(v21 + 80) )
                {
                  v22 = 0;
                  v23 = v20 - 1;
                  for ( i = (v17 + 2); ; i += 2 )
                  {
                    v25 = ((v18 | (v19 << 8)) <= v22 ? &OT::_NullPool : i);
                    v26 = 1 << v25[1];
                    v27 = v21 + (((v25[1] | (*v25 << 8)) >> 3) & 0x1FFC);
                    *(v27 + 84) |= v26;
                    if ( v23 == v22 )
                      break;
                    v19 = *v17;
                    v18 = v17[1];
                    ++v22;
                  }
                }
              }
              if ( ++v14 == v13 )
                break;
              v12 = *(a1 + 4);
              v11 = *(a1 + 5);
            }
          }
        }
        return 0;
      case 3u:
        if ( bswap32(*a1) >> 16 == 1 )
          OT::AlternateSubstFormat1::collect_glyphs(a1, a2);
        return 0;
      case 4u:
        if ( bswap32(*a1) >> 16 == 1 )
          OT::LigatureSubstFormat1::collect_glyphs(a1, a2);
        return 0;
      case 5u:
        result = OT::Context::dispatch<OT::hb_collect_glyphs_context_t>(a1, a2);
        break;
      case 6u:
        v29 = *(a1 + 1) | (*a1 << 8);
        switch ( v29 )
        {
          case 3:
            OT::ChainContextFormat3::collect_glyphs(a1, a2);
            break;
          case 2:
            OT::ChainContextFormat2::collect_glyphs(a1, a2);
            break;
          case 1:
            OT::ChainContextFormat1::collect_glyphs(a1, a2);
            break;
        }
        return 0;
      case 8u:
        if ( bswap32(*a1) >> 16 == 1 )
          OT::ReverseChainSingleSubstFormat1::collect_glyphs(a1, a2);
        return 0;
      default:
        return 0;
    }
  }
  return result;
}

//----- (00000000009B76B4) ----------------------------------------------------
__int64 __fastcall OT::SubstLookupSubTable::dispatch<OT::hb_closure_context_t>(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned __int8 v3; // w10
  int v4; // w2
  int v5; // w8
  __int64 result; // x0
  int v7; // w8

  if ( a3 == 7 )
  {
    while ( bswap32(*a1) >> 16 == 1 )
    {
      v3 = *(a1 + 2);
      v4 = *(a1 + 3);
      if ( _byteswap_ulong(*(a1 + 1)) )
        a1 = (a1 + ((*(a1 + 4) << 24) | (*(a1 + 5) << 16) | (*(a1 + 6) << 8) | *(a1 + 7)));
      else
        a1 = &OT::_NullPool;
      a3 = v4 & 0xFFFF00FF | (v3 << 8);
      if ( a3 != 7 )
        goto LABEL_7;
    }
    return 0;
  }
  else
  {
LABEL_7:
    switch ( a3 )
    {
      case 1u:
        v5 = *(a1 + 1) | (*a1 << 8);
        if ( v5 == 2 )
        {
          OT::SingleSubstFormat2::closure(a1, a2);
        }
        else if ( v5 == 1 )
        {
          OT::SingleSubstFormat1::closure(a1, a2);
        }
        return 0;
      case 2u:
        if ( bswap32(*a1) >> 16 == 1 )
          OT::MultipleSubstFormat1::closure(a1, a2);
        return 0;
      case 3u:
        if ( bswap32(*a1) >> 16 == 1 )
          OT::AlternateSubstFormat1::closure(a1, a2);
        return 0;
      case 4u:
        if ( bswap32(*a1) >> 16 == 1 )
          OT::LigatureSubstFormat1::closure(a1, a2);
        return 0;
      case 5u:
        result = OT::Context::dispatch<OT::hb_closure_context_t>(a1, a2);
        break;
      case 6u:
        v7 = *(a1 + 1) | (*a1 << 8);
        switch ( v7 )
        {
          case 3:
            OT::ChainContextFormat3::closure(a1, a2);
            break;
          case 2:
            OT::ChainContextFormat2::closure(a1, a2);
            break;
          case 1:
            OT::ChainContextFormat1::closure(a1, a2);
            break;
        }
        return 0;
      case 8u:
        if ( bswap32(*a1) >> 16 == 1 )
          OT::ReverseChainSingleSubstFormat1::closure(a1, a2);
        return 0;
      default:
        return 0;
    }
  }
  return result;
}

//----- (00000000009EAC48) ----------------------------------------------------
__int64 __fastcall OT::SubstLookupSubTable::dispatch<OT::hb_would_apply_context_t>(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned __int8 v3; // w13
  int v4; // w2
  __int64 result; // x0

  if ( a3 == 7 )
  {
    while ( bswap32(*a1) >> 16 == 1 )
    {
      v3 = *(a1 + 2);
      v4 = *(a1 + 3);
      if ( _byteswap_ulong(*(a1 + 1)) )
        a1 = (a1 + ((*(a1 + 4) << 24) | (*(a1 + 5) << 16) | (*(a1 + 6) << 8) | *(a1 + 7)));
      else
        a1 = &OT::_NullPool;
      a3 = v4 & 0xFFFF00FF | (v3 << 8);
      if ( a3 != 7 )
        goto LABEL_7;
    }
    return 0;
  }
  else
  {
LABEL_7:
    switch ( a3 )
    {
      case 1u:
        result = OT::SingleSubst::dispatch<OT::hb_would_apply_context_t>(a1, a2);
        break;
      case 2u:
        result = OT::MultipleSubst::dispatch<OT::hb_would_apply_context_t>(a1, a2);
        break;
      case 3u:
        result = OT::AlternateSubst::dispatch<OT::hb_would_apply_context_t>(a1, a2);
        break;
      case 4u:
        if ( bswap32(*a1) >> 16 != 1 )
          return 0;
        result = OT::LigatureSubstFormat1::would_apply(a1, a2);
        break;
      case 5u:
        result = OT::Context::dispatch<OT::hb_would_apply_context_t>(a1, a2);
        break;
      case 6u:
        result = OT::ChainContext::dispatch<OT::hb_would_apply_context_t>(a1, a2);
        break;
      case 8u:
        result = OT::ReverseChainSingleSubst::dispatch<OT::hb_would_apply_context_t>(a1, a2);
        break;
      default:
        return 0;
    }
  }
  return result;
}

//----- (0000000000A4373C) ----------------------------------------------------
__int64 __fastcall OT::SubstLookupSubTable::dispatch<hb_get_subtables_context_t>(
        unsigned __int16 *a1,
        unsigned int **a2,
        int a3)
{
  unsigned __int16 *v3; // x9
  unsigned int *v5; // x8
  unsigned int *v6; // x19
  unsigned int v7; // w9
  unsigned int *v8; // x8
  unsigned int *v9; // x19
  unsigned int v10; // w9
  unsigned int *v11; // x8
  unsigned int *v12; // x19
  unsigned int v13; // w9
  unsigned int *v14; // x8
  unsigned int *v15; // x19
  unsigned int v16; // w9
  unsigned int v17; // w10
  unsigned int *v18; // x8
  __int64 (__fastcall *v19)(); // x9
  unsigned int v20; // w10
  unsigned int v21; // w10
  unsigned int v22; // w10
  unsigned int v23; // w21
  unsigned int v24; // w20
  unsigned int v25; // w20
  unsigned int v26; // w20
  unsigned int *v27; // x0
  unsigned int *v28; // x1
  unsigned int *v29; // x0
  unsigned int *v30; // x1
  unsigned int *v31; // x0
  unsigned int *v32; // x1
  unsigned int *v33; // x0
  unsigned int *v34; // x1
  __int64 v35; // [xsp+0h] [xbp-30h]
  __int64 v36; // [xsp+0h] [xbp-30h]
  __int64 v37; // [xsp+0h] [xbp-30h]
  __int64 v38; // [xsp+0h] [xbp-30h]
  unsigned int *v39; // [xsp+8h] [xbp-28h]
  unsigned int *v40; // [xsp+8h] [xbp-28h]
  unsigned int *v41; // [xsp+8h] [xbp-28h]
  unsigned int *v42; // [xsp+8h] [xbp-28h]
  unsigned __int16 *v43; // [xsp+18h] [xbp-18h]
  unsigned __int16 *v44; // [xsp+18h] [xbp-18h]
  unsigned __int16 *v45; // [xsp+18h] [xbp-18h]
  unsigned __int16 *v46; // [xsp+18h] [xbp-18h]

  if ( a3 == 7 )
  {
    while ( bswap32(*a1) >> 16 == 1 )
    {
      if ( _byteswap_ulong(*(a1 + 1)) )
        v3 = (a1 + ((*(a1 + 4) << 24) | (*(a1 + 5) << 16) | (*(a1 + 6) << 8) | *(a1 + 7)));
      else
        v3 = &OT::_NullPool;
      a3 = *(a1 + 3) | (*(a1 + 2) << 8);
      a1 = v3;
      if ( a3 != 7 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    switch ( a3 )
    {
      case 1:
        return OT::SingleSubst::dispatch<hb_get_subtables_context_t>(a1, a2);
      case 2:
        if ( bswap32(*a1) >> 16 != 1 )
          return 0;
        v5 = *a2;
        v6 = *(*a2 + 1);
        if ( v6 )
        {
          v7 = v5[1];
        }
        else
        {
          v6 = v5 + 4;
          v7 = 16;
          *(v5 + 1) = v5 + 4;
          v5[1] = 16;
        }
        v17 = *v5;
        if ( *v5 < v7 )
          goto LABEL_25;
        v35 = *v5;
        v39 = v5;
        v23 = v7 + (v7 >> 1) + 8;
        v43 = a1;
        if ( v6 == v5 + 4 )
        {
          v27 = __calloc(v23, 0x10u);
          if ( !v27 )
            return 0;
          v28 = v6;
          v6 = v27;
          __memcpy(v27, v28, 16 * v35);
          a1 = v43;
        }
        else
        {
          if ( v23 < v7 )
            return 0;
          if ( v23 > 0xFFFFFFE )
            return 0;
          v6 = __realloc(v6, 16LL * v23);
          a1 = v43;
          if ( !v6 )
            return 0;
        }
        v5 = v39;
        v17 = *v39;
        *(v39 + 1) = v6;
        v39[1] = v23;
LABEL_25:
        *v5 = v17 + 1;
        if ( &v6[4 * v17] )
        {
          *&v6[4 * v17] = a1;
          v18 = &v6[4 * v17];
          v19 = hb_get_subtables_context_t::apply_to<OT::MultipleSubstFormat1>;
          goto LABEL_39;
        }
        return 0;
      case 3:
        if ( bswap32(*a1) >> 16 != 1 )
          return 0;
        v8 = *a2;
        v9 = *(*a2 + 1);
        if ( v9 )
        {
          v10 = v8[1];
        }
        else
        {
          v9 = v8 + 4;
          v10 = 16;
          *(v8 + 1) = v8 + 4;
          v8[1] = 16;
        }
        v20 = *v8;
        if ( *v8 < v10 )
          goto LABEL_29;
        v36 = *v8;
        v40 = v8;
        v24 = v10 + (v10 >> 1) + 8;
        v44 = a1;
        if ( v9 == v8 + 4 )
        {
          v29 = __calloc(v24, 0x10u);
          if ( !v29 )
            return 0;
          v30 = v9;
          v9 = v29;
          __memcpy(v29, v30, 16 * v36);
          a1 = v44;
        }
        else
        {
          if ( v24 < v10 )
            return 0;
          if ( v24 > 0xFFFFFFE )
            return 0;
          v9 = __realloc(v9, 16LL * v24);
          a1 = v44;
          if ( !v9 )
            return 0;
        }
        v8 = v40;
        v20 = *v40;
        *(v40 + 1) = v9;
        v40[1] = v24;
LABEL_29:
        *v8 = v20 + 1;
        if ( &v9[4 * v20] )
        {
          *&v9[4 * v20] = a1;
          v18 = &v9[4 * v20];
          v19 = hb_get_subtables_context_t::apply_to<OT::AlternateSubstFormat1>;
          goto LABEL_39;
        }
        return 0;
      case 4:
        if ( bswap32(*a1) >> 16 != 1 )
          return 0;
        v11 = *a2;
        v12 = *(*a2 + 1);
        if ( v12 )
        {
          v13 = v11[1];
        }
        else
        {
          v12 = v11 + 4;
          v13 = 16;
          *(v11 + 1) = v11 + 4;
          v11[1] = 16;
        }
        v21 = *v11;
        if ( *v11 < v13 )
          goto LABEL_33;
        v37 = *v11;
        v41 = v11;
        v25 = v13 + (v13 >> 1) + 8;
        v45 = a1;
        if ( v12 == v11 + 4 )
        {
          v31 = __calloc(v25, 0x10u);
          if ( !v31 )
            return 0;
          v32 = v12;
          v12 = v31;
          __memcpy(v31, v32, 16 * v37);
          a1 = v45;
        }
        else
        {
          if ( v25 < v13 )
            return 0;
          if ( v25 > 0xFFFFFFE )
            return 0;
          v12 = __realloc(v12, 16LL * v25);
          a1 = v45;
          if ( !v12 )
            return 0;
        }
        v11 = v41;
        v21 = *v41;
        *(v41 + 1) = v12;
        v41[1] = v25;
LABEL_33:
        *v11 = v21 + 1;
        if ( &v12[4 * v21] )
        {
          *&v12[4 * v21] = a1;
          v18 = &v12[4 * v21];
          v19 = hb_get_subtables_context_t::apply_to<OT::LigatureSubstFormat1>;
          goto LABEL_39;
        }
        return 0;
      case 5:
        return OT::Context::dispatch<hb_get_subtables_context_t>(a1, a2);
      case 6:
        return OT::ChainContext::dispatch<hb_get_subtables_context_t>(a1, a2);
      case 8:
        if ( bswap32(*a1) >> 16 != 1 )
          return 0;
        v14 = *a2;
        v15 = *(*a2 + 1);
        if ( v15 )
        {
          v16 = v14[1];
        }
        else
        {
          v15 = v14 + 4;
          v16 = 16;
          *(v14 + 1) = v14 + 4;
          v14[1] = 16;
        }
        v22 = *v14;
        if ( *v14 < v16 )
          goto LABEL_37;
        v38 = *v14;
        v42 = v14;
        v26 = v16 + (v16 >> 1) + 8;
        v46 = a1;
        if ( v15 == v14 + 4 )
        {
          v33 = __calloc(v26, 0x10u);
          if ( !v33 )
            return 0;
          v34 = v15;
          v15 = v33;
          __memcpy(v33, v34, 16 * v38);
          a1 = v46;
        }
        else
        {
          if ( v26 < v16 )
            return 0;
          if ( v26 > 0xFFFFFFE )
            return 0;
          v15 = __realloc(v15, 16LL * v26);
          a1 = v46;
          if ( !v15 )
            return 0;
        }
        v14 = v42;
        v22 = *v42;
        *(v42 + 1) = v15;
        v42[1] = v26;
LABEL_37:
        *v14 = v22 + 1;
        if ( &v15[4 * v22] )
        {
          *&v15[4 * v22] = a1;
          v18 = &v15[4 * v22];
          v19 = hb_get_subtables_context_t::apply_to<OT::ReverseChainSingleSubstFormat1>;
LABEL_39:
          *(v18 + 1) = v19;
        }
        break;
      default:
        return 0;
    }
  }
  return 0;
}
// A43B58: conditional instruction was optimized away because x19.8!=0
// A43B98: conditional instruction was optimized away because x19.8!=0
// A43BD8: conditional instruction was optimized away because x19.8!=0
// A43C18: conditional instruction was optimized away because x19.8!=0
// 9BB994: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::MultipleSubstFormat1>();
// A01BF4: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::LigatureSubstFormat1>();
// A0DEC0: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::AlternateSubstFormat1>();
// A1CA20: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::ReverseChainSingleSubstFormat1>();

//----- (0000000000A457B8) ----------------------------------------------------
__int64 __fastcall OT::SubstLookupSubTable::dispatch<OT::hb_sanitize_context_t>(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x8
  unsigned __int8 *v6; // x19
  unsigned __int8 *v7; // x10
  __int64 result; // x0
  unsigned __int8 v9; // w11
  int v10; // w2
  int v11; // w8
  unsigned __int8 *v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x9
  unsigned __int8 *v15; // x10
  unsigned __int64 v16; // x8
  unsigned __int8 *v17; // x10

  v3 = *(a2 + 8);
  if ( v3 <= a1 )
  {
    v4 = *(a2 + 16);
    v6 = a1;
    v7 = a1;
    while ( v4 >= v7 && (v4 - v6) >= 2 )
    {
      if ( a3 != 7 )
      {
        result = 1;
        switch ( a3 )
        {
          case 1u:
            result = 0;
            if ( v3 <= v6 && v4 >= v6 )
            {
              v11 = v6[1] | (*v6 << 8);
              if ( v11 == 2 )
              {
                if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(v6 + 2, a2, v6) & 1) == 0 )
                  return 0;
                v14 = *(a2 + 8);
                v15 = v6 + 4;
                if ( v14 > (v6 + 4) )
                  return 0;
                v16 = *(a2 + 16);
                if ( v16 < v15 || (v16 - v15) < 2 )
                  return 0;
                v17 = v6 + 6;
                result = 0;
                if ( v14 <= (v6 + 6) && v16 >= v17 )
                  result = v16 - v17 >= (2 * (v6[5] | (v6[4] << 8)));
              }
              else
              {
                if ( v11 != 1 )
                  return 1;
                if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(v6 + 2, a2, v6) & 1) == 0 )
                  return 0;
                v12 = v6 + 4;
                if ( *(a2 + 8) > (v6 + 4) )
                  return 0;
                v13 = *(a2 + 16);
                if ( v13 < v12 )
                  return 0;
                result = (v13 - v12) > 1;
              }
            }
            break;
          case 2u:
            result = OT::MultipleSubst::dispatch<OT::hb_sanitize_context_t>(v6, a2);
            break;
          case 3u:
            result = OT::AlternateSubst::dispatch<OT::hb_sanitize_context_t>(v6, a2);
            break;
          case 4u:
            result = OT::LigatureSubst::dispatch<OT::hb_sanitize_context_t>(v6, a2);
            break;
          case 5u:
            result = OT::Context::dispatch<OT::hb_sanitize_context_t>(v6, a2);
            break;
          case 6u:
            result = OT::ChainContext::dispatch<OT::hb_sanitize_context_t>(v6, a2);
            break;
          case 8u:
            result = 0;
            if ( v3 <= v6 && v4 >= v6 )
            {
              if ( bswap32(*v6) >> 16 != 1 )
                return 1;
              result = OT::ReverseChainSingleSubstFormat1::sanitize(v6, a2);
            }
            break;
          default:
            return result;
        }
        return result;
      }
      result = 0;
      if ( v3 > v6 || v4 < v6 )
        return result;
      if ( bswap32(*v6) >> 16 != 1 )
        return 1;
      if ( (v4 - v6) >= 8 )
      {
        if ( _byteswap_ulong(*(v6 + 1)) )
        {
          v9 = v6[2];
          v10 = v6[3];
          v7 = &v6[(v6[4] << 24) | (v6[5] << 16) | (v6[6] << 8) | v6[7]];
          v6 = v7;
          a3 = v10 & 0xFFFF00FF | (v9 << 8);
          if ( v3 <= v7 )
            continue;
        }
      }
      return 0;
    }
  }
  return 0;
}

//----- (0000000000A61CCC) ----------------------------------------------------
__int64 __fastcall OT::SubstLookupSubTable::dispatch<OT::hb_apply_context_t>(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned __int8 v3; // w13
  int v4; // w2
  int v5; // w8
  __int64 result; // x0
  int v7; // w8
  int v8; // w8

  if ( a3 == 7 )
  {
    while ( bswap32(*a1) >> 16 == 1 )
    {
      v3 = *(a1 + 2);
      v4 = *(a1 + 3);
      if ( _byteswap_ulong(*(a1 + 1)) )
        a1 = (a1 + ((*(a1 + 4) << 24) | (*(a1 + 5) << 16) | (*(a1 + 6) << 8) | *(a1 + 7)));
      else
        a1 = &OT::_NullPool;
      a3 = v4 & 0xFFFF00FF | (v3 << 8);
      if ( a3 != 7 )
        goto LABEL_7;
    }
    return 0;
  }
  else
  {
LABEL_7:
    switch ( a3 )
    {
      case 1u:
        v5 = *(a1 + 1) | (*a1 << 8);
        if ( v5 == 2 )
          return OT::SingleSubstFormat2::apply(a1, a2);
        if ( v5 != 1 )
          return 0;
        return OT::SingleSubstFormat1::apply(a1, a2);
      case 2u:
        if ( bswap32(*a1) >> 16 != 1 )
          return 0;
        return OT::MultipleSubstFormat1::apply(a1, a2);
      case 3u:
        if ( bswap32(*a1) >> 16 != 1 )
          return 0;
        return OT::AlternateSubstFormat1::apply(a1, a2);
      case 4u:
        if ( bswap32(*a1) >> 16 != 1 )
          return 0;
        return OT::LigatureSubstFormat1::apply(a1, a2);
      case 5u:
        v7 = *(a1 + 1) | (*a1 << 8);
        if ( v7 == 3 )
          return OT::ContextFormat3::apply(a1, a2);
        if ( v7 == 2 )
          return OT::ContextFormat2::apply(a1, a2);
        if ( v7 != 1 )
          return 0;
        return OT::ContextFormat1::apply(a1, a2);
      case 6u:
        v8 = *(a1 + 1) | (*a1 << 8);
        switch ( v8 )
        {
          case 3:
            result = OT::ChainContextFormat3::apply(a1, a2);
            break;
          case 2:
            result = OT::ChainContextFormat2::apply(a1, a2);
            break;
          case 1:
            result = OT::ChainContextFormat1::apply(a1, a2);
            break;
          default:
            return 0;
        }
        break;
      case 8u:
        if ( bswap32(*a1) >> 16 != 1 )
          return 0;
        return OT::ReverseChainSingleSubstFormat1::apply(a1, a2);
      default:
        return 0;
    }
  }
  return result;
}

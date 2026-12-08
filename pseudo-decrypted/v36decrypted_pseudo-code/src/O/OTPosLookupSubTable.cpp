//
// Group: OTPosLookupSubTable
// Total functions: 5
//

//----- (0000000000993288) ----------------------------------------------------
__int64 __fastcall OT::PosLookupSubTable::dispatch<OT::hb_sanitize_context_t>(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned __int64 v3; // x10
  unsigned __int64 v4; // x9
  unsigned __int8 *v5; // x8
  unsigned __int64 v6; // x8
  unsigned __int8 v7; // w11
  int v8; // w2
  __int64 result; // x0
  int v10; // w8

  v3 = *(a2 + 8);
  if ( v3 <= a1 )
  {
    v4 = *(a2 + 16);
    v5 = a1;
    while ( v4 >= v5 && (v4 - a1) >= 2 )
    {
      if ( a3 != 9 )
      {
        switch ( a3 )
        {
          case 1u:
            return OT::SinglePos::dispatch<OT::hb_sanitize_context_t>(a1, a2);
          case 2u:
            LODWORD(v6) = 0;
            if ( v3 > a1 || v4 < a1 )
              return v6;
            v10 = a1[1] | (*a1 << 8);
            if ( v10 == 2 )
            {
              result = OT::PairPosFormat2::sanitize(a1, a2);
            }
            else
            {
              if ( v10 != 1 )
                return 1;
              result = OT::PairPosFormat1::sanitize(a1, a2);
            }
            break;
          case 3u:
            return OT::CursivePos::dispatch<OT::hb_sanitize_context_t>(a1, a2);
          case 4u:
            LODWORD(v6) = 0;
            if ( v3 > a1 || v4 < a1 )
              return v6;
            if ( bswap32(*a1) >> 16 != 1 )
              return 1;
            return OT::MarkBasePosFormat1::sanitize(a1, a2);
          case 5u:
            LODWORD(v6) = 0;
            if ( v3 > a1 || v4 < a1 )
              return v6;
            if ( bswap32(*a1) >> 16 != 1 )
              return 1;
            return OT::MarkLigPosFormat1::sanitize(a1, a2);
          case 6u:
            LODWORD(v6) = 0;
            if ( v3 > a1 || v4 < a1 )
              return v6;
            if ( bswap32(*a1) >> 16 != 1 )
              return 1;
            return OT::MarkMarkPosFormat1::sanitize(a1, a2);
          case 7u:
            return OT::Context::dispatch<OT::hb_sanitize_context_t>(a1, a2);
          case 8u:
            return OT::ChainContext::dispatch<OT::hb_sanitize_context_t>(a1, a2);
          default:
            return 1;
        }
        return result;
      }
      LODWORD(v6) = 0;
      if ( v3 > a1 || v4 < a1 )
        return v6;
      if ( bswap32(*a1) >> 16 != 1 )
        return 1;
      if ( (v4 - a1) < 8 )
        break;
      v6 = (a1[4] << 24) | (a1[5] << 16) | (a1[6] << 8) | a1[7];
      if ( !_byteswap_ulong(*(a1 + 1)) )
        return v6;
      v7 = a1[2];
      v8 = a1[3];
      v5 = &a1[v6];
      a1 = v5;
      a3 = v8 & 0xFFFF00FF | (v7 << 8);
      if ( v3 > v5 )
        break;
    }
  }
  LODWORD(v6) = 0;
  return v6;
}

//----- (000000000099D910) ----------------------------------------------------
__int64 __fastcall OT::PosLookupSubTable::dispatch<OT::hb_collect_glyphs_context_t>(
        unsigned __int16 *a1,
        _QWORD *a2,
        unsigned int a3)
{
  unsigned __int8 v5; // w9
  int v6; // w2
  __int64 v7; // x1
  unsigned __int64 v8; // x9
  unsigned __int8 *v9; // x0
  unsigned __int8 v10; // w8
  __int64 v11; // x9
  unsigned int v12; // w8
  unsigned __int64 v14; // x9
  unsigned __int8 *v15; // x0
  int v16; // w8

  if ( a3 == 9 )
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
      if ( a3 != 9 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    switch ( a3 )
    {
      case 1u:
        v12 = *(a1 + 1) | (*a1 << 8);
        if ( v12 == 2 )
          goto LABEL_18;
        goto LABEL_17;
      case 2u:
        return OT::PairPos::dispatch<OT::hb_collect_glyphs_context_t>(a1, a2);
      case 3u:
        v12 = bswap32(*a1) >> 16;
LABEL_17:
        if ( v12 != 1 )
          return 0;
LABEL_18:
        v10 = *(a1 + 2);
        v11 = *(a1 + 3);
LABEL_19:
        v14 = v11 & 0xFFFFFFFFFFFF00FFLL | (v10 << 8);
        if ( v14 )
          v15 = a1 + v14;
        else
          v15 = &OT::_NullPool;
        OT::Coverage::add_coverage<hb_set_t>(v15, a2[2]);
        break;
      case 4u:
      case 5u:
      case 6u:
        if ( bswap32(*a1) >> 16 != 1 )
          return 0;
        v7 = a2[2];
        v8 = *(a1 + 3) | (*(a1 + 2) << 8);
        if ( v8 )
          v9 = a1 + v8;
        else
          v9 = &OT::_NullPool;
        OT::Coverage::add_coverage<hb_set_t>(v9, v7);
        v10 = *(a1 + 4);
        v11 = *(a1 + 5);
        goto LABEL_19;
      case 7u:
        return OT::Context::dispatch<OT::hb_collect_glyphs_context_t>(a1, a2);
      case 8u:
        v16 = *(a1 + 1) | (*a1 << 8);
        switch ( v16 )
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
      default:
        return 0;
    }
  }
  return 0;
}

//----- (00000000009DE1CC) ----------------------------------------------------
__int64 __fastcall OT::PosLookupSubTable::dispatch<hb_get_subtables_context_t>(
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

  if ( a3 == 9 )
  {
    while ( bswap32(*a1) >> 16 == 1 )
    {
      if ( _byteswap_ulong(*(a1 + 1)) )
        v3 = (a1 + ((*(a1 + 4) << 24) | (*(a1 + 5) << 16) | (*(a1 + 6) << 8) | *(a1 + 7)));
      else
        v3 = &OT::_NullPool;
      a3 = *(a1 + 3) | (*(a1 + 2) << 8);
      a1 = v3;
      if ( a3 != 9 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    switch ( a3 )
    {
      case 1:
        return OT::SinglePos::dispatch<hb_get_subtables_context_t>(a1, a2);
      case 2:
        return OT::PairPos::dispatch<hb_get_subtables_context_t>(a1, a2);
      case 3:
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
          goto LABEL_26;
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
LABEL_26:
        *v5 = v17 + 1;
        if ( &v6[4 * v17] )
        {
          *&v6[4 * v17] = a1;
          v18 = &v6[4 * v17];
          v19 = hb_get_subtables_context_t::apply_to<OT::CursivePosFormat1>;
          goto LABEL_40;
        }
        return 0;
      case 4:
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
          goto LABEL_30;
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
LABEL_30:
        *v8 = v20 + 1;
        if ( &v9[4 * v20] )
        {
          *&v9[4 * v20] = a1;
          v18 = &v9[4 * v20];
          v19 = hb_get_subtables_context_t::apply_to<OT::MarkBasePosFormat1>;
          goto LABEL_40;
        }
        return 0;
      case 5:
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
          goto LABEL_34;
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
LABEL_34:
        *v11 = v21 + 1;
        if ( &v12[4 * v21] )
        {
          *&v12[4 * v21] = a1;
          v18 = &v12[4 * v21];
          v19 = hb_get_subtables_context_t::apply_to<OT::MarkLigPosFormat1>;
          goto LABEL_40;
        }
        return 0;
      case 6:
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
          goto LABEL_38;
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
LABEL_38:
        *v14 = v22 + 1;
        if ( &v15[4 * v22] )
        {
          *&v15[4 * v22] = a1;
          v18 = &v15[4 * v22];
          v19 = hb_get_subtables_context_t::apply_to<OT::MarkMarkPosFormat1>;
LABEL_40:
          *(v18 + 1) = v19;
        }
        break;
      case 7:
        return OT::Context::dispatch<hb_get_subtables_context_t>(a1, a2);
      case 8:
        return OT::ChainContext::dispatch<hb_get_subtables_context_t>(a1, a2);
      default:
        return 0;
    }
  }
  return 0;
}
// 9DE5FC: conditional instruction was optimized away because x19.8!=0
// 9DE63C: conditional instruction was optimized away because x19.8!=0
// 9DE67C: conditional instruction was optimized away because x19.8!=0
// 9DE6BC: conditional instruction was optimized away because x19.8!=0
// 99A9E8: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::MarkBasePosFormat1>();
// 9AFFFC: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::MarkMarkPosFormat1>();
// 9E06EC: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::CursivePosFormat1>();
// A148D0: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::MarkLigPosFormat1>();

//----- (0000000000A03C5C) ----------------------------------------------------
__int64 __fastcall OT::PosLookupSubTable::dispatch<OT::hb_apply_context_t>(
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
  int v9; // w8

  if ( a3 == 9 )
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
      if ( a3 != 9 )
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
          return OT::SinglePosFormat2::apply(a1, a2);
        if ( v5 != 1 )
          return 0;
        return OT::SinglePosFormat1::apply(a1, a2);
      case 2u:
        v7 = *(a1 + 1) | (*a1 << 8);
        if ( v7 == 2 )
          return OT::PairPosFormat2::apply(a1, a2);
        if ( v7 != 1 )
          return 0;
        return OT::PairPosFormat1::apply(a1, a2);
      case 3u:
        if ( bswap32(*a1) >> 16 != 1 )
          return 0;
        return OT::CursivePosFormat1::apply(a1, a2);
      case 4u:
        if ( bswap32(*a1) >> 16 != 1 )
          return 0;
        return OT::MarkBasePosFormat1::apply(a1, a2);
      case 5u:
        if ( bswap32(*a1) >> 16 != 1 )
          return 0;
        return OT::MarkLigPosFormat1::apply(a1, a2);
      case 6u:
        if ( bswap32(*a1) >> 16 != 1 )
          return 0;
        return OT::MarkMarkPosFormat1::apply(a1, a2);
      case 7u:
        v8 = *(a1 + 1) | (*a1 << 8);
        if ( v8 == 3 )
          return OT::ContextFormat3::apply(a1, a2);
        if ( v8 == 2 )
          return OT::ContextFormat2::apply(a1, a2);
        if ( v8 != 1 )
          return 0;
        return OT::ContextFormat1::apply(a1, a2);
      case 8u:
        v9 = *(a1 + 1) | (*a1 << 8);
        switch ( v9 )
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
      default:
        return 0;
    }
  }
  return result;
}

//----- (0000000000A41AA8) ----------------------------------------------------
unsigned __int8 *__fastcall OT::PosLookupSubTable::dispatch<OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>>(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned __int8 *result; // x0
  unsigned __int8 v5; // w13
  int v6; // w2
  unsigned __int64 v7; // x9
  int v8; // w9
  unsigned __int64 v9; // x9
  unsigned __int8 v10; // w10
  int v11; // w11
  unsigned __int8 *v12; // x9
  unsigned __int64 v13; // x9
  unsigned __int8 *v14; // x8
  unsigned __int8 v15; // w9
  __int64 v16; // x10
  unsigned __int64 v17; // x10
  unsigned __int8 *v18; // x8

  result = &OT::_NullPool;
  if ( a3 == 9 )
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
      if ( a3 != 9 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    switch ( a3 )
    {
      case 1u:
      case 2u:
        result = &OT::_NullPool;
        v8 = a1[1] | (*a1 << 8);
        if ( v8 == 2 )
          goto LABEL_20;
        goto LABEL_10;
      case 3u:
      case 4u:
      case 5u:
      case 6u:
        result = &OT::_NullPool;
        if ( bswap32(*a1) >> 16 != 1 )
          return result;
        goto LABEL_20;
      case 7u:
        result = &OT::_NullPool;
        v8 = a1[1] | (*a1 << 8);
        if ( v8 != 3 )
          goto LABEL_19;
        v15 = a1[6];
        v16 = a1[7];
        goto LABEL_21;
      case 8u:
        result = &OT::_NullPool;
        v8 = a1[1] | (*a1 << 8);
        if ( v8 == 3 )
        {
          v9 = &a1[2 * (a1[3] | (a1[2] << 8)) + 2];
          v10 = *(v9 + 2);
          v11 = *(v9 + 3);
          v12 = (v9 + 4);
          if ( !(v11 & 0xFFFF00FF | (v10 << 8)) )
            v12 = &OT::_NullPool;
          v13 = v12[1] | (*v12 << 8);
          v14 = &a1[v13];
          if ( v13 )
            result = v14;
        }
        else
        {
LABEL_19:
          if ( v8 != 2 )
          {
LABEL_10:
            if ( v8 != 1 )
              return result;
          }
LABEL_20:
          v15 = a1[2];
          v16 = a1[3];
LABEL_21:
          v17 = v16 & 0xFFFFFFFFFFFF00FFLL | (v15 << 8);
          v18 = &a1[v17];
          if ( v17 )
            result = v18;
        }
        break;
      default:
        return result;
    }
  }
  return result;
}

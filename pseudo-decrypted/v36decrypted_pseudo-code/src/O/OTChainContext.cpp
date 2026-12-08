//
// Group: OTChainContext
// Total functions: 3
//

//----- (00000000009D76E0) ----------------------------------------------------
__int64 __fastcall OT::ChainContext::dispatch<OT::hb_would_apply_context_t>(unsigned __int8 *a1, __int64 a2)
{
  int v2; // w8
  unsigned __int64 v4; // x8
  unsigned __int64 v5; // x8
  unsigned __int8 v6; // t1
  unsigned __int64 v7; // x9
  __int64 v8; // x11
  unsigned __int64 v9; // x10
  __int64 v10; // x12
  unsigned __int64 v11; // x8
  unsigned __int8 *v12; // x16
  unsigned int v13; // w8
  int v14; // w17
  int v15; // w17
  int v16; // w1
  int v17; // w3
  int v18; // w4
  int v19; // w2
  unsigned int v20; // w17
  int v21; // w1
  int v22; // w3
  int v23; // w5
  int v24; // w6
  unsigned int v25; // w4
  unsigned __int8 *v26; // x16
  unsigned int v27; // w8

  v2 = a1[1] | (*a1 << 8);
  if ( v2 == 3 )
  {
    v4 = &a1[2 * (a1[3] | (a1[2] << 8)) + 2];
    v6 = *(v4 + 2);
    v5 = v4 + 2;
    v7 = *(v5 + 1) | (v6 << 8);
    if ( (!*(a2 + 20) || !(a1[3] | (a1[2] << 8) | *(v5 + 2 * v7 + 3) | (*(v5 + 2 * v7 + 2) << 8))) && *(a2 + 16) == v7 )
    {
      if ( v7 < 2 )
        return 1;
      v8 = *(a2 + 8);
      v9 = v5 + 4;
      v10 = 1;
LABEL_10:
      v11 = *(v9 + 2 * v10 - 1) | (*(v9 + 2 * v10 - 2) << 8);
      v12 = &a1[v11];
      if ( !v11 )
        v12 = &OT::_NullPool;
      v13 = *(v8 + 4 * v10);
      v14 = v12[1] | (*v12 << 8);
      if ( v14 == 2 )
      {
        v19 = 0;
        v20 = v12[3] | (v12[2] << 8);
        v21 = v20;
LABEL_21:
        v22 = v21 - 1;
        while ( v19 < v21 )
        {
          v23 = v22 + v19;
          if ( v22 + v19 >= 0 )
            v24 = v22 + v19;
          else
            v24 = v23 + 1;
          v25 = v24 >> 1;
          if ( (v12[6 * (v24 >> 1) + 5] | (v12[6 * (v24 >> 1) + 4] << 8)) > v13 )
          {
            v21 = v24 >> 1;
            goto LABEL_21;
          }
          v19 = v25 + 1;
          if ( (v12[6 * (v24 >> 1) + 7] | (v12[6 * (v24 >> 1) + 6] << 8)) >= v13 )
          {
            if ( (v23 + 3) < 2 )
              return 0;
            v26 = &v12[6 * v25 + 4];
            if ( v20 <= v25 )
              v26 = &OT::_NullRangeRecord;
            v17 = (v26[5] | (v26[4] << 8)) + v13 - (v26[1] | (*v26 << 8));
LABEL_34:
            if ( v17 == -1 )
              return 0;
            ++v10;
            v27 = 1;
            if ( v10 != v7 )
              goto LABEL_10;
            return v27;
          }
        }
      }
      else if ( v14 == 1 )
      {
        v15 = 0;
        v16 = v12[3] | (v12[2] << 8);
        while ( v15 < v16 )
        {
          v17 = (v16 - 1 + v15) / 2;
          v18 = v13 - (v12[2 * v17 + 5] | (v12[2 * v17 + 4] << 8));
          if ( v18 < 0 )
          {
            v16 = (v16 - 1 + v15) / 2;
          }
          else
          {
            v15 = v17 + 1;
            if ( !v18 )
              goto LABEL_34;
          }
        }
      }
    }
    return 0;
  }
  if ( v2 != 2 )
  {
    if ( v2 == 1 )
      return OT::ChainContextFormat1::would_apply(a1, a2);
    return 0;
  }
  return OT::ChainContextFormat2::would_apply(a1, a2);
}

//----- (00000000009E4C54) ----------------------------------------------------
__int64 __fastcall OT::ChainContext::dispatch<hb_get_subtables_context_t>(unsigned __int8 *a1, unsigned int **a2)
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
        v15 = hb_get_subtables_context_t::apply_to<OT::ChainContextFormat3>;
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
        v15 = hb_get_subtables_context_t::apply_to<OT::ChainContextFormat2>;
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
        v15 = hb_get_subtables_context_t::apply_to<OT::ChainContextFormat1>;
LABEL_22:
        *(v14 + 1) = v15;
      }
      break;
    default:
      return 0;
  }
  return 0;
}
// 9E4ED8: conditional instruction was optimized away because x21.8!=0
// 9E4F20: conditional instruction was optimized away because x20.8!=0
// 9E4F68: conditional instruction was optimized away because x20.8!=0
// 9B38D8: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::ChainContextFormat3>();
// A08C24: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::ChainContextFormat2>();
// A10A40: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::ChainContextFormat1>();

//----- (0000000000A29B64) ----------------------------------------------------
__int64 __fastcall OT::ChainContext::dispatch<OT::hb_sanitize_context_t>(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x8
  int v5; // w8
  unsigned __int64 v6; // x10
  unsigned __int8 *v7; // x9
  unsigned __int64 v8; // x8
  unsigned __int8 *v9; // x9
  __int64 result; // x0
  unsigned __int64 v11; // x22
  unsigned __int8 *i; // x21

  if ( *(a2 + 8) > a1 )
    return 0;
  v2 = *(a2 + 16);
  if ( v2 < a1 || (v2 - a1) < 2 )
    return 0;
  v5 = a1[1] | (*a1 << 8);
  if ( v5 == 3 )
    return OT::ChainContextFormat3::sanitize(a1, a2);
  if ( v5 == 2 )
    return OT::ChainContextFormat2::sanitize(a1, a2);
  if ( v5 != 1 )
    return 1;
  if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 2, a2, a1) & 1) == 0 )
    return 0;
  v6 = *(a2 + 8);
  v7 = a1 + 4;
  if ( v6 > (a1 + 4) )
    return 0;
  v8 = *(a2 + 16);
  if ( v8 < v7 || (v8 - v7) < 2 )
    return 0;
  v9 = a1 + 6;
  result = 0;
  if ( v6 <= (a1 + 6) && v8 >= v9 )
  {
    v11 = a1[5] | (a1[4] << 8);
    if ( v8 - v9 >= (2 * v11) )
    {
      if ( v11 )
      {
        for ( i = a1 + 6;
              (OT::OffsetTo<OT::ChainRuleSet,OT::IntType<unsigned short,2u>>::sanitize(i, a2, a1) & 1) != 0;
              i += 2 )
        {
          if ( !--v11 )
            return 1;
        }
        return 0;
      }
      return 1;
    }
    return 0;
  }
  return result;
}

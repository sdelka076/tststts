//
// Group: OTChainContextFormat2
// Total functions: 5
//

//----- (00000000009B5920) ----------------------------------------------------
unsigned __int8 *__fastcall OT::ChainContextFormat2::collect_glyphs(unsigned __int8 *a1, _QWORD *a2)
{
  __int64 v3; // x1
  unsigned __int64 v4; // x9
  unsigned __int8 *v6; // x0
  unsigned __int8 *result; // x0
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x11
  bool v10; // zf
  unsigned __int8 *v11; // x9
  unsigned __int64 v12; // x13
  unsigned __int8 *v13; // x10
  unsigned __int8 *v14; // x8
  unsigned __int8 v15; // w8
  unsigned __int8 v16; // w9
  unsigned __int64 v17; // x22
  unsigned __int64 v18; // x23
  unsigned __int8 *v19; // x8
  unsigned __int64 v20; // x8
  unsigned __int8 *v21; // x24
  unsigned __int8 v22; // w8
  unsigned __int8 v23; // w9
  unsigned __int64 v24; // x10
  unsigned __int64 v25; // x25
  unsigned __int64 v26; // x26
  char *i; // x27
  unsigned __int8 *v28; // x8
  unsigned __int64 v29; // x8
  unsigned __int8 *v30; // x0
  __int64 (__fastcall *v31[4])(_QWORD, _QWORD, _QWORD); // [xsp+0h] [xbp-70h] BYREF

  v3 = a2[2];
  v4 = a1[3] | (a1[2] << 8);
  if ( v4 )
    v6 = &a1[v4];
  else
    v6 = &OT::_NullPool;
  result = OT::Coverage::add_coverage<hb_set_t>(v6, v3);
  v8 = a1[5] | (a1[4] << 8);
  v9 = a1[7] | (a1[6] << 8);
  v10 = v8 == 0;
  v11 = &a1[v8];
  v12 = a1[9] | (a1[8] << 8);
  if ( v10 )
    v11 = &OT::_NullPool;
  v13 = &a1[v9];
  if ( !v9 )
    v13 = &OT::_NullPool;
  v31[0] = OT::collect_class;
  v31[1] = v11;
  if ( v12 )
    v14 = &a1[v12];
  else
    v14 = &OT::_NullPool;
  v31[2] = v13;
  v31[3] = v14;
  v15 = a1[11];
  v16 = a1[10];
  v17 = v15 | (v16 << 8);
  if ( v17 )
  {
    v18 = 0;
    while ( 1 )
    {
      if ( (v15 | (v16 << 8)) <= v18 )
        v19 = &OT::_NullPool;
      else
        v19 = &a1[2 * v18 + 12];
      v20 = v19[1] | (*v19 << 8);
      if ( v20 )
        v21 = &a1[v20];
      else
        v21 = &OT::_NullPool;
      v22 = v21[1];
      v23 = *v21;
      v24 = v22 | (*v21 << 8);
      if ( v24 )
      {
        v25 = 0;
        v26 = v24 - 1;
        for ( i = (v21 + 2); ; i += 2 )
        {
          v28 = ((v22 | (v23 << 8)) <= v25 ? &OT::_NullPool : i);
          v29 = v28[1] | (*v28 << 8);
          v30 = v29 ? &v21[v29] : &OT::_NullPool;
          result = OT::ChainRule::collect_glyphs(v30, a2, v31);
          if ( v26 == v25 )
            break;
          v23 = *v21;
          v22 = v21[1];
          ++v25;
        }
      }
      if ( ++v18 == v17 )
        break;
      v16 = a1[10];
      v15 = a1[11];
    }
  }
  return result;
}

//----- (00000000009C13D0) ----------------------------------------------------
__int64 __fastcall OT::ChainContextFormat2::would_apply(unsigned __int8 *a1, __int64 a2)
{
  unsigned int *v2; // x9
  unsigned __int64 v3; // x11
  unsigned __int8 *v4; // x10
  unsigned int v5; // w13
  int v6; // w11
  unsigned int v7; // w13
  unsigned __int8 *v8; // x13
  unsigned __int8 v9; // w14
  int v10; // w13
  int v11; // w17
  int v12; // w16
  int v13; // w3
  int v14; // w4
  int v15; // w5
  unsigned int v16; // w2
  unsigned int v17; // w13
  unsigned __int8 *v18; // x13
  unsigned __int64 v19; // x13
  unsigned __int8 *v20; // x13
  unsigned __int64 v21; // x14
  unsigned __int64 v22; // x15
  unsigned int v23; // w19
  int v24; // w21
  int v25; // w20
  int v26; // w22
  int v27; // w24
  int v28; // w25
  unsigned int v29; // w23
  int v30; // w7
  __int64 v31; // x5
  unsigned __int8 *v32; // x7
  unsigned __int8 *v33; // x3
  unsigned __int64 v34; // x3
  unsigned __int8 *v35; // x4
  unsigned __int64 v36; // x6
  __int64 v37; // x22
  __int64 v38; // x21
  unsigned __int64 v39; // x3
  unsigned __int64 v40; // x3
  unsigned __int8 *v41; // x4
  _DWORD *i; // x6
  unsigned int v43; // w19
  int v44; // w19
  __int64 v45; // x4
  unsigned __int8 *v47; // x13

  v2 = *(a2 + 8);
  v3 = a1[7] | (a1[6] << 8);
  v4 = &a1[v3];
  if ( !v3 )
    v4 = &OT::_NullPool;
  v5 = *v2;
  v6 = v4[1] | (*v4 << 8);
  if ( v6 == 2 )
  {
    v11 = 0;
    v12 = v4[3] | (v4[2] << 8);
LABEL_8:
    v13 = v12 - 1;
    while ( v11 < v12 )
    {
      v14 = v13 + v11;
      if ( v13 + v11 >= 0 )
        v15 = v13 + v11;
      else
        v15 = v14 + 1;
      v16 = v15 >> 1;
      if ( (v4[6 * (v15 >> 1) + 5] | (v4[6 * (v15 >> 1) + 4] << 8)) > v5 )
      {
        v12 = v15 >> 1;
        goto LABEL_8;
      }
      v11 = v16 + 1;
      if ( (v4[6 * (v15 >> 1) + 7] | (v4[6 * (v15 >> 1) + 6] << 8)) >= v5 )
      {
        if ( (v14 + 3) < 2 )
          break;
        v47 = &v4[6 * v16 + 4];
        if ( (v4[3] | (v4[2] << 8)) <= v16 )
          v47 = &OT::_NullRangeRecord;
        v9 = v47[4];
        v10 = v47[5];
        goto LABEL_73;
      }
    }
  }
  else if ( v6 == 1 )
  {
    v7 = v5 - (v4[3] | (v4[2] << 8));
    if ( v7 < (v4[5] | (v4[4] << 8)) )
    {
      v8 = &v4[2 * v7];
      v9 = v8[6];
      v10 = v8[7];
LABEL_73:
      v17 = v10 & 0xFFFF00FF | (v9 << 8);
      goto LABEL_19;
    }
  }
  v17 = 0;
LABEL_19:
  if ( (a1[11] | (a1[10] << 8)) <= v17 )
    v18 = &OT::_NullPool;
  else
    v18 = &a1[2 * v17 + 12];
  v19 = v18[1] | (*v18 << 8);
  if ( v19 )
    v20 = &a1[v19];
  else
    v20 = &OT::_NullPool;
  v21 = v20[1] | (*v20 << 8);
  if ( !v21 )
    return 0;
  v22 = 0;
  while ( 1 )
  {
    v33 = &v20[2 * v22 + 2];
    if ( v21 <= v22 )
      v33 = &OT::_NullPool;
    v34 = v33[1] | (*v33 << 8);
    v35 = &v20[v34];
    if ( !v34 )
      v35 = &OT::_NullPool;
    v36 = 2 * (v35[1] | (*v35 << 8));
    v37 = 2LL * _byteswap_ushort(*&v35[v36 + 2]);
    v38 = _byteswap_ushort(*&v35[v36 + 2]) ? v37 : 2LL;
    if ( !*(a2 + 20) || !(v35[1] | (*v35 << 8) | v35[v36 + 3 + v38] | (v35[v36 + 2 + v38] << 8)) )
    {
      v39 = v35[v36 + 3] | (v35[v36 + 2] << 8);
      if ( *(a2 + 16) == v39 )
        break;
    }
LABEL_65:
    if ( ++v22 == v21 )
      return 0;
  }
  if ( v39 >= 2 )
  {
    if ( v6 == 1 )
    {
      v40 = v39 - 1;
      v41 = &v35[v36 + 5];
      for ( i = v2 + 1; ; ++i )
      {
        v43 = *i - (v4[3] | (v4[2] << 8));
        v44 = v43 < (v4[5] | (v4[4] << 8)) ? v4[2 * v43 + 7] | (v4[2 * v43 + 6] << 8) : 0;
        if ( v44 != (*v41 | (*(v41 - 1) << 8)) )
          break;
        --v40;
        v41 += 2;
        if ( !v40 )
          return 1;
      }
    }
    else
    {
      v45 = &v35[v36 + 4];
      v31 = 1;
      while ( 1 )
      {
        if ( v6 == 2 )
        {
          v23 = v2[v31];
          v24 = 0;
          v25 = v4[3] | (v4[2] << 8);
LABEL_29:
          v26 = v25 - 1;
          while ( v24 < v25 )
          {
            v27 = v26 + v24;
            if ( v26 + v24 >= 0 )
              v28 = v26 + v24;
            else
              v28 = v27 + 1;
            v29 = v28 >> 1;
            if ( (v4[6 * (v28 >> 1) + 5] | (v4[6 * (v28 >> 1) + 4] << 8)) > v23 )
            {
              v25 = v28 >> 1;
              goto LABEL_29;
            }
            v24 = v29 + 1;
            if ( (v4[6 * (v28 >> 1) + 7] | (v4[6 * (v28 >> 1) + 6] << 8)) >= v23 )
            {
              if ( (v27 + 3) < 2 )
                break;
              v32 = &v4[6 * v29 + 4];
              if ( (v4[3] | (v4[2] << 8)) <= v29 )
                v32 = &OT::_NullRangeRecord;
              v30 = v32[5] | (v32[4] << 8);
              goto LABEL_40;
            }
          }
        }
        v30 = 0;
LABEL_40:
        if ( v30 != (*(v45 + 2 * (v31 - 1) + 1) | (*(v45 + 2 * (v31 - 1)) << 8)) )
          break;
        if ( ++v31 == v39 )
          return 1;
      }
    }
    goto LABEL_65;
  }
  return 1;
}

//----- (00000000009E6AA8) ----------------------------------------------------
__int64 __fastcall OT::ChainContextFormat2::sanitize(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v4; // x10
  unsigned __int8 *v5; // x9
  unsigned __int64 v6; // x8
  unsigned __int8 *v7; // x9
  __int64 result; // x0
  unsigned __int64 v9; // x22
  unsigned __int8 *i; // x21

  if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 2, a2, a1) & 1) == 0 )
    return 0;
  if ( (OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(a1 + 4, a2, a1) & 1) == 0 )
    return 0;
  if ( (OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(a1 + 6, a2, a1) & 1) == 0 )
    return 0;
  if ( (OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(a1 + 8, a2, a1) & 1) == 0 )
    return 0;
  v4 = *(a2 + 8);
  v5 = a1 + 10;
  if ( v4 > (a1 + 10) )
    return 0;
  v6 = *(a2 + 16);
  if ( v6 < v5 || (v6 - v5) < 2 )
    return 0;
  v7 = a1 + 12;
  result = 0;
  if ( v4 <= (a1 + 12) && v6 >= v7 )
  {
    v9 = a1[11] | (a1[10] << 8);
    if ( v6 - v7 >= (2 * v9) )
    {
      if ( !v9 )
        return 1;
      for ( i = a1 + 12;
            (OT::OffsetTo<OT::ChainRuleSet,OT::IntType<unsigned short,2u>>::sanitize(i, a2, a1) & 1) != 0;
            i += 2 )
      {
        if ( !--v9 )
          return 1;
      }
    }
    return 0;
  }
  return result;
}

//----- (00000000009EFBF4) ----------------------------------------------------
__int64 __fastcall OT::ChainContextFormat2::closure(unsigned __int8 *a1, __int64 a2)
{
  __int64 v3; // x1
  unsigned __int64 v4; // x9
  unsigned __int8 *v6; // x0
  __int64 result; // x0
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x11
  bool v10; // zf
  unsigned __int8 *v11; // x9
  unsigned __int64 v12; // x13
  unsigned __int8 *v13; // x21
  unsigned __int8 *v14; // x8
  unsigned __int64 v15; // x25
  unsigned __int64 i; // x22
  __int64 v17; // x23
  int v18; // w8
  unsigned __int64 v19; // x27
  unsigned __int64 v20; // x8
  char *v21; // x10
  unsigned __int8 *v22; // x11
  int v23; // w11
  unsigned __int8 *v24; // x8
  unsigned __int64 v25; // x8
  unsigned __int8 *v26; // x23
  unsigned __int8 v27; // w8
  unsigned __int8 v28; // w9
  unsigned __int64 v29; // x10
  unsigned __int64 v30; // x27
  unsigned __int64 v31; // x26
  char *j; // x28
  unsigned __int8 *v33; // x8
  unsigned __int64 v34; // x8
  unsigned __int8 *v35; // x0
  __int64 v36; // x0
  unsigned int v37; // w8
  _QWORD v38[4]; // [xsp+8h] [xbp-78h] BYREF
  unsigned int v39; // [xsp+2Ch] [xbp-54h] BYREF

  v3 = *(a2 + 8);
  v4 = a1[3] | (a1[2] << 8);
  if ( v4 )
    v6 = &a1[v4];
  else
    v6 = &OT::_NullPool;
  result = OT::Coverage::intersects(v6, v3);
  if ( (result & 1) != 0 )
  {
    v8 = a1[5] | (a1[4] << 8);
    v9 = a1[7] | (a1[6] << 8);
    v10 = v8 == 0;
    v11 = &a1[v8];
    v12 = a1[9] | (a1[8] << 8);
    if ( v10 )
      v11 = &OT::_NullPool;
    v13 = v9 ? &a1[v9] : &OT::_NullPool;
    v38[0] = OT::intersects_class;
    v38[1] = v11;
    v14 = v12 ? &a1[v12] : &OT::_NullPool;
    v38[2] = v13;
    v38[3] = v14;
    v15 = a1[11] | (a1[10] << 8);
    if ( v15 )
    {
      for ( i = 0; i != v15; ++i )
      {
        v17 = *(a2 + 8);
        v18 = v13[1] | (*v13 << 8);
        if ( v18 == 2 )
        {
          result = OT::ClassDefFormat2::intersects_class(v13, *(a2 + 8), i);
          if ( (result & 1) != 0 )
            goto LABEL_30;
        }
        else if ( v18 == 1 )
        {
          v19 = v13[5] | (v13[4] << 8);
          if ( !i )
          {
            v36 = *(a2 + 8);
            v39 = -1;
            result = _hb_set_next(v36, &v39);
            if ( !result )
              continue;
            v37 = v13[3] | (v13[2] << 8);
            if ( v39 < v37 )
              goto LABEL_30;
            v39 = v19 + v37 - 1;
            result = _hb_set_next(v17, &v39);
            if ( result )
              goto LABEL_30;
          }
          if ( v19 )
          {
            v20 = 0;
            v21 = (v13 + 6);
            while ( 1 )
            {
              v22 = ((v13[5] | (v13[4] << 8)) <= v20 ? &OT::_NullPool : v21);
              if ( (v22[1] | (*v22 << 8)) == i )
              {
                v23 = v20 + (v13[3] | (v13[2] << 8));
                if ( !HIWORD(v23) && (*(v17 + 4LL * (v23 >> 5) + 84) & (1 << v23)) != 0 )
                  break;
              }
              ++v20;
              v21 += 2;
              if ( v19 == v20 )
                goto LABEL_15;
            }
LABEL_30:
            v24 = &a1[2 * i + 12];
            if ( (a1[11] | (a1[10] << 8)) <= i )
              v24 = &OT::_NullPool;
            v25 = v24[1] | (*v24 << 8);
            if ( v25 )
              v26 = &a1[v25];
            else
              v26 = &OT::_NullPool;
            v27 = v26[1];
            v28 = *v26;
            v29 = v27 | (*v26 << 8);
            if ( v29 )
            {
              v30 = 0;
              v31 = v29 - 1;
              for ( j = (v26 + 2); ; j += 2 )
              {
                v33 = ((v27 | (v28 << 8)) <= v30 ? &OT::_NullPool : j);
                v34 = v33[1] | (*v33 << 8);
                v35 = v34 ? &v26[v34] : &OT::_NullPool;
                result = OT::ChainRule::closure(v35, a2, v38);
                if ( v31 == v30 )
                  break;
                v28 = *v26;
                v27 = v26[1];
                ++v30;
              }
            }
          }
        }
LABEL_15:
        ;
      }
    }
  }
  return result;
}

//----- (00000000009F248C) ----------------------------------------------------
__int64 __fastcall OT::ChainContextFormat2::apply(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x12
  __int64 v4; // x8
  unsigned __int64 v5; // x10
  unsigned __int8 *v6; // x10
  unsigned int v7; // w8
  int v8; // w11
  int v10; // w11
  int v11; // w12
  int v12; // w14
  int v13; // w15
  int v14; // w14
  unsigned int v15; // w11
  int v16; // w13
  int v17; // w16
  int v18; // w17
  int v19; // w1
  unsigned int v20; // w15
  unsigned __int8 *v21; // x10
  unsigned __int64 v23; // x11
  unsigned __int64 v24; // x13
  unsigned __int8 *v25; // x11
  unsigned __int8 *v26; // x10
  unsigned __int64 v27; // x15
  unsigned __int8 *v28; // x12
  int v29; // w13
  unsigned int v30; // w8
  unsigned __int8 *v31; // x8
  unsigned __int8 v32; // w9
  int v33; // w8
  int v34; // w16
  int v35; // w15
  int v36; // w1
  int v37; // w2
  int v38; // w3
  unsigned int v39; // w17
  unsigned int v40; // w8
  unsigned __int8 *v41; // x8
  unsigned __int8 v42; // w9
  __int64 v43; // x8
  unsigned __int64 v44; // x8
  unsigned __int8 *v45; // x21
  unsigned __int8 v46; // w8
  unsigned __int8 v47; // w9
  unsigned __int64 v48; // x10
  unsigned __int64 v49; // x22
  unsigned __int64 v50; // x23
  char *i; // x24
  unsigned __int8 *v52; // x8
  unsigned __int64 v53; // x8
  unsigned __int8 *v54; // x0
  unsigned __int8 *v55; // x8
  __int64 v56[4]; // [xsp+0h] [xbp-50h] BYREF

  v2 = *(a2 + 24);
  v3 = *(v2 + 168);
  v4 = *(v2 + 148);
  v5 = a1[3] | (a1[2] << 8);
  if ( v5 )
    v6 = &a1[v5];
  else
    v6 = &OT::_NullPool;
  v7 = *(v3 + 20 * v4);
  v8 = v6[1] | (*v6 << 8);
  if ( v8 == 2 )
  {
    v14 = 0;
    v15 = v6[3] | (v6[2] << 8);
    v16 = v15;
LABEL_13:
    v17 = v16 - 1;
    do
    {
      if ( v14 >= v16 )
        return 0;
      v18 = v17 + v14;
      if ( v17 + v14 >= 0 )
        v19 = v17 + v14;
      else
        v19 = v18 + 1;
      v20 = v19 >> 1;
      if ( (v6[6 * (v19 >> 1) + 5] | (v6[6 * (v19 >> 1) + 4] << 8)) > v7 )
      {
        v16 = v19 >> 1;
        goto LABEL_13;
      }
      v14 = v20 + 1;
    }
    while ( (v6[6 * (v19 >> 1) + 7] | (v6[6 * (v19 >> 1) + 6] << 8)) < v7 );
    if ( (v18 + 3) < 2 )
      return 0;
    v21 = &v6[6 * v20 + 4];
    if ( v15 <= v20 )
      v21 = &OT::_NullRangeRecord;
    v12 = (v21[5] | (v21[4] << 8)) + v7 - (v21[1] | (*v21 << 8));
LABEL_26:
    if ( v12 == -1 )
      return 0;
    v23 = a1[5] | (a1[4] << 8);
    v24 = a1[7] | (a1[6] << 8);
    if ( v23 )
      v25 = &a1[v23];
    else
      v25 = &OT::_NullPool;
    if ( v24 )
      v26 = &a1[v24];
    else
      v26 = &OT::_NullPool;
    v27 = a1[9] | (a1[8] << 8);
    v28 = &a1[v27];
    if ( !v27 )
      v28 = &OT::_NullPool;
    v29 = v26[1] | (*v26 << 8);
    if ( v29 == 2 )
    {
      v34 = 0;
      v35 = v26[3] | (v26[2] << 8);
LABEL_41:
      v36 = v35 - 1;
      while ( v34 < v35 )
      {
        v37 = v36 + v34;
        if ( v36 + v34 >= 0 )
          v38 = v36 + v34;
        else
          v38 = v37 + 1;
        v39 = v38 >> 1;
        if ( (v26[6 * (v38 >> 1) + 5] | (v26[6 * (v38 >> 1) + 4] << 8)) > v7 )
        {
          v35 = v38 >> 1;
          goto LABEL_41;
        }
        v34 = v39 + 1;
        if ( (v26[6 * (v38 >> 1) + 7] | (v26[6 * (v38 >> 1) + 6] << 8)) >= v7 )
        {
          if ( (v37 + 3) < 2 )
            break;
          v55 = &v26[6 * v39 + 4];
          if ( (v26[3] | (v26[2] << 8)) <= v39 )
            v55 = &OT::_NullRangeRecord;
          v32 = v55[4];
          v33 = v55[5];
          goto LABEL_73;
        }
      }
    }
    else if ( v29 == 1 )
    {
      v30 = v7 - (v26[3] | (v26[2] << 8));
      if ( v30 < (v26[5] | (v26[4] << 8)) )
      {
        v31 = &v26[2 * v30];
        v32 = v31[6];
        v33 = v31[7];
LABEL_73:
        v40 = v33 & 0xFFFF00FF | (v32 << 8);
        goto LABEL_52;
      }
    }
    v40 = 0;
LABEL_52:
    if ( (a1[11] | (a1[10] << 8)) <= v40 )
      v41 = &OT::_NullPool;
    else
      v41 = &a1[2 * v40 + 12];
    v42 = *v41;
    v43 = v41[1];
    v56[0] = OT::match_class;
    v56[1] = v25;
    v44 = v43 & 0xFFFFFFFFFFFF00FFLL | (v42 << 8);
    if ( v44 )
      v45 = &a1[v44];
    else
      v45 = &OT::_NullPool;
    v56[2] = v26;
    v56[3] = v28;
    v46 = v45[1];
    v47 = *v45;
    v48 = v46 | (*v45 << 8);
    if ( !v48 )
      return 0;
    v49 = 0;
    v50 = v48 - 1;
    for ( i = (v45 + 2); ; i += 2 )
    {
      v52 = ((v46 | (v47 << 8)) <= v49 ? &OT::_NullPool : i);
      v53 = v52[1] | (*v52 << 8);
      v54 = v53 ? &v45[v53] : &OT::_NullPool;
      if ( (OT::ChainRule::apply(v54, a2, v56) & 1) != 0 )
        break;
      if ( v50 == v49 )
        return 0;
      v47 = *v45;
      v46 = v45[1];
      ++v49;
    }
    return 1;
  }
  if ( v8 == 1 )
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
          goto LABEL_26;
      }
    }
  }
  return 0;
}

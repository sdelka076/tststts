//
// Group: OTContextFormat2
// Total functions: 4
//

//----- (00000000009F50F8) ----------------------------------------------------
__int64 __fastcall OT::ContextFormat2::apply(unsigned __int8 *a1, __int64 a2)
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
  unsigned __int8 *v24; // x12
  int v25; // w10
  unsigned int v26; // w8
  unsigned __int8 *v27; // x8
  unsigned __int8 v28; // w9
  int v29; // w8
  int v30; // w13
  unsigned int v31; // w10
  int v32; // w12
  int v33; // w15
  int v34; // w16
  int v35; // w17
  unsigned int v36; // w14
  unsigned int v37; // w8
  unsigned __int8 *v38; // x8
  unsigned __int64 v39; // x8
  unsigned __int8 *v40; // x25
  unsigned __int8 v41; // w8
  unsigned __int8 v42; // w9
  unsigned __int64 v43; // x10
  unsigned __int64 v44; // x26
  unsigned __int64 v45; // x27
  char *i; // x28
  unsigned __int8 *v47; // x8
  unsigned __int64 v48; // x8
  unsigned __int8 *v49; // x21
  unsigned __int8 v50; // w20
  int v51; // w23
  unsigned int v52; // w22
  __int64 v53; // x8
  _BYTE *v54; // x8
  __int64 v55; // [xsp+8h] [xbp-168h]
  int32x4_t v56[16]; // [xsp+14h] [xbp-15Ch] BYREF
  int v57[3]; // [xsp+114h] [xbp-5Ch] BYREF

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
    if ( v23 )
      v24 = &a1[v23];
    else
      v24 = &OT::_NullPool;
    v55 = v24;
    v25 = v24[1] | (*v24 << 8);
    if ( v25 == 2 )
    {
      v30 = 0;
      v31 = v24[3] | (v24[2] << 8);
      v32 = v31;
LABEL_36:
      v33 = v32 - 1;
      while ( v30 < v32 )
      {
        v34 = v33 + v30;
        if ( v33 + v30 >= 0 )
          v35 = v33 + v30;
        else
          v35 = v34 + 1;
        v36 = v35 >> 1;
        if ( (*(v55 + 6LL * (v35 >> 1) + 5) | (*(v55 + 6LL * (v35 >> 1) + 4) << 8)) > v7 )
        {
          v32 = v35 >> 1;
          goto LABEL_36;
        }
        v30 = v36 + 1;
        if ( (*(v55 + 6 * (v35 >> 1) + 7) | (*(v55 + 6 * (v35 >> 1) + 6) << 8)) >= v7 )
        {
          if ( (v34 + 3) < 2 )
            break;
          v54 = (v55 + 6LL * v36 + 4);
          if ( v31 <= v36 )
            v54 = &OT::_NullRangeRecord;
          v28 = v54[4];
          v29 = v54[5];
          goto LABEL_71;
        }
      }
    }
    else if ( v25 == 1 )
    {
      v26 = v7 - (v24[3] | (v24[2] << 8));
      if ( v26 < (v24[5] | (v24[4] << 8)) )
      {
        v27 = &v24[2 * v26];
        v28 = v27[6];
        v29 = v27[7];
LABEL_71:
        v37 = v29 & 0xFFFF00FF | (v28 << 8);
        goto LABEL_47;
      }
    }
    v37 = 0;
LABEL_47:
    if ( (a1[7] | (a1[6] << 8)) <= v37 )
      v38 = &OT::_NullPool;
    else
      v38 = &a1[2 * v37 + 8];
    v39 = v38[1] | (*v38 << 8);
    if ( v39 )
      v40 = &a1[v39];
    else
      v40 = &OT::_NullPool;
    v41 = v40[1];
    v42 = *v40;
    v43 = v41 | (*v40 << 8);
    if ( !v43 )
      return 0;
    v44 = 0;
    v45 = v43 - 1;
    for ( i = (v40 + 2); ; i += 2 )
    {
      v47 = ((v41 | (v42 << 8)) <= v44 ? &OT::_NullPool : i);
      v48 = v47[1] | (*v47 << 8);
      v49 = v48 ? &v40[v48] : &OT::_NullPool;
      v50 = v49[2];
      v51 = v49[3];
      v52 = v49[1] | (*v49 << 8);
      v57[0] = 0;
      if ( (OT::match_input(a2, v52, (v49 + 4), OT::match_class, v55, v57, v56, 0, 0) & 1) != 0 )
      {
        v53 = 2 * v52 - 2;
        if ( !v52 )
          v53 = 0;
        if ( (OT::apply_lookup(a2, v52, v56, v51 & 0xFFFF00FF | (v50 << 8), &v49[v53 + 4], v57[0]) & 1) != 0 )
          break;
      }
      if ( v45 == v44 )
        return 0;
      v42 = *v40;
      v41 = v40[1];
      ++v44;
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

//----- (0000000000A23A78) ----------------------------------------------------
__int64 __fastcall OT::ContextFormat2::closure(unsigned __int8 *a1, __int64 a2)
{
  __int64 v3; // x1
  unsigned __int64 v4; // x9
  unsigned __int8 *v6; // x0
  __int64 result; // x0
  unsigned __int64 v8; // x9
  unsigned __int8 *v9; // x21
  unsigned __int64 v10; // x25
  unsigned __int64 i; // x22
  unsigned __int8 *v12; // x8
  unsigned __int64 v13; // x8
  unsigned __int8 *v14; // x0
  __int64 v15; // x23
  int v16; // w8
  unsigned __int64 v17; // x27
  unsigned __int64 v18; // x8
  char *v19; // x10
  unsigned __int8 *v20; // x11
  int v21; // w11
  __int64 v22; // x0
  unsigned int v23; // w8
  __int64 (__fastcall *v24[2])(_QWORD); // [xsp+8h] [xbp-68h] BYREF
  unsigned int v25; // [xsp+1Ch] [xbp-54h] BYREF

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
    v9 = v8 ? &a1[v8] : &OT::_NullPool;
    v24[0] = OT::intersects_class;
    v24[1] = v9;
    v10 = a1[7] | (a1[6] << 8);
    if ( v10 )
    {
      for ( i = 0; i != v10; ++i )
      {
        v15 = *(a2 + 8);
        v16 = v9[1] | (*v9 << 8);
        if ( v16 == 2 )
        {
          result = OT::ClassDefFormat2::intersects_class(v9, *(a2 + 8), i);
          if ( (result & 1) != 0 )
            goto LABEL_10;
        }
        else if ( v16 == 1 )
        {
          v17 = v9[5] | (v9[4] << 8);
          if ( !i )
          {
            v22 = *(a2 + 8);
            v25 = -1;
            result = _hb_set_next(v22, &v25);
            if ( !result )
              continue;
            v23 = v9[3] | (v9[2] << 8);
            if ( v25 < v23 )
              goto LABEL_10;
            v25 = v17 + v23 - 1;
            result = _hb_set_next(v15, &v25);
            if ( result )
              goto LABEL_10;
          }
          if ( v17 )
          {
            v18 = 0;
            v19 = (v9 + 6);
            while ( 1 )
            {
              v20 = ((v9[5] | (v9[4] << 8)) <= v18 ? &OT::_NullPool : v19);
              if ( (v20[1] | (*v20 << 8)) == i )
              {
                v21 = v18 + (v9[3] | (v9[2] << 8));
                if ( !HIWORD(v21) && (*(v15 + 4LL * (v21 >> 5) + 84) & (1 << v21)) != 0 )
                  break;
              }
              ++v18;
              v19 += 2;
              if ( v17 == v18 )
                goto LABEL_16;
            }
LABEL_10:
            v12 = &a1[2 * i + 8];
            if ( (a1[7] | (a1[6] << 8)) <= i )
              v12 = &OT::_NullPool;
            v13 = v12[1] | (*v12 << 8);
            if ( v13 )
              v14 = &a1[v13];
            else
              v14 = &OT::_NullPool;
            result = OT::RuleSet::closure(v14, a2, v24);
          }
        }
LABEL_16:
        ;
      }
    }
  }
  return result;
}

//----- (0000000000A24AA4) ----------------------------------------------------
__int64 __fastcall OT::ContextFormat2::collect_glyphs(unsigned __int8 *a1, __int64 a2)
{
  __int64 v3; // x1
  unsigned __int64 v4; // x9
  unsigned __int8 *v5; // x21
  unsigned __int8 *v6; // x20
  unsigned __int8 *v7; // x0
  __int64 result; // x0
  unsigned __int8 v9; // w8
  unsigned __int8 v10; // w9
  unsigned __int64 v11; // x11
  unsigned __int64 v12; // x11
  bool v13; // cc
  unsigned __int8 *v14; // x8
  unsigned __int64 v15; // x8
  unsigned __int8 *v16; // x26
  unsigned __int8 v17; // w8
  unsigned __int8 v18; // w9
  unsigned __int64 v19; // x28
  unsigned __int8 *v20; // x8
  unsigned __int64 v21; // x8
  unsigned __int8 *v22; // x20
  int v23; // w8
  __int64 v24; // x25
  unsigned __int64 v25; // x24
  __int64 v26; // x23
  __int64 v27; // x22
  unsigned __int8 *v28; // x27
  unsigned __int8 v29; // w8
  int v30; // t1
  unsigned __int8 *v31; // x20
  unsigned __int8 v32; // w8
  int v33; // t1
  unsigned __int8 *i; // [xsp+0h] [xbp-70h]
  unsigned __int64 v35; // [xsp+8h] [xbp-68h]
  unsigned __int64 v36; // [xsp+10h] [xbp-60h]
  unsigned __int64 v37; // [xsp+18h] [xbp-58h]

  v3 = *(a2 + 16);
  v4 = a1[3] | (a1[2] << 8);
  v5 = &OT::_NullPool;
  v6 = a1;
  if ( v4 )
    v7 = &a1[v4];
  else
    v7 = &OT::_NullPool;
  result = OT::Coverage::add_coverage<hb_set_t>(v7, v3);
  v9 = v6[7];
  v10 = v6[6];
  v11 = v6[5] | (v6[4] << 8);
  if ( v11 )
    v5 = &v6[v11];
  v35 = v6[7] | (v6[6] << 8);
  if ( v6[7] | (v6[6] << 8) )
  {
    v12 = 0;
    for ( i = v6; ; v9 = i[7] )
    {
      v13 = (v9 | (v10 << 8)) > v12;
      v14 = &OT::_NullPool;
      if ( v13 )
        v14 = &v6[2 * v12 + 8];
      v15 = v14[1] | (*v14 << 8);
      if ( v15 )
        v16 = &v6[v15];
      else
        v16 = &OT::_NullPool;
      v17 = v16[1];
      v18 = *v16;
      v36 = v12;
      v37 = v17 | (*v16 << 8);
      if ( v37 )
      {
        v19 = 0;
        while ( 1 )
        {
          v13 = (v17 | (v18 << 8)) > v19;
          v20 = &OT::_NullPool;
          if ( v13 )
            v20 = &v16[2 * v19 + 2];
          v21 = v20[1] | (*v20 << 8);
          if ( v21 )
            v22 = &v16[v21];
          else
            v22 = &OT::_NullPool;
          v23 = v22[1] | (*v22 << 8);
          if ( v23 )
            v24 = (2 * v23 - 2);
          else
            v24 = 0;
          v25 = v22[3] | (v22[2] << 8);
          if ( v23 )
          {
            v26 = (v23 - 1);
            if ( v23 != 1 )
            {
              v27 = *(a2 + 16);
              v28 = v22 + 5;
              do
              {
                v29 = *(v28 - 1);
                v30 = *v28;
                v28 += 2;
                result = OT::ClassDef::add_class(v5, v27, v30 & 0xFFFF00FF | (v29 << 8));
                --v26;
              }
              while ( v26 );
            }
          }
          if ( v25 )
          {
            v31 = &v22[v24 + 7];
            do
            {
              v32 = *(v31 - 1);
              v33 = *v31;
              v31 += 4;
              result = OT::hb_collect_glyphs_context_t::recurse(a2, v33 & 0xFFFF00FF | (v32 << 8));
              --v25;
            }
            while ( v25 );
          }
          if ( ++v19 == v37 )
            break;
          v18 = *v16;
          v17 = v16[1];
        }
      }
      v6 = i;
      v12 = v36 + 1;
      if ( v36 + 1 == v35 )
        break;
      v10 = i[6];
    }
  }
  return result;
}

//----- (0000000000A70B00) ----------------------------------------------------
__int64 __fastcall OT::ContextFormat2::would_apply(unsigned __int8 *a1, __int64 a2)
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
  int v22; // w16
  unsigned __int64 v23; // x15
  unsigned int v24; // w6
  int v25; // w19
  int v26; // w7
  int v27; // w20
  int v28; // w22
  int v29; // w23
  unsigned int v30; // w21
  int v31; // w5
  __int64 v32; // x3
  unsigned __int8 *v33; // x5
  unsigned __int8 *v34; // x1
  unsigned __int64 v35; // x1
  unsigned __int8 *v36; // x1
  unsigned __int64 v37; // x2
  unsigned __int64 v38; // x2
  unsigned __int8 *v39; // x1
  _DWORD *i; // x5
  unsigned int v41; // w6
  int v42; // w6
  unsigned __int8 *v44; // x13

  v2 = *(a2 + 8);
  v3 = a1[5] | (a1[4] << 8);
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
        v44 = &v4[6 * v16 + 4];
        if ( (v4[3] | (v4[2] << 8)) <= v16 )
          v44 = &OT::_NullRangeRecord;
        v9 = v44[4];
        v10 = v44[5];
        goto LABEL_69;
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
LABEL_69:
      v17 = v10 & 0xFFFF00FF | (v9 << 8);
      goto LABEL_19;
    }
  }
  v17 = 0;
LABEL_19:
  if ( (a1[7] | (a1[6] << 8)) <= v17 )
    v18 = &OT::_NullPool;
  else
    v18 = &a1[2 * v17 + 8];
  v19 = v18[1] | (*v18 << 8);
  if ( v19 )
    v20 = &a1[v19];
  else
    v20 = &OT::_NullPool;
  v21 = v20[1] | (*v20 << 8);
  if ( !v21 )
    return 0;
  v22 = *(a2 + 16);
  v23 = 0;
  while ( 1 )
  {
    v34 = &v20[2 * v23 + 2];
    if ( v21 <= v23 )
      v34 = &OT::_NullPool;
    v35 = v34[1] | (*v34 << 8);
    v36 = v35 ? &v20[v35] : &OT::_NullPool;
    v37 = v36[1] | (*v36 << 8);
    if ( v22 == v37 )
      break;
LABEL_61:
    if ( ++v23 == v21 )
      return 0;
  }
  if ( v37 >= 2 )
  {
    if ( v6 == 1 )
    {
      v38 = v37 - 1;
      v39 = v36 + 5;
      for ( i = v2 + 1; ; ++i )
      {
        v41 = *i - (v4[3] | (v4[2] << 8));
        v42 = v41 < (v4[5] | (v4[4] << 8)) ? v4[2 * v41 + 7] | (v4[2 * v41 + 6] << 8) : 0;
        if ( v42 != (*v39 | (*(v39 - 1) << 8)) )
          break;
        --v38;
        v39 += 2;
        if ( !v38 )
          return 1;
      }
    }
    else
    {
      v32 = 1;
      while ( 1 )
      {
        if ( v6 == 2 )
        {
          v24 = v2[v32];
          v25 = 0;
          v26 = v4[3] | (v4[2] << 8);
LABEL_29:
          v27 = v26 - 1;
          while ( v25 < v26 )
          {
            v28 = v27 + v25;
            if ( v27 + v25 >= 0 )
              v29 = v27 + v25;
            else
              v29 = v28 + 1;
            v30 = v29 >> 1;
            if ( (v4[6 * (v29 >> 1) + 5] | (v4[6 * (v29 >> 1) + 4] << 8)) > v24 )
            {
              v26 = v29 >> 1;
              goto LABEL_29;
            }
            v25 = v30 + 1;
            if ( (v4[6 * (v29 >> 1) + 7] | (v4[6 * (v29 >> 1) + 6] << 8)) >= v24 )
            {
              if ( (v28 + 3) < 2 )
                break;
              v33 = &v4[6 * v30 + 4];
              if ( (v4[3] | (v4[2] << 8)) <= v30 )
                v33 = &OT::_NullRangeRecord;
              v31 = v33[5] | (v33[4] << 8);
              goto LABEL_40;
            }
          }
        }
        v31 = 0;
LABEL_40:
        if ( v31 != (v36[2 * v32 + 3] | (v36[2 * v32 + 2] << 8)) )
          break;
        if ( ++v32 == v37 )
          return 1;
      }
    }
    goto LABEL_61;
  }
  return 1;
}

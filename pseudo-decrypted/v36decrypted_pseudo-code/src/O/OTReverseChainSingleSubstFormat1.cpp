//
// Group: OTReverseChainSingleSubstFormat1
// Total functions: 4
//

//----- (0000000000982CA4) ----------------------------------------------------
__int64 __fastcall OT::ReverseChainSingleSubstFormat1::closure(__int64 result, __int64 a2)
{
  unsigned __int8 v2; // w8
  __int64 v3; // x23
  unsigned __int8 *v5; // x20
  unsigned __int8 v6; // w9
  unsigned __int64 v7; // x22
  unsigned __int64 v8; // x24
  char *i; // x26
  unsigned __int8 *v10; // x8
  unsigned __int64 v11; // x8
  unsigned __int8 *v12; // x0
  __int64 v13; // x22
  unsigned __int8 *v14; // x23
  __int64 v15; // x9
  unsigned __int8 v16; // w11
  unsigned __int64 v17; // x24
  unsigned __int64 v18; // x25
  unsigned __int8 *v19; // x26
  unsigned __int8 *v20; // x8
  unsigned __int64 v21; // x8
  unsigned __int8 *v22; // x0
  unsigned __int64 v23; // x11
  unsigned __int64 v24; // x10
  unsigned __int8 *v25; // x8
  unsigned __int8 *v26; // x9
  int v27; // w10
  int v28; // w12
  unsigned __int8 *v29; // x12
  unsigned __int64 v30; // x10
  _BYTE *v31; // x11
  char *v32; // x12
  __int64 v33; // x14
  unsigned __int8 *v34; // x15
  __int64 v35; // x14
  unsigned __int16 v36; // w13
  unsigned int v37; // w14
  __int64 v38; // x17
  unsigned __int8 *v39; // x0
  __int64 v40; // x17
  unsigned __int8 *v41; // x0
  unsigned int v42; // w17

  v3 = result + 4;
  v2 = *(result + 4);
  v5 = result;
  v6 = *(result + 5);
  v7 = v6 | (v2 << 8);
  if ( v7 )
  {
    v8 = 0;
    for ( i = (result + 6); ; i += 2 )
    {
      v10 = ((v6 | (v2 << 8)) <= v8 ? &OT::_NullPool : i);
      v11 = v10[1] | (*v10 << 8);
      v12 = v11 ? &v5[v11] : &OT::_NullPool;
      result = OT::Coverage::intersects(v12, *(a2 + 8));
      if ( (result & 1) == 0 )
        break;
      if ( v7 - 1 == v8 )
        goto LABEL_12;
      v2 = v5[4];
      v6 = v5[5];
      ++v8;
    }
  }
  else
  {
LABEL_12:
    v13 = 2 * v7;
    v14 = (v13 + v3 + 2);
    v15 = v14[1];
    v16 = *v14;
    v17 = v15 | (*v14 << 8);
    if ( v17 )
    {
      v18 = 0;
      v19 = &v5[v13 + 8];
      while ( 1 )
      {
        v20 = (v15 | (v16 << 8)) <= v18 ? &OT::_NullPool : v19;
        v21 = v20[1] | (*v20 << 8);
        v22 = v21 ? &v5[v21] : &OT::_NullPool;
        result = OT::Coverage::intersects(v22, *(a2 + 8));
        if ( (result & 1) == 0 )
          break;
        v16 = *v14;
        v15 = v14[1];
        ++v18;
        v19 += 2;
        if ( v17 == v18 )
          goto LABEL_22;
      }
    }
    else
    {
LABEL_22:
      v23 = 2 * (v15 & 0xFFFFFFFFFFFF00FFLL | (v16 << 8));
      v24 = v5[3] | (v5[2] << 8);
      v25 = &v5[v24];
      if ( !v24 )
        v25 = &OT::_NullPool;
      v26 = &v14[v23 + 2];
      v27 = v25[1] | (*v25 << 8);
      if ( v27 == 1 )
      {
        if ( v25[3] | (v25[2] << 8) )
        {
          v29 = &v5[v23 + v13];
          v30 = 0;
          v31 = v25 + 5;
          v32 = (v29 + 10);
          do
          {
            v33 = *(a2 + 8);
            if ( (*(v33 + (((*v31 | (*(v31 - 1) << 8)) >> 3) & 0x1FFC) + 84) & (1 << *v31)) != 0 )
            {
              v34 = ((v26[1] | (*v26 << 8)) <= v30 ? &OT::_NullPool : v32);
              if ( !*(v33 + 80) )
              {
                v35 = v33 + (((v34[1] | (*v34 << 8)) >> 3) & 0x1FFC);
                *(v35 + 84) |= 1 << v34[1];
              }
            }
            ++v30;
            v32 += 2;
            v31 += 2;
          }
          while ( v30 < (v25[3] | (v25[2] << 8)) );
        }
      }
      else if ( v27 == 2 )
      {
        v28 = v25[3] | (v25[2] << 8);
        if ( v28 )
          v28 = v25[5] | (v25[4] << 8);
        v36 = 0;
        v37 = 0;
        while ( 1 )
        {
          result = v25[3] | (v25[2] << 8);
          if ( v37 >= result )
            break;
          v38 = *(a2 + 8);
          if ( (*(v38 + 4LL * (v28 >> 5) + 84) & (1 << v28)) != 0 )
          {
            v39 = &v26[2 * v36 + 2];
            if ( (v14[v23 + 3] | (v14[v23 + 2] << 8)) <= v36 )
              v39 = &OT::_NullPool;
            if ( !*(v38 + 80) )
            {
              v40 = v38 + (((v39[1] | (*v39 << 8)) >> 3) & 0x1FFC);
              *(v40 + 84) |= 1 << v39[1];
            }
          }
          ++v36;
          v41 = &v25[6 * v37 + 4];
          v42 = v25[3] | (v25[2] << 8);
          if ( v42 <= v37 )
            v41 = &OT::_NullRangeRecord;
          if ( v28 == (v41[3] | (v41[2] << 8)) )
          {
            if ( ++v37 < v42 )
              v28 = v25[6 * v37 + 5] | (v25[6 * v37 + 4] << 8);
          }
          else
          {
            ++v28;
          }
        }
      }
    }
  }
  return result;
}
// 982E38: conditional instruction was optimized away because w10.4==2
// 982F28: conditional instruction was optimized away because w10.4==2
// 983004: conditional instruction was optimized away because w10.4==2

//----- (00000000009CC4C8) ----------------------------------------------------
unsigned __int8 *__fastcall OT::ReverseChainSingleSubstFormat1::collect_glyphs(unsigned __int8 *a1, __int64 *a2)
{
  unsigned __int8 *v2; // x24
  __int64 v4; // x1
  unsigned __int64 v5; // x11
  unsigned __int64 v6; // x22
  unsigned __int8 *v8; // x9
  unsigned __int8 *v9; // x0
  unsigned __int8 *v10; // x23
  unsigned __int8 *result; // x0
  unsigned __int8 v12; // w8
  unsigned __int8 v13; // w9
  unsigned __int64 v14; // x10
  unsigned __int64 v15; // x24
  unsigned __int64 v16; // x25
  char *i; // x26
  unsigned __int8 *v18; // x8
  unsigned __int64 v19; // x8
  unsigned __int8 *v20; // x0
  __int64 v21; // x8
  unsigned __int8 v22; // w9
  unsigned __int64 v23; // x24
  unsigned __int64 v24; // x25
  __int64 v25; // x26
  unsigned __int8 *v26; // x8
  unsigned __int64 v27; // x8
  unsigned __int8 *v28; // x0
  unsigned __int64 v29; // x13
  unsigned __int8 *v30; // x8
  unsigned __int8 v31; // w15
  unsigned __int8 v32; // w16
  unsigned __int64 v33; // x11
  __int64 v34; // x10
  unsigned __int64 v35; // x9
  int v36; // w12
  unsigned __int64 v37; // x11
  unsigned __int8 *j; // x13
  unsigned __int8 *v39; // x15
  int v40; // w17
  __int64 v41; // x15

  v2 = a1 + 4;
  v4 = a2[2];
  v5 = a1[3] | (a1[2] << 8);
  v6 = 2 * (a1[5] | (a1[4] << 8));
  v8 = &a1[v6 + 4];
  if ( v5 )
    v9 = &a1[v5];
  else
    v9 = &OT::_NullPool;
  v10 = v8 + 2;
  result = OT::Coverage::add_coverage<hb_set_t>(v9, v4);
  v12 = a1[5];
  v13 = *v2;
  v14 = v12 | (*v2 << 8);
  if ( v14 )
  {
    v15 = 0;
    v16 = v14 - 1;
    for ( i = (a1 + 6); ; i += 2 )
    {
      v18 = ((v12 | (v13 << 8)) <= v15 ? &OT::_NullPool : i);
      v19 = v18[1] | (*v18 << 8);
      v20 = v19 ? &a1[v19] : &OT::_NullPool;
      result = OT::Coverage::add_coverage<hb_set_t>(v20, a2[1]);
      if ( v16 == v15 )
        break;
      v13 = a1[4];
      v12 = a1[5];
      ++v15;
    }
  }
  v21 = v10[1];
  v22 = *v10;
  v23 = v21 | (*v10 << 8);
  if ( v23 )
  {
    v24 = 0;
    v25 = &a1[v6 + 8];
    do
    {
      if ( (v21 | (v22 << 8)) <= v24 )
        v26 = &OT::_NullPool;
      else
        v26 = v25;
      v27 = v26[1] | (*v26 << 8);
      if ( v27 )
        v28 = &a1[v27];
      else
        v28 = &OT::_NullPool;
      result = OT::Coverage::add_coverage<hb_set_t>(v28, a2[3]);
      v22 = *v10;
      v21 = v10[1];
      ++v24;
      v25 += 2;
    }
    while ( v23 != v24 );
  }
  v29 = 2 * (v21 & 0xFFFFFFFFFFFF00FFLL | (v22 << 8));
  v30 = &v10[v29 + 2];
  v31 = *v30;
  v32 = v10[v29 + 3];
  v33 = v32 | (*v30 << 8);
  if ( v33 )
  {
    v34 = a2[4];
    v35 = 0;
    v36 = *(v34 + 80);
    v37 = v33 - 1;
    for ( j = &a1[v29 + 10 + v6]; ; j += 2 )
    {
      v39 = (v32 | (v31 << 8)) <= v35 ? &OT::_NullPool : j;
      if ( !v36 )
      {
        v40 = 1 << v39[1];
        v41 = v34 + (((v39[1] | (*v39 << 8)) >> 3) & 0x1FFC);
        *(v41 + 84) |= v40;
      }
      if ( v37 == v35 )
        break;
      v31 = *v30;
      v32 = v30[1];
      ++v35;
    }
  }
  return result;
}

//----- (0000000000A1B78C) ----------------------------------------------------
bool __fastcall OT::ReverseChainSingleSubstFormat1::sanitize(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v4; // x8
  unsigned __int8 *v5; // x9
  unsigned __int64 v6; // x11
  unsigned __int8 *v7; // x12
  _BOOL8 result; // x0
  __int64 v9; // x10
  unsigned __int8 v10; // w9
  unsigned __int64 v11; // x22
  unsigned __int8 *v12; // x21
  unsigned __int64 v13; // x9
  unsigned __int8 *v14; // x22
  unsigned __int64 v15; // x12
  unsigned __int64 v16; // x13
  __int64 v17; // x11
  unsigned __int8 v18; // w10
  unsigned __int64 v19; // x23
  unsigned __int8 *v20; // x21
  unsigned __int8 *v21; // x10
  unsigned __int64 v22; // x9
  unsigned __int8 *v23; // x11

  if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 2, a2, a1) & 1) == 0 )
    return 0;
  v4 = *(a2 + 8);
  v5 = a1 + 4;
  if ( v4 > (a1 + 4) )
    return 0;
  v6 = *(a2 + 16);
  if ( v6 < v5 || (v6 - v5) < 2 )
    return 0;
  v7 = a1 + 6;
  result = 0;
  if ( v4 > (a1 + 6) || v6 < v7 )
    return result;
  v9 = a1[5];
  v10 = a1[4];
  v11 = v9 | (v10 << 8);
  if ( v6 - v7 < (2 * v11) )
    return 0;
  if ( v11 )
  {
    v12 = a1 + 6;
    while ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(v12, a2, a1) & 1) != 0 )
    {
      --v11;
      v12 += 2;
      if ( !v11 )
      {
        v10 = a1[4];
        v9 = a1[5];
        v4 = *(a2 + 8);
        goto LABEL_13;
      }
    }
    return 0;
  }
LABEL_13:
  v13 = 2 * (v9 & 0xFFFFFFFFFFFF00FFLL | (v10 << 8));
  v14 = &a1[v13 + 6];
  if ( v4 > v14 )
    return 0;
  v15 = *(a2 + 16);
  if ( v15 < v14 || (v15 - v14) < 2 )
    return 0;
  v16 = &a1[v13 + 8];
  result = 0;
  if ( v4 > v16 || v15 < v16 )
    return result;
  v17 = a1[v13 + 7];
  v18 = *v14;
  v19 = v17 | (a1[v13 + 6] << 8);
  if ( v15 - v16 < (2 * v19) )
    return 0;
  if ( v19 )
  {
    v20 = &a1[v13 + 8];
    while ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(v20, a2, a1) & 1) != 0 )
    {
      --v19;
      v20 += 2;
      if ( !v19 )
      {
        v18 = *v14;
        v17 = v14[1];
        v4 = *(a2 + 8);
        goto LABEL_24;
      }
    }
    return 0;
  }
LABEL_24:
  v21 = &v14[2 * (v17 & 0xFFFFFFFFFFFF00FFLL | (v18 << 8)) + 2];
  if ( v4 > v21 )
    return 0;
  v22 = *(a2 + 16);
  if ( v22 < v21 || (v22 - v21) < 2 )
    return 0;
  v23 = v21 + 2;
  result = 0;
  if ( v4 <= (v21 + 2) && v22 >= v23 )
    return v22 - v23 >= (2 * (v21[1] | (*v21 << 8)));
  return result;
}

//----- (0000000000A6C18C) ----------------------------------------------------
__int64 __fastcall OT::ReverseChainSingleSubstFormat1::apply(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  unsigned __int64 v4; // x12
  unsigned __int8 *v5; // x11
  unsigned int v6; // w10
  int v7; // w12
  int v10; // w12
  int v11; // w13
  int v12; // w15
  int v13; // w16
  int v14; // w15
  unsigned int v15; // w12
  int v16; // w14
  int v17; // w17
  int v18; // w0
  int v19; // w1
  unsigned int v20; // w16
  unsigned __int8 *v21; // x11
  __int64 result; // x0
  unsigned __int64 v23; // x24
  unsigned __int8 *v24; // x24
  unsigned __int8 v25; // t1
  unsigned int v26; // w28
  __int64 v27; // x11
  __int64 v28; // x10
  __int64 v29; // x10
  __int64 v30; // x9
  __int64 v31; // x11
  unsigned int v32; // w9
  unsigned int v33; // w12
  char v34; // w14
  __int64 v35; // x1
  __int64 v36; // x27
  __int64 v37; // x25
  int may_skip; // w0
  int v39; // w22
  __int64 v40; // x1
  __int64 (__fastcall *v41)(_QWORD, __int64, _QWORD); // x8
  unsigned int v42; // w8
  int v43; // w8
  unsigned __int8 v44; // w13
  int v45; // w23
  unsigned int v46; // w23
  char v47; // w11
  int v48; // w27
  __int64 v49; // x1
  __int64 v50; // x26
  __int64 v51; // x28
  int v52; // w0
  int v53; // w21
  __int64 v54; // x1
  __int64 (__fastcall *v55)(_QWORD, __int64, _QWORD); // x8
  int v56; // w9
  unsigned __int8 *v57; // x8
  unsigned __int8 v58; // t1
  __int64 v59; // x12
  unsigned int v60; // w10
  unsigned __int8 *v61; // x8
  unsigned int v62; // w20
  int v63; // [xsp+4h] [xbp-6Ch]
  __int64 v64; // [xsp+8h] [xbp-68h]
  unsigned __int8 v65; // [xsp+10h] [xbp-60h]
  unsigned int v66; // [xsp+1Ch] [xbp-54h]

  if ( *(a2 + 56) != 6 )
    return 0;
  v2 = *(a2 + 24);
  v3 = *(v2 + 148);
  v4 = a1[3] | (a1[2] << 8);
  v5 = &a1[v4];
  if ( !v4 )
    v5 = &OT::_NullPool;
  v6 = *(*(v2 + 168) + 20 * v3);
  v7 = v5[1] | (*v5 << 8);
  if ( v7 != 2 )
  {
    if ( v7 == 1 )
    {
      v10 = 0;
      v11 = v5[3] | (v5[2] << 8);
      while ( v10 < v11 )
      {
        v12 = (v11 - 1 + v10) / 2;
        v13 = v6 - (v5[2 * v12 + 5] | (v5[2 * v12 + 4] << 8));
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
  v14 = 0;
  v15 = v5[3] | (v5[2] << 8);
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
    if ( (v5[6 * (v19 >> 1) + 5] | (v5[6 * (v19 >> 1) + 4] << 8)) > v6 )
    {
      v16 = v19 >> 1;
      goto LABEL_13;
    }
    v14 = v20 + 1;
  }
  while ( (v5[6 * (v19 >> 1) + 7] | (v5[6 * (v19 >> 1) + 6] << 8)) < v6 );
  if ( (v18 + 3) < 2 )
    return 0;
  v21 = &v5[6 * v20 + 4];
  if ( v15 <= v20 )
    v21 = &OT::_NullRangeRecord;
  v12 = (v21[5] | (v21[4] << 8)) + v6 - (v21[1] | (*v21 << 8));
LABEL_26:
  if ( v12 == -1 )
    return 0;
  v66 = v12;
  v23 = &a1[2 * (a1[5] | (a1[4] << 8)) + 4];
  v25 = *(v23 + 2);
  v24 = (v23 + 2);
  v26 = a1[5] | (a1[4] << 8);
  v65 = v25;
  v27 = v24[1];
  if ( *(v2 + 145) )
    v28 = 156;
  else
    v28 = 148;
  v29 = *(v2 + v28);
  v30 = *(a2 + 152);
  *(a2 + 200) = v26;
  v64 = v27;
  *(a2 + 144) = v29;
  v31 = *(v30 + 24);
  v32 = *(v31 + 152);
  *(a2 + 204) = v32;
  v33 = *(v31 + 148);
  if ( v33 == v29 )
    v34 = *(*(v31 + 168) + 20 * v29 + 15);
  else
    v34 = 0;
  *(a2 + 172) = v34;
  *(a2 + 176) = OT::match_coverage;
  *(a2 + 184) = a1;
  *(a2 + 192) = a1 + 6;
  if ( v26 )
  {
    if ( v29 >= v26 )
    {
      v63 = 0;
      while ( 1 )
      {
        v35 = *(a2 + 152);
        v36 = (v29 - 1);
        *(a2 + 144) = v36;
        v37 = *(*(v35 + 24) + 176LL);
        may_skip = OT::hb_apply_context_t::matcher_t::may_skip((a2 + 160), v35, v37 + 20LL * v36);
        if ( may_skip == 1 )
          goto LABEL_44;
        v39 = may_skip;
        if ( (*(a2 + 168) & *(v37 + 20 * v36 + 4)) == 0 )
          break;
        v40 = *(a2 + 192);
        if ( *(a2 + 172) )
        {
          if ( *(a2 + 172) != *(v37 + 20 * v36 + 15) )
            break;
        }
        v41 = *(a2 + 176);
        if ( v41 )
        {
          if ( (v41(*(v37 + 20LL * v36), v40, *(a2 + 184)) & 1) == 0 )
            break;
          v40 = *(a2 + 192);
        }
        else if ( may_skip )
        {
          goto LABEL_44;
        }
        v43 = *(a2 + 200);
        *(a2 + 192) = v40 + 2;
        v42 = v43 - 1;
        ++v63;
        *(a2 + 200) = v42;
        if ( v63 == v26 )
        {
          v31 = *(*(a2 + 152) + 24LL);
          LODWORD(v3) = *(*(a2 + 24) + 148LL);
          v33 = *(v31 + 148);
          v32 = *(v31 + 152);
          goto LABEL_53;
        }
        LODWORD(v29) = *(a2 + 144);
LABEL_45:
        result = 0;
        if ( v29 < v42 )
          return result;
      }
      if ( !v39 )
        return 0;
LABEL_44:
      LODWORD(v29) = *(a2 + 144);
      v42 = *(a2 + 200);
      goto LABEL_45;
    }
    return 0;
  }
LABEL_53:
  v44 = *v24;
  v45 = v24[1];
  *(a2 + 144) = v3;
  v46 = v45 & 0xFFFF00FF | (v44 << 8);
  *(a2 + 200) = v46;
  *(a2 + 204) = v32;
  if ( v33 == v3 )
    v47 = *(*(v31 + 168) + 20LL * v33 + 15);
  else
    v47 = 0;
  *(a2 + 172) = v47;
  *(a2 + 176) = OT::match_coverage;
  *(a2 + 184) = a1;
  *(a2 + 192) = v24 + 2;
  if ( v46 )
  {
    if ( v46 + v3 >= v32 )
      return 0;
    v48 = 0;
    while ( 1 )
    {
      v49 = *(a2 + 152);
      v50 = (v3 + 1);
      *(a2 + 144) = v50;
      v51 = *(*(v49 + 24) + 168LL);
      v52 = OT::hb_apply_context_t::matcher_t::may_skip((a2 + 160), v49, v51 + 20LL * v50);
      if ( v52 == 1 )
        goto LABEL_66;
      v53 = v52;
      if ( (*(a2 + 168) & *(v51 + 20 * v50 + 4)) == 0 )
        break;
      v54 = *(a2 + 192);
      if ( *(a2 + 172) )
      {
        if ( *(a2 + 172) != *(v51 + 20 * v50 + 15) )
          break;
      }
      v55 = *(a2 + 176);
      if ( v55 )
      {
        if ( (v55(*(v51 + 20LL * v50), v54, *(a2 + 184)) & 1) == 0 )
          break;
        v54 = *(a2 + 192);
      }
      else if ( v52 )
      {
        goto LABEL_66;
      }
      ++v48;
      v56 = *(a2 + 200) - 1;
      *(a2 + 200) = v56;
      *(a2 + 192) = v54 + 2;
      if ( v48 == v46 )
        goto LABEL_74;
      LODWORD(v3) = *(a2 + 144);
LABEL_67:
      result = 0;
      if ( (v56 + v3) >= *(a2 + 204) )
        return result;
    }
    if ( !v53 )
      return 0;
LABEL_66:
    LODWORD(v3) = *(a2 + 144);
    v56 = *(a2 + 200);
    goto LABEL_67;
  }
LABEL_74:
  v57 = &v24[2 * (v64 & 0xFFFFFFFFFFFF00FFLL | (v65 << 8))];
  v58 = v57[2];
  v57 += 2;
  v59 = &v57[2 * v66 + 2];
  v60 = v57[1] | (v58 << 8);
  v61 = &OT::_NullPool;
  if ( v60 > v66 )
    v61 = v59;
  v62 = v61[1] | (*v61 << 8);
  OT::hb_apply_context_t::_set_glyph_props(a2, v62, 0, 0, 0);
  *(*(*(a2 + 24) + 168LL) + 20LL * *(*(a2 + 24) + 148LL)) = v62;
  return 1;
}

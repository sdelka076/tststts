//
// Group: OTMarkLigPosFormat1
// Total functions: 2
//

//----- (00000000009947D0) ----------------------------------------------------
__int64 __fastcall OT::MarkLigPosFormat1::apply(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // x26
  __int64 v3; // x8
  unsigned __int64 v4; // x10
  unsigned __int8 *v5; // x10
  unsigned int v6; // w9
  int v7; // w11
  int v10; // w11
  int i; // w12
  int v12; // w13
  signed int v13; // w21
  int v14; // w14
  int v15; // w14
  unsigned int v16; // w11
  int v17; // w13
  int v18; // w16
  int v19; // w17
  int v20; // w0
  unsigned int v21; // w15
  unsigned __int8 *v22; // x10
  __int64 v24; // x1
  __int64 v25; // x9
  char v26; // w10
  __int64 v27; // x22
  __int64 v28; // x28
  int may_skip; // w0
  int v30; // w23
  __int64 v31; // x1
  __int64 (__fastcall *v32)(_QWORD, __int64, _QWORD); // x8
  int v33; // w8
  __int64 v34; // x6
  __int64 v35; // x8
  unsigned __int64 v36; // x10
  unsigned __int8 *v37; // x10
  unsigned int v38; // w9
  int v39; // w11
  int v40; // w12
  int v41; // w13
  unsigned int v42; // w11
  int v43; // w15
  int v44; // w14
  unsigned int v45; // w11
  int v46; // w13
  int v47; // w16
  int v48; // w17
  int v49; // w0
  unsigned int v50; // w15
  unsigned __int8 *v51; // x10
  unsigned __int64 v52; // x10
  unsigned __int8 *v53; // x9
  unsigned __int64 v54; // x10
  unsigned __int8 *v55; // x9
  unsigned __int8 *v56; // x4
  unsigned int v57; // w9
  unsigned int v58; // w10
  int v59; // w11
  unsigned int v60; // w8
  unsigned __int64 v61; // x10
  unsigned __int8 *v62; // x0

  v2 = *(a2 + 24);
  v3 = *(v2 + 148);
  v4 = a1[3] | (a1[2] << 8);
  if ( v4 )
    v5 = &a1[v4];
  else
    v5 = &OT::_NullPool;
  v6 = *(*(v2 + 168) + 20LL * v3);
  v7 = v5[1] | (*v5 << 8);
  if ( v7 != 2 )
  {
    if ( v7 != 1 )
      return 0;
    v10 = 0;
    for ( i = v5[3] | (v5[2] << 8); ; i = (v12 + v10) / 2 )
    {
      v12 = i - 1;
      while ( 1 )
      {
        if ( v10 >= i )
          return 0;
        v13 = (v12 + v10) / 2;
        v14 = v6 - (v5[2 * v13 + 5] | (v5[2 * v13 + 4] << 8));
        if ( v14 < 0 )
          break;
        v10 = v13 + 1;
        if ( !v14 )
          goto LABEL_27;
      }
    }
  }
  v15 = 0;
  v16 = v5[3] | (v5[2] << 8);
  v17 = v16;
LABEL_14:
  v18 = v17 - 1;
  do
  {
    if ( v15 >= v17 )
      return 0;
    v19 = v18 + v15;
    if ( v18 + v15 >= 0 )
      v20 = v18 + v15;
    else
      v20 = v19 + 1;
    v21 = v20 >> 1;
    if ( (v5[6 * (v20 >> 1) + 5] | (v5[6 * (v20 >> 1) + 4] << 8)) > v6 )
    {
      v17 = v20 >> 1;
      goto LABEL_14;
    }
    v15 = v21 + 1;
  }
  while ( (v5[6 * (v20 >> 1) + 7] | (v5[6 * (v20 >> 1) + 6] << 8)) < v6 );
  if ( (v19 + 3) < 2 )
    return 0;
  v22 = &v5[6 * v21 + 4];
  if ( v16 <= v21 )
    v22 = &OT::_NullRangeRecord;
  v13 = (v22[5] | (v22[4] << 8)) + v6 - (v22[1] | (*v22 << 8));
LABEL_27:
  if ( v13 == -1 )
    return 0;
  v24 = *(a2 + 88);
  *(a2 + 80) = v3;
  *(a2 + 136) = 1;
  v25 = *(v24 + 24);
  *(a2 + 140) = *(v25 + 152);
  v26 = *(v25 + 148) == v3 ? *(*(v25 + 168) + 20 * v3 + 15) : 0;
  *(a2 + 108) = v26;
  *(a2 + 96) = 8;
  if ( !v3 )
    return 0;
  while ( 1 )
  {
    v27 = (v3 - 1);
    *(a2 + 80) = v27;
    v28 = *(v25 + 176);
    may_skip = OT::hb_apply_context_t::matcher_t::may_skip((a2 + 96), v24, v28 + 20LL * v27);
    if ( may_skip == 1 )
      goto LABEL_40;
    v30 = may_skip;
    if ( (*(a2 + 104) & *(v28 + 20 * v27 + 4)) == 0 )
      goto LABEL_39;
    v31 = *(a2 + 128);
    if ( *(a2 + 108) )
    {
      if ( *(a2 + 108) != *(v28 + 20 * v27 + 15) )
        goto LABEL_39;
    }
    v32 = *(a2 + 112);
    if ( v32 )
      break;
    if ( !may_skip )
      goto LABEL_45;
LABEL_40:
    LODWORD(v3) = *(a2 + 80);
    if ( v3 < *(a2 + 136) )
      return 0;
    v24 = *(a2 + 88);
    v25 = *(v24 + 24);
  }
  if ( (v32(*(v28 + 20LL * v27), v31, *(a2 + 120)) & 1) == 0 )
  {
LABEL_39:
    if ( !v30 )
      return 0;
    goto LABEL_40;
  }
  v31 = *(a2 + 128);
LABEL_45:
  v33 = *(a2 + 136);
  *(a2 + 128) = v31 + 2;
  v34 = *(a2 + 80);
  *(a2 + 136) = v33 - 1;
  v35 = *(v2 + 168);
  v36 = a1[5] | (a1[4] << 8);
  if ( v36 )
    v37 = &a1[v36];
  else
    v37 = &OT::_NullPool;
  v38 = *(v35 + 20 * v34);
  v39 = v37[1] | (*v37 << 8);
  if ( v39 == 2 )
  {
    v44 = 0;
    v45 = v37[3] | (v37[2] << 8);
    v46 = v45;
LABEL_57:
    v47 = v46 - 1;
    while ( v44 < v46 )
    {
      v48 = v47 + v44;
      if ( v47 + v44 >= 0 )
        v49 = v47 + v44;
      else
        v49 = v48 + 1;
      v50 = v49 >> 1;
      if ( (v37[6 * (v49 >> 1) + 5] | (v37[6 * (v49 >> 1) + 4] << 8)) > v38 )
      {
        v46 = v49 >> 1;
        goto LABEL_57;
      }
      v44 = v50 + 1;
      if ( (v37[6 * (v49 >> 1) + 7] | (v37[6 * (v49 >> 1) + 6] << 8)) >= v38 )
      {
        if ( (v48 + 3) >= 2 )
        {
          v51 = &v37[6 * v50 + 4];
          if ( v45 <= v50 )
            v51 = &OT::_NullRangeRecord;
          v42 = (v51[5] | (v51[4] << 8)) + v38 - (v51[1] | (*v51 << 8));
LABEL_70:
          if ( v42 != -1 )
          {
            v52 = a1[11] | (a1[10] << 8);
            v53 = &a1[v52];
            if ( !v52 )
              v53 = &OT::_NullPool;
            if ( (v53[1] | (*v53 << 8)) <= v42 )
            {
              v56 = &OT::_NullPool;
            }
            else
            {
              v54 = v53[2 * v42 + 3] | (v53[2 * v42 + 2] << 8);
              v55 = &v53[v54];
              v56 = v54 ? v55 : &OT::_NullPool;
            }
            v57 = v56[1] | (*v56 << 8);
            if ( v57 )
            {
              v58 = *(v35 + 20LL * *(v2 + 148) + 14);
              v59 = *(v35 + 20 * v34 + 14) >> 5;
              v60 = v58 & 0xF;
              if ( (v58 & 0x10) != 0 )
                v60 = 0;
              if ( v59 && v59 == v58 >> 5 && v60 && v57 >= v60 )
                v57 = v60;
              v61 = a1[9] | (a1[8] << 8);
              if ( v61 )
                v62 = &a1[v61];
              else
                v62 = &OT::_NullPool;
              return OT::MarkArray::apply(v62, a2, v13, v57 - 1, v56, a1[7] | (a1[6] << 8), v34);
            }
          }
        }
        return 0;
      }
    }
  }
  else if ( v39 == 1 )
  {
    v40 = 0;
    v41 = v37[3] | (v37[2] << 8);
    while ( v40 < v41 )
    {
      v42 = (v41 - 1 + v40) / 2;
      v43 = v38 - (v37[2 * v42 + 5] | (v37[2 * v42 + 4] << 8));
      if ( v43 < 0 )
      {
        v41 = (v41 - 1 + v40) / 2;
      }
      else
      {
        v40 = v42 + 1;
        if ( !v43 )
          goto LABEL_70;
      }
    }
  }
  return 0;
}

//----- (0000000000A36B78) ----------------------------------------------------
__int64 __fastcall OT::MarkLigPosFormat1::sanitize(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned __int8 *v5; // x8
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x8
  unsigned __int64 v8; // x10
  unsigned __int8 *v9; // x9
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x9
  unsigned __int8 *v12; // x21
  unsigned __int8 *v13; // x11
  unsigned __int64 v14; // x24
  unsigned __int8 *v15; // x23
  unsigned int v16; // w22
  __int64 result; // x0
  unsigned int v18; // w8
  int v19; // w9
  unsigned int v20; // w8
  int v21; // w9

  if ( *(a2 + 8) > a1 )
    return 0;
  v2 = *(a2 + 16);
  if ( v2 < a1 )
    return 0;
  if ( (v2 - a1) < 0xC )
    return 0;
  if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 2, a2, a1) & 1) == 0 )
    return 0;
  if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 4, a2, a1) & 1) == 0 )
    return 0;
  v5 = a1 + 8;
  if ( *(a2 + 8) > (a1 + 8) )
    return 0;
  v6 = *(a2 + 16);
  if ( v6 < v5 || (v6 - v5) < 2 )
    return 0;
  v7 = a1[9] | (a1[8] << 8);
  if ( v7 && (OT::MarkArray::sanitize(&a1[v7], a2) & 1) == 0 )
  {
    v20 = *(a2 + 28);
    if ( v20 > 0x1F )
      return 0;
    v21 = *(a2 + 24);
    *(a2 + 28) = v20 + 1;
    if ( !v21 )
      return 0;
    *(a1 + 4) = 0;
  }
  v8 = *(a2 + 8);
  v9 = a1 + 10;
  if ( v8 <= (a1 + 10) )
  {
    v10 = *(a2 + 16);
    if ( v10 >= v9 && (v10 - v9) >= 2 )
    {
      v11 = a1[11] | (a1[10] << 8);
      if ( v11 )
      {
        v12 = &a1[v11];
        if ( v8 > &a1[v11] )
          goto LABEL_26;
        if ( v10 < v12 )
          goto LABEL_26;
        if ( (v10 - v12) < 2 )
          goto LABEL_26;
        v13 = v12 + 2;
        if ( v8 > (v12 + 2) )
          goto LABEL_26;
        if ( v10 < v13 )
          goto LABEL_26;
        v14 = v12[1] | (*v12 << 8);
        if ( v10 - v13 < (2 * v14) )
          goto LABEL_26;
        if ( v14 )
        {
          v15 = &a1[v11 + 2];
          v16 = a1[7] | (a1[6] << 8);
          while ( (OT::OffsetTo<OT::AnchorMatrix,OT::IntType<unsigned short,2u>>::sanitize<unsigned int>(
                     v15,
                     a2,
                     v12,
                     v16)
                 & 1) != 0 )
          {
            --v14;
            v15 += 2;
            result = 1;
            if ( !v14 )
              return result;
          }
LABEL_26:
          v18 = *(a2 + 28);
          if ( v18 <= 0x1F )
          {
            v19 = *(a2 + 24);
            *(a2 + 28) = v18 + 1;
            if ( v19 )
            {
              *(a1 + 5) = 0;
              return 1;
            }
          }
          return 0;
        }
      }
      return 1;
    }
  }
  return 0;
}

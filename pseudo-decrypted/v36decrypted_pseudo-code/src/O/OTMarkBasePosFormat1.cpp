//
// Group: OTMarkBasePosFormat1
// Total functions: 2
//

//----- (00000000009E5C34) ----------------------------------------------------
__int64 __fastcall OT::MarkBasePosFormat1::apply(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // x27
  __int64 v3; // x6
  unsigned __int64 v4; // x9
  unsigned __int8 *v5; // x9
  unsigned int v6; // w8
  int v7; // w10
  int v10; // w10
  int i; // w11
  int v12; // w12
  signed int v13; // w21
  int v14; // w13
  int v15; // w13
  unsigned int v16; // w10
  int v17; // w12
  int v18; // w15
  int v19; // w16
  int v20; // w17
  unsigned int v21; // w14
  unsigned __int8 *v22; // x9
  __int64 v24; // x8
  __int64 v25; // x8
  char v26; // w8
  __int64 v27; // x1
  __int64 v28; // x22
  __int64 v29; // x28
  int may_skip; // w0
  int v31; // w23
  __int64 v32; // x1
  __int64 (__fastcall *v33)(_QWORD, __int64, _QWORD); // x8
  unsigned int v34; // w9
  __int64 v35; // x8
  unsigned int v36; // w8
  unsigned __int64 v37; // x10
  unsigned __int8 *v38; // x9
  int v39; // w10
  int v40; // w10
  int v41; // w11
  int v42; // w12
  signed int v43; // w3
  int v44; // w13
  int v45; // w13
  unsigned int v46; // w10
  int v47; // w12
  int v48; // w15
  int v49; // w16
  int v50; // w17
  unsigned int v51; // w14
  unsigned __int8 *v52; // x9
  unsigned __int64 v53; // x9
  bool v54; // zf
  unsigned __int64 v55; // x11
  unsigned __int8 *v56; // x9
  unsigned __int8 *v57; // x0
  unsigned __int8 *v58; // x4
  unsigned int *v59; // [xsp+8h] [xbp-58h]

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
  v59 = (a2 + 96);
  while ( 1 )
  {
    while ( 1 )
    {
      v27 = *(a2 + 88);
      v28 = (v3 - 1);
      *(a2 + 80) = v28;
      v29 = *(*(v27 + 24) + 176LL);
      may_skip = OT::hb_apply_context_t::matcher_t::may_skip(v59, v27, v29 + 20LL * v28);
      if ( may_skip == 1 )
        goto LABEL_47;
      v31 = may_skip;
      if ( (*(a2 + 104) & *(v29 + 20 * v28 + 4)) == 0
        || (v32 = *(a2 + 128), *(a2 + 108)) && *(a2 + 108) != *(v29 + 20 * v28 + 15) )
      {
LABEL_46:
        if ( !v31 )
          return 0;
        goto LABEL_47;
      }
      v33 = *(a2 + 112);
      if ( v33 )
        break;
      if ( !may_skip )
        goto LABEL_42;
LABEL_47:
      LODWORD(v3) = *(a2 + 80);
      if ( v3 < *(a2 + 136) )
        return 0;
    }
    if ( (v33(*(v29 + 20LL * v28), v32, *(a2 + 120)) & 1) == 0 )
      goto LABEL_46;
    v32 = *(a2 + 128);
LABEL_42:
    v34 = *(a2 + 136);
    *(a2 + 128) = v32 + 2;
    v3 = *(a2 + 80);
    *(a2 + 136) = v34 - 1;
    v35 = *(v2 + 168);
    if ( (*(v35 + 20LL * v3 + 14) & 0xF) == 0 || (*(v35 + 20LL * v3 + 14) & 0x10) != 0 )
      break;
    *(a2 + 136) = v34;
    *(a2 + 128) = v32;
    if ( v3 < v34 )
      return 0;
  }
  v36 = *(v35 + 20 * v3);
  v37 = a1[5] | (a1[4] << 8);
  v38 = &a1[v37];
  if ( !v37 )
    v38 = &OT::_NullPool;
  v39 = v38[1] | (*v38 << 8);
  if ( v39 == 2 )
  {
    v45 = 0;
    v46 = v38[3] | (v38[2] << 8);
    v47 = v46;
LABEL_61:
    v48 = v47 - 1;
    while ( v45 < v47 )
    {
      v49 = v48 + v45;
      if ( v48 + v45 >= 0 )
        v50 = v48 + v45;
      else
        v50 = v49 + 1;
      v51 = v50 >> 1;
      if ( (v38[6 * (v50 >> 1) + 5] | (v38[6 * (v50 >> 1) + 4] << 8)) > v36 )
      {
        v47 = v50 >> 1;
        goto LABEL_61;
      }
      v45 = v51 + 1;
      if ( (v38[6 * (v50 >> 1) + 7] | (v38[6 * (v50 >> 1) + 6] << 8)) >= v36 )
      {
        if ( (v49 + 3) >= 2 )
        {
          v52 = &v38[6 * v51 + 4];
          if ( v46 <= v51 )
            v52 = &OT::_NullRangeRecord;
          v43 = (v52[5] | (v52[4] << 8)) + v36 - (v52[1] | (*v52 << 8));
LABEL_74:
          if ( v43 != -1 )
          {
            v53 = a1[9] | (a1[8] << 8);
            v54 = v53 == 0;
            v55 = a1[11] | (a1[10] << 8);
            v56 = &a1[v53];
            if ( v54 )
              v57 = &OT::_NullPool;
            else
              v57 = v56;
            if ( v55 )
              v58 = &a1[v55];
            else
              v58 = &OT::_NullPool;
            return OT::MarkArray::apply(v57, a2, v13, v43, v58, a1[7] | (a1[6] << 8), v3);
          }
        }
        return 0;
      }
    }
  }
  else if ( v39 == 1 )
  {
    v40 = 0;
    v41 = v38[3] | (v38[2] << 8);
LABEL_54:
    v42 = v41 - 1;
    while ( v40 < v41 )
    {
      v43 = (v42 + v40) / 2;
      v44 = v36 - (v38[2 * v43 + 5] | (v38[2 * v43 + 4] << 8));
      if ( v44 < 0 )
      {
        v41 = (v42 + v40) / 2;
        goto LABEL_54;
      }
      v40 = v43 + 1;
      if ( !v44 )
        goto LABEL_74;
    }
  }
  return 0;
}

//----- (0000000000A249A4) ----------------------------------------------------
__int64 __fastcall OT::MarkBasePosFormat1::sanitize(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned __int8 *v5; // x8
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x8
  unsigned int v9; // w8
  int v10; // w9

  if ( *(a2 + 8) <= a1 )
  {
    v2 = *(a2 + 16);
    if ( v2 >= a1
      && (v2 - a1) >= 0xC
      && (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 2, a2, a1) & 1) != 0
      && (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 4, a2, a1) & 1) != 0 )
    {
      v5 = a1 + 8;
      if ( *(a2 + 8) <= (a1 + 8) )
      {
        v6 = *(a2 + 16);
        if ( v6 >= v5 && (v6 - v5) >= 2 )
        {
          v7 = a1[9] | (a1[8] << 8);
          if ( !v7 || (OT::MarkArray::sanitize(&a1[v7], a2) & 1) != 0 )
            return OT::OffsetTo<OT::AnchorMatrix,OT::IntType<unsigned short,2u>>::sanitize<unsigned int>(
                     a1 + 10,
                     a2,
                     a1,
                     a1[7] | (a1[6] << 8));
          v9 = *(a2 + 28);
          if ( v9 <= 0x1F )
          {
            v10 = *(a2 + 24);
            *(a2 + 28) = v9 + 1;
            if ( v10 )
            {
              *(a1 + 4) = 0;
              return OT::OffsetTo<OT::AnchorMatrix,OT::IntType<unsigned short,2u>>::sanitize<unsigned int>(
                       a1 + 10,
                       a2,
                       a1,
                       a1[7] | (a1[6] << 8));
            }
          }
        }
      }
    }
  }
  return 0;
}

//
// Group: OTMarkMarkPosFormat1
// Total functions: 2
//

//----- (0000000000997980) ----------------------------------------------------
__int64 __fastcall OT::MarkMarkPosFormat1::sanitize(unsigned __int8 *a1, __int64 a2)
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

//----- (0000000000A2E82C) ----------------------------------------------------
__int64 __fastcall OT::MarkMarkPosFormat1::apply(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // x27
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
  int v27; // w11
  __int64 v28; // x22
  __int64 v29; // x28
  int may_skip; // w0
  int v31; // w23
  __int64 v32; // x1
  __int64 (__fastcall *v33)(_QWORD, __int64, _QWORD); // x8
  int v34; // w8
  __int64 v35; // x6
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x9
  char v39; // t1
  unsigned int v40; // w9
  unsigned int v41; // w11
  unsigned int v42; // w10
  unsigned int v43; // w12
  int v44; // w11
  int v45; // w9
  unsigned int v46; // w8
  unsigned __int64 v47; // x10
  unsigned __int8 *v48; // x9
  int v49; // w10
  int v50; // w10
  int v51; // w11
  int v52; // w12
  signed int v53; // w3
  int v54; // w13
  int v55; // w13
  unsigned int v56; // w10
  int v57; // w12
  int v58; // w15
  int v59; // w16
  int v60; // w17
  unsigned int v61; // w14
  unsigned __int8 *v62; // x9
  unsigned __int64 v63; // x9
  bool v64; // zf
  unsigned __int64 v65; // x11
  unsigned __int8 *v66; // x9
  unsigned __int8 *v67; // x0
  unsigned __int8 *v68; // x4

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
  v27 = *(a2 + 60);
  *(a2 + 108) = v26;
  *(a2 + 96) = v27 & 0xFFFFFFF1;
  if ( !v3 )
    return 0;
  while ( 1 )
  {
    v28 = (v3 - 1);
    *(a2 + 80) = v28;
    v29 = *(v25 + 176);
    may_skip = OT::hb_apply_context_t::matcher_t::may_skip((a2 + 96), v24, v29 + 20LL * v28);
    if ( may_skip == 1 )
      goto LABEL_40;
    v31 = may_skip;
    if ( (*(a2 + 104) & *(v29 + 20 * v28 + 4)) == 0 )
      goto LABEL_39;
    v32 = *(a2 + 128);
    if ( *(a2 + 108) )
    {
      if ( *(a2 + 108) != *(v29 + 20 * v28 + 15) )
        goto LABEL_39;
    }
    v33 = *(a2 + 112);
    if ( v33 )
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
  if ( (v33(*(v29 + 20LL * v28), v32, *(a2 + 120)) & 1) == 0 )
  {
LABEL_39:
    if ( !v31 )
      return 0;
    goto LABEL_40;
  }
  v32 = *(a2 + 128);
LABEL_45:
  v34 = *(a2 + 136);
  *(a2 + 128) = v32 + 2;
  v35 = *(a2 + 80);
  *(a2 + 136) = v34 - 1;
  v36 = *(v2 + 168);
  v37 = v36 + 20 * v35;
  v39 = *(v37 + 12);
  v38 = v37 + 12;
  if ( (v39 & 8) != 0 )
  {
    v40 = *(v38 + 2);
    v41 = *(v36 + 20LL * *(v2 + 148) + 14);
    v42 = v40 >> 5;
    v43 = v41 >> 5;
    if ( (v41 & 0x10) != 0 )
      v44 = 0;
    else
      v44 = v41 & 0xF;
    if ( (v40 & 0x10) != 0 )
      v45 = 0;
    else
      v45 = v40 & 0xF;
    if ( v43 == v42 )
    {
      if ( !v43 || v44 == v45 )
      {
LABEL_55:
        v46 = *(v36 + 20 * v35);
        v47 = a1[5] | (a1[4] << 8);
        v48 = &a1[v47];
        if ( !v47 )
          v48 = &OT::_NullPool;
        v49 = v48[1] | (*v48 << 8);
        if ( v49 == 2 )
        {
          v55 = 0;
          v56 = v48[3] | (v48[2] << 8);
          v57 = v56;
LABEL_67:
          v58 = v57 - 1;
          while ( v55 < v57 )
          {
            v59 = v58 + v55;
            if ( v58 + v55 >= 0 )
              v60 = v58 + v55;
            else
              v60 = v59 + 1;
            v61 = v60 >> 1;
            if ( (v48[6 * (v60 >> 1) + 5] | (v48[6 * (v60 >> 1) + 4] << 8)) > v46 )
            {
              v57 = v60 >> 1;
              goto LABEL_67;
            }
            v55 = v61 + 1;
            if ( (v48[6 * (v60 >> 1) + 7] | (v48[6 * (v60 >> 1) + 6] << 8)) >= v46 )
            {
              if ( (v59 + 3) >= 2 )
              {
                v62 = &v48[6 * v61 + 4];
                if ( v56 <= v61 )
                  v62 = &OT::_NullRangeRecord;
                v53 = (v62[5] | (v62[4] << 8)) + v46 - (v62[1] | (*v62 << 8));
LABEL_80:
                if ( v53 != -1 )
                {
                  v63 = a1[9] | (a1[8] << 8);
                  v64 = v63 == 0;
                  v65 = a1[11] | (a1[10] << 8);
                  v66 = &a1[v63];
                  if ( v64 )
                    v67 = &OT::_NullPool;
                  else
                    v67 = v66;
                  if ( v65 )
                    v68 = &a1[v65];
                  else
                    v68 = &OT::_NullPool;
                  return OT::MarkArray::apply(v67, a2, v13, v53, v68, a1[7] | (a1[6] << 8), v35);
                }
              }
              return 0;
            }
          }
        }
        else if ( v49 == 1 )
        {
          v50 = 0;
          v51 = v48[3] | (v48[2] << 8);
LABEL_60:
          v52 = v51 - 1;
          while ( v50 < v51 )
          {
            v53 = (v52 + v50) / 2;
            v54 = v46 - (v48[2 * v53 + 5] | (v48[2 * v53 + 4] << 8));
            if ( v54 < 0 )
            {
              v51 = (v52 + v50) / 2;
              goto LABEL_60;
            }
            v50 = v53 + 1;
            if ( !v54 )
              goto LABEL_80;
          }
        }
      }
    }
    else if ( v43 && !v44 || v42 && !v45 )
    {
      goto LABEL_55;
    }
  }
  return 0;
}

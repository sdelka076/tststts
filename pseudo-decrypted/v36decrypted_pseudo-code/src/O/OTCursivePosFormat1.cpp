//
// Group: OTCursivePosFormat1
// Total functions: 1
//

//----- (00000000009A74D0) ----------------------------------------------------
__int64 __fastcall OT::CursivePosFormat1::apply(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // x24
  __int64 v3; // x8
  unsigned __int64 v4; // x10
  unsigned __int8 *v5; // x10
  unsigned int v6; // w9
  int v7; // w11
  int v10; // w12
  int v11; // w13
  int v12; // w11
  int v13; // w15
  int v14; // w14
  unsigned int v15; // w11
  int v16; // w13
  int v17; // w16
  int v18; // w17
  int v19; // w0
  unsigned int v20; // w15
  unsigned __int8 *v21; // x27
  __int64 v22; // x1
  __int64 v23; // x9
  unsigned int v24; // w10
  char v25; // w11
  __int64 v26; // x26
  __int64 v27; // x25
  int may_skip; // w0
  int v29; // w22
  __int64 v30; // x1
  __int64 (__fastcall *v31)(_QWORD, __int64, _QWORD); // x8
  unsigned __int8 *v32; // x10
  int v33; // w8
  __int64 v34; // x23
  __int64 v35; // x8
  unsigned __int64 v36; // x10
  unsigned __int8 *v37; // x10
  unsigned int v38; // w9
  int v39; // w11
  int v40; // w12
  int v41; // w13
  int v42; // w11
  int v43; // w15
  int v44; // w14
  unsigned int v45; // w11
  int v46; // w13
  int v47; // w16
  int v48; // w17
  int v49; // w0
  unsigned int v50; // w15
  unsigned __int16 *v51; // x22
  __int64 v52; // x21
  unsigned __int64 v53; // x10
  unsigned __int8 *v54; // x0
  unsigned __int64 v55; // x9
  unsigned __int8 *v56; // x0
  int v57; // w2
  __int64 v58; // x20
  _DWORD *v59; // x9
  int v60; // w12
  int *v62; // x10
  int v63; // w8
  __int64 v64; // x9
  int v65; // w12
  __int64 v66; // x10
  int v67; // w13
  int v68; // w25
  int v69; // w26
  __int64 v70; // x27
  unsigned int v71; // w22
  __int64 v72; // x8
  unsigned __int8 *v73; // x10
  int v74; // [xsp+0h] [xbp-60h] BYREF
  int v75; // [xsp+4h] [xbp-5Ch] BYREF
  int v76; // [xsp+8h] [xbp-58h] BYREF
  int v77; // [xsp+Ch] [xbp-54h] BYREF

  v2 = *(a2 + 24);
  v3 = *(v2 + 148);
  v4 = a1[3] | (a1[2] << 8);
  if ( v4 )
    v5 = &a1[v4];
  else
    v5 = &OT::_NullPool;
  v6 = *(*(v2 + 168) + 20LL * v3);
  v7 = v5[1] | (*v5 << 8);
  if ( v7 == 2 )
  {
    v14 = 0;
    v15 = v5[3] | (v5[2] << 8);
    v16 = v15;
LABEL_13:
    v17 = v16 - 1;
    while ( v14 < v16 )
    {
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
      if ( (v5[6 * (v19 >> 1) + 7] | (v5[6 * (v19 >> 1) + 6] << 8)) >= v6 )
      {
        if ( (v18 + 3) < 2 )
          break;
        v32 = &v5[6 * v20 + 4];
        if ( v15 <= v20 )
          v32 = &OT::_NullRangeRecord;
        v12 = (v32[5] | (v32[4] << 8)) + v6 - (v32[1] | (*v32 << 8));
        goto LABEL_24;
      }
    }
  }
  else if ( v7 == 1 )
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
          goto LABEL_24;
      }
    }
  }
  v12 = -1;
LABEL_24:
  if ( (a1[5] | (a1[4] << 8)) <= v12 )
    v21 = &OT::_NullPool;
  else
    v21 = &a1[4 * v12 + 6];
  if ( !(bswap32(*(v21 + 1)) >> 16) )
    return 0;
  v22 = *(a2 + 88);
  *(a2 + 80) = v3;
  *(a2 + 136) = 1;
  v23 = *(v22 + 24);
  v24 = *(v23 + 152);
  *(a2 + 140) = v24;
  v25 = *(v23 + 148) == v3 ? *(*(v23 + 168) + 20 * v3 + 15) : 0;
  *(a2 + 108) = v25;
  if ( v3 + 1 >= v24 )
    return 0;
  while ( 1 )
  {
    v26 = (v3 + 1);
    *(a2 + 80) = v26;
    v27 = *(v23 + 168);
    may_skip = OT::hb_apply_context_t::matcher_t::may_skip((a2 + 96), v22, v27 + 20LL * v26);
    if ( may_skip == 1 )
      goto LABEL_39;
    v29 = may_skip;
    if ( (*(a2 + 104) & *(v27 + 20 * v26 + 4)) == 0 )
      goto LABEL_38;
    v30 = *(a2 + 128);
    if ( *(a2 + 108) )
    {
      if ( *(a2 + 108) != *(v27 + 20 * v26 + 15) )
        goto LABEL_38;
    }
    v31 = *(a2 + 112);
    if ( v31 )
      break;
    if ( !may_skip )
      goto LABEL_47;
LABEL_39:
    LODWORD(v3) = *(a2 + 80);
    if ( (*(a2 + 136) + v3) >= *(a2 + 140) )
      return 0;
    v22 = *(a2 + 88);
    v23 = *(v22 + 24);
  }
  if ( (v31(*(v27 + 20LL * v26), v30, *(a2 + 120)) & 1) == 0 )
  {
LABEL_38:
    if ( !v29 )
      return 0;
    goto LABEL_39;
  }
  v30 = *(a2 + 128);
LABEL_47:
  v33 = *(a2 + 136);
  *(a2 + 128) = v30 + 2;
  v34 = *(a2 + 80);
  *(a2 + 136) = v33 - 1;
  v35 = *(v2 + 168);
  v36 = a1[3] | (a1[2] << 8);
  v37 = v36 ? &a1[v36] : &OT::_NullPool;
  v38 = *(v35 + 20LL * v34);
  v39 = v37[1] | (*v37 << 8);
  if ( v39 == 2 )
  {
    v44 = 0;
    v45 = v37[3] | (v37[2] << 8);
    v46 = v45;
LABEL_59:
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
        goto LABEL_59;
      }
      v44 = v50 + 1;
      if ( (v37[6 * (v49 >> 1) + 7] | (v37[6 * (v49 >> 1) + 6] << 8)) >= v38 )
      {
        if ( (v48 + 3) < 2 )
          break;
        v73 = &v37[6 * v50 + 4];
        if ( v45 <= v50 )
          v73 = &OT::_NullRangeRecord;
        v42 = (v73[5] | (v73[4] << 8)) + v38 - (v73[1] | (*v73 << 8));
        goto LABEL_70;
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
  v42 = -1;
LABEL_70:
  v51 = ((a1[5] | (a1[4] << 8)) <= v42 ? &OT::_NullPool : &a1[4 * v42 + 6]);
  if ( !(bswap32(*v51) >> 16) )
    return 0;
  v52 = *(v2 + 148);
  v53 = v21[3] | (v21[2] << 8);
  if ( v53 )
    v54 = &a1[v53];
  else
    v54 = &OT::_NullPool;
  OT::Anchor::get_anchor(v54, *(a2 + 8), *(v35 + 20LL * v52), &v75, &v74);
  v55 = *(v51 + 1) | (*v51 << 8);
  if ( v55 )
    v56 = &a1[v55];
  else
    v56 = &OT::_NullPool;
  OT::Anchor::get_anchor(v56, *(a2 + 8), *(*(v2 + 168) + 20 * v34), &v77, &v76);
  v57 = *(a2 + 32);
  v58 = *(v2 + 184);
  switch ( v57 )
  {
    case 4:
      v59 = (v58 + 20 * v34);
      *(v58 + 20 * v52) = *(v58 + 20 * v52 + 8) + v75;
      v60 = -v77;
      *v59 -= v59[2] + v77;
      v59[2] = v60;
      break;
    case 5:
      v62 = (v58 + 20 * v52);
      v63 = *v62 - (v62[2] + v75);
      v62[2] = -v75;
      *v62 = v63;
      *(v58 + 20 * v34) = *(v58 + 20 * v34 + 8) + v77;
      break;
    case 6:
      v64 = v58 + 20 * v34;
      *(v58 + 20 * v52 + 4) = *(v58 + 20 * v52 + 12) + v74;
      v65 = -v76;
      *(v64 + 4) -= *(v64 + 12) + v76;
      *(v64 + 12) = v65;
      break;
    case 7:
      v66 = v58 + 20 * v52;
      v67 = -v74;
      *(v66 + 4) -= *(v66 + 12) + v74;
      *(v66 + 12) = v67;
      *(v58 + 20 * v34 + 4) = v76;
      break;
    default:
      break;
  }
  v68 = v77 - v75;
  v69 = v76 - v74;
  if ( (*(a2 + 60) & 1) != 0 )
  {
    v70 = v52;
    v71 = v52;
    LODWORD(v52) = v34;
  }
  else
  {
    v68 = v75 - v77;
    v69 = v74 - v76;
    v70 = v34;
    v71 = v34;
  }
  OT::reverse_cursive_minor_offset(v58, v71, v57, v52);
  v72 = v58 + 20 * v70;
  *(v72 + 18) = 2;
  *(v72 + 16) = v52 - v71;
  *(v2 + 100) |= 8u;
  if ( (*(a2 + 32) & 0xFFFFFFFE) == 4 )
    *(v58 + 20 * v70 + 12) = v69;
  else
    *(v58 + 20 * v70 + 8) = v68;
  *(v2 + 148) = v34;
  return 1;
}

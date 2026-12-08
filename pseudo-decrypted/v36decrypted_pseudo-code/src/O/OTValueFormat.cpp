//
// Group: OTValueFormat
// Total functions: 2
//

//----- (000000000098F190) ----------------------------------------------------
__int64 __fastcall OT::ValueFormat::sanitize_value_devices(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4)
{
  char v4; // w8
  unsigned __int8 *v5; // x9
  unsigned __int8 *v6; // x10
  unsigned __int8 *v7; // x9
  unsigned __int64 v8; // x13
  unsigned __int64 v9; // x11
  unsigned __int64 v10; // x12
  unsigned __int8 *v11; // x10
  unsigned __int8 *v12; // x12
  unsigned int v13; // w11
  unsigned __int8 v14; // w13
  unsigned __int8 *v15; // x9
  unsigned __int64 v16; // x13
  unsigned __int64 v17; // x11
  unsigned __int64 v18; // x12
  unsigned __int8 *v19; // x12
  unsigned int v20; // w11
  unsigned __int8 v21; // w13
  unsigned __int64 v22; // x13
  unsigned __int64 v23; // x11
  unsigned __int64 v24; // x12
  unsigned __int8 *v25; // x12
  unsigned int v26; // w11
  unsigned __int8 v27; // w13
  unsigned __int64 v28; // x11
  unsigned __int64 v29; // x8
  unsigned __int64 v30; // x10
  unsigned __int8 *v31; // x10
  unsigned int v32; // w8
  unsigned __int8 v33; // w11
  unsigned int v34; // w14
  unsigned int v35; // w12
  unsigned int v36; // w11
  int v37; // w12
  unsigned int v38; // w14
  unsigned int v39; // w12
  unsigned int v40; // w11
  int v41; // w12
  unsigned int v42; // w14
  unsigned int v43; // w12
  unsigned int v44; // w11
  int v45; // w12
  unsigned int v46; // w12
  unsigned int v47; // w10
  unsigned int v49; // w8
  int v50; // w10

  v4 = *(a1 + 1);
  v5 = a4 + 2;
  if ( (v4 & 1) == 0 )
    v5 = a4;
  if ( (*(a1 + 1) & 2) != 0 )
    v5 += 2;
  if ( (*(a1 + 1) & 4) != 0 )
    v5 += 2;
  v6 = v5 + 2;
  if ( (*(a1 + 1) & 8) == 0 )
    v6 = v5;
  if ( (*(a1 + 1) & 0x10) == 0 )
  {
    v7 = v6;
    if ( (*(a1 + 1) & 0x20) != 0 )
      goto LABEL_11;
LABEL_31:
    v11 = v7;
    if ( (v4 & 0x40) != 0 )
      goto LABEL_32;
    goto LABEL_20;
  }
  v16 = *(a2 + 8);
  if ( v16 > v6 )
    return 0;
  v17 = *(a2 + 16);
  if ( v17 < v6 || (v17 - v6) < 2 )
    return 0;
  v18 = v6[1] | (*v6 << 8);
  v7 = v6 + 2;
  if ( !v18
    || (v19 = (a3 + v18), v16 <= v19)
    && v17 >= v19
    && (v20 = v17 - v19, v20 >= 6)
    && ((v21 = v19[5], (_byteswap_ushort(*(v19 + 2)) - 1) > 2u)
     || (v34 = v19[1] | (*v19 << 8), v35 = v19[3] | (v19[2] << 8), v34 > v35)
     || 2 * ((v35 - v34) >> (4 - v21)) + 8 <= v20) )
  {
    if ( (*(a1 + 1) & 0x20) != 0 )
      goto LABEL_11;
    goto LABEL_31;
  }
  v36 = *(a2 + 28);
  if ( v36 > 0x1F )
    return 0;
  v37 = *(a2 + 24);
  *(a2 + 28) = v36 + 1;
  if ( !v37 )
    return 0;
  *v6 = 0;
  if ( (v4 & 0x20) == 0 )
    goto LABEL_31;
LABEL_11:
  v8 = *(a2 + 8);
  if ( v8 > v7 )
    return 0;
  v9 = *(a2 + 16);
  if ( v9 < v7 || (v9 - v7) < 2 )
    return 0;
  v10 = v7[1] | (*v7 << 8);
  v11 = v7 + 2;
  if ( !v10
    || (v12 = (a3 + v10), v8 <= v12)
    && v9 >= v12
    && (v13 = v9 - v12, v13 >= 6)
    && ((v14 = v12[5], (_byteswap_ushort(*(v12 + 2)) - 1) > 2u)
     || (v38 = v12[1] | (*v12 << 8), v39 = v12[3] | (v12[2] << 8), v38 > v39)
     || 2 * ((v39 - v38) >> (4 - v14)) + 8 <= v13) )
  {
    if ( (v4 & 0x40) != 0 )
      goto LABEL_32;
LABEL_20:
    v15 = v11;
    if ( v4 < 0 )
      goto LABEL_41;
    return 1;
  }
  v40 = *(a2 + 28);
  if ( v40 > 0x1F )
    return 0;
  v41 = *(a2 + 24);
  *(a2 + 28) = v40 + 1;
  if ( !v41 )
    return 0;
  *v7 = 0;
  if ( (v4 & 0x40) == 0 )
    goto LABEL_20;
LABEL_32:
  v22 = *(a2 + 8);
  if ( v22 > v11 )
    return 0;
  v23 = *(a2 + 16);
  if ( v23 < v11 || (v23 - v11) < 2 )
    return 0;
  v24 = v11[1] | (*v11 << 8);
  v15 = v11 + 2;
  if ( !v24
    || (v25 = (a3 + v24), v22 <= v25)
    && v23 >= v25
    && (v26 = v23 - v25, v26 >= 6)
    && ((v27 = v25[5], (_byteswap_ushort(*(v25 + 2)) - 1) > 2u)
     || (v42 = v25[1] | (*v25 << 8), v43 = v25[3] | (v25[2] << 8), v42 > v43)
     || 2 * ((v43 - v42) >> (4 - v27)) + 8 <= v26) )
  {
    if ( v4 < 0 )
      goto LABEL_41;
    return 1;
  }
  v44 = *(a2 + 28);
  if ( v44 > 0x1F )
    return 0;
  v45 = *(a2 + 24);
  *(a2 + 28) = v44 + 1;
  if ( !v45 )
    return 0;
  *v11 = 0;
  if ( (v4 & 0x80) == 0 )
    return 1;
LABEL_41:
  v28 = *(a2 + 8);
  if ( v28 <= v15 )
  {
    v29 = *(a2 + 16);
    if ( v29 >= v15 && (v29 - v15) >= 2 )
    {
      v30 = v15[1] | (*v15 << 8);
      if ( !v30 )
        return 1;
      v31 = (a3 + v30);
      if ( v28 <= v31 && v29 >= v31 )
      {
        v32 = v29 - v31;
        if ( v32 >= 6 )
        {
          v33 = v31[5];
          if ( (_byteswap_ushort(*(v31 + 2)) - 1) > 2u )
            return 1;
          v46 = v31[1] | (*v31 << 8);
          v47 = v31[3] | (v31[2] << 8);
          if ( v46 > v47 || 2 * ((v47 - v46) >> (4 - v33)) + 8 <= v32 )
            return 1;
        }
      }
      v49 = *(a2 + 28);
      if ( v49 <= 0x1F )
      {
        v50 = *(a2 + 24);
        *(a2 + 28) = v49 + 1;
        if ( v50 )
        {
          *v15 = 0;
          return 1;
        }
      }
    }
  }
  return 0;
}
// 98F24C: conditional instruction was optimized away because w11.4>=6u
// 98F2DC: conditional instruction was optimized away because w11.4>=6u
// 98F368: conditional instruction was optimized away because w11.4>=6u
// 98F3E8: conditional instruction was optimized away because w8.4>=6u

//----- (0000000000A2E1CC) ----------------------------------------------------
void __fastcall OT::ValueFormat::apply_value(
        unsigned __int8 *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned __int8 *a5,
        _DWORD *a6)
{
  int v6; // w25
  unsigned __int8 *v8; // x22
  unsigned int v13; // w26
  __int64 v14; // x27
  int v15; // w8
  unsigned __int8 *v16; // x26
  unsigned __int64 v17; // x28
  int v18; // w10
  __int64 v19; // x27
  int v20; // w8
  unsigned __int8 *v21; // x26
  unsigned __int64 v22; // x28
  int v23; // w10
  __int64 v24; // x24
  __int64 v25; // x27
  int v26; // w8
  unsigned __int64 v27; // x28
  int v28; // w10
  __int64 v29; // x8
  __int64 v30; // x10
  unsigned __int64 v31; // x11
  unsigned __int8 *v32; // x10
  unsigned __int8 v33; // w9
  unsigned int v34; // w11
  unsigned int v35; // w11
  unsigned __int8 *v36; // x10
  unsigned int v37; // w12
  unsigned int v38; // w9
  unsigned int v39; // w10
  signed int v40; // w9
  __int64 v41; // x8
  unsigned __int64 v42; // x12
  unsigned __int8 *v43; // x12
  unsigned __int8 v44; // w11
  unsigned int v45; // w13
  __int64 v46; // x11
  unsigned __int64 v47; // x12
  unsigned __int8 *v48; // x12
  unsigned __int8 v49; // w11
  unsigned int v50; // w13
  __int64 v51; // x11
  unsigned __int64 v52; // x12
  unsigned __int8 *v53; // x12
  unsigned __int8 v54; // w11
  unsigned int v55; // w13
  unsigned int v56; // w13
  unsigned __int8 *v57; // x12
  unsigned int v58; // w14
  unsigned int v59; // w11
  unsigned int v60; // w12
  signed int v61; // w11
  __int64 v62; // x10
  unsigned int v63; // w13
  unsigned __int8 *v64; // x12
  unsigned int v65; // w14
  unsigned int v66; // w11
  unsigned int v67; // w12
  unsigned int v68; // w13
  unsigned __int8 *v69; // x12
  unsigned int v70; // w14
  unsigned int v71; // w11
  unsigned int v72; // w12
  __int64 v73; // x24
  __int64 v74; // x27
  int v75; // w8
  unsigned __int64 v76; // x28
  int v77; // w10
  __int64 v78; // x22
  __int64 v79; // x22

  v6 = a1[1] | (*a1 << 8);
  if ( !v6 )
    return;
  v8 = a5;
  if ( (a1[1] & 1) != 0 )
  {
    v14 = *(a2 + 104);
    v15 = *(*(a2 + 96) + 116LL);
    v16 = a5 + 2;
    v17 = (*a5 << 8) | a5[1];
    if ( !v15 )
    {
      v78 = *(a2 + 96);
      hb_face_t::load_upem(v78);
      v15 = *(v78 + 116);
    }
    if ( ((v17 * v14) & 0x8000000000000000LL) == 0LL )
      v18 = 2;
    else
      v18 = -2;
    v8 = v16;
    a6[2] += (v17 * v14 + v15 / v18) / v15;
    if ( (v6 & 2) == 0 )
    {
LABEL_4:
      v13 = a3 & 0xFFFFFFFE;
      if ( (v6 & 4) == 0 )
        goto LABEL_5;
      goto LABEL_20;
    }
  }
  else if ( (a1[1] & 2) == 0 )
  {
    goto LABEL_4;
  }
  v19 = *(a2 + 108);
  v20 = *(*(a2 + 96) + 116LL);
  v21 = v8 + 2;
  v22 = (*v8 << 8) | v8[1];
  if ( !v20 )
  {
    v79 = *(a2 + 96);
    hb_face_t::load_upem(v79);
    v20 = *(v79 + 116);
  }
  if ( ((v22 * v19) & 0x8000000000000000LL) == 0LL )
    v23 = 2;
  else
    v23 = -2;
  v8 = v21;
  a6[3] += (v22 * v19 + v20 / v23) / v20;
  v13 = a3 & 0xFFFFFFFE;
  if ( (v6 & 4) == 0 )
  {
LABEL_5:
    if ( (v6 & 8) == 0 )
      goto LABEL_28;
    goto LABEL_6;
  }
LABEL_20:
  if ( v13 == 4 )
  {
    v24 = *(a2 + 96);
    v25 = *(a2 + 104);
    v26 = *(v24 + 116);
    v27 = (*v8 << 8) | v8[1];
    if ( !v26 )
    {
      hb_face_t::load_upem(*(a2 + 96));
      v26 = *(v24 + 116);
    }
    if ( ((v27 * v25) & 0x8000000000000000LL) == 0LL )
      v28 = 2;
    else
      v28 = -2;
    *a6 += (v27 * v25 + v26 / v28) / v26;
  }
  v8 += 2;
  if ( (v6 & 8) != 0 )
  {
LABEL_6:
    if ( v13 != 4 )
    {
      v73 = *(a2 + 96);
      v74 = *(a2 + 108);
      v75 = *(v73 + 116);
      v76 = (*v8 << 8) | v8[1];
      if ( !v75 )
      {
        hb_face_t::load_upem(*(a2 + 96));
        v75 = *(v73 + 116);
      }
      if ( ((v76 * v74) & 0x8000000000000000LL) == 0LL )
        v77 = 2;
      else
        v77 = -2;
      a6[1] -= (v76 * v74 + v75 / v77) / v75;
    }
    v8 += 2;
  }
LABEL_28:
  if ( a1[1] < 0x10u )
    return;
  v30 = *(a2 + 112);
  v29 = *(a2 + 116);
  if ( !*(a2 + 112) )
    return;
  if ( (v6 & 0x10) != 0 )
  {
    if ( v30 )
    {
      v42 = v8[1] | (*v8 << 8);
      if ( v42 )
        v43 = (a4 + v42);
      else
        v43 = &OT::_NullPool;
      v44 = v43[5];
      if ( (_byteswap_ushort(*(v43 + 2)) - 1) <= 2u
        && (v45 = v43[1] | (*v43 << 8), v30 >= v45)
        && (v43[3] | (v43[2] << 8)) >= v30 )
      {
        v63 = v30 - v45;
        v64 = &v43[2 * (v63 >> (4 - v44))];
        v65 = 0xFFFFu >> (16 - (1 << v44));
        v66 = ((v64[7] | (v64[6] << 8)) >> (16 - (((v63 & ~(-1 << (4 - v44))) + 1) << v44))) & v65;
        if ( v66 >= (v65 + 1) >> 1 )
          v67 = v65 + 1;
        else
          v67 = 0;
        LODWORD(v46) = v66 - v67;
        if ( v46 )
          v46 = v46 * *(a2 + 104) / v30;
      }
      else
      {
        LODWORD(v46) = 0;
      }
      a6[2] += v46;
    }
    v8 += 2;
    if ( (v6 & 0x20) == 0 )
    {
LABEL_32:
      if ( (v6 & 0x40) == 0 )
        goto LABEL_33;
      goto LABEL_66;
    }
  }
  else if ( (v6 & 0x20) == 0 )
  {
    goto LABEL_32;
  }
  if ( v29 )
  {
    v47 = v8[1] | (*v8 << 8);
    if ( v47 )
      v48 = (a4 + v47);
    else
      v48 = &OT::_NullPool;
    v49 = v48[5];
    if ( (_byteswap_ushort(*(v48 + 2)) - 1) <= 2u
      && (v50 = v48[1] | (*v48 << 8), v29 >= v50)
      && (v48[3] | (v48[2] << 8)) >= v29 )
    {
      v68 = v29 - v50;
      v69 = &v48[2 * (v68 >> (4 - v49))];
      v70 = 0xFFFFu >> (16 - (1 << v49));
      v71 = ((v69[7] | (v69[6] << 8)) >> (16 - (((v68 & ~(-1 << (4 - v49))) + 1) << v49))) & v70;
      if ( v71 >= (v70 + 1) >> 1 )
        v72 = v70 + 1;
      else
        v72 = 0;
      LODWORD(v51) = v71 - v72;
      if ( v51 )
        v51 = v51 * *(a2 + 108) / v29;
    }
    else
    {
      LODWORD(v51) = 0;
    }
    a6[3] += v51;
  }
  v8 += 2;
  if ( (v6 & 0x40) == 0 )
  {
LABEL_33:
    if ( (v6 & 0x80) == 0 )
      return;
    goto LABEL_34;
  }
LABEL_66:
  if ( v13 == 4 && v30 )
  {
    v52 = v8[1] | (*v8 << 8);
    if ( v52 )
      v53 = (a4 + v52);
    else
      v53 = &OT::_NullPool;
    v54 = v53[5];
    if ( (_byteswap_ushort(*(v53 + 2)) - 1) <= 2u
      && (v55 = v53[1] | (*v53 << 8), v30 >= v55)
      && (v53[3] | (v53[2] << 8)) >= v30
      && ((v56 = v30 - v55,
           v57 = &v53[2 * (v56 >> (4 - v54))],
           v58 = 0xFFFFu >> (16 - (1 << v54)),
           v59 = ((v57[7] | (v57[6] << 8)) >> (16 - (((v56 & ~(-1 << (4 - v54))) + 1) << v54))) & v58,
           v59 >= (v58 + 1) >> 1)
        ? (v60 = v58 + 1)
        : (v60 = 0),
          (v61 = v59 - v60) != 0) )
    {
      v62 = v61 * *(a2 + 104) / v30;
    }
    else
    {
      LODWORD(v62) = 0;
    }
    *a6 += v62;
  }
  v8 += 2;
  if ( (v6 & 0x80) != 0 )
  {
LABEL_34:
    if ( v29 && v13 != 4 )
    {
      v31 = v8[1] | (*v8 << 8);
      v32 = (a4 + v31);
      if ( !v31 )
        v32 = &OT::_NullPool;
      v33 = v32[5];
      if ( (_byteswap_ushort(*(v32 + 2)) - 1) <= 2u
        && (v34 = v32[1] | (*v32 << 8), v29 >= v34)
        && (v32[3] | (v32[2] << 8)) >= v29
        && ((v35 = v29 - v34,
             v36 = &v32[2 * (v35 >> (4 - v33))],
             v37 = 0xFFFFu >> (16 - (1 << v33)),
             v38 = ((v36[7] | (v36[6] << 8)) >> (16 - (((v35 & ~(-1 << (4 - v33))) + 1) << v33))) & v37,
             v38 >= (v37 + 1) >> 1)
          ? (v39 = v37 + 1)
          : (v39 = 0),
            (v40 = v38 - v39) != 0) )
      {
        v41 = v40 * *(a2 + 108) / v29;
      }
      else
      {
        LODWORD(v41) = 0;
      }
      a6[1] -= v41;
    }
  }
}

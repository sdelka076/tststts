//
// Group: OT
// Total functions: 11
//

//----- (000000000023AC7C) ----------------------------------------------------
bool __fastcall OT::match_class(unsigned int a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  int v3; // w8
  unsigned int v4; // w8
  unsigned __int8 *v5; // x8
  unsigned __int8 v6; // w9
  int v7; // w8
  int v8; // w11
  int v9; // w10
  int v10; // w13
  int v11; // w14
  int v12; // w15
  unsigned int v13; // w12
  unsigned int v14; // w8
  unsigned __int8 *v16; // x8

  v3 = a3[1] | (*a3 << 8);
  if ( v3 == 2 )
  {
    v8 = 0;
    v9 = a3[3] | (a3[2] << 8);
LABEL_6:
    v10 = v9 - 1;
    while ( v8 < v9 )
    {
      v11 = v10 + v8;
      if ( v10 + v8 >= 0 )
        v12 = v10 + v8;
      else
        v12 = v11 + 1;
      v13 = v12 >> 1;
      if ( (a3[6 * (v12 >> 1) + 5] | (a3[6 * (v12 >> 1) + 4] << 8)) > a1 )
      {
        v9 = v12 >> 1;
        goto LABEL_6;
      }
      v8 = v13 + 1;
      if ( (a3[6 * (v12 >> 1) + 7] | (a3[6 * (v12 >> 1) + 6] << 8)) >= a1 )
      {
        if ( (v11 + 3) < 2 )
          goto LABEL_16;
        v16 = &a3[6 * v13 + 4];
        if ( (a3[3] | (a3[2] << 8)) <= v13 )
          v16 = &OT::_NullRangeRecord;
        v6 = v16[4];
        v7 = v16[5];
        goto LABEL_21;
      }
    }
    goto LABEL_16;
  }
  if ( v3 != 1 || (v4 = a1 - (a3[3] | (a3[2] << 8)), v4 >= (a3[5] | (a3[4] << 8))) )
  {
LABEL_16:
    v14 = 0;
    return v14 == (a2[1] | (*a2 << 8));
  }
  v5 = &a3[2 * v4];
  v6 = v5[6];
  v7 = v5[7];
LABEL_21:
  v14 = v7 & 0xFFFF00FF | (v6 << 8);
  return v14 == (a2[1] | (*a2 << 8));
}

//----- (000000000027EF34) ----------------------------------------------------
__int64 __fastcall OT::apply_lookup(__int64 a1, unsigned int a2, int32x4_t *a3, unsigned int a4, __int64 a5, int a6)
{
  __int64 v6; // x19
  unsigned int v9; // w23
  __int64 v11; // x8
  int v12; // w8
  unsigned int v13; // w8
  __int64 v14; // x10
  int32x4_t v15; // q0
  int32x4_t *v16; // x11
  __int64 v17; // x12
  int32x4_t v18; // q2
  __int64 v19; // x9
  _DWORD *v20; // x10
  __int64 v21; // x20
  __int64 v22; // x25
  unsigned __int64 v23; // x27
  int v24; // w9
  __int64 v25; // x10
  __int64 (__fastcall *v26)(__int64, __int64); // x8
  int v27; // w20
  int v28; // w26
  int v29; // w28
  __int64 v30; // x1
  char v31; // w0
  __int64 v32; // x8
  int v33; // w9
  int v34; // w8
  signed int v35; // w28
  unsigned int v36; // w26
  unsigned int v37; // w20
  unsigned int v38; // w8
  unsigned int v39; // w10
  unsigned int v40; // w10
  __int64 v41; // x11
  char *v42; // x9
  unsigned __int32 v43; // w12
  unsigned int v44; // w9
  int v45; // w10
  int *v46; // x11
  unsigned __int64 v47; // x9
  unsigned __int64 v48; // x10
  int32x4_t v49; // q0
  int32x4_t *v50; // x12
  unsigned __int64 v51; // x13
  int32x4_t v52; // q2
  unsigned __int64 v53; // x8
  _DWORD *v54; // x9
  int32x4_t *v56; // [xsp+0h] [xbp-70h]
  __int8 *v57; // [xsp+8h] [xbp-68h]
  __int64 v58; // [xsp+10h] [xbp-60h]
  unsigned int v59; // [xsp+1Ch] [xbp-54h]

  v6 = *(a1 + 24);
  v9 = a2;
  v11 = 148;
  if ( *(v6 + 145) )
    v11 = 156;
  v12 = *(v6 + v11);
  v59 = v12 + a6;
  if ( a2 )
  {
    v13 = v12 - *(v6 + 148);
    if ( a2 <= 7 )
    {
      v14 = 0;
LABEL_9:
      v19 = a2 - v14;
      v20 = a3 + v14;
      do
      {
        --v19;
        *v20++ += v13;
      }
      while ( v19 );
      goto LABEL_11;
    }
    v14 = a2 & 0xFFFFFFF8;
    v15 = vdupq_n_s32(v13);
    v16 = a3 + 1;
    v17 = v14;
    do
    {
      v17 -= 8;
      v18 = vaddq_s32(v15, *v16);
      v16[-1] = vaddq_s32(v15, v16[-1]);
      *v16 = v18;
      v16 += 2;
    }
    while ( v17 );
    if ( v14 != a2 )
      goto LABEL_9;
  }
LABEL_11:
  if ( a4 )
  {
    v21 = a4;
    v22 = 0;
    v57 = &a3->n128_i8[4];
    v58 = a4;
    v56 = a3 + 1;
    if ( !*(v6 + 144) )
    {
      do
      {
        v23 = *(a5 + 4 * v22 + 1) | (*(a5 + 4 * v22) << 8);
        if ( v9 <= v23 || !v23 && *(a1 + 208) == (*(a5 + 4 * v22 + 3) | (*(a5 + 4 * v22 + 2) << 8)) )
          goto LABEL_15;
        hb_buffer_t::move_to(v6, a3->n128_u32[v23]);
        v24 = *(a1 + 56);
        v25 = 148;
        if ( *(v6 + 145) )
          v25 = 156;
        if ( !v24 )
          goto LABEL_15;
        v26 = *(a1 + 48);
        if ( !v26 )
          goto LABEL_15;
        v27 = *(v6 + v25);
        v29 = *(v6 + 148);
        v28 = *(v6 + 152);
        v30 = *(a5 + 4 * v22 + 3) | (*(a5 + 4 * v22 + 2) << 8);
        *(a1 + 56) = v24 - 1;
        v31 = v26(a1, v30);
        ++*(a1 + 56);
        if ( (v31 & 1) != 0 )
        {
          v32 = 156;
          if ( !*(v6 + 145) )
            v32 = 148;
          v33 = *(v6 + 148);
          v34 = v29 - (v28 + v27) + *(v6 + v32) + *(v6 + 152);
          v35 = v34 - v33;
          if ( v34 != v33 )
          {
            v59 += v35;
            if ( v59 <= a3->n128_u32[v23] )
              break;
            v36 = v23 + 1;
            if ( v35 < 1 )
            {
              if ( v35 <= (v36 - v9) )
                v35 = v36 - v9;
              v37 = v36 - v35;
            }
            else
            {
              if ( v35 + v9 > 0x40 )
                break;
              v37 = v23 + 1;
            }
            __memmove(a3 + 4 * v37 + 4 * v35, a3 + 4 * v37, 4LL * (v9 - v37));
            v38 = v37 + v35;
            v9 += v35;
            if ( v36 < v37 + v35 )
            {
              v39 = v35 + v37;
              if ( v35 + v37 - 2 >= v23 )
              {
                v44 = ~v23 + v39;
                v45 = a3->n128_u32[v23] + 1;
                v46 = &v57[4 * v23];
                do
                {
                  *v46++ = v45;
                  --v44;
                  ++v45;
                }
                while ( v44 );
              }
              else
              {
                v40 = ~v23 + v39;
                v41 = v23 | 0x100000000LL;
                v42 = &v57[4 * v23];
                do
                {
                  v43 = a3->n128_u32[v41];
                  --v40;
                  ++v41;
                  *v42 = v43 + 1;
                  v42 += 4;
                }
                while ( v40 );
              }
            }
            if ( v38 < v9 )
            {
              v47 = v9 - v38;
              if ( v47 > 7 )
              {
                v49 = vdupq_n_s32(v35);
                v48 = (v47 & 0xFFFFFFFFFFFFFFF8LL) + v38;
                v50 = (v56 + 4 * v38);
                v51 = v47 & 0xFFFFFFFFFFFFFFF8LL;
                do
                {
                  v51 -= 8LL;
                  v52 = vaddq_s32(*v50, v49);
                  v50[-1] = vaddq_s32(v50[-1], v49);
                  *v50 = v52;
                  v50 += 2;
                }
                while ( v51 );
                if ( v47 == (v47 & 0xFFFFFFFFFFFFFFF8LL) )
                  goto LABEL_14;
              }
              else
              {
                v48 = v38;
              }
              v53 = v9 - v48;
              v54 = a3 + v48;
              do
              {
                --v53;
                *v54++ += v35;
              }
              while ( v53 );
            }
          }
        }
LABEL_14:
        v21 = v58;
LABEL_15:
        ++v22;
      }
      while ( v22 != v21 && !*(v6 + 144) );
    }
  }
  hb_buffer_t::move_to(v6, v59);
  return 1;
}

//----- (000000000048DCA0) ----------------------------------------------------
bool __fastcall OT::match_glyph(int a1, unsigned __int8 *a2)
{
  return (a2[1] | (*a2 << 8)) == a1;
}

//----- (000000000053D034) ----------------------------------------------------
__int64 __fastcall OT::collect_glyph(__int64 result, unsigned __int8 *a2)
{
  __int64 v2; // x9

  if ( !*(result + 80) )
  {
    v2 = result + (((a2[1] | (*a2 << 8)) >> 3) & 0x1FFC);
    *(v2 + 84) |= 1 << a2[1];
  }
  return result;
}

//----- (00000000005403D8) ----------------------------------------------------
__int64 __fastcall OT::reverse_cursive_minor_offset(__int64 result, unsigned int a2, int a3, int a4)
{
  __int64 v4; // x8
  __int64 v5; // x8
  int v6; // w23
  int v7; // t1
  char v8; // w22
  unsigned int v9; // w20
  __int64 v10; // x24
  __int64 v11; // x19
  __int64 v13; // x8

  v4 = result + 20LL * a2;
  v7 = *(v4 + 16);
  v5 = v4 + 16;
  v6 = v7;
  if ( v7 )
  {
    v8 = *(v5 + 2);
    if ( (v8 & 2) != 0 )
    {
      v9 = v6 + a2;
      *v5 = 0;
      if ( v6 + a2 != a4 )
      {
        v10 = a2;
        v11 = result;
        result = OT::reverse_cursive_minor_offset();
        if ( (a3 & 0xFFFFFFFE) == 4 )
          *(v11 + 20LL * v9 + 12) = -*(v11 + 20 * v10 + 12);
        else
          *(v11 + 20LL * v9 + 8) = -*(v11 + 20 * v10 + 8);
        v13 = v11 + 20LL * v9;
        *(v13 + 16) = -v6;
        *(v13 + 18) = v8;
      }
    }
  }
  return result;
}

//----- (000000000062A378) ----------------------------------------------------
unsigned __int8 *__fastcall OT::collect_class(__int64 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  return OT::ClassDef::add_class(a3, a1, a2[1] | (*a2 << 8));
}

//----- (0000000000704A78) ----------------------------------------------------
__int64 __fastcall OT::match_input(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        _DWORD *a7,
        _BYTE *a8,
        int *a9)
{
  __int64 v9; // x26
  __int64 v10; // x11
  _BYTE *v11; // x21
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v15; // x10
  char v16; // w10
  __int64 v17; // x9
  unsigned int v18; // w11
  unsigned int v19; // w9
  int v20; // w12
  int v21; // w28
  int v22; // w20
  __int64 v23; // x14
  __int64 (__fastcall *v24)(_QWORD); // x8
  __int64 v25; // x1
  __int64 v26; // x27
  __int64 v27; // x21
  int may_skip; // w0
  int v29; // w24
  __int64 v30; // x1
  int v31; // w8
  int v32; // w10
  __int64 result; // x0
  __int64 v34; // x11
  unsigned int v35; // w10
  int v36; // w9
  int v37; // w12
  __int16 v38; // w11
  __int64 v39; // x13
  __int64 (__fastcall *v40)(_QWORD); // x8
  __int64 v41; // x1
  __int64 v42; // x19
  __int64 v43; // x27
  int v44; // w0
  int v45; // w24
  __int64 v46; // x1
  int v47; // w10
  int v48; // w8
  __int64 v49; // x11
  unsigned int v50; // w10
  int v51; // w9
  __int16 v52; // w11
  __int64 v54; // [xsp+10h] [xbp-80h]
  __int64 v55; // [xsp+10h] [xbp-80h]
  __int64 v56; // [xsp+18h] [xbp-78h]
  _DWORD *v57; // [xsp+20h] [xbp-70h]
  unsigned int v58; // [xsp+2Ch] [xbp-64h]
  char v60; // [xsp+3Ch] [xbp-54h]
  char v61; // [xsp+3Ch] [xbp-54h]

  if ( a2 > 0x40 )
    return 0;
  v9 = *(a1 + 24);
  v10 = *(a1 + 88);
  v11 = a8;
  v12 = *(v9 + 148);
  v13 = *(v9 + 168);
  *(a1 + 136) = a2 - 1;
  *(a1 + 80) = v12;
  v15 = *(v10 + 24);
  *(a1 + 140) = *(v15 + 152);
  if ( *(v15 + 148) == v12 )
    v16 = *(*(v15 + 168) + 20 * v12 + 15);
  else
    v16 = 0;
  *(a1 + 108) = v16;
  *(a1 + 112) = a4;
  *(a1 + 120) = a5;
  *(a1 + 128) = a3;
  v17 = v13 + 20 * v12;
  v18 = *(v17 + 12);
  v19 = *(v17 + 14);
  v20 = (v18 >> 3) & 1;
  if ( (v18 & 4) != 0 && (v19 & 0x10) != 0 )
    v21 = v19 & 0xF;
  else
    v21 = 1;
  *a7 = v12;
  LODWORD(v12) = *(a1 + 80);
  if ( (v19 & 0x10) != 0 )
    v22 = 0;
  else
    v22 = v19 & 0xF;
  if ( a2 < 2 )
    goto LABEL_65;
  v56 = a2;
  v57 = a6;
  v58 = v19 >> 5;
  if ( v19 >> 5 && v22 )
  {
    v23 = 1;
    while ( 1 )
    {
      if ( (*(a1 + 136) + v12) >= *(a1 + 140) )
        return 0;
      v54 = v23;
      v60 = v20;
      while ( 1 )
      {
        v25 = *(a1 + 88);
        v26 = (v12 + 1);
        *(a1 + 80) = v26;
        v27 = *(*(v25 + 24) + 168LL);
        may_skip = OT::hb_apply_context_t::matcher_t::may_skip((a1 + 96), v25, v27 + 20LL * v26);
        if ( may_skip == 1 )
          goto LABEL_21;
        v29 = may_skip;
        if ( (*(a1 + 104) & *(v27 + 20 * v26 + 4)) == 0 )
          goto LABEL_20;
        v30 = *(a1 + 128);
        if ( *(a1 + 108) )
        {
          if ( *(a1 + 108) != *(v27 + 20 * v26 + 15) )
            goto LABEL_20;
        }
        v24 = *(a1 + 112);
        if ( v24 )
          break;
        if ( !may_skip )
          goto LABEL_30;
LABEL_21:
        LODWORD(v12) = *(a1 + 80);
        if ( (*(a1 + 136) + v12) >= *(a1 + 140) )
          return 0;
      }
      if ( (v24(*(v27 + 20LL * v26)) & 1) == 0 )
      {
LABEL_20:
        if ( !v29 )
          return 0;
        goto LABEL_21;
      }
      v30 = *(a1 + 128);
LABEL_30:
      v31 = *(a1 + 136);
      *(a1 + 128) = v30 + 2;
      v32 = *(a1 + 80);
      *(a1 + 136) = v31 - 1;
      v11 = a8;
      result = 0;
      a7[v54] = v32;
      v12 = *(a1 + 80);
      v34 = *(v9 + 168) + 20 * v12;
      v35 = *(v34 + 14);
      v36 = v35 & 0xF;
      if ( (v35 & 0x10) != 0 )
        v37 = 0;
      else
        v37 = v35 & 0xF;
      if ( v58 != v35 >> 5 || v22 != v37 )
        return result;
      v38 = *(v34 + 12);
      if ( (v35 & 0x10) == 0 )
        v36 = 1;
      v20 = *&v60 & ((v38 & 8) >> 3);
      a6 = v57;
      v23 = v54 + 1;
      if ( (v38 & 4) == 0 )
        v36 = 1;
      v21 += v36;
      if ( v23 == v56 )
        goto LABEL_65;
    }
  }
  v39 = 1;
  do
  {
    if ( (*(a1 + 136) + v12) >= *(a1 + 140) )
      return 0;
    v55 = v39;
    v61 = v20;
    while ( 1 )
    {
      v41 = *(a1 + 88);
      v42 = (v12 + 1);
      *(a1 + 80) = v42;
      v43 = *(*(v41 + 24) + 168LL);
      v44 = OT::hb_apply_context_t::matcher_t::may_skip((a1 + 96), v41, v43 + 20LL * v42);
      if ( v44 == 1 )
        goto LABEL_47;
      v45 = v44;
      if ( (*(a1 + 104) & *(v43 + 20 * v42 + 4)) == 0 )
        goto LABEL_46;
      v46 = *(a1 + 128);
      if ( *(a1 + 108) )
      {
        if ( *(a1 + 108) != *(v43 + 20 * v42 + 15) )
          goto LABEL_46;
      }
      v40 = *(a1 + 112);
      if ( v40 )
        break;
      if ( !v44 )
        goto LABEL_56;
LABEL_47:
      LODWORD(v12) = *(a1 + 80);
      if ( (*(a1 + 136) + v12) >= *(a1 + 140) )
        return 0;
    }
    if ( (v40(*(v43 + 20LL * v42)) & 1) == 0 )
    {
LABEL_46:
      if ( !v45 )
        return 0;
      goto LABEL_47;
    }
    v46 = *(a1 + 128);
LABEL_56:
    v47 = *(a1 + 80);
    v48 = *(a1 + 136) - 1;
    *(a1 + 128) = v46 + 2;
    *(a1 + 136) = v48;
    a7[v55] = v47;
    v12 = *(a1 + 80);
    v49 = *(v9 + 168) + 20 * v12;
    v50 = *(v49 + 14);
    v51 = v50 & 0xF;
    if ( v50 >> 5 != v58 && v50 >> 5 && (v50 & 0xF) != 0 && (v50 & 0x10) == 0 )
      return 0;
    v52 = *(v49 + 12);
    if ( (v50 & 0x10) == 0 )
      v51 = 1;
    v20 = *&v61 & ((v52 & 8) >> 3);
    a6 = v57;
    v39 = v55 + 1;
    if ( (v52 & 4) == 0 )
      v51 = 1;
    v21 += v51;
  }
  while ( v39 != v56 );
LABEL_65:
  *a6 = v12 - *(v9 + 148) + 1;
  if ( v11 )
    *v11 = v20;
  if ( a9 )
    *a9 = v21;
  return 1;
}

//----- (000000000091503C) ----------------------------------------------------
bool __fastcall OT::match_coverage(unsigned int a1, unsigned __int8 *a2, __int64 a3)
{
  unsigned __int64 v3; // x9
  unsigned __int8 *v4; // x8
  int v5; // w9
  int v6; // w9
  int v7; // w10
  int v8; // w11
  int v9; // w13
  int v10; // w12
  unsigned int v11; // w9
  int v12; // w11
  int v13; // w14
  int v14; // w15
  int v15; // w16
  unsigned int v16; // w13
  unsigned __int8 *v18; // x8

  v3 = a2[1] | (*a2 << 8);
  v4 = (a3 + v3);
  if ( !v3 )
    v4 = &OT::_NullPool;
  v5 = v4[1] | (*v4 << 8);
  if ( v5 == 2 )
  {
    v10 = 0;
    v11 = v4[3] | (v4[2] << 8);
    v12 = v11;
LABEL_12:
    v13 = v12 - 1;
    while ( v10 < v12 )
    {
      v14 = v13 + v10;
      if ( v13 + v10 >= 0 )
        v15 = v13 + v10;
      else
        v15 = v14 + 1;
      v16 = v15 >> 1;
      if ( (v4[6 * (v15 >> 1) + 5] | (v4[6 * (v15 >> 1) + 4] << 8)) > a1 )
      {
        v12 = v15 >> 1;
        goto LABEL_12;
      }
      v10 = v16 + 1;
      if ( (v4[6 * (v15 >> 1) + 7] | (v4[6 * (v15 >> 1) + 6] << 8)) >= a1 )
      {
        if ( (v14 + 3) < 2 )
          break;
        v18 = &v4[6 * v16 + 4];
        if ( v11 <= v16 )
          v18 = &OT::_NullRangeRecord;
        v8 = (v18[5] | (v18[4] << 8)) + a1 - (v18[1] | (*v18 << 8));
        return v8 != -1;
      }
    }
  }
  else if ( v5 == 1 )
  {
    v6 = 0;
    v7 = v4[3] | (v4[2] << 8);
    while ( v6 < v7 )
    {
      v8 = (v7 - 1 + v6) / 2;
      v9 = a1 - (v4[2 * v8 + 5] | (v4[2 * v8 + 4] << 8));
      if ( v9 < 0 )
      {
        v7 = (v7 - 1 + v6) / 2;
      }
      else
      {
        v6 = v8 + 1;
        if ( !v9 )
          return v8 != -1;
      }
    }
  }
  v8 = -1;
  return v8 != -1;
}

//----- (000000000091C908) ----------------------------------------------------
__int64 __fastcall OT::propagate_attachment_offsets(__int64 result, unsigned int a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x8
  int v5; // w24
  int v6; // t1
  char v7; // w25
  unsigned int v8; // w21
  __int64 v10; // x23
  __int64 v11; // x19
  __int64 v13; // x8
  _QWORD *v14; // x8
  int32x2_t v15; // t1
  int32x2_t v16; // d0
  unsigned __int64 v17; // x10
  unsigned __int64 v18; // x9
  __int64 v19; // x8
  __int64 v20; // x9
  unsigned int v21; // w9
  unsigned __int64 v22; // x11
  __int64 v23; // x13
  __int64 v24; // x10
  _QWORD *v25; // x12
  int32x2_t v26; // d1
  unsigned __int64 v27; // x13
  int32x2_t v28; // d2
  int32x2_t v29; // d3
  __int64 v30; // x10
  unsigned __int64 *v31; // x9
  int32x2_t v32; // t1
  _QWORD *v33; // x13
  int32x2_t v34; // d1
  __int64 v35; // x14
  int32x2_t v36; // d2
  int32x2_t v37; // d3
  unsigned int v38; // w12
  unsigned __int64 *v39; // x9
  unsigned int v40; // w10
  int32x2_t v41; // t1

  v3 = result + 20LL * a2;
  v6 = *(v3 + 16);
  v4 = v3 + 16;
  v5 = v6;
  if ( v6 )
  {
    v7 = *(v4 + 2);
    v8 = v5 + a2;
    v10 = a2;
    v11 = result;
    *v4 = 0;
    result = OT::propagate_attachment_offsets();
    if ( (v7 & 2) != 0 )
    {
      v19 = v11 + 20LL * v8;
      v20 = v11 + 20 * v10;
      if ( (a3 & 0xFFFFFFFE) == 4 )
        *(v20 + 12) += *(v19 + 12);
      else
        *(v20 + 8) += *(v19 + 8);
      return result;
    }
    v13 = v11 + 20 * v10;
    v15.n64_u64[0] = *(v13 + 8);
    v14 = (v13 + 8);
    v16.n64_u64[0] = vadd_s32(v15, *(v11 + 20LL * v8 + 8)).n64_u64[0];
    *v14 = v16.n64_u64[0];
    if ( (a3 & 0xFFFFFFFD) == 4 )
    {
      if ( v8 >= a2 )
        return result;
      v17 = v10 - v8;
      if ( v17 >= 3 )
      {
        v18 = (v17 & 0xFFFFFFFFFFFFFFFELL) + v8;
        v25 = (v11 + 20LL * v8);
        v26.n64_u64[0] = 0;
        v27 = v17 & 0xFFFFFFFFFFFFFFFELL;
        do
        {
          v28.n64_u64[0] = *v25;
          v29.n64_u64[0] = *(v25 + 20);
          v27 -= 2LL;
          v25 += 5;
          v16.n64_u64[0] = vsub_s32(v16, v28).n64_u64[0];
          v26.n64_u64[0] = vsub_s32(v26, v29).n64_u64[0];
        }
        while ( v27 );
        v16.n64_u64[0] = vadd_s32(v26, v16).n64_u64[0];
        if ( v17 == (v17 & 0xFFFFFFFFFFFFFFFELL) )
          goto LABEL_25;
      }
      else
      {
        v18 = v8;
      }
      v30 = v10 - v18;
      v31 = (v11 + 20 * v18);
      do
      {
        v32.n64_u64[0] = *v31;
        v31 = (v31 + 20);
        --v30;
        v16.n64_u64[0] = vsub_s32(v16, v32).n64_u64[0];
      }
      while ( v30 );
    }
    else
    {
      v21 = v8 + 1;
      if ( v8 + 1 >= a2 + 1 )
        return result;
      v22 = ~v5 + 1LL;
      v23 = v21;
      if ( v22 > 2 )
      {
        v24 = (v22 & 0x1FFFFFFFELL) + v21;
        v21 += -v5 & 0xFFFFFFFE;
        v33 = (v11 + 20 * v23);
        v34.n64_u64[0] = 0;
        v35 = v22 & 0x1FFFFFFFELL;
        do
        {
          v36.n64_u64[0] = *v33;
          v37.n64_u64[0] = *(v33 + 20);
          v35 -= 2;
          v33 += 5;
          v16.n64_u64[0] = vadd_s32(v16, v36).n64_u64[0];
          v34.n64_u64[0] = vadd_s32(v34, v37).n64_u64[0];
        }
        while ( v35 );
        v16.n64_u64[0] = vadd_s32(v34, v16).n64_u64[0];
        if ( v22 == (v22 & 0x1FFFFFFFELL) )
          goto LABEL_25;
      }
      else
      {
        v24 = v21;
      }
      v38 = a2 - v21;
      v39 = (v11 + 20 * v24);
      v40 = v38 + 1;
      do
      {
        v41.n64_u64[0] = *v39;
        v39 = (v39 + 20);
        --v40;
        v16.n64_u64[0] = vadd_s32(v16, v41).n64_u64[0];
      }
      while ( v40 );
    }
LABEL_25:
    *v14 = v16.n64_u64[0];
  }
  return result;
}

//----- (000000000095B600) ----------------------------------------------------
__int64 __fastcall OT::intersects_class(__int64 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  int v4; // w8
  int v6; // w21
  unsigned __int64 v7; // x22
  unsigned __int64 v8; // x8
  char *v9; // x10
  __int64 result; // x0
  unsigned __int8 *v11; // x12
  int v12; // w12
  unsigned int v13; // w8
  unsigned int v14; // [xsp+Ch] [xbp-24h] BYREF

  v4 = a3[1] | (*a3 << 8);
  v6 = a2[1] | (*a2 << 8);
  if ( v4 == 2 )
    return OT::ClassDefFormat2::intersects_class(a3, a1, v6);
  if ( v4 != 1 )
    return 0;
  v7 = a3[5] | (a3[4] << 8);
  if ( !v6 )
  {
    v14 = -1;
    result = _hb_set_next(a1, &v14);
    if ( !result )
      return result;
    v13 = a3[3] | (a3[2] << 8);
    if ( v14 < v13 )
      return 1;
    v14 = v7 + v13 - 1;
    if ( _hb_set_next(a1, &v14) )
      return 1;
  }
  if ( !v7 )
    return 0;
  v8 = 0;
  v9 = (a3 + 6);
  result = 1;
  while ( 1 )
  {
    v11 = ((a3[5] | (a3[4] << 8)) <= v8 ? &OT::_NullPool : v9);
    if ( (v11[1] | (*v11 << 8)) == v6 )
    {
      v12 = v8 + (a3[3] | (a3[2] << 8));
      if ( !HIWORD(v12) && (*(a1 + 4LL * (v12 >> 5) + 84) & (1 << v12)) != 0 )
        break;
    }
    ++v8;
    v9 += 2;
    if ( v7 == v8 )
      return 0;
  }
  return result;
}

//----- (00000000009736C8) ----------------------------------------------------
bool __fastcall OT::intersects_glyph(__int64 a1, unsigned __int8 *a2)
{
  return ((1 << a2[1]) & *(a1 + (((a2[1] | (*a2 << 8)) >> 3) & 0x1FFC) + 84)) != 0;
}

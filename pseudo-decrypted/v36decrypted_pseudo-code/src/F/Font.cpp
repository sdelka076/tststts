//
// Group: Font
// Total functions: 6
//

//----- (000000000018C21C) ----------------------------------------------------
// Alternative name is '_ZN4FontD1Ev'
_QWORD *__fastcall Font::~Font(_QWORD *result)
{
  *result = off_D365C0;
  return result;
}
// D365C0: using guessed type void (__fastcall *off_D365C0[2])(Font *__hidden this);

//----- (00000000002DB0B0) ----------------------------------------------------
_QWORD *__fastcall Font::Font(_QWORD *result)
{
  *result = off_D365C0;
  return result;
}
// D365C0: using guessed type void (__fastcall *off_D365C0[2])(Font *__hidden this);

//----- (0000000000467298) ----------------------------------------------------
__int64 __fastcall Font::setColorModifier(__int64 result, char a2, char a3, char a4)
{
  if ( result <= 9 )
  {
    redModifier[result] = a2;
    greenModifier[result] = a3;
    blueModifier[result] = a4;
  }
  return result;
}
// DA597A: using guessed type _BYTE redModifier[10];
// DC28EC: using guessed type _BYTE greenModifier[10];
// 105B90C: using guessed type _BYTE blueModifier[10];

//----- (00000000006F964C) ----------------------------------------------------
__int64 __fastcall Font::getFontModifier(__int64 result, _BYTE *a2, _BYTE *a3, _BYTE *a4)
{
  if ( result > 9 )
  {
    *a2 = -1;
    *a3 = -1;
    *a4 = -1;
  }
  else
  {
    *a2 = redModifier[result];
    *a3 = greenModifier[result];
    *a4 = blueModifier[result];
  }
  return result;
}
// DA597A: using guessed type _BYTE redModifier[10];
// DC28EC: using guessed type _BYTE greenModifier[10];
// 105B90C: using guessed type _BYTE blueModifier[10];

//----- (00000000009D9C0C) ----------------------------------------------------
unsigned int __fastcall Font::stringWidth(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  float v3; // s8

  v2 = (*(*a1 + 16LL))(a1, a2, 0, 0, 0, 0.0, 0.0, 1.0, 0.0);
  LODWORD(v3) = COERCE_UNSIGNED_INT128((*(*v2 + 40LL))(v2));
  if ( v2 )
    (*(*v2 + 24LL))(v2);
  return vcvtps_s32_f32(v3);
}

//----- (0000000000A70248) ----------------------------------------------------
__int64 __fastcall Font::genText<VertexPosUvCol>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned int a5,
        long double a6,
        float a7,
        __int64 a8,
        char a9)
{
  float v10; // s9
  float *v14; // x20
  float v15; // s0
  int v16; // w8
  float v17; // s0
  int16x4_t v18; // d4
  int16x4_t v19; // d6
  float v20; // s10
  int16x4_t v21; // d1
  int16x4_t v22; // d0
  float v23; // s11
  float32x2_t v24; // d12
  unsigned __int64 v25; // d13
  __int64 v26; // x8
  unsigned int v27; // w10
  int v28; // s5
  float v29; // s1
  float v30; // s2
  float v31; // s5
  float v32; // s3
  int v33; // s4
  unsigned int v34; // w9
  uint32x2_t v35; // d6
  __int64 v36; // x9
  float v37; // s4
  unsigned __int64 v38; // d2
  __int16 v39; // w13
  int8x8_t v40; // d5
  __int64 v41; // x9
  float v42; // s1
  __int16 v43; // w13
  uint32x2_t v44; // d3
  __int64 v45; // x9
  __int16 v46; // w11
  __int64 v47; // x9
  __int64 v48; // x9
  unsigned int v49; // w10
  __int64 v50; // x11
  __int16 v51; // w11
  __int64 v52; // x12
  __int64 v53; // x12
  __int64 v54; // x12
  __int64 v55; // x12
  __int64 v56; // x8
  unsigned __int16 v58; // [xsp+8h] [xbp-78h] BYREF
  unsigned __int16 v59; // [xsp+Ah] [xbp-76h]
  unsigned __int16 v60; // [xsp+Ch] [xbp-74h]
  unsigned __int16 v61; // [xsp+Eh] [xbp-72h]
  unsigned __int16 v62; // [xsp+10h] [xbp-70h]
  unsigned __int16 v63; // [xsp+12h] [xbp-6Eh]
  unsigned __int16 v64; // [xsp+14h] [xbp-6Ch]
  unsigned __int16 v65; // [xsp+16h] [xbp-6Ah]

  v10 = *&a6;
  LODWORD(a6) = 1176256512;
  if ( (a9 & 1) == 0 )
    *&a6 = 0.0;
  v14 = (*(*a1 + 16LL))(a1, a3, 0, a9 & 1, 0, a6, 0.0, 1.0, 0.0);
  (*(*v14 + 40LL))(v14);
  if ( (a4 & 0x23) == 2 )
  {
    v10 = floorf(v10 + (v15 * -0.5));
  }
  else if ( (a4 & 0x23) == 1 )
  {
    v10 = v10 - v15;
  }
  v16 = a4 & 0x1C;
  if ( v16 == 16 )
  {
    v17 = (*(*v14 + 32LL))(v14);
LABEL_12:
    a7 = a7 - v17;
    goto LABEL_14;
  }
  if ( v16 != 8 )
  {
    if ( v16 != 4 )
      goto LABEL_14;
    v17 = (*(*v14 + 56LL))(v14);
    goto LABEL_12;
  }
  a7 = floorf(a7 + ((*(*v14 + 32LL))(v14) * -0.5));
LABEL_14:
  if ( (**v14)(v14, &v58) )
  {
    v20 = a5 * 0.0039216;
    v21.n64_u64[0] = 0xFF000000FFLL;
    v18.n64_f32[0] = HIBYTE(a5);
    v22.n64_u64[0] = vcvt_f32_s32(vand_s8(vshl_u32(vdup_n_s32(a5), vneg_s32(0x800000010LL)), 0xFF000000FFLL)).n64_u64[0];
    v23 = v18.n64_f32[0] * 0.0039216;
    v24.n64_u64[0] = vdup_n_s32(0x37800080u).n64_u64[0];
    v25 = vmul_f32(v22, vdup_n_s32(0x3B808081u)).n64_u64[0];
    do
    {
      v22.n64_u16[0] = v62;
      v21.n64_u16[0] = v64;
      v18.n64_u16[0] = v63;
      v19.n64_u16[0] = v65;
      v26 = *(a2 + 26);
      v27 = *(a2 + 28);
      v28 = vmovl_s16(v21).n128_u32[0];
      v29 = v14[3] + a7;
      v30 = v14[2] + v10;
      v31 = v28;
      v22.n64_f32[0] = v30 + vmovl_s16(v22).n128_i32[0];
      v32 = v29 + vmovl_s16(v18).n128_i32[0];
      v33 = vmovl_s16(v19).n128_u32[0];
      v34 = *(a2 + 26);
      if ( v26 < v27 )
      {
        v35.n64_u32[0] = v58;
        v35.n64_u32[1] = v59;
        v36 = *(a2 + 8) + 36 * v26;
        *(a2 + 26) = v26 + 1;
        *v36 = v22.n64_u32[0];
        *(v36 + 4) = v32;
        *(v36 + 8) = 0;
        *(v36 + 20) = v25;
        *(v36 + 28) = v20;
        *(v36 + 32) = v23;
        *(v36 + 12) = vmul_f32(vcvt_f32_u32(v35), v24);
        v34 = *(a2 + 26);
        v27 = *(a2 + 28);
      }
      v37 = v33;
      *&v38 = v30 + v31;
      if ( v34 < v27 )
      {
        v39 = v34 + 1;
        v40.n64_u32[0] = v60;
        v41 = *(a2 + 8) + 36LL * v34;
        v40.n64_u32[1] = v59;
        *(a2 + 26) = v39;
        *v41 = v38;
        *(v41 + 4) = v32;
        *(v41 + 8) = 0;
        *(v41 + 20) = v25;
        *(v41 + 28) = v20;
        *(v41 + 32) = v23;
        *(v41 + 12) = vmul_f32(vcvt_f32_u32(vand_s8(v40, 0xFFFF0000FFFFLL)), v24);
        v34 = *(a2 + 26);
        v27 = *(a2 + 28);
      }
      v42 = v29 + v37;
      if ( v34 < v27 )
      {
        v43 = v34 + 1;
        v44.n64_u32[0] = v60;
        v45 = *(a2 + 8) + 36LL * v34;
        v44.n64_u32[1] = v61;
        *(a2 + 26) = v43;
        *v45 = v38;
        *(v45 + 4) = v42;
        v38 = vmul_f32(vcvt_f32_u32(v44), v24).n64_u64[0];
        *(v45 + 8) = 0;
        *(v45 + 20) = v25;
        *(v45 + 28) = v20;
        *(v45 + 32) = v23;
        *(v45 + 12) = v38;
        v34 = *(a2 + 26);
        v27 = *(a2 + 28);
      }
      if ( v34 < v27 )
      {
        LOWORD(v38) = v61;
        LOWORD(v37) = v58;
        v46 = v34 + 1;
        v47 = *(a2 + 8) + 36LL * v34;
        *(a2 + 26) = v46;
        *v47 = v22.n64_u32[0];
        *(v47 + 4) = v42;
        *(v47 + 8) = 0;
        *(v47 + 20) = v25;
        *(v47 + 12) = LODWORD(v37) * 0.000015259;
        *(v47 + 16) = v38 * 0.000015259;
        *(v47 + 28) = v20;
        *(v47 + 32) = v23;
      }
      v48 = *(a2 + 48);
      v49 = *(a2 + 52);
      if ( v48 < v49 )
      {
        v50 = *(a2 + 40);
        *(a2 + 48) = v48 + 1;
        *(v50 + 2 * v48) = v26;
        LODWORD(v48) = v48 + 1;
      }
      v51 = v26 + 2;
      if ( v48 >= v49
        || (v52 = *(a2 + 40), *(a2 + 48) = v48 + 1, *(v52 + 2LL * v48) = v51, LODWORD(v48) = v48 + 1, v48 >= v49) )
      {
        if ( v48 >= v49 )
          goto LABEL_29;
      }
      else
      {
        v53 = *(a2 + 40);
        *(a2 + 48) = v48 + 1;
        *(v53 + 2LL * v48) = v26 + 1;
        LODWORD(v48) = v48 + 1;
        if ( v48 >= v49 )
        {
LABEL_29:
          if ( v48 >= v49 )
            goto LABEL_30;
          goto LABEL_35;
        }
      }
      v54 = *(a2 + 40);
      *(a2 + 48) = v48 + 1;
      *(v54 + 2LL * v48) = v26;
      LODWORD(v48) = v48 + 1;
      if ( v48 >= v49 )
      {
LABEL_30:
        if ( v48 < v49 )
          goto LABEL_36;
        continue;
      }
LABEL_35:
      v55 = *(a2 + 40);
      *(a2 + 48) = v48 + 1;
      *(v55 + 2LL * v48) = v26 + 3;
      LODWORD(v48) = v48 + 1;
      if ( v48 < v49 )
      {
LABEL_36:
        v56 = *(a2 + 40);
        *(a2 + 48) = v48 + 1;
        *(v56 + 2LL * v48) = v51;
      }
    }
    while ( (**v14)(v14, &v58) );
  }
  return (*(*v14 + 24LL))(v14);
}
// A702EC: variable 'v15' is possibly undefined
// A70408: variable 'v21' is possibly undefined
// A70404: variable 'v22' is possibly undefined
// A70410: variable 'v18' is possibly undefined
// A70430: variable 'v19' is possibly undefined

//
// Group: psh_globals_new
// Total functions: 1
//

//----- (0000000000AA06D0) ----------------------------------------------------
FT_Error __fastcall _psh_globals_new(FT_Memory memory, T1_Private *priv, PSH_Globals *aglobals)
{
  _DWORD *v6; // x0
  FT_Error v7; // w8
  _DWORD *v8; // x21
  int num_snap_widths; // w8
  unsigned __int64 v10; // x13
  FT_Short *snap_widths; // x12
  _DWORD *v12; // x9
  int v13; // w10
  FT_Short *v14; // x11
  _DWORD *v15; // x15
  __int64 v16; // x16
  int16x4_t v17; // t1
  _DWORD *v18; // x17
  _DWORD *v19; // x0
  _DWORD *v20; // x1
  int32x4_t v21; // q0
  int v22; // t1
  int num_snap_heights; // w8
  unsigned __int64 v24; // x13
  FT_Short *snap_heights; // x12
  _DWORD *v26; // x9
  int v27; // w10
  FT_Short *v28; // x11
  _DWORD *v29; // x15
  __int64 v30; // x16
  int16x4_t v31; // t1
  _DWORD *v32; // x17
  _DWORD *v33; // x0
  int32x4_t v34; // q0
  int v35; // t1
  unsigned int v36; // w24
  unsigned __int64 num_blue_values; // x8
  unsigned __int64 v38; // x10
  unsigned __int64 v39; // x9
  const __int16 *v40; // x12
  int16x8_t v41; // q0
  unsigned __int64 v42; // x13
  int16x8_t v43; // q1
  int16x8_t v44; // q0
  char *v45; // x10
  int v46; // w10
  unsigned __int64 num_other_blues; // x8
  unsigned __int64 v48; // x10
  unsigned __int64 v49; // x9
  int16x8_t v50; // q0
  const __int16 *v51; // x12
  unsigned __int64 v52; // x13
  int16x8_t v53; // q1
  int16x8_t v54; // q0
  char *v55; // x10
  int v56; // w10
  unsigned __int64 num_family_blues; // x8
  unsigned __int64 v58; // x10
  unsigned __int64 v59; // x9
  int16x8_t v60; // q0
  const __int16 *v61; // x12
  unsigned __int64 v62; // x13
  int16x8_t v63; // q1
  int16x8_t v64; // q0
  char *v65; // x10
  int v66; // w10
  unsigned __int64 num_family_other_blues; // x8
  unsigned __int64 v68; // x10
  unsigned __int64 v69; // x9
  int16x8_t v70; // q0
  FT_Int *p_blue_shift; // x12
  unsigned __int64 v72; // x13
  int16x8_t v73; // q1
  char *v74; // x10
  __int16 v75; // w10
  FT_Long v76; // x0
  FT_Fixed blue_scale; // x8
  FT_Int blue_fuzz; // w8
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v81; // [xsp+8h] [xbp-38h]
  int16x8x2_t v82; // 0:q2.16,16:q3.16
  int16x8x2_t v83; // 0:q2.16,16:q3.16
  int16x8x2_t v84; // 0:q2.16,16:q3.16
  int16x8x2_t v85; // 0:q2.16,16:q3.16
  int16x8x2_t v86; // 0:q4.16,16:q5.16
  int16x8x2_t v87; // 0:q4.16,16:q5.16
  int16x8x2_t v88; // 0:q4.16,16:q5.16
  int16x8x2_t v89; // 0:q4.16,16:q5.16

  v81 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = __ft_mem_alloc(memory, 3952, &p_error);
  v7 = p_error;
  v8 = v6;
  if ( p_error )
    goto LABEL_55;
  *v6 = memory;
  v6[106] = priv->standard_width[0];
  num_snap_widths = priv->num_snap_widths;
  if ( priv->num_snap_widths )
  {
    v10 = (num_snap_widths - 1) + 1LL;
    snap_widths = priv->snap_widths;
    v12 = v6 + 112;
    if ( v10 < 4 )
    {
      v13 = priv->num_snap_widths;
      v14 = priv->snap_widths;
      do
      {
LABEL_8:
        v22 = *v14++;
        --v13;
        *v12 = v22;
        v12 += 6;
      }
      while ( v13 );
      goto LABEL_9;
    }
    v15 = v6 + 112;
    v13 = num_snap_widths - (num_snap_widths & 0xFFFFFFFC);
    v14 = &snap_widths[v10 & 0x1FFFFFFFCLL];
    v12 += 6 * (v10 & 0x1FFFFFFFCLL);
    v16 = v10 & 0x1FFFFFFFCLL;
    do
    {
      v17.n64_u64[0] = *snap_widths;
      snap_widths += 4;
      v18 = v15 + 6;
      v19 = v15 + 12;
      v20 = v15 + 18;
      v21 = vmovl_s16(v17);
      v16 -= 4;
      *v15 = v21.n128_u32[0];
      v15 += 24;
      *v18 = v21.n128_u32[1];
      *v19 = v21.n128_u32[2];
      *v20 = v21.n128_u32[3];
    }
    while ( v16 );
    if ( v10 != (v10 & 0x1FFFFFFFCLL) )
      goto LABEL_8;
  }
LABEL_9:
  v8[104] = num_snap_widths + 1;
  v8[4] = priv->standard_height[0];
  num_snap_heights = priv->num_snap_heights;
  if ( !priv->num_snap_heights )
    goto LABEL_16;
  v24 = (num_snap_heights - 1) + 1LL;
  snap_heights = priv->snap_heights;
  v26 = v8 + 10;
  if ( v24 < 4 )
  {
    v27 = priv->num_snap_heights;
    v28 = priv->snap_heights;
    do
    {
LABEL_15:
      v35 = *v28++;
      --v27;
      *v26 = v35;
      v26 += 6;
    }
    while ( v27 );
    goto LABEL_16;
  }
  v27 = num_snap_heights - (num_snap_heights & 0xFFFFFFFC);
  v26 += 6 * (v24 & 0x1FFFFFFFCLL);
  v28 = &snap_heights[v24 & 0x1FFFFFFFCLL];
  v29 = v8 + 16;
  v30 = v24 & 0x1FFFFFFFCLL;
  do
  {
    v31.n64_u64[0] = *snap_heights;
    snap_heights += 4;
    v32 = v29 + 6;
    v33 = v29 + 12;
    v30 -= 4;
    v34 = vmovl_s16(v31);
    *(v29 - 6) = v34.n128_u32[0];
    *v29 = v34.n128_u32[1];
    v29 += 24;
    *v32 = v34.n128_u32[2];
    *v33 = v34.n128_u32[3];
  }
  while ( v30 );
  if ( v24 != (v24 & 0x1FFFFFFFCLL) )
    goto LABEL_15;
LABEL_16:
  v8[2] = num_snap_heights + 1;
  _psh_blues_set_zones(
    (v8 + 206),
    priv->num_blue_values,
    priv->blue_values,
    priv->num_other_blues,
    priv->other_blues,
    priv->blue_fuzz,
    0);
  v36 = 1;
  _psh_blues_set_zones(
    (v8 + 206),
    priv->num_family_blues,
    priv->family_blues,
    priv->num_family_other_blues,
    priv->family_other_blues,
    priv->blue_fuzz,
    1);
  num_blue_values = priv->num_blue_values;
  if ( !priv->num_blue_values )
    goto LABEL_25;
  v38 = ((num_blue_values - 1) >> 1) + 1;
  if ( v38 >= 0x10 )
  {
    v40 = &priv->other_blues[2];
    v41.n128_u64[0] = 0x1000100010001LL;
    v41.n128_u64[1] = 0x1000100010001LL;
    v39 = 2 * (v38 & 0xFFFFFFFFFFFFFFF0LL);
    v42 = v38 & 0xFFFFFFFFFFFFFFF0LL;
    v43.n128_u64[0] = 0x1000100010001LL;
    v43.n128_u64[1] = 0x1000100010001LL;
    do
    {
      v82 = vld2q_s16(v40);
      v86 = vld2q_s16(v40 - 16);
      v42 -= 16LL;
      v40 += 32;
      v43 = vmaxq_s16(vsubq_s16(v82.val[1], v82.val[0]), v43);
      v41 = vmaxq_s16(vsubq_s16(v86.val[1], v86.val[0]), v41);
    }
    while ( v42 );
    v44 = vmaxq_s16(v41, v43);
    v44.n128_u16[0] = vmaxvq_s16(v44);
    v36 = v44.n128_u32[0];
    if ( v38 == (v38 & 0xFFFFFFFFFFFFFFF0LL) )
      goto LABEL_25;
  }
  else
  {
    v39 = 0;
    v36 = 1;
  }
  do
  {
    v45 = priv + 2 * v39;
    v39 += 2LL;
    v46 = *(v45 + 7) - *(v45 + 6);
    if ( v46 > v36 )
      v36 = v46;
  }
  while ( v39 < num_blue_values );
LABEL_25:
  num_other_blues = priv->num_other_blues;
  if ( !priv->num_other_blues )
    goto LABEL_34;
  v48 = ((num_other_blues - 1) >> 1) + 1;
  if ( v48 >= 0x10 )
  {
    v50 = vdupq_n_s16(v36);
    v49 = 2 * (v48 & 0xFFFFFFFFFFFFFFF0LL);
    v51 = &priv->family_blues[6];
    v52 = v48 & 0xFFFFFFFFFFFFFFF0LL;
    v53 = v50;
    do
    {
      v83 = vld2q_s16(v51);
      v87 = vld2q_s16(v51 - 16);
      v52 -= 16LL;
      v51 += 32;
      v53 = vmaxq_s16(vsubq_s16(v83.val[1], v83.val[0]), v53);
      v50 = vmaxq_s16(vsubq_s16(v87.val[1], v87.val[0]), v50);
    }
    while ( v52 );
    v54 = vmaxq_s16(v50, v53);
    v54.n128_u16[0] = vmaxvq_s16(v54);
    v36 = v54.n128_u32[0];
    if ( v48 == (v48 & 0xFFFFFFFFFFFFFFF0LL) )
      goto LABEL_34;
  }
  else
  {
    v49 = 0;
  }
  do
  {
    v55 = priv + 2 * v49;
    v49 += 2LL;
    v56 = *(v55 + 21) - *(v55 + 20);
    if ( v56 > v36 )
      v36 = v56;
  }
  while ( v49 < num_other_blues );
LABEL_34:
  num_family_blues = priv->num_family_blues;
  if ( !priv->num_family_blues )
    goto LABEL_43;
  v58 = ((num_family_blues - 1) >> 1) + 1;
  if ( v58 >= 0x10 )
  {
    v60 = vdupq_n_s16(v36);
    v59 = 2 * (v58 & 0xFFFFFFFFFFFFFFF0LL);
    v61 = &priv->family_other_blues[2];
    v62 = v58 & 0xFFFFFFFFFFFFFFF0LL;
    v63 = v60;
    do
    {
      v84 = vld2q_s16(v61);
      v88 = vld2q_s16(v61 - 16);
      v62 -= 16LL;
      v61 += 32;
      v63 = vmaxq_s16(vsubq_s16(v84.val[1], v84.val[0]), v63);
      v60 = vmaxq_s16(vsubq_s16(v88.val[1], v88.val[0]), v60);
    }
    while ( v62 );
    v64 = vmaxq_s16(v60, v63);
    v64.n128_u16[0] = vmaxvq_s16(v64);
    v36 = v64.n128_u32[0];
    if ( v58 == (v58 & 0xFFFFFFFFFFFFFFF0LL) )
      goto LABEL_43;
  }
  else
  {
    v59 = 0;
  }
  do
  {
    v65 = priv + 2 * v59;
    v59 += 2LL;
    v66 = *(v65 + 31) - *(v65 + 30);
    if ( v66 > v36 )
      v36 = v66;
  }
  while ( v59 < num_family_blues );
LABEL_43:
  num_family_other_blues = priv->num_family_other_blues;
  if ( priv->num_family_other_blues )
  {
    v68 = ((num_family_other_blues - 1) >> 1) + 1;
    if ( v68 < 0x10 )
    {
      v69 = 0;
      goto LABEL_49;
    }
    v70 = vdupq_n_s16(v36);
    v69 = 2 * (v68 & 0xFFFFFFFFFFFFFFF0LL);
    p_blue_shift = &priv->blue_shift;
    v72 = v68 & 0xFFFFFFFFFFFFFFF0LL;
    v73 = v70;
    do
    {
      v85 = vld2q_s16(p_blue_shift);
      v89 = vld2q_s16(p_blue_shift - 16);
      v72 -= 16LL;
      p_blue_shift += 16;
      v73 = vmaxq_s16(vsubq_s16(v85.val[1], v85.val[0]), v73);
      v70 = vmaxq_s16(vsubq_s16(v89.val[1], v89.val[0]), v70);
    }
    while ( v72 );
    LOWORD(v36) = vmaxvq_s16(vmaxq_s16(v70, v73));
    if ( v68 != (v68 & 0xFFFFFFFFFFFFFFF0LL) )
    {
      do
      {
LABEL_49:
        v74 = priv + 2 * v69;
        v69 += 2LL;
        v75 = *(v74 + 45) - *(v74 + 44);
        if ( v75 > v36 )
          LOWORD(v36) = v75;
      }
      while ( v69 < num_family_other_blues );
    }
  }
  v76 = __FT_DivFix(1000, v36);
  blue_scale = priv->blue_scale;
  if ( blue_scale >= v76 )
    blue_scale = v76;
  *(v8 + 491) = blue_scale;
  v8[984] = priv->blue_shift;
  blue_fuzz = priv->blue_fuzz;
  *(v8 + 25) = 0u;
  v8[986] = blue_fuzz;
  *(v8 + 202) = 0u;
  v7 = p_error;
LABEL_55:
  *aglobals = v8;
  return v7;
}

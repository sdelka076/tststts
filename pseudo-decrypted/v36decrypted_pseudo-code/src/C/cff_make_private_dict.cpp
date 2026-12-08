//
// Group: cff_make_private_dict
// Total functions: 1
//

//----- (0000000000A9D758) ----------------------------------------------------
void __fastcall _cff_make_private_dict(CFF_SubFont subfont, PS_Private priv)
{
  __int64 num_blue_values; // x8
  __int64 v3; // x9
  FT_Pos *v4; // x10
  FT_Short *v5; // x11
  __int64 v6; // x12
  int64x2_t v7; // q0
  int64x2_t v8; // q1
  FT_Pos *v9; // x10
  FT_Short *v10; // x11
  __int64 v11; // x8
  __int64 v12; // t1
  __int64 num_other_blues; // x8
  __int64 v14; // x9
  FT_Pos *v15; // x10
  FT_Short *v16; // x11
  __int64 v17; // x12
  int64x2_t v18; // q0
  int64x2_t v19; // q1
  FT_Pos *v20; // x10
  FT_Short *v21; // x11
  __int64 v22; // x8
  __int64 v23; // t1
  __int64 num_family_blues; // x8
  __int64 v25; // x9
  FT_Pos *v26; // x10
  FT_Short *v27; // x11
  __int64 v28; // x12
  int64x2_t v29; // q0
  int64x2_t v30; // q1
  FT_Pos *v31; // x10
  FT_Short *v32; // x11
  __int64 v33; // x8
  __int64 v34; // t1
  __int64 num_family_other_blues; // x8
  __int64 v36; // x9
  FT_Pos *v37; // x10
  FT_Short *v38; // x11
  __int64 v39; // x12
  int64x2_t v40; // q0
  int64x2_t v41; // q1
  FT_Pos *v42; // x10
  FT_Short *v43; // x11
  __int64 v44; // x8
  __int64 v45; // t1
  __int64 num_snap_widths; // x8
  __int64 v47; // x9
  FT_Pos *v48; // x10
  FT_Short *v49; // x11
  __int64 v50; // x12
  int64x2_t v51; // q0
  int64x2_t v52; // q1
  FT_Pos *v53; // x10
  FT_Short *v54; // x11
  __int64 v55; // x8
  __int64 v56; // t1
  __int64 num_snap_heights; // x8
  __int64 v58; // x9
  FT_Pos *v59; // x10
  FT_Short *v60; // x11
  __int64 v61; // x12
  int64x2_t v62; // q0
  int64x2_t v63; // q1
  FT_Pos *v64; // x10
  FT_Short *v65; // x11
  __int64 v66; // x8
  __int64 v67; // t1

  *&priv->expansion_factor = 0u;
  *&priv->password = 0u;
  *&priv->snap_widths[12] = 0u;
  *&priv->snap_heights[7] = 0u;
  *priv->standard_width = 0u;
  *&priv->snap_widths[4] = 0u;
  *&priv->family_other_blues[4] = 0u;
  *&priv->blue_scale = 0u;
  *&priv->family_blues[2] = 0u;
  *&priv->family_blues[10] = 0u;
  *&priv->blue_values[10] = 0u;
  *&priv->other_blues[4] = 0u;
  *&priv->unique_id = 0u;
  *&priv->blue_values[2] = 0u;
  num_blue_values = subfont->private_dict.num_blue_values;
  priv->num_blue_values = num_blue_values;
  if ( num_blue_values )
  {
    if ( num_blue_values < 4 )
    {
      v3 = 0;
LABEL_7:
      v9 = &subfont->private_dict.blue_values[v3];
      v10 = &priv->blue_values[v3];
      v11 = num_blue_values - v3;
      do
      {
        v12 = *v9++;
        --v11;
        *v10++ = v12;
      }
      while ( v11 );
      goto LABEL_9;
    }
    v3 = num_blue_values & 0xFC;
    v4 = &subfont->private_dict.blue_values[2];
    v5 = &priv->blue_values[2];
    v6 = v3;
    do
    {
      v7 = *(v4 - 1);
      v8 = *v4;
      v4 += 4;
      v6 -= 4;
      v7.n128_u64[0] = vmovn_s64(v7).n64_u64[0];
      v8.n128_u64[0] = vmovn_s64(v8).n64_u64[0];
      *(v5 - 2) = v7.n128_u16[0];
      *v5 = v8.n128_u16[0];
      *(v5 - 1) = v7.n128_i16[2];
      v5[1] = v8.n128_i16[2];
      v5 += 4;
    }
    while ( v6 );
    if ( v3 != num_blue_values )
      goto LABEL_7;
  }
LABEL_9:
  num_other_blues = subfont->private_dict.num_other_blues;
  priv->num_other_blues = num_other_blues;
  if ( !num_other_blues )
    goto LABEL_17;
  if ( num_other_blues < 4 )
  {
    v14 = 0;
LABEL_15:
    v20 = &subfont->private_dict.other_blues[v14];
    v21 = &priv->other_blues[v14];
    v22 = num_other_blues - v14;
    do
    {
      v23 = *v20++;
      --v22;
      *v21++ = v23;
    }
    while ( v22 );
    goto LABEL_17;
  }
  v14 = num_other_blues & 0xFC;
  v15 = &subfont->private_dict.other_blues[2];
  v16 = &priv->other_blues[2];
  v17 = v14;
  do
  {
    v18 = *(v15 - 1);
    v19 = *v15;
    v15 += 4;
    v17 -= 4;
    v18.n128_u64[0] = vmovn_s64(v18).n64_u64[0];
    v19.n128_u64[0] = vmovn_s64(v19).n64_u64[0];
    *(v16 - 2) = v18.n128_u16[0];
    *v16 = v19.n128_u16[0];
    *(v16 - 1) = v18.n128_i16[2];
    v16[1] = v19.n128_i16[2];
    v16 += 4;
  }
  while ( v17 );
  if ( v14 != num_other_blues )
    goto LABEL_15;
LABEL_17:
  num_family_blues = subfont->private_dict.num_family_blues;
  priv->num_family_blues = num_family_blues;
  if ( !num_family_blues )
    goto LABEL_25;
  if ( num_family_blues < 4 )
  {
    v25 = 0;
LABEL_23:
    v31 = &subfont->private_dict.family_blues[v25];
    v32 = &priv->family_blues[v25];
    v33 = num_family_blues - v25;
    do
    {
      v34 = *v31++;
      --v33;
      *v32++ = v34;
    }
    while ( v33 );
    goto LABEL_25;
  }
  v25 = num_family_blues & 0xFC;
  v26 = &subfont->private_dict.family_blues[2];
  v27 = &priv->family_blues[2];
  v28 = v25;
  do
  {
    v29 = *(v26 - 1);
    v30 = *v26;
    v26 += 4;
    v28 -= 4;
    v29.n128_u64[0] = vmovn_s64(v29).n64_u64[0];
    v30.n128_u64[0] = vmovn_s64(v30).n64_u64[0];
    *(v27 - 2) = v29.n128_u16[0];
    *v27 = v30.n128_u16[0];
    *(v27 - 1) = v29.n128_i16[2];
    v27[1] = v30.n128_i16[2];
    v27 += 4;
  }
  while ( v28 );
  if ( v25 != num_family_blues )
    goto LABEL_23;
LABEL_25:
  num_family_other_blues = subfont->private_dict.num_family_other_blues;
  priv->num_family_other_blues = num_family_other_blues;
  if ( !num_family_other_blues )
    goto LABEL_33;
  if ( num_family_other_blues < 4 )
  {
    v36 = 0;
LABEL_31:
    v42 = &subfont->private_dict.family_other_blues[v36];
    v43 = &priv->family_other_blues[v36];
    v44 = num_family_other_blues - v36;
    do
    {
      v45 = *v42++;
      --v44;
      *v43++ = v45;
    }
    while ( v44 );
    goto LABEL_33;
  }
  v36 = num_family_other_blues & 0xFC;
  v37 = &subfont->private_dict.family_other_blues[2];
  v38 = &priv->family_other_blues[2];
  v39 = v36;
  do
  {
    v40 = *(v37 - 1);
    v41 = *v37;
    v37 += 4;
    v39 -= 4;
    v40.n128_u64[0] = vmovn_s64(v40).n64_u64[0];
    v41.n128_u64[0] = vmovn_s64(v41).n64_u64[0];
    *(v38 - 2) = v40.n128_u16[0];
    *v38 = v41.n128_u16[0];
    *(v38 - 1) = v40.n128_i16[2];
    v38[1] = v41.n128_i16[2];
    v38 += 4;
  }
  while ( v39 );
  if ( v36 != num_family_other_blues )
    goto LABEL_31;
LABEL_33:
  priv->blue_scale = subfont->private_dict.blue_scale;
  *&priv->blue_shift = vmovn_s64(*&subfont->private_dict.blue_shift);
  priv->standard_width[0] = subfont->private_dict.standard_width;
  priv->standard_height[0] = subfont->private_dict.standard_height;
  num_snap_widths = subfont->private_dict.num_snap_widths;
  priv->num_snap_widths = num_snap_widths;
  if ( !num_snap_widths )
    goto LABEL_41;
  if ( num_snap_widths < 4 )
  {
    v47 = 0;
LABEL_39:
    v53 = &subfont->private_dict.snap_widths[v47];
    v54 = &priv->snap_widths[v47];
    v55 = num_snap_widths - v47;
    do
    {
      v56 = *v53++;
      --v55;
      *v54++ = v56;
    }
    while ( v55 );
    goto LABEL_41;
  }
  v47 = num_snap_widths & 0xFC;
  v48 = &subfont->private_dict.snap_widths[2];
  v49 = &priv->snap_widths[2];
  v50 = v47;
  do
  {
    v51 = *(v48 - 1);
    v52 = *v48;
    v48 += 4;
    v50 -= 4;
    v51.n128_u64[0] = vmovn_s64(v51).n64_u64[0];
    v52.n128_u64[0] = vmovn_s64(v52).n64_u64[0];
    *(v49 - 2) = v51.n128_u16[0];
    *v49 = v52.n128_u16[0];
    *(v49 - 1) = v51.n128_i16[2];
    v49[1] = v52.n128_i16[2];
    v49 += 4;
  }
  while ( v50 );
  if ( v47 != num_snap_widths )
    goto LABEL_39;
LABEL_41:
  num_snap_heights = subfont->private_dict.num_snap_heights;
  priv->num_snap_heights = num_snap_heights;
  if ( !num_snap_heights )
    goto LABEL_49;
  if ( num_snap_heights < 4 )
  {
    v58 = 0;
LABEL_47:
    v64 = &subfont->private_dict.snap_heights[v58];
    v65 = &priv->snap_heights[v58];
    v66 = num_snap_heights - v58;
    do
    {
      v67 = *v64++;
      --v66;
      *v65++ = v67;
    }
    while ( v66 );
    goto LABEL_49;
  }
  v58 = num_snap_heights & 0xFC;
  v59 = &subfont->private_dict.snap_heights[2];
  v60 = &priv->snap_heights[2];
  v61 = v58;
  do
  {
    v62 = *(v59 - 1);
    v63 = *v59;
    v59 += 4;
    v61 -= 4;
    v62.n128_u64[0] = vmovn_s64(v62).n64_u64[0];
    v63.n128_u64[0] = vmovn_s64(v63).n64_u64[0];
    *(v60 - 2) = v62.n128_u16[0];
    *v60 = v63.n128_u16[0];
    *(v60 - 1) = v62.n128_i16[2];
    v60[1] = v63.n128_i16[2];
    v60 += 4;
  }
  while ( v61 );
  if ( v58 != num_snap_heights )
    goto LABEL_47;
LABEL_49:
  priv->force_bold = subfont->private_dict.force_bold;
  priv->language_group = subfont->private_dict.language_group;
  priv->lenIV = subfont->private_dict.lenIV;
}

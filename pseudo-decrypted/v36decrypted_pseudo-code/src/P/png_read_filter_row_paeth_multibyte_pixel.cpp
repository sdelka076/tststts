//
// Group: png_read_filter_row_paeth_multibyte_pixel
// Total functions: 1
//

//----- (0000000000B0825C) ----------------------------------------------------
void __fastcall _png_read_filter_row_paeth_multibyte_pixel(
        png_row_infop_0 row_info,
        png_bytep row,
        png_const_bytep prev_row)
{
  unsigned __int64 v3; // x11
  png_byte *v4; // x9
  png_bytep v5; // x10
  unsigned __int64 v6; // x10
  int8x16_t *v7; // x8
  png_bytep v8; // x8
  png_const_bytep v9; // x13
  int8x16_t *v10; // x14
  unsigned __int64 v11; // x15
  int8x16_t v12; // q2
  int8x16_t v13; // q3
  int8x16_t v14; // q1
  char v15; // t1
  png_size_t rowbytes; // x13
  png_byte *v17; // x9
  png_byte *v18; // x12
  __int64 v19; // x10
  png_byte *v20; // x14
  const png_byte *v21; // x15
  bool v22; // w11
  int8x16_t *v23; // x11
  png_const_bytep v24; // x13
  unsigned __int64 v25; // x15
  int8x16_t v26; // q0
  int8x16_t v27; // q1
  int8x16_t v28; // t1
  uint16x8_t v29; // q3
  uint16x8_t v30; // q4
  uint16x8_t v31; // q5
  uint16x8_t v32; // q6
  uint16x8_t v33; // q7
  uint16x8_t v34; // q16
  int32x4_t v35; // q17
  int32x4_t v36; // q18
  int32x4_t v37; // q19
  int32x4_t v38; // q20
  int32x4_t v39; // q21
  int32x4_t v40; // q22
  int32x4_t v41; // q23
  int32x4_t v42; // q24
  int32x4_t v43; // q25
  int32x4_t v44; // q16
  int32x4_t v45; // q26
  int32x4_t v46; // q27
  int32x4_t v47; // q4
  int32x4_t v48; // q6
  int32x4_t v49; // q7
  int32x4_t v50; // q3
  int v51; // w8
  unsigned __int8 v52; // w12
  int v53; // t1
  int v54; // w14
  int v55; // w15
  int v56; // w16
  int v57; // w17
  int v58; // w0
  int v59; // w15
  int v60; // w14
  bool v61; // zf

  v3 = (row_info->pixel_depth + 7) >> 3;
  if ( !v3 )
  {
    v7 = row;
    goto LABEL_18;
  }
  v4 = &row[v3];
  if ( &row[v3] <= row + 1 )
    v5 = row + 1;
  else
    v5 = &row[v3];
  v6 = v5 - row;
  if ( v6 < 0x20 )
  {
    v7 = row;
    goto LABEL_17;
  }
  if ( v4 <= row + 1 )
    v8 = row + 1;
  else
    v8 = &row[v3];
  if ( &prev_row[v8 - row] > row && v8 > prev_row )
  {
    v7 = row;
    do
    {
LABEL_17:
      v15 = *prev_row++;
      v7->n128_u8[0] += v15;
      v7 = (v7 + 1);
    }
    while ( v7 < v4 );
    goto LABEL_18;
  }
  v9 = prev_row + 16;
  v7 = &row[v6 & 0xFFFFFFFFFFFFFFE0LL];
  prev_row += v6 & 0xFFFFFFFFFFFFFFE0LL;
  v10 = (row + 16);
  v11 = v6 & 0xFFFFFFFFFFFFFFE0LL;
  do
  {
    v12 = *(v9 - 1);
    v13 = *v9;
    v9 += 32;
    v11 -= 32LL;
    v14 = vaddq_s8(v13, *v10);
    v10[-1] = vaddq_s8(v12, v10[-1]);
    *v10 = v14;
    v10 += 2;
  }
  while ( v11 );
  if ( v6 != (v6 & 0xFFFFFFFFFFFFFFE0LL) )
    goto LABEL_17;
LABEL_18:
  rowbytes = row_info->rowbytes;
  v17 = &row[rowbytes];
  if ( v7 >= &row[rowbytes] )
    return;
  v18 = &row[rowbytes - v7];
  v19 = -v3;
  if ( v18 < 0x10
    || (v20 = &row[rowbytes - v7 - v3 + prev_row],
        v21 = &prev_row[-v3],
        v22 = v7 < &row[rowbytes - v3],
        v7 < v20 && v21 < v17)
    || v22 && v7 + v19 < v17
    || v7 < &v18[prev_row] && prev_row < v17 )
  {
    v23 = v7;
    v24 = prev_row;
  }
  else
  {
    v23 = (v7 + (v18 & 0xFFFFFFFFFFFFFFF0LL));
    v24 = &prev_row[v18 & 0xFFFFFFFFFFFFFFF0LL];
    v25 = v18 & 0xFFFFFFFFFFFFFFF0LL;
    do
    {
      v26 = *&prev_row[v19];
      v27 = *(v7 + v19);
      v28 = *prev_row;
      prev_row += 16;
      v25 -= 16LL;
      v29 = vmovl_high_u8(v26);
      v30 = vmovl_u8(v26.n128_u64[0]);
      v31 = vmovl_high_u8(v27);
      v32 = vmovl_u8(v27.n128_u64[0]);
      v33 = vmovl_high_u8(v28);
      v34 = vmovl_u8(v28.n128_u64[0]);
      v35 = vsubl_u16(v34.n128_u64[0], v30.n128_u64[0]);
      v36 = vsubl_high_u16(v34, v30);
      v37 = vsubl_u16(v33.n128_u64[0], v29.n128_u64[0]);
      v38 = vsubl_high_u16(v33, v29);
      v39 = vsubl_u16(v32.n128_u64[0], v30.n128_u64[0]);
      v40 = vsubl_high_u16(v32, v30);
      v41 = vsubl_u16(v31.n128_u64[0], v29.n128_u64[0]);
      v42 = vsubl_high_u16(v31, v29);
      v43 = vabdl_u16(v34.n128_u64[0], v30.n128_u64[0]);
      v44 = vabdl_high_u16(v34, v30);
      v45 = vabdl_u16(v33.n128_u64[0], v29.n128_u64[0]);
      v46 = vabdl_u16(v32.n128_u64[0], v30.n128_u64[0]);
      v47 = vabdl_high_u16(v32, v30);
      v48 = vabdl_u16(v31.n128_u64[0], v29.n128_u64[0]);
      v49 = vabdl_high_u16(v33, v29);
      v50 = vabdl_high_u16(v31, v29);
      *v7 = vaddq_s8(
              vbslq_s8(
                vmovn_hight_s16(
                  vmovn_s16(
                    vmovn_hight_s32(
                      vmovn_s32(vcgtq_s32(vminq_s32(v46, v43), vabsq_s32(vaddq_s32(v35, v39)))),
                      vcgtq_s32(vminq_s32(v47, v44), vabsq_s32(vaddq_s32(v36, v40))))),
                  vmovn_hight_s32(
                    vmovn_s32(vcgtq_s32(vminq_s32(v48, v45), vabsq_s32(vaddq_s32(v37, v41)))),
                    vcgtq_s32(vminq_s32(v50, v49), vabsq_s32(vaddq_s32(v38, v42))))),
                v26,
                vbslq_s8(
                  vmovn_hight_s16(
                    vmovn_s16(vmovn_hight_s32(vmovn_s32(vcgtq_s32(v43, v46)), vcgtq_s32(v44, v47))),
                    vmovn_hight_s32(vmovn_s32(vcgtq_s32(v45, v48)), vcgtq_s32(v49, v50))),
                  v28,
                  v27)),
              *v7);
      ++v7;
    }
    while ( v25 );
    if ( (v18 & 0xFFFFFFFFFFFFFFF0LL) == v18 )
      return;
  }
  do
  {
    v51 = v24[v19];
    v53 = *v24++;
    v52 = v53;
    v54 = v23->n128_u8[v19];
    v55 = v53 - v51;
    v56 = v54 - v51;
    if ( v53 - v51 >= 0 )
      v57 = v55;
    else
      v57 = -v55;
    if ( v56 >= 0 )
      v58 = v54 - v51;
    else
      v58 = v51 - v54;
    v59 = v55 + v56;
    if ( v59 < 0 )
      v59 = -v59;
    if ( v58 < v57 )
    {
      v60 = v58;
    }
    else
    {
      v52 = v23->n128_u8[v19];
      v60 = v57;
    }
    if ( v59 >= v60 )
      LOBYTE(v51) = v52;
    v61 = v17 == (v23->n128_u64 + 1);
    v23->n128_u8[0] += v51;
    v23 = (v23 + 1);
  }
  while ( !v61 );
}

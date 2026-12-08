//
// Group: png_read_filter_row_avg
// Total functions: 1
//

//----- (0000000000B08034) ----------------------------------------------------
void __fastcall _png_read_filter_row_avg(png_row_infop_0 row_info, png_bytep row, png_const_bytep prev_row)
{
  png_size_t rowbytes; // x8
  unsigned __int64 v4; // x10
  unsigned __int64 v5; // x12
  unsigned __int64 v6; // x9
  __int64 v7; // x11
  int8x16_t *v8; // x10
  unsigned __int64 v9; // x11
  unsigned int v10; // t1
  png_const_bytep v11; // x13
  uint8x16_t *v12; // x14
  __int64 v13; // x15
  uint8x16_t v14; // q2
  uint8x16_t v15; // q3
  uint8x16_t v16; // q1
  __int64 v17; // x11
  unsigned __int64 v18; // x13
  bool v19; // w12
  int8x16_t *v20; // x12
  png_const_bytep v21; // x14
  unsigned __int64 v22; // x15
  uint8x16_t v23; // t1
  uint8x16_t v24; // q2
  uint16x8_t v25; // q3
  uint16x8_t v26; // q1
  uint16x8_t v27; // q4
  uint16x8_t v28; // q2
  unsigned __int64 v29; // x8
  int v30; // t1

  rowbytes = row_info->rowbytes;
  v4 = row_info->pixel_depth + 7LL;
  v5 = v4 >> 3;
  v6 = rowbytes - (v4 >> 3);
  if ( v4 >> 3 )
  {
    if ( v4 > 0xFF && (&prev_row[v5] <= row || &row[v5] <= prev_row) )
    {
      v7 = (v4 >> 3) & 0x20;
      v11 = prev_row + 16;
      v8 = &row[v7];
      prev_row += v7;
      v12 = (row + 16);
      v13 = v7;
      do
      {
        v14 = *(v11 - 1);
        v15 = *v11;
        v11 += 32;
        v13 -= 32;
        v16 = vsraq_n_u8(*v12, v15, 1u);
        v12[-1] = vsraq_n_u8(v12[-1], v14, 1u);
        *v12 = v16;
        v12 += 2;
      }
      while ( v13 );
      if ( v5 == v7 )
      {
LABEL_14:
        if ( !v6 )
          return;
        goto LABEL_15;
      }
    }
    else
    {
      v7 = 0;
      v8 = row;
    }
    v9 = v5 - v7;
    do
    {
      v10 = *prev_row++;
      --v9;
      v8->n128_u8[0] += v10 >> 1;
      v8 = (v8 + 1);
    }
    while ( v9 );
    goto LABEL_14;
  }
  v8 = row;
  if ( !v6 )
    return;
LABEL_15:
  v17 = -v5;
  v18 = 0;
  if ( v6 <= 0xF
    || (v19 = v8 < (v8 + rowbytes - 2 * v5), v8 < &prev_row[v6] && prev_row < v8 + v6)
    || v19 && v8 + v17 < v8 + v6 )
  {
    v20 = v8;
    v21 = prev_row;
LABEL_23:
    v29 = v18 - rowbytes;
    do
    {
      v30 = *v21++;
      ++v29;
      v20->n128_u8[0] += (v20->n128_u8[v17] + v30) >> 1;
      v20 = (v20 + 1);
    }
    while ( v17 != v29 );
    return;
  }
  v18 = v6 & 0xFFFFFFFFFFFFFFF0LL;
  v20 = (v8 + (v6 & 0xFFFFFFFFFFFFFFF0LL));
  v21 = &prev_row[v6 & 0xFFFFFFFFFFFFFFF0LL];
  v22 = v6 & 0xFFFFFFFFFFFFFFF0LL;
  do
  {
    v23 = *prev_row;
    prev_row += 16;
    v24 = *(v8 + v17);
    v22 -= 16LL;
    v25 = vmovl_high_u8(v23);
    v26 = vmovl_u8(v23.n128_u64[0]);
    v27 = vmovl_high_u8(v24);
    v28 = vmovl_u8(v24.n128_u64[0]);
    *v8 = vaddq_s8(
            *v8,
            vmovn_hight_s16(
              vmovn_s16(
                vshrn_high_n_s32(
                  vshrn_n_s32(vaddl_u16(v28.n128_u64[0], v26.n128_u64[0]), 1u),
                  vaddl_high_u16(v28, v26),
                  1u)),
              vshrn_high_n_s32(
                vshrn_n_s32(vaddl_u16(v27.n128_u64[0], v25.n128_u64[0]), 1u),
                vaddl_high_u16(v27, v25),
                1u)));
    ++v8;
  }
  while ( v22 );
  if ( v6 != v18 )
    goto LABEL_23;
}

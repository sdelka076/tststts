//
// Group: png_do_swap
// Total functions: 2
//

//----- (0000000000180E40) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_do_swap(png_row_infop_0 row_info, png_bytep row)
{
  _png_do_swap(row_info, row);
}

//----- (0000000000AEE53C) ----------------------------------------------------
void __fastcall _png_do_swap(png_row_infop_0 row_info, png_bytep row)
{
  png_uint_32 v2; // w9
  unsigned __int64 v3; // x11
  __int64 v4; // x10
  png_bytep v5; // x8
  char *v6; // x12
  __int64 v7; // x13
  int v8; // w9
  png_byte v9; // w11
  int8x16x2_t v10; // 0:kr00_32.32
  int8x16x2_t v11; // 0:kr20_32.32
  int8x16x2_t v12; // 0:q0.16,16:q1.16
  int8x16x2_t v13; // 0:q3.16,16:q4.16

  if ( row_info->bit_depth == 16 )
  {
    v2 = row_info->width * row_info->channels;
    if ( v2 )
    {
      v3 = v2 - 1 + 1LL;
      if ( v3 < 0x20 )
      {
        LODWORD(v4) = 0;
        v5 = row;
LABEL_8:
        v8 = v2 - v4;
        do
        {
          v9 = *v5;
          --v8;
          *v5 = v5[1];
          v5[1] = v9;
          v5 += 2;
        }
        while ( v8 );
        return;
      }
      v4 = v3 & 0x1FFFFFFE0LL;
      v5 = &row[2 * (v3 & 0x1FFFFFFE0LL)];
      v6 = (row + 32);
      v7 = v3 & 0x1FFFFFFE0LL;
      do
      {
        v12 = vld2q_s8(v6);
        v13 = vld2q_s8(v6 - 32);
        v7 -= 32;
        v10.val[0] = v13.val[1];
        v10.val[1] = v13.val[0];
        vst2q_s8(v6 - 32, v10);
        v11.val[0] = v12.val[1];
        v11.val[1] = v12.val[0];
        vst2q_s8(v6, v11);
        v6 += 64;
      }
      while ( v7 );
      if ( v3 != v4 )
        goto LABEL_8;
    }
  }
}

//
// Group: png_build_grayscale_palette
// Total functions: 1
//

//----- (0000000000AE8E0C) ----------------------------------------------------
void __fastcall _png_build_grayscale_palette(int bit_depth, png_colorp palette)
{
  int v2; // w9
  __int64 v3; // x10
  unsigned int v4; // w8
  __int64 v5; // x11
  int v6; // w9
  int8x16_t v7; // q0
  __int64 v8; // x12
  png_colorp v9; // x13
  png_byte *p_green; // x12
  __int64 v11; // x10
  int8x16x3_t v12; // 0:q1.16,16:q2.16,32:q3.16
  int8x16x3_t v13; // 0:q4.16,16:q5.16,32:q6.16

  if ( palette )
  {
    v2 = bit_depth - 1;
    if ( (bit_depth - 1) <= 7 && ((0x8Bu >> v2) & 1) != 0 )
    {
      v3 = qword_BCA398[v2];
      v4 = dword_BCA3D8[v2];
      if ( bit_depth == 8 )
      {
        v5 = qword_BCA398[v2] & 0x100LL;
        v6 = v4 * (v3 & 0x100);
        v12.val[0] = vmulq_s8(vdupq_n_s8(v4), xmmword_B9A350);
        v7 = vdupq_n_s8(16 * v4);
        v8 = v5;
        v9 = palette;
        do
        {
          v13.val[0] = vaddq_s8(v12.val[0], v7);
          v12.val[1] = v12.val[0];
          v13.val[1] = v13.val[0];
          v12.val[2] = v12.val[0];
          vst3q_s8(v9, v12);
          v13.val[2] = v13.val[0];
          v8 -= 32;
          vst3q_s8(&v9[16], v13);
          v12.val[0] = vaddq_s8(v13.val[0], v7);
          v9 += 32;
        }
        while ( v8 );
        if ( v3 == v5 )
          return;
      }
      else
      {
        v5 = 0;
        v6 = 0;
      }
      p_green = &palette[v5].green;
      v11 = v3 - v5;
      do
      {
        *(p_green - 1) = v6;
        *p_green = v6;
        p_green[1] = v6;
        v6 += v4;
        --v11;
        p_green += 3;
      }
      while ( v11 );
    }
  }
}
// B9A350: using guessed type __int128 xmmword_B9A350;
// BCA398: using guessed type _QWORD qword_BCA398[8];
// BCA3D8: using guessed type _DWORD dword_BCA3D8[8];

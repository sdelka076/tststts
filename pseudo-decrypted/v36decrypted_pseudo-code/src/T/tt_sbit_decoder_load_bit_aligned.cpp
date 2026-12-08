//
// Group: tt_sbit_decoder_load_bit_aligned
// Total functions: 1
//

//----- (0000000000AADA38) ----------------------------------------------------
FT_Error __fastcall _tt_sbit_decoder_load_bit_aligned(
        TT_SBitDecoder decoder,
        FT_Byte *p,
        FT_Byte *limit,
        FT_Int x_pos,
        FT_Int y_pos,
        FT_UInt recurse_count)
{
  TT_SBit_Metrics metrics; // x10
  FT_Bitmap *bitmap; // x11
  FT_Error result; // w0
  int height; // w9
  int width; // w10
  int v12; // w8
  __int64 pitch; // x10
  unsigned int v14; // w0
  int v15; // w14
  unsigned int v16; // w13
  int v17; // w12
  unsigned __int8 *v18; // x17
  int v19; // w0
  int v20; // w4
  unsigned int v21; // t1
  unsigned __int8 *v22; // x5
  int v23; // w6
  int v24; // t1
  int v25; // w7
  int v26; // t1
  unsigned int v27; // w13
  bool v28; // cc
  int v29; // w7
  unsigned int v30; // w6
  int v31; // t1
  int v32; // w6

  if ( x_pos < 0 )
    return 3;
  bitmap = decoder->bitmap;
  metrics = decoder->metrics;
  result = 3;
  height = metrics->height;
  if ( height + y_pos <= bitmap->rows && (y_pos & 0x80000000) == 0 )
  {
    width = metrics->width;
    if ( width + x_pos <= bitmap->width )
    {
      v12 = decoder->bit_depth * width;
      if ( &p[(v12 * height + 7) >> 3] > limit )
        return 3;
      result = 0;
      if ( height )
      {
        if ( v12 )
        {
          pitch = bitmap->pitch;
          v14 = 8 - (x_pos & 7);
          if ( v12 >= v14 )
            v15 = 8 - (x_pos & 7);
          else
            v15 = v12;
          v16 = 0;
          v17 = 0;
          v18 = &bitmap->buffer[(pitch * y_pos + (x_pos >> 3))];
          v19 = ~(255 << v15) << (v14 - v15);
          v20 = height;
          if ( (x_pos & 7) != 0 )
            goto LABEL_16;
          while ( 1 )
          {
            v22 = v18;
            v23 = v12;
            if ( v12 >= 8 )
              goto LABEL_26;
            while ( 1 )
            {
              if ( v23 >= 1 )
              {
                v29 = v17 - v23;
                v28 = v17 < v23;
                v30 = 0xFF00u >> v23;
                if ( v28 )
                {
                  if ( p < limit )
                  {
                    v31 = *p++;
                    v16 |= v31;
                  }
                  v32 = *v22 | (v16 >> v17) & v30;
                  v17 = v29 + 8;
                  *v22 = v32;
                  v16 <<= 8;
                }
                else
                {
                  *v22 |= v30 & (v16 >> v17);
                  v17 = v29;
                }
              }
              --v20;
              v18 += pitch;
              if ( v20 <= 0 )
                return 0;
              if ( (x_pos & 7) == 0 )
                break;
LABEL_16:
              if ( v20 == height )
              {
                v21 = *p++;
                v16 = v21;
                v17 = x_pos & 7;
              }
              else if ( v17 >= v15 )
              {
                v16 = BYTE1(v16);
                v17 -= v15;
              }
              else
              {
                if ( p < limit )
                {
                  v24 = *p++;
                  v16 |= v24;
                }
                v17 += 8 - v15;
              }
              *v18 |= (v16 >> v17) & v19;
              v22 = v18 + 1;
              v16 <<= 8;
              v23 = v12 - v15;
              if ( v12 - v15 >= 8 )
              {
LABEL_26:
                v25 = v23;
                do
                {
                  v26 = *p++;
                  v25 -= 8;
                  v27 = v16 | v26;
                  *v22++ |= v27 >> v17;
                  v16 = v27 << 8;
                }
                while ( v25 > 7 );
                v23 &= 7u;
              }
            }
          }
        }
      }
    }
  }
  return result;
}

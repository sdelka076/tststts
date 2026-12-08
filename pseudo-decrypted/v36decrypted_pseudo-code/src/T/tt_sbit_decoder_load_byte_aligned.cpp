//
// Group: tt_sbit_decoder_load_byte_aligned
// Total functions: 1
//

//----- (0000000000AAD78C) ----------------------------------------------------
FT_Error __fastcall _tt_sbit_decoder_load_byte_aligned(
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
  unsigned int v12; // w8
  __int64 pitch; // x10
  unsigned __int8 *buffer; // x12
  int v15; // w14
  __int64 v16; // x13
  unsigned __int8 *v17; // x11
  __int64 v18; // x17
  unsigned int v19; // w15
  int v20; // w16
  unsigned int v21; // w15
  int v22; // w0
  unsigned __int8 *v23; // x16
  int v24; // w17
  int v25; // t1
  __int64 v26; // x17
  __int64 v27; // x16
  __int64 v28; // x0
  __int64 v29; // x2
  __int64 v30; // x14
  __int64 v31; // x17
  __int64 v32; // x0
  int v33; // w7
  unsigned __int8 *v34; // x6
  FT_Byte *v35; // x5
  char v36; // t1
  int v37; // w1
  char v38; // t1
  __int64 v39; // x7
  int8x16_t *v40; // x19
  int8x16_t v41; // q0
  int8x16_t v42; // q1
  int8x16_t v43; // q2
  int8x16_t v44; // q3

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
      if ( &p[((v12 + 7) >> 3) * height] > limit )
        return 3;
      pitch = bitmap->pitch;
      buffer = bitmap->buffer;
      v15 = x_pos & 7;
      v16 = (pitch * y_pos + (x_pos >> 3));
      v17 = &buffer[v16];
      if ( (x_pos & 7) != 0 )
      {
        if ( height )
        {
          if ( v12 >= 8 )
            goto LABEL_13;
LABEL_17:
          v19 = 0;
          v23 = v17;
          v24 = v12;
          if ( v12 < 1 )
            goto LABEL_19;
LABEL_18:
          v25 = *p++;
          v19 |= (0xFF00u >> v24) & v25;
          while ( 1 )
          {
LABEL_19:
            *v23 |= v19 >> v15;
            if ( v24 + v15 >= 9 )
              v23[1] |= v19 << 8 >> v15;
            --height;
            v17 += pitch;
            if ( height <= 0 )
              break;
            if ( v12 < 8 )
              goto LABEL_17;
LABEL_13:
            v18 = 0;
            v19 = 0;
            v20 = v12;
            do
            {
              v20 -= 8;
              v21 = v19 | p[v18];
              v22 = v17[v18] | (v21 >> v15);
              v19 = v21 << 8;
              v17[v18++] = v22;
            }
            while ( v20 > 7 );
            v23 = &v17[v18];
            p += v18;
            v24 = v12 & 7;
            if ( (v12 & 7) != 0 )
              goto LABEL_18;
          }
        }
      }
      else if ( height )
      {
        v26 = (v12 - 8) >> 3;
        v27 = (v26 + 1);
        v28 = v26 + v16;
        v29 = v27 & 0x3FFFFFE0;
        v30 = 0;
        v31 = v26 + 1;
        v32 = v28 + 1;
        if ( v12 >= 8 )
          goto LABEL_26;
LABEL_33:
        v35 = p;
        v34 = v17;
        v37 = v12;
LABEL_34:
        if ( v37 < 1 )
          goto LABEL_24;
LABEL_35:
        v38 = *v35++;
        *v34 |= v38 & (0xFF00u >> v37);
LABEL_24:
        while ( 1 )
        {
          --height;
          v17 += pitch;
          ++v30;
          p = v35;
          if ( height <= 0 )
            break;
          if ( v12 < 8 )
            goto LABEL_33;
LABEL_26:
          if ( v27 >= 0x20 && (&buffer[v30 * pitch + v16] >= &p[v31] || p >= &buffer[v32 + v30 * pitch]) )
          {
            v39 = 0;
            v34 = &v17[v29];
            v35 = &p[v29];
            do
            {
              v40 = &v17[v39];
              v41 = *&v17[v39];
              v42 = *&v17[v39 + 16];
              v43 = *&p[v39];
              v44 = *&p[v39 + 16];
              v39 += 32;
              *v40 = vorrq_s8(v43, v41);
              v40[1] = vorrq_s8(v44, v42);
            }
            while ( v29 != v39 );
            v33 = v12 - 8 * (v27 & 0x3FFFFFE0);
            v37 = v12 & 7;
            if ( v29 == v27 )
              goto LABEL_34;
          }
          else
          {
            v33 = v12;
            v34 = v17;
            v35 = p;
          }
          do
          {
            v36 = *v35++;
            v33 -= 8;
            *v34++ |= v36;
          }
          while ( v33 > 7 );
          LOBYTE(v37) = v12 & 7;
          if ( (v12 & 7) != 0 )
            goto LABEL_35;
        }
      }
      return 0;
    }
  }
  return result;
}

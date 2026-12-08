//
// Group: png_handle_sBIT
// Total functions: 2
//

//----- (00000000001809E0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_sBIT(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_sBIT(png_ptr, info_ptr, length);
}

//----- (0000000000B04010) ----------------------------------------------------
void __fastcall _png_handle_sBIT(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 mode; // w8
  const char *v6; // x1
  int color_type; // w8
  unsigned int bit_depth; // w24
  __int64 v10; // x22
  png_byte *v11; // x8
  png_byte v12; // w8
  png_byte *v13; // x10
  png_byte v14; // w9
  png_byte v15; // w11
  png_byte v16; // w10
  png_byte data[4]; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v18; // [xsp+8h] [xbp-48h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  mode = png_ptr->mode;
  if ( (mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  if ( (mode & 6) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v6 = "out of place";
LABEL_4:
    __png_chunk_benign_error(png_ptr, v6);
    return;
  }
  if ( info_ptr && (info_ptr->valid & 2) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v6 = "duplicate";
    goto LABEL_4;
  }
  color_type = png_ptr->color_type;
  if ( color_type == 3 )
  {
    bit_depth = 8;
    if ( length > 4 )
    {
LABEL_19:
      __png_chunk_benign_error(png_ptr, "invalid");
      __png_crc_finish(png_ptr, length);
      return;
    }
  }
  else
  {
    color_type = png_ptr->channels;
    bit_depth = png_ptr->bit_depth;
    if ( length > 4 )
      goto LABEL_19;
  }
  if ( color_type != length )
    goto LABEL_19;
  v10 = length;
  *data = 16843009 * bit_depth;
  __png_read_data(png_ptr, data, length);
  __png_calculate_crc(png_ptr, data, length);
  if ( !__png_crc_finish(png_ptr, 0) )
  {
    if ( length )
    {
      v11 = data;
      while ( bit_depth > (*v11 - 1) )
      {
        --v10;
        ++v11;
        if ( !v10 )
          goto LABEL_16;
      }
      v6 = "invalid";
      goto LABEL_4;
    }
LABEL_16:
    v12 = data[0];
    if ( (png_ptr->color_type & 2) != 0 )
    {
      v14 = data[1];
      v15 = data[2];
      v13 = &data[3];
    }
    else
    {
      v13 = &data[1];
      v14 = data[0];
      v15 = data[0];
      png_ptr->sig_bit.gray = data[0];
    }
    v16 = *v13;
    png_ptr->sig_bit.red = v12;
    png_ptr->sig_bit.green = v14;
    png_ptr->sig_bit.blue = v15;
    png_ptr->sig_bit.alpha = v16;
    __png_set_sBIT(png_ptr, info_ptr, &png_ptr->sig_bit);
  }
}

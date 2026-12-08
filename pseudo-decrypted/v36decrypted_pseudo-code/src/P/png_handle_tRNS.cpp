//
// Group: png_handle_tRNS
// Total functions: 2
//

//----- (00000000001827D0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_tRNS(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_tRNS(png_ptr, info_ptr, length);
}

//----- (0000000000B05064) ----------------------------------------------------
void __fastcall _png_handle_tRNS(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 mode; // w8
  int color_type; // w9
  unsigned int v8; // w8
  const char *v9; // x1
  unsigned int v10; // w9
  unsigned int v11; // w10
  unsigned int v12; // w11
  png_byte data[2]; // [xsp+8h] [xbp-138h] BYREF
  unsigned __int16 v14; // [xsp+Ah] [xbp-136h]
  unsigned __int16 v15; // [xsp+Ch] [xbp-134h]
  __int64 v16; // [xsp+108h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  mode = png_ptr->mode;
  if ( (mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  if ( (mode & 4) != 0 )
    goto LABEL_12;
  if ( info_ptr && (info_ptr->valid & 0x10) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v9 = "duplicate";
    goto LABEL_13;
  }
  color_type = png_ptr->color_type;
  if ( color_type != 3 )
  {
    if ( color_type != 2 )
    {
      if ( !png_ptr->color_type )
      {
        if ( length == 2 )
        {
          __png_read_data(png_ptr, data, 2u);
          __png_calculate_crc(png_ptr, data, 2u);
          v8 = *data;
          png_ptr->num_trans = 1;
          png_ptr->trans_color.gray = bswap32(v8) >> 16;
          goto LABEL_21;
        }
        goto LABEL_23;
      }
      __png_crc_finish(png_ptr, length);
      v9 = "invalid with alpha channel";
LABEL_13:
      __png_chunk_benign_error(png_ptr, v9);
      return;
    }
    if ( length == 6 )
    {
      __png_read_data(png_ptr, data, 6u);
      __png_calculate_crc(png_ptr, data, 6u);
      v10 = *data;
      v11 = v14;
      v12 = v15;
      png_ptr->num_trans = 1;
      png_ptr->trans_color.red = bswap32(v10) >> 16;
      png_ptr->trans_color.green = bswap32(v11) >> 16;
      png_ptr->trans_color.blue = bswap32(v12) >> 16;
      goto LABEL_21;
    }
LABEL_23:
    __png_crc_finish(png_ptr, length);
    v9 = "invalid";
    goto LABEL_13;
  }
  if ( (mode & 2) == 0 )
  {
LABEL_12:
    __png_crc_finish(png_ptr, length);
    v9 = "out of place";
    goto LABEL_13;
  }
  if ( length > 0x100 || length - 1 >= png_ptr->num_palette )
    goto LABEL_23;
  __png_read_data(png_ptr, data, length);
  __png_calculate_crc(png_ptr, data, length);
  png_ptr->num_trans = length;
LABEL_21:
  if ( __png_crc_finish(png_ptr, 0) )
    png_ptr->num_trans = 0;
  else
    __png_set_tRNS(png_ptr, info_ptr, data, png_ptr->num_trans, &png_ptr->trans_color);
}

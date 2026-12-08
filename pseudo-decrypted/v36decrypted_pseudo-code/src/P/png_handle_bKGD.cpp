//
// Group: png_handle_bKGD
// Total functions: 2
//

//----- (0000000000182540) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_bKGD(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_bKGD(png_ptr, info_ptr, length);
}

//----- (0000000000B05284) ----------------------------------------------------
void __fastcall _png_handle_bKGD(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 mode; // w9
  int color_type; // w8
  const char *v7; // x1
  int v8; // w8
  png_size_t v9; // x21
  int v10; // w9
  png_color *v11; // x8
  unsigned int v12; // w8
  png_color_16 v13; // [xsp+0h] [xbp-40h] BYREF
  png_byte data[2]; // [xsp+10h] [xbp-30h] BYREF
  unsigned __int16 v15; // [xsp+12h] [xbp-2Eh]
  unsigned __int16 v16; // [xsp+14h] [xbp-2Ch]
  __int64 v17; // [xsp+18h] [xbp-28h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  mode = png_ptr->mode;
  if ( (mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  if ( (mode & 4) != 0 || (color_type = png_ptr->color_type, (mode & 2) == 0) && color_type == 3 )
  {
    __png_crc_finish(png_ptr, length);
    v7 = "out of place";
LABEL_6:
    __png_chunk_benign_error(png_ptr, v7);
    return;
  }
  if ( info_ptr && (info_ptr->valid & 0x20) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v7 = "duplicate";
    goto LABEL_6;
  }
  if ( color_type == 3 )
  {
    if ( length != 1 )
    {
LABEL_12:
      __png_crc_finish(png_ptr, length);
      v7 = "invalid";
      goto LABEL_6;
    }
  }
  else
  {
    if ( (color_type & 2) != 0 )
      v8 = 6;
    else
      v8 = 2;
    if ( v8 != length )
      goto LABEL_12;
  }
  v9 = length;
  __png_read_data(png_ptr, data, length);
  __png_calculate_crc(png_ptr, data, v9);
  if ( !__png_crc_finish(png_ptr, 0) )
  {
    v10 = png_ptr->color_type;
    if ( v10 == 3 )
    {
      v13.index = data[0];
      if ( info_ptr && info_ptr->num_palette )
      {
        if ( data[0] >= info_ptr->num_palette )
        {
          v7 = "invalid index";
          goto LABEL_6;
        }
        v11 = &png_ptr->palette[data[0]];
        v13.red = v11->red;
        v13.green = v11->green;
        v13.blue = v11->blue;
      }
      else
      {
        v13.blue = 0;
        *&v13.red = 0;
      }
    }
    else
    {
      v13.index = 0;
      v12 = bswap32(*data) >> 16;
      if ( (v10 & 2) == 0 )
      {
        *&v13.red = vdup_n_s16(v12);
LABEL_29:
        __png_set_bKGD(png_ptr, info_ptr, &v13);
        return;
      }
      v13.red = v12;
      v13.green = bswap32(v15) >> 16;
      v13.blue = bswap32(v16) >> 16;
    }
    v13.gray = 0;
    goto LABEL_29;
  }
}

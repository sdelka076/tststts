//
// Group: png_write_IHDR
// Total functions: 2
//

//----- (000000000017F1D0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_IHDR(
        png_structrp png_ptr,
        png_uint_32 width,
        png_uint_32 height,
        int bit_depth,
        int color_type,
        int compression_type,
        int filter_type,
        int interlace_type)
{
  _png_write_IHDR(png_ptr, width, height, bit_depth, color_type, compression_type, filter_type, interlace_type);
}

//----- (0000000000AEF064) ----------------------------------------------------
void __fastcall _png_write_IHDR(
        png_structrp png_ptr,
        png_uint_32 width,
        png_uint_32 height,
        int bit_depth,
        int color_type,
        int compression_type,
        int filter_type,
        int interlace_type)
{
  png_byte v12; // w23
  png_byte v15; // w8
  png_byte channels; // w8
  unsigned __int64 v17; // x10
  png_size_t v18; // x9
  unsigned int v19; // w8
  png_byte v20; // w8
  __int64 v21; // [xsp+0h] [xbp-60h] BYREF
  png_byte data[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v23; // [xsp+18h] [xbp-48h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v12 = bit_depth;
  switch ( color_type )
  {
    case 0:
      if ( bit_depth > 0x10 || (v15 = 1, ((1 << bit_depth) & 0x10116) == 0) )
        __png_error(png_ptr, "Invalid bit depth for grayscale image");
      goto LABEL_17;
    case 2:
      v15 = 3;
      if ( bit_depth != 8 && bit_depth != 16 )
        __png_error(png_ptr, "Invalid bit depth for RGB image");
      goto LABEL_17;
    case 3:
      if ( (bit_depth - 1) >= 8 || ((0x8Bu >> (bit_depth - 1)) & 1) == 0 )
        __png_error(png_ptr, "Invalid bit depth for paletted image");
      png_ptr->channels = 1;
      if ( !compression_type )
        goto LABEL_19;
      goto LABEL_18;
    case 4:
      v15 = 2;
      if ( bit_depth != 8 && bit_depth != 16 )
        __png_error(png_ptr, "Invalid bit depth for grayscale+alpha image");
      goto LABEL_17;
    case 6:
      v15 = 4;
      if ( bit_depth != 8 && bit_depth != 16 )
        __png_error(png_ptr, "Invalid bit depth for RGBA image");
LABEL_17:
      png_ptr->channels = v15;
      if ( compression_type )
LABEL_18:
        __png_warning(png_ptr, "Invalid compression type specified");
LABEL_19:
      if ( ((png_ptr->mng_features_permitted & 4) == 0
         || (png_ptr->mode & 0x1000) != 0
         || (color_type | 4) != 6
         || filter_type != 64)
        && filter_type )
      {
        __png_warning(png_ptr, "Invalid filter type specified");
        LOBYTE(filter_type) = 0;
      }
      if ( interlace_type >= 2 )
      {
        __png_warning(png_ptr, "Invalid interlace type specified");
        LOBYTE(interlace_type) = 1;
      }
      channels = png_ptr->channels;
      png_ptr->bit_depth = v12;
      png_ptr->color_type = color_type;
      png_ptr->pixel_depth = channels * v12;
      v17 = (channels * v12);
      png_ptr->interlaced = interlace_type;
      png_ptr->filter_type = filter_type;
      png_ptr->compression_type = 0;
      png_ptr->width = width;
      png_ptr->height = height;
      if ( (channels * v12) < 8u )
        v18 = (v17 * width + 7) >> 3;
      else
        v18 = (v17 >> 3) * width;
      png_ptr->usr_channels = channels;
      png_ptr->rowbytes = v18;
      data[0] = HIBYTE(width);
      png_ptr->usr_width = width;
      png_ptr->usr_bit_depth = v12;
      data[3] = width;
      data[8] = v12;
      data[9] = color_type;
      data[7] = height;
      data[10] = 0;
      data[11] = filter_type;
      data[12] = interlace_type;
      data[1] = BYTE2(width);
      data[2] = BYTE1(width);
      data[4] = HIBYTE(height);
      data[5] = BYTE2(height);
      data[6] = BYTE1(height);
      png_ptr->io_state = 34;
      v21 = 0x524448490D000000LL;
      __png_write_data(png_ptr, &v21, 8u);
      png_ptr->chunk_name = 1229472850;
      __png_reset_crc(png_ptr);
      __png_calculate_crc(png_ptr, &v21 + 4, 4u);
      png_ptr->io_state = 66;
      __png_write_data(png_ptr, data, 0xDu);
      __png_calculate_crc(png_ptr, data, 0xDu);
      v19 = bswap32(png_ptr->crc);
      png_ptr->io_state = 130;
      LODWORD(v21) = v19;
      __png_write_data(png_ptr, &v21, 4u);
      if ( !png_ptr->do_filter )
      {
        v20 = 8;
        if ( png_ptr->color_type != 3 )
        {
          if ( png_ptr->bit_depth < 8u )
            v20 = 8;
          else
            v20 = -8;
        }
        png_ptr->do_filter = v20;
      }
      png_ptr->mode = 1;
      return;
    default:
      __png_error(png_ptr, "Invalid image color type specified");
      return;
  }
}

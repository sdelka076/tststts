//
// Group: png_write_bKGD
// Total functions: 2
//

//----- (000000000017DE70) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_bKGD(png_structrp png_ptr, png_const_color_16p back, int color_type)
{
  _png_write_bKGD(png_ptr, back, color_type);
}

//----- (0000000000AF0EE0) ----------------------------------------------------
void __fastcall _png_write_bKGD(png_structrp png_ptr, png_const_color_16p back, int color_type)
{
  unsigned int index; // w8
  const char *v5; // x1
  signed int gray; // w8
  png_size_t v7; // x2
  unsigned int red; // w8
  int bit_depth; // w11
  unsigned int green; // w9
  unsigned int blue; // w10
  unsigned int v12; // w8
  png_byte ptr[2]; // [xsp+8h] [xbp-38h] BYREF
  __int16 v14; // [xsp+Ah] [xbp-36h]
  __int16 v15; // [xsp+Ch] [xbp-34h]
  png_byte data[8]; // [xsp+10h] [xbp-30h] BYREF
  __int64 v17; // [xsp+18h] [xbp-28h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( color_type == 3 )
  {
    if ( !png_ptr->num_palette && (png_ptr->mng_features_permitted & 1) != 0 )
    {
      LOBYTE(index) = back->index;
    }
    else
    {
      index = back->index;
      if ( index >= png_ptr->num_palette )
      {
        v5 = "Invalid background palette index";
LABEL_14:
        __png_warning(png_ptr, v5);
        return;
      }
    }
    ptr[0] = index;
    png_ptr->io_state = 34;
    *data = 0x44474B6201000000LL;
    __png_write_data(png_ptr, data, 8u);
    png_ptr->chunk_name = 1649100612;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &data[4], 4u);
    png_ptr->io_state = 66;
    __png_write_data(png_ptr, ptr, 1u);
    v7 = 1;
  }
  else if ( (color_type & 2) != 0 )
  {
    red = back->red;
    bit_depth = png_ptr->bit_depth;
    *ptr = __rev16(red);
    green = back->green;
    v14 = __rev16(green);
    blue = back->blue;
    v15 = __rev16(blue);
    if ( bit_depth == 8 && (green >> 8) | (red >> 8) | (blue >> 8) )
    {
      v5 = "Ignoring attempt to write 16-bit bKGD chunk when bit_depth is 8";
      goto LABEL_14;
    }
    png_ptr->io_state = 34;
    *data = 0x44474B6206000000LL;
    __png_write_data(png_ptr, data, 8u);
    png_ptr->chunk_name = 1649100612;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &data[4], 4u);
    png_ptr->io_state = 66;
    __png_write_data(png_ptr, ptr, 6u);
    v7 = 6;
  }
  else
  {
    gray = back->gray;
    if ( 1 << png_ptr->bit_depth <= gray )
    {
      v5 = "Ignoring attempt to write bKGD chunk out-of-range for bit_depth";
      goto LABEL_14;
    }
    *ptr = __rev16(gray);
    png_ptr->io_state = 34;
    *data = 0x44474B6202000000LL;
    __png_write_data(png_ptr, data, 8u);
    png_ptr->chunk_name = 1649100612;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &data[4], 4u);
    png_ptr->io_state = 66;
    __png_write_data(png_ptr, ptr, 2u);
    v7 = 2;
  }
  __png_calculate_crc(png_ptr, ptr, v7);
  v12 = bswap32(png_ptr->crc);
  png_ptr->io_state = 130;
  *data = v12;
  __png_write_data(png_ptr, data, 4u);
}

//
// Group: png_write_tRNS
// Total functions: 2
//

//----- (000000000017F7E0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_tRNS(
        png_structrp png_ptr,
        png_const_bytep trans_alpha,
        png_const_color_16p tran,
        int num_trans,
        int color_type)
{
  _png_write_tRNS(png_ptr, trans_alpha, tran, num_trans, color_type);
}

//----- (0000000000AF0C0C) ----------------------------------------------------
void __fastcall _png_write_tRNS(
        png_structrp png_ptr,
        png_const_bytep trans_alpha,
        png_const_color_16p tran,
        int num_trans,
        int color_type)
{
  const char *v7; // x1
  unsigned int red; // w8
  int bit_depth; // w11
  unsigned int green; // w9
  unsigned int blue; // w10
  signed int gray; // w8
  const png_byte *v13; // x1
  png_size_t v14; // x2
  png_struct *v15; // x0
  unsigned int v17; // w8
  png_byte v18[2]; // [xsp+8h] [xbp-48h] BYREF
  __int16 v19; // [xsp+Ah] [xbp-46h]
  __int16 v20; // [xsp+Ch] [xbp-44h]
  png_byte data[8]; // [xsp+10h] [xbp-40h] BYREF
  __int64 v22; // [xsp+18h] [xbp-38h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !color_type )
  {
    gray = tran->gray;
    if ( 1 << png_ptr->bit_depth <= gray )
    {
      v7 = "Ignoring attempt to write tRNS chunk out-of-range for bit_depth";
      goto LABEL_15;
    }
    *v18 = __rev16(gray);
    png_ptr->io_state = 34;
    *data = 0x534E527402000000LL;
    __png_write_data(png_ptr, data, 8u);
    png_ptr->chunk_name = 1951551059;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &data[4], 4u);
    png_ptr->io_state = 66;
    __png_write_data(png_ptr, v18, 2u);
    v13 = v18;
    v14 = 2;
    v15 = png_ptr;
    goto LABEL_18;
  }
  if ( color_type == 2 )
  {
    red = tran->red;
    bit_depth = png_ptr->bit_depth;
    *v18 = __rev16(red);
    green = tran->green;
    v19 = __rev16(green);
    blue = tran->blue;
    v20 = __rev16(blue);
    if ( bit_depth == 8 && (green >> 8) | (red >> 8) | (blue >> 8) )
    {
      v7 = "Ignoring attempt to write 16-bit tRNS chunk when bit_depth is 8";
      goto LABEL_15;
    }
    png_ptr->io_state = 34;
    *data = 0x534E527406000000LL;
    __png_write_data(png_ptr, data, 8u);
    png_ptr->chunk_name = 1951551059;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &data[4], 4u);
    png_ptr->io_state = 66;
    __png_write_data(png_ptr, v18, 6u);
    v13 = v18;
    v14 = 6;
    v15 = png_ptr;
    goto LABEL_18;
  }
  if ( color_type != 3 )
  {
    v7 = "Can't write tRNS with an alpha channel";
    goto LABEL_15;
  }
  if ( num_trans < 1 || png_ptr->num_palette < num_trans )
  {
    v7 = "Invalid number of transparent colors specified";
LABEL_15:
    __png_app_warning(png_ptr, v7);
    return;
  }
  data[3] = num_trans;
  png_ptr->io_state = 34;
  data[0] = HIBYTE(num_trans);
  data[1] = BYTE2(num_trans);
  data[2] = BYTE1(num_trans);
  *&data[4] = 1397641844;
  __png_write_data(png_ptr, data, 8u);
  png_ptr->chunk_name = 1951551059;
  __png_reset_crc(png_ptr);
  __png_calculate_crc(png_ptr, &data[4], 4u);
  png_ptr->io_state = 66;
  if ( trans_alpha )
  {
    __png_write_data(png_ptr, trans_alpha, num_trans);
    v15 = png_ptr;
    v13 = trans_alpha;
    v14 = num_trans;
LABEL_18:
    __png_calculate_crc(v15, v13, v14);
  }
  v17 = bswap32(png_ptr->crc);
  png_ptr->io_state = 130;
  *data = v17;
  __png_write_data(png_ptr, data, 4u);
}

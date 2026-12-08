//
// Group: png_write_sBIT
// Total functions: 2
//

//----- (0000000000181B40) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_sBIT(png_structrp png_ptr, png_const_color_8p sbit, int color_type)
{
  _png_write_sBIT(png_ptr, sbit, color_type);
}

//----- (0000000000AF0904) ----------------------------------------------------
void __fastcall _png_write_sBIT(png_structrp png_ptr, png_const_color_8p sbit, int color_type)
{
  png_size_t v4; // x20
  unsigned int usr_bit_depth; // w8
  unsigned int red; // w9
  unsigned int green; // w10
  unsigned int blue; // w11
  unsigned int alpha; // w8
  _BYTE *v10; // x9
  unsigned int v11; // w8
  png_byte ptr[4]; // [xsp+Ch] [xbp-34h] BYREF
  png_byte data[4]; // [xsp+10h] [xbp-30h] BYREF
  int v14; // [xsp+14h] [xbp-2Ch] BYREF
  __int64 v15; // [xsp+18h] [xbp-28h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (color_type & 2) == 0 )
  {
    if ( !sbit->gray || sbit->gray > png_ptr->usr_bit_depth )
      goto LABEL_20;
    v4 = 1;
    ptr[0] = sbit->gray;
    if ( (color_type & 4) == 0 )
      goto LABEL_5;
    goto LABEL_15;
  }
  if ( color_type == 3 )
  {
    usr_bit_depth = 8;
    red = sbit->red;
    if ( !sbit->red )
      goto LABEL_20;
  }
  else
  {
    usr_bit_depth = png_ptr->usr_bit_depth;
    red = sbit->red;
    if ( !sbit->red )
      goto LABEL_20;
  }
  if ( usr_bit_depth < red )
    goto LABEL_20;
  green = sbit->green;
  if ( !sbit->green )
    goto LABEL_20;
  if ( usr_bit_depth < green )
    goto LABEL_20;
  blue = sbit->blue;
  if ( !sbit->blue || usr_bit_depth < blue )
    goto LABEL_20;
  ptr[0] = red;
  ptr[1] = green;
  ptr[2] = blue;
  v4 = 3;
  if ( (color_type & 4) != 0 )
  {
LABEL_15:
    alpha = sbit->alpha;
    if ( sbit->alpha && alpha <= png_ptr->usr_bit_depth )
    {
      v10 = (ptr | v4++);
      *v10 = alpha;
      goto LABEL_18;
    }
LABEL_20:
    __png_warning(png_ptr, "Invalid sBIT depth specified");
    return;
  }
LABEL_5:
  if ( png_ptr )
  {
LABEL_18:
    data[0] = 0;
    *&data[1] = 0;
    data[3] = v4;
    png_ptr->io_state = 34;
    v14 = 1414087283;
    __png_write_data(png_ptr, data, 8u);
    png_ptr->chunk_name = 1933723988;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &v14, 4u);
    png_ptr->io_state = 66;
    __png_write_data(png_ptr, ptr, v4);
    __png_calculate_crc(png_ptr, ptr, v4);
    v11 = bswap32(png_ptr->crc);
    png_ptr->io_state = 130;
    *data = v11;
    __png_write_data(png_ptr, data, 4u);
  }
}

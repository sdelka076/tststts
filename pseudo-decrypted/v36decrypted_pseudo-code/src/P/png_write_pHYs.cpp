//
// Group: png_write_pHYs
// Total functions: 2
//

//----- (000000000017ED80) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_pHYs(
        png_structrp png_ptr,
        png_uint_32 x_pixels_per_unit,
        png_uint_32 y_pixels_per_unit,
        int unit_type)
{
  _png_write_pHYs(png_ptr, x_pixels_per_unit, y_pixels_per_unit, unit_type);
}

//----- (0000000000AF2048) ----------------------------------------------------
void __fastcall _png_write_pHYs(
        png_structrp png_ptr,
        png_uint_32 x_pixels_per_unit,
        png_uint_32 y_pixels_per_unit,
        int unit_type)
{
  png_byte v4; // w20
  unsigned int v8; // w8
  __int64 v9; // [xsp+0h] [xbp-50h] BYREF
  png_byte data[12]; // [xsp+Ch] [xbp-44h] BYREF
  __int64 v11; // [xsp+18h] [xbp-38h]

  v4 = unit_type;
  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( unit_type >= 2 )
    __png_warning(png_ptr, "Unrecognized unit type for pHYs chunk");
  data[0] = HIBYTE(x_pixels_per_unit);
  data[1] = BYTE2(x_pixels_per_unit);
  data[2] = BYTE1(x_pixels_per_unit);
  data[3] = x_pixels_per_unit;
  data[7] = y_pixels_per_unit;
  data[4] = HIBYTE(y_pixels_per_unit);
  data[5] = BYTE2(y_pixels_per_unit);
  data[6] = BYTE1(y_pixels_per_unit);
  data[8] = v4;
  if ( png_ptr )
  {
    png_ptr->io_state = 34;
    v9 = 0x7359487009000000LL;
    __png_write_data(png_ptr, &v9, 8u);
    png_ptr->chunk_name = 1883789683;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &v9 + 4, 4u);
    png_ptr->io_state = 66;
    __png_write_data(png_ptr, data, 9u);
    __png_calculate_crc(png_ptr, data, 9u);
    v8 = bswap32(png_ptr->crc);
    png_ptr->io_state = 130;
    LODWORD(v9) = v8;
    __png_write_data(png_ptr, &v9, 4u);
  }
}

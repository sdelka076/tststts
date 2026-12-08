//
// Group: png_write_oFFs
// Total functions: 2
//

//----- (00000000001811B0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_oFFs(png_structrp png_ptr, png_int_32 x_offset, png_int_32 y_offset, int unit_type)
{
  _png_write_oFFs(png_ptr, x_offset, y_offset, unit_type);
}

//----- (0000000000AF1A8C) ----------------------------------------------------
void __fastcall _png_write_oFFs(png_structrp png_ptr, png_int_32 x_offset, png_int_32 y_offset, int unit_type)
{
  png_byte v4; // w20
  unsigned int v8; // w8
  __int64 v9; // [xsp+0h] [xbp-50h] BYREF
  png_byte buf[4]; // [xsp+Ch] [xbp-44h] BYREF
  png_byte v11[8]; // [xsp+10h] [xbp-40h] BYREF
  __int64 v12; // [xsp+18h] [xbp-38h]

  v4 = unit_type;
  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( unit_type >= 2 )
    __png_warning(png_ptr, "Unrecognized unit type for oFFs chunk");
  __png_save_int_32(buf, x_offset);
  __png_save_int_32(v11, y_offset);
  v11[4] = v4;
  if ( png_ptr )
  {
    png_ptr->io_state = 34;
    v9 = 0x7346466F09000000LL;
    __png_write_data(png_ptr, &v9, 8u);
    png_ptr->chunk_name = 1866876531;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &v9 + 4, 4u);
    png_ptr->io_state = 66;
    __png_write_data(png_ptr, buf, 9u);
    __png_calculate_crc(png_ptr, buf, 9u);
    v8 = bswap32(png_ptr->crc);
    png_ptr->io_state = 130;
    LODWORD(v9) = v8;
    __png_write_data(png_ptr, &v9, 4u);
  }
}

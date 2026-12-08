//
// Group: png_write_gAMA_fixed
// Total functions: 2
//

//----- (0000000000182BC0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_gAMA_fixed(png_structrp png_ptr, png_fixed_point file_gamma)
{
  _png_write_gAMA_fixed(png_ptr, file_gamma);
}

//----- (0000000000AEFF98) ----------------------------------------------------
void __fastcall _png_write_gAMA_fixed(png_structrp png_ptr, png_fixed_point file_gamma)
{
  unsigned int v3; // w8
  png_byte ptr[4]; // [xsp+Ch] [xbp-34h] BYREF
  png_byte data[8]; // [xsp+10h] [xbp-30h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *ptr = bswap32(file_gamma);
  if ( png_ptr )
  {
    png_ptr->io_state = 34;
    *data = 0x414D416704000000LL;
    __png_write_data(png_ptr, data, 8u);
    png_ptr->chunk_name = 1732332865;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &data[4], 4u);
    png_ptr->io_state = 66;
    __png_write_data(png_ptr, ptr, 4u);
    __png_calculate_crc(png_ptr, ptr, 4u);
    v3 = bswap32(png_ptr->crc);
    png_ptr->io_state = 130;
    *data = v3;
    __png_write_data(png_ptr, data, 4u);
  }
}

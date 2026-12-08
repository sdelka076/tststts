//
// Group: png_write_sRGB
// Total functions: 2
//

//----- (0000000000180310) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_sRGB(png_structrp png_ptr, int srgb_intent)
{
  _png_write_sRGB(png_ptr, srgb_intent);
}

//----- (0000000000AF0088) ----------------------------------------------------
void __fastcall _png_write_sRGB(png_structrp png_ptr, int srgb_intent)
{
  png_byte v2; // w20
  unsigned int v4; // w8
  png_byte ptr[4]; // [xsp+Ch] [xbp-34h] BYREF
  png_byte data[8]; // [xsp+10h] [xbp-30h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v2 = srgb_intent;
  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( srgb_intent >= 4 )
    __png_warning(png_ptr, "Invalid sRGB rendering intent specified");
  ptr[0] = v2;
  if ( png_ptr )
  {
    png_ptr->io_state = 34;
    *data = 0x4247527301000000LL;
    __png_write_data(png_ptr, data, 8u);
    png_ptr->chunk_name = 1934772034;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &data[4], 4u);
    png_ptr->io_state = 66;
    __png_write_data(png_ptr, ptr, 1u);
    __png_calculate_crc(png_ptr, ptr, 1u);
    v4 = bswap32(png_ptr->crc);
    png_ptr->io_state = 130;
    *data = v4;
    __png_write_data(png_ptr, data, 4u);
  }
}

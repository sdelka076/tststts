//
// Group: png_get_uint_16
// Total functions: 1
//

//----- (0000000000B03598) ----------------------------------------------------
png_uint_16 __fastcall _png_get_uint_16(png_const_bytep buf)
{
  return bswap32(*buf) >> 16;
}

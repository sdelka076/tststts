//
// Group: png_get_uint_32
// Total functions: 1
//

//----- (0000000000B03558) ----------------------------------------------------
png_uint_32 __fastcall _png_get_uint_32(png_const_bytep buf)
{
  return bswap32(*buf);
}

//
// Group: png_get_uint_31
// Total functions: 1
//

//----- (0000000000B0352C) ----------------------------------------------------
png_uint_32 __fastcall _png_get_uint_31(png_const_structrp png_ptr, png_const_bytep buf)
{
  png_uint_32 v2; // w8

  v2 = bswap32(*buf);
  if ( (v2 & 0x80000000) != 0 )
    __png_error(png_ptr, "PNG unsigned integer out of range");
  return v2;
}

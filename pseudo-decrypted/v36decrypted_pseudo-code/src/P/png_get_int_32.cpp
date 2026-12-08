//
// Group: png_get_int_32
// Total functions: 1
//

//----- (0000000000B03564) ----------------------------------------------------
png_int_32 __fastcall _png_get_int_32(png_const_bytep buf)
{
  png_int_32 v1; // w8

  v1 = _byteswap_ulong(*buf);
  if ( (*buf & 0x80) != 0 )
    return v1 & ~(-v1 >> 31);
  else
    return v1;
}

//
// Group: png_save_uint_16
// Total functions: 1
//

//----- (0000000000AEEC90) ----------------------------------------------------
void __fastcall _png_save_uint_16(png_bytep buf, unsigned int i)
{
  *buf = bswap32(i) >> 16;
}

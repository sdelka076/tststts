//
// Group: png_save_uint_32
// Total functions: 2
//

//----- (000000000017E8A0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_save_uint_32(png_bytep buf, png_uint_32 i)
{
  _png_save_uint_32(buf, i);
}

//----- (0000000000AEEC84) ----------------------------------------------------
void __fastcall _png_save_uint_32(png_bytep buf, png_uint_32 i)
{
  *buf = bswap32(i);
}

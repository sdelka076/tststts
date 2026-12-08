//
// Group: png_calculate_crc
// Total functions: 2
//

//----- (000000000017F300) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_calculate_crc(png_structrp png_ptr, png_const_bytep ptr, png_size_t length)
{
  _png_calculate_crc(png_ptr, ptr, length);
}

//----- (0000000000AE8280) ----------------------------------------------------
void __fastcall _png_calculate_crc(png_structrp png_ptr, png_const_bytep ptr, png_size_t length)
{
  _BOOL4 v3; // w8
  png_uint_32 crc; // w0
  png_size_t v6; // x20
  __int64 v8; // x22

  v3 = (png_ptr->flags & 0x800) == 0;
  if ( (png_ptr->chunk_name & 0x20000000) != 0 )
    v3 = (~png_ptr->flags & 0x300) != 0;
  if ( length && v3 )
  {
    crc = png_ptr->crc;
    v6 = length;
    do
    {
      if ( v6 )
        v8 = v6;
      else
        v8 = 0xFFFFFFFFLL;
      crc = _crc32(crc, ptr, v8);
      v6 -= v8;
      ptr += v8;
    }
    while ( v6 );
    png_ptr->crc = crc;
  }
}

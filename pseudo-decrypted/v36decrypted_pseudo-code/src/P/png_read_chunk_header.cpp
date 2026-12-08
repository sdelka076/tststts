//
// Group: png_read_chunk_header
// Total functions: 2
//

//----- (000000000017E240) ----------------------------------------------------
// attributes: thunk
png_uint_32 __fastcall __png_read_chunk_header(png_structrp png_ptr)
{
  return _png_read_chunk_header(png_ptr);
}

//----- (0000000000B0366C) ----------------------------------------------------
png_uint_32 __fastcall _png_read_chunk_header(png_structrp png_ptr)
{
  png_uint_32 v2; // w20
  png_uint_32 chunk_name; // w8
  png_uint_32 v4; // w8
  unsigned int v6; // [xsp+0h] [xbp-30h] BYREF
  unsigned int v7; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v8; // [xsp+8h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  png_ptr->io_state = 33;
  __png_read_data(png_ptr, &v6, 8u);
  v2 = bswap32(v6);
  if ( (v2 & 0x80000000) != 0 )
    __png_error(png_ptr, "PNG unsigned integer out of range");
  png_ptr->chunk_name = bswap32(v7);
  __png_reset_crc(png_ptr);
  __png_calculate_crc(png_ptr, &v7, 4u);
  chunk_name = png_ptr->chunk_name;
  if ( chunk_name - 65 > 0x39
    || chunk_name - 91 <= 5
    || BYTE1(chunk_name) - 65 > 0x39
    || BYTE1(chunk_name) - 91 < 6
    || BYTE2(chunk_name) - 65 > 0x39
    || BYTE2(chunk_name) - 91 < 6
    || (v4 = HIBYTE(chunk_name), v4 - 65 > 0x39)
    || v4 - 91 < 6 )
  {
    __png_chunk_error(png_ptr, "invalid chunk type");
  }
  png_ptr->io_state = 65;
  return v2;
}

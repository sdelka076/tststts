//
// Group: png_handle_IHDR
// Total functions: 2
//

//----- (0000000000182BE0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_IHDR(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_IHDR(png_ptr, info_ptr, length);
}

//----- (0000000000B03AAC) ----------------------------------------------------
void __fastcall _png_handle_IHDR(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 mode; // w8
  unsigned __int64 v6; // x2
  png_uint_32 v7; // w3
  int v8; // w5
  int v9; // w4
  int v10; // w7
  int v11; // w8
  int v12; // w6
  unsigned int v13; // w9
  unsigned __int64 v14; // x9
  png_byte v15; // w9
  png_size_t v16; // x9
  unsigned int data[2]; // [xsp+8h] [xbp-38h] BYREF
  unsigned __int8 v18; // [xsp+10h] [xbp-30h]
  unsigned __int8 v19; // [xsp+11h] [xbp-2Fh]
  unsigned __int8 v20; // [xsp+12h] [xbp-2Eh]
  unsigned __int8 v21; // [xsp+13h] [xbp-2Dh]
  unsigned __int8 v22; // [xsp+14h] [xbp-2Ch]
  __int64 v23; // [xsp+18h] [xbp-28h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  mode = png_ptr->mode;
  if ( (mode & 1) != 0 )
    __png_chunk_error(png_ptr, "out of place");
  if ( length != 13 )
    __png_chunk_error(png_ptr, "invalid");
  png_ptr->mode = mode | 1;
  __png_read_data(png_ptr, data, 0xDu);
  __png_calculate_crc(png_ptr, data, 0xDu);
  __png_crc_finish(png_ptr, 0);
  v6 = (LOBYTE(data[0]) << 24) | (BYTE1(data[0]) << 16) | (BYTE2(data[0]) << 8) | HIBYTE(data[0]);
  if ( (_byteswap_ulong(data[0]) & 0x80000000) != 0 || (v7 = bswap32(data[1]), (v7 & 0x80000000) != 0) )
    __png_error(png_ptr, "PNG unsigned integer out of range");
  v8 = v19;
  v9 = v18;
  v10 = v20;
  v11 = v21;
  v12 = v22;
  v13 = v19 - 2;
  png_ptr->width = _byteswap_ulong(data[0]);
  png_ptr->height = v7;
  png_ptr->bit_depth = v9;
  png_ptr->interlaced = v12;
  png_ptr->color_type = v8;
  png_ptr->filter_type = v11;
  png_ptr->compression_type = v10;
  if ( v13 > 4 )
    LOBYTE(v14) = 1;
  else
    v14 = 0x401020103uLL >> (8 * v13);
  png_ptr->channels = v14;
  v15 = v14 * v9;
  png_ptr->pixel_depth = v15;
  if ( v15 < 8u )
    v16 = (v15 * v6 + 7) >> 3;
  else
    v16 = (v15 >> 3) * v6;
  png_ptr->rowbytes = v16;
  __png_set_IHDR(png_ptr, info_ptr, v6, v7, v9, v8, v12, v10, v11);
}

//
// Group: png_write_chunk
// Total functions: 2
//

//----- (0000000000181140) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_chunk(
        png_structrp png_ptr,
        png_const_bytep chunk_string,
        png_const_bytep data,
        png_size_t length)
{
  _png_write_chunk(png_ptr, chunk_string, data, length);
}

//----- (0000000000AEEED0) ----------------------------------------------------
void __fastcall _png_write_chunk(
        png_structrp png_ptr,
        png_const_bytep chunk_string,
        png_const_bytep data,
        png_size_t length)
{
  int v6; // w8
  png_byte v7; // w9
  png_byte v8; // w10
  int v9; // w11
  png_uint_32 v11; // w24
  unsigned int v12; // w8
  unsigned int v13; // [xsp+0h] [xbp-40h] BYREF
  png_byte v14[4]; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v15; // [xsp+8h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( png_ptr )
  {
    if ( length >> 31 )
      __png_error(png_ptr, "length exceeds PNG maximum");
    v6 = *chunk_string;
    v7 = chunk_string[1];
    v8 = chunk_string[2];
    v9 = chunk_string[3];
    png_ptr->io_state = 34;
    BYTE1(v13) = BYTE2(length);
    LOBYTE(v13) = BYTE3(length);
    BYTE2(v13) = BYTE1(length);
    HIBYTE(v13) = length;
    v14[0] = v6;
    v14[1] = v7;
    v14[2] = v8;
    v11 = (v6 << 24) | (v7 << 16) | (v8 << 8) | v9;
    v14[3] = v9;
    __png_write_data(png_ptr, &v13, 8u);
    png_ptr->chunk_name = v11;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, v14, 4u);
    png_ptr->io_state = 66;
    if ( data )
    {
      if ( length )
      {
        __png_write_data(png_ptr, data, length);
        __png_calculate_crc(png_ptr, data, length);
      }
    }
    v12 = bswap32(png_ptr->crc);
    png_ptr->io_state = 130;
    v13 = v12;
    __png_write_data(png_ptr, &v13, 4u);
  }
}

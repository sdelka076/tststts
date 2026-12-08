//
// Group: png_write_chunk_start
// Total functions: 1
//

//----- (0000000000AEED30) ----------------------------------------------------
void __fastcall _png_write_chunk_start(png_structrp png_ptr, png_const_bytep chunk_string, png_uint_32 length)
{
  int v3; // w8
  png_byte v4; // w9
  png_byte v5; // w10
  int v6; // w11
  png_uint_32 v8; // w22
  png_byte v9[4]; // [xsp+0h] [xbp-30h] BYREF
  png_byte v10[4]; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v11; // [xsp+8h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( png_ptr )
  {
    v3 = *chunk_string;
    v4 = chunk_string[1];
    v5 = chunk_string[2];
    v6 = chunk_string[3];
    png_ptr->io_state = 34;
    v9[1] = BYTE2(length);
    v9[3] = length;
    v9[0] = HIBYTE(length);
    v9[2] = BYTE1(length);
    v10[0] = v3;
    v10[1] = v4;
    v10[2] = v5;
    v8 = (v3 << 24) | (v4 << 16) | (v5 << 8) | v6;
    v10[3] = v6;
    __png_write_data(png_ptr, v9, 8u);
    png_ptr->chunk_name = v8;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, v10, 4u);
    png_ptr->io_state = 66;
  }
}

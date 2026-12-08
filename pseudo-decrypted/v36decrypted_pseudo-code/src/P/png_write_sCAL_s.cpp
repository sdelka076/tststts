//
// Group: png_write_sCAL_s
// Total functions: 2
//

//----- (0000000000180790) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_sCAL_s(png_structrp png_ptr, int unit, png_const_charp width, png_const_charp height)
{
  _png_write_sCAL_s(png_ptr, unit, width, height);
}

//----- (0000000000AF1EB4) ----------------------------------------------------
void __fastcall _png_write_sCAL_s(png_structrp png_ptr, int unit, png_const_charp width, png_const_charp height)
{
  png_byte v7; // w25
  size_t v8; // x23
  size_t v9; // x0
  png_size_t v10; // x20
  size_t v11; // x24
  unsigned int v12; // w8
  png_byte v13; // [xsp+0h] [xbp-90h] BYREF
  _BYTE v14[63]; // [xsp+1h] [xbp-8Fh] BYREF
  png_byte data[4]; // [xsp+40h] [xbp-50h] BYREF
  int v16; // [xsp+44h] [xbp-4Ch] BYREF
  __int64 v17; // [xsp+48h] [xbp-48h]

  v7 = unit;
  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = __strlen(width);
  v9 = __strlen(height);
  v10 = v8 + v9 + 2;
  if ( v10 < 0x41 )
  {
    v13 = v7;
    v11 = v9;
    ____memcpy_chk(v14, width, v8 + 1, 63);
    __memcpy(&v14[v8 + 1], height, v11);
    if ( png_ptr )
    {
      data[3] = v10;
      png_ptr->io_state = 34;
      data[0] = BYTE3(v10);
      data[1] = BYTE2(v10);
      data[2] = BYTE1(v10);
      v16 = 1279345523;
      __png_write_data(png_ptr, data, 8u);
      png_ptr->chunk_name = 1933787468;
      __png_reset_crc(png_ptr);
      __png_calculate_crc(png_ptr, &v16, 4u);
      png_ptr->io_state = 66;
      if ( v10 )
      {
        __png_write_data(png_ptr, &v13, v10);
        __png_calculate_crc(png_ptr, &v13, v10);
      }
      v12 = bswap32(png_ptr->crc);
      png_ptr->io_state = 130;
      *data = v12;
      __png_write_data(png_ptr, data, 4u);
    }
  }
  else
  {
    __png_warning(png_ptr, "Can't write sCAL (buffer too small)");
  }
}
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);

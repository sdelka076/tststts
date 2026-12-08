//
// Group: png_write_tEXt
// Total functions: 2
//

//----- (0000000000180690) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_tEXt(png_structrp png_ptr, png_const_charp key, png_const_charp text, png_size_t text_len)
{
  _png_write_tEXt(png_ptr, key, text, text_len);
}

//----- (0000000000AF12D0) ----------------------------------------------------
void __fastcall _png_write_tEXt(png_structrp png_ptr, png_const_charp key, png_const_charp text, png_size_t text_len)
{
  png_uint_32 v6; // w0
  png_uint_32 v7; // w22
  png_size_t v8; // x21
  png_uint_32 v9; // w24
  unsigned int v10; // w8
  png_byte v11[80]; // [xsp+0h] [xbp-90h] BYREF
  png_byte data[4]; // [xsp+50h] [xbp-40h] BYREF
  int v13; // [xsp+54h] [xbp-3Ch] BYREF
  __int64 v14; // [xsp+58h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = __png_check_keyword(png_ptr, key, v11);
  if ( !v6 )
    __png_error(png_ptr, "tEXt: invalid keyword");
  v7 = v6;
  if ( !text || !*text )
  {
    v8 = 0;
    if ( !png_ptr )
      return;
    goto LABEL_8;
  }
  v8 = __strlen(text);
  if ( v8 > 2147483646 - v7 )
    __png_error(png_ptr, "tEXt: text too long");
  if ( png_ptr )
  {
LABEL_8:
    v9 = v7 + 1;
    png_ptr->io_state = 34;
    data[0] = (v7 + 1 + v8) >> 24;
    data[3] = v7 + 1 + v8;
    data[2] = (v7 + 1 + v8) >> 8;
    data[1] = (v7 + 1 + v8) >> 16;
    v13 = 1951942004;
    __png_write_data(png_ptr, data, 8u);
    png_ptr->chunk_name = 1950701684;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &v13, 4u);
    png_ptr->io_state = 66;
    if ( v7 != -1 )
    {
      __png_write_data(png_ptr, v11, v9);
      __png_calculate_crc(png_ptr, v11, v9);
    }
    if ( v8 )
    {
      if ( text )
      {
        __png_write_data(png_ptr, text, v8);
        __png_calculate_crc(png_ptr, text, v8);
      }
    }
    v10 = bswap32(png_ptr->crc);
    png_ptr->io_state = 130;
    *data = v10;
    __png_write_data(png_ptr, data, 4u);
  }
}

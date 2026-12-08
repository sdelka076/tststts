//
// Group: png_write_sPLT
// Total functions: 2
//

//----- (000000000017E1A0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_sPLT(png_structrp png_ptr, png_const_sPLT_tp spalette)
{
  _png_write_sPLT(png_ptr, spalette);
}

//----- (0000000000AF0648) ----------------------------------------------------
void __fastcall _png_write_sPLT(png_structrp png_ptr, png_const_sPLT_tp spalette)
{
  int depth; // w8
  png_byte *p_depth; // x21
  png_int_32 nentries; // w24
  const char *name; // x1
  png_size_t v8; // x22
  png_uint_32 v9; // w0
  png_uint_32 v10; // w23
  png_size_t v11; // x23
  png_int_32 v12; // w8
  png_sPLT_entryp entries; // x9
  png_uint_16 *p_blue; // x23
  unsigned __int16 *v15; // x26
  int *v16; // x11
  _BYTE *v17; // x12
  _BYTE *v18; // x13
  unsigned __int16 v19; // w10
  unsigned __int16 v20; // w10
  unsigned int v21; // w8
  png_byte v22[4]; // [xsp+28h] [xbp-B8h] BYREF
  png_byte data[2]; // [xsp+2Ch] [xbp-B4h] BYREF
  __int16 v24; // [xsp+2Eh] [xbp-B2h] BYREF
  int v25; // [xsp+30h] [xbp-B0h] BYREF
  int v26; // [xsp+34h] [xbp-ACh] BYREF
  png_byte new_key[80]; // [xsp+38h] [xbp-A8h] BYREF
  __int64 v28; // [xsp+88h] [xbp-58h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_depth = &spalette->depth;
  depth = spalette->depth;
  nentries = spalette->nentries;
  name = spalette->name;
  if ( depth == 8 )
    v8 = 6;
  else
    v8 = 10;
  v9 = __png_check_keyword(png_ptr, name, new_key);
  if ( !v9 )
    __png_error(png_ptr, "sPLT: invalid keyword");
  v10 = v9;
  if ( png_ptr )
  {
    png_ptr->io_state = 34;
    data[0] = (v9 + nentries * v8 + 2) >> 24;
    HIBYTE(v24) = v9 + nentries * v8 + 2;
    LOBYTE(v24) = (v9 + nentries * v8 + 2) >> 8;
    data[1] = (v9 + nentries * v8 + 2) >> 16;
    v25 = 1414287475;
    __png_write_data(png_ptr, data, 8u);
    png_ptr->chunk_name = 1934642260;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &v25, 4u);
    png_ptr->io_state = 66;
    v11 = v10 + 1;
    if ( v11 )
    {
      __png_write_data(png_ptr, new_key, v11);
      __png_calculate_crc(png_ptr, new_key, v11);
    }
  }
  if ( png_ptr )
  {
    __png_write_data(png_ptr, p_depth, 1u);
    __png_calculate_crc(png_ptr, p_depth, 1u);
  }
  v12 = spalette->nentries;
  if ( v12 >= 1 )
  {
    entries = spalette->entries;
    p_blue = &entries->blue;
    do
    {
      v15 = p_blue - 2;
      if ( *p_depth == 8 )
      {
        data[0] = *(p_blue - 2);
        v16 = &v25;
        v17 = &v24 + 1;
        v18 = &v25 + 1;
        data[1] = *(p_blue - 2);
        LOBYTE(v24) = *p_blue;
        v19 = p_blue[1];
      }
      else
      {
        *data = __rev16(*(p_blue - 2));
        v17 = &v25 + 3;
        v18 = &v26 + 1;
        v24 = bswap32(*(p_blue - 1)) >> 16;
        LOWORD(v25) = bswap32(*p_blue) >> 16;
        v19 = p_blue[1];
        BYTE2(v25) = HIBYTE(v19);
        v16 = &v26;
      }
      *v17 = v19;
      v20 = p_blue[2];
      *v16 = HIBYTE(v20);
      *v18 = v20;
      if ( png_ptr )
      {
        __png_write_data(png_ptr, data, v8);
        __png_calculate_crc(png_ptr, data, v8);
        entries = spalette->entries;
        v12 = spalette->nentries;
      }
      p_blue += 5;
    }
    while ( v15 + 5 < &entries[v12].red );
  }
  if ( png_ptr )
  {
    v21 = bswap32(png_ptr->crc);
    png_ptr->io_state = 130;
    *v22 = v21;
    __png_write_data(png_ptr, v22, 4u);
  }
}

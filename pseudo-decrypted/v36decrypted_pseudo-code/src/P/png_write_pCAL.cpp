//
// Group: png_write_pCAL
// Total functions: 2
//

//----- (00000000001824D0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_pCAL(
        png_structrp png_ptr,
        png_charp purpose,
        png_int_32 X0,
        png_int_32 X1,
        int type,
        int nparams,
        png_const_charp units,
        png_charpp params)
{
  _png_write_pCAL(png_ptr, purpose, X0, X1, type, nparams, units, params);
}

//----- (0000000000AF1BC4) ----------------------------------------------------
void __fastcall _png_write_pCAL(
        png_structrp png_ptr,
        png_charp purpose,
        png_int_32 X0,
        png_int_32 X1,
        int type,
        int nparams,
        png_const_charp units,
        png_charpp params)
{
  png_byte v12; // w25
  png_uint_32 v14; // w0
  png_size_t v15; // x28
  size_t v16; // x0
  png_size_t v17; // x8
  int v18; // w26
  png_size_t *v19; // x0
  __int64 v20; // x27
  __int64 v21; // x23
  png_charpp v22; // x20
  size_t *v23; // x24
  const char *v24; // t1
  size_t v25; // x0
  size_t v27; // x8
  png_int_32 v28; // w23
  png_int_32 v29; // w24
  int v30; // w26
  png_size_t *v31; // x25
  __int64 v32; // x24
  char *v33; // x22
  png_size_t v34; // x23
  unsigned int v35; // w8
  const png_byte *v36; // [xsp+0h] [xbp-E0h]
  png_size_t v37; // [xsp+8h] [xbp-D8h]
  png_int_32 v39; // [xsp+14h] [xbp-CCh]
  png_size_t *ptr; // [xsp+20h] [xbp-C0h]
  png_byte data[4]; // [xsp+28h] [xbp-B8h] BYREF
  png_byte new_key[80]; // [xsp+2Ch] [xbp-B4h] BYREF
  png_byte buf[12]; // [xsp+7Ch] [xbp-64h] BYREF
  __int64 v44; // [xsp+88h] [xbp-58h]

  v44 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( type >= 4 )
    __png_error(png_ptr, "Unrecognized equation type for pCAL chunk");
  v12 = type;
  v14 = __png_check_keyword(png_ptr, purpose, new_key);
  if ( !v14 )
    __png_error(png_ptr, "pCAL: invalid keyword");
  v15 = v14 + 1;
  v39 = X1;
  v36 = units;
  v16 = __strlen(units);
  if ( nparams )
    v17 = v16 + 1;
  else
    v17 = v16;
  v37 = v17;
  v18 = v15 + v17 + 10;
  v19 = __png_malloc(png_ptr, 8LL * nparams);
  v20 = (nparams - 1);
  ptr = v19;
  if ( nparams >= 1 )
  {
    v21 = nparams;
    v22 = params;
    v23 = v19;
    do
    {
      v24 = *v22++;
      v25 = __strlen(v24);
      if ( v20-- != 0 )
        v27 = v25 + 1;
      else
        v27 = v25;
      --v21;
      *v23++ = v27;
      v18 += v27;
    }
    while ( v21 );
  }
  if ( png_ptr )
  {
    buf[3] = v18;
    png_ptr->io_state = 34;
    buf[0] = HIBYTE(v18);
    buf[1] = BYTE2(v18);
    buf[2] = BYTE1(v18);
    *&buf[4] = 1279345520;
    __png_write_data(png_ptr, buf, 8u);
    png_ptr->chunk_name = 1883455820;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &buf[4], 4u);
    v29 = X0;
    v28 = v39;
    png_ptr->io_state = 66;
    if ( v15 )
    {
      __png_write_data(png_ptr, new_key, v15);
      __png_calculate_crc(png_ptr, new_key, v15);
    }
    v30 = 1;
  }
  else
  {
    v29 = X0;
    v28 = v39;
    v30 = 0;
  }
  __png_save_int_32(buf, v29);
  __png_save_int_32(&buf[4], v28);
  buf[8] = v12;
  buf[9] = nparams;
  if ( v30 )
  {
    __png_write_data(png_ptr, buf, 0xAu);
    __png_calculate_crc(png_ptr, buf, 0xAu);
    if ( v37 )
    {
      if ( v36 )
      {
        __png_write_data(png_ptr, v36, v37);
        __png_calculate_crc(png_ptr, v36, v37);
      }
    }
  }
  if ( nparams >= 1 )
  {
    v31 = ptr;
    v32 = nparams;
    do
    {
      v33 = *params;
      if ( !((v30 ^ 1) & 1 | (*params == 0)) )
      {
        v34 = *v31;
        if ( *v31 )
        {
          __png_write_data(png_ptr, *params, *v31);
          __png_calculate_crc(png_ptr, v33, v34);
        }
      }
      ++v31;
      --v32;
      ++params;
    }
    while ( v32 );
  }
  __png_free(png_ptr, ptr);
  if ( png_ptr )
  {
    v35 = bswap32(png_ptr->crc);
    png_ptr->io_state = 130;
    *data = v35;
    __png_write_data(png_ptr, data, 4u);
  }
}

//
// Group: png_crc_finish
// Total functions: 2
//

//----- (0000000000180670) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_crc_finish(png_structrp png_ptr, png_uint_32 skip)
{
  return _png_crc_finish(png_ptr, skip);
}

//----- (0000000000B03874) ----------------------------------------------------
int __fastcall _png_crc_finish(png_structrp png_ptr, png_uint_32 skip)
{
  png_uint_32 v3; // w20
  unsigned int v4; // w8
  png_size_t v5; // x21
  png_uint_32 flags; // w20
  png_uint_32 v8; // w8
  png_byte data[4]; // [xsp+8h] [xbp-438h] BYREF
  __int64 v10; // [xsp+408h] [xbp-38h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( skip )
  {
    v3 = skip;
    do
    {
      if ( v3 >= 0x400 )
        v4 = 1024;
      else
        v4 = v3;
      v3 -= v4;
      if ( png_ptr )
      {
        v5 = v4;
        __png_read_data(png_ptr, data, v4);
        __png_calculate_crc(png_ptr, data, v5);
      }
    }
    while ( v3 );
  }
  flags = png_ptr->flags;
  if ( (png_ptr->chunk_name & 0x20000000) != 0 )
  {
    png_ptr->io_state = 129;
    __png_read_data(png_ptr, data, 4u);
    if ( (~flags & 0x300) == 0 )
      return 0;
  }
  else
  {
    png_ptr->io_state = 129;
    __png_read_data(png_ptr, data, 4u);
    if ( (flags & 0x800) != 0 )
      return 0;
  }
  if ( bswap32(*data) == png_ptr->crc )
    return 0;
  v8 = png_ptr->flags;
  if ( (png_ptr->chunk_name & 0x20000000) != 0 )
  {
    if ( (v8 & 0x200) == 0 )
      goto LABEL_17;
LABEL_20:
    __png_chunk_error(png_ptr, "CRC error");
  }
  if ( (v8 & 0x400) == 0 )
    goto LABEL_20;
LABEL_17:
  __png_chunk_warning(png_ptr, "CRC error");
  return 1;
}

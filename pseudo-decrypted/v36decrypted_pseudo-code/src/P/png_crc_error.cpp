//
// Group: png_crc_error
// Total functions: 1
//

//----- (0000000000B039B8) ----------------------------------------------------
int __fastcall _png_crc_error(png_structrp png_ptr)
{
  png_uint_32 flags; // w21
  png_byte data[4]; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v5; // [xsp+8h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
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
  return bswap32(*data) != png_ptr->crc;
}

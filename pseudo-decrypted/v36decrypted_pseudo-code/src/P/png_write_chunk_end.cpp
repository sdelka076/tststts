//
// Group: png_write_chunk_end
// Total functions: 1
//

//----- (0000000000AEEE6C) ----------------------------------------------------
void __fastcall _png_write_chunk_end(png_structrp png_ptr)
{
  unsigned int v1; // w8
  png_byte data[4]; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v3; // [xsp+8h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( png_ptr )
  {
    v1 = bswap32(png_ptr->crc);
    png_ptr->io_state = 130;
    *data = v1;
    __png_write_data(png_ptr, data, 4u);
  }
}

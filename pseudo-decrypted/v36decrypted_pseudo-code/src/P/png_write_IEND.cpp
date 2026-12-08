//
// Group: png_write_IEND
// Total functions: 2
//

//----- (000000000017FEE0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_IEND(png_structrp png_ptr)
{
  _png_write_IEND(png_ptr);
}

//----- (0000000000AEFEC8) ----------------------------------------------------
void __fastcall _png_write_IEND(png_structrp png_ptr)
{
  unsigned int v2; // w8
  _QWORD v3[2]; // [xsp+0h] [xbp-30h] BYREF

  v3[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( png_ptr )
  {
    png_ptr->io_state = 34;
    v3[0] = 0x444E454900000000LL;
    __png_write_data(png_ptr, v3, 8u);
    png_ptr->chunk_name = 1229278788;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, v3 + 4, 4u);
    v2 = bswap32(png_ptr->crc);
    png_ptr->io_state = 130;
    LODWORD(v3[0]) = v2;
    __png_write_data(png_ptr, v3, 4u);
  }
  png_ptr->mode |= 0x10u;
}

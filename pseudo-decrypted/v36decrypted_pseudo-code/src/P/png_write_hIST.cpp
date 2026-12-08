//
// Group: png_write_hIST
// Total functions: 2
//

//----- (000000000017EBF0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_hIST(png_structrp png_ptr, png_const_uint_16p hist, int num_hist)
{
  _png_write_hIST(png_ptr, hist, num_hist);
}

//----- (0000000000AF1174) ----------------------------------------------------
void __fastcall _png_write_hIST(png_structrp png_ptr, png_const_uint_16p hist, int num_hist)
{
  __int64 v4; // x21
  unsigned int v6; // t1
  unsigned int v7; // w8
  png_byte ptr[4]; // [xsp+Ch] [xbp-44h] BYREF
  png_byte data[4]; // [xsp+10h] [xbp-40h] BYREF
  int v10; // [xsp+14h] [xbp-3Ch] BYREF
  __int64 v11; // [xsp+18h] [xbp-38h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( png_ptr->num_palette >= num_hist )
  {
    LODWORD(v4) = num_hist;
    png_ptr->io_state = 34;
    data[0] = num_hist >> 23;
    data[1] = num_hist >> 15;
    data[2] = num_hist >> 7;
    data[3] = 2 * num_hist;
    v10 = 1414744424;
    __png_write_data(png_ptr, data, 8u);
    png_ptr->chunk_name = 1749635924;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &v10, 4u);
    png_ptr->io_state = 66;
    if ( v4 >= 1 )
    {
      v4 = v4;
      do
      {
        v6 = *hist++;
        *ptr = bswap32(v6) >> 16;
        __png_write_data(png_ptr, ptr, 2u);
        __png_calculate_crc(png_ptr, ptr, 2u);
        --v4;
      }
      while ( v4 );
    }
    v7 = bswap32(png_ptr->crc);
    png_ptr->io_state = 130;
    *data = v7;
    __png_write_data(png_ptr, data, 4u);
  }
  else
  {
    __png_warning(png_ptr, "Invalid number of histogram entries specified");
  }
}

//
// Group: png_handle_tIME
// Total functions: 2
//

//----- (000000000017E880) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_tIME(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_tIME(png_ptr, info_ptr, length);
}

//----- (0000000000B05DD4) ----------------------------------------------------
void __fastcall _png_handle_tIME(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 mode; // w8
  const char *v6; // x1
  png_time mod_time; // [xsp+8h] [xbp-38h] BYREF
  png_byte data[2]; // [xsp+10h] [xbp-30h] BYREF
  int v9; // [xsp+12h] [xbp-2Eh]
  png_byte v10; // [xsp+16h] [xbp-2Ah]
  __int64 v11; // [xsp+18h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  mode = png_ptr->mode;
  if ( (mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  if ( info_ptr && (info_ptr->valid & 0x200) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v6 = "duplicate";
    goto LABEL_11;
  }
  if ( (mode & 4) != 0 )
    png_ptr->mode = mode | 8;
  if ( length != 7 )
  {
    __png_crc_finish(png_ptr, length);
    v6 = "invalid";
LABEL_11:
    __png_chunk_benign_error(png_ptr, v6);
    return;
  }
  __png_read_data(png_ptr, data, 7u);
  __png_calculate_crc(png_ptr, data, 7u);
  if ( !__png_crc_finish(png_ptr, 0) )
  {
    mod_time.second = v10;
    *&mod_time.month = v9;
    mod_time.year = bswap32(*data) >> 16;
    __png_set_tIME(png_ptr, info_ptr, &mod_time);
  }
}

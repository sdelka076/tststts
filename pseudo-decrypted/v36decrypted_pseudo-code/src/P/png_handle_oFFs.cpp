//
// Group: png_handle_oFFs
// Total functions: 2
//

//----- (0000000000181170) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_oFFs(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_oFFs(png_ptr, info_ptr, length);
}

//----- (0000000000B056E8) ----------------------------------------------------
void __fastcall _png_handle_oFFs(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 mode; // w8
  png_int_32 v6; // w2
  png_int_32 v7; // w3
  const char *v8; // x1
  unsigned int data; // [xsp+Ch] [xbp-34h] BYREF
  unsigned int v10; // [xsp+10h] [xbp-30h]
  int v11; // [xsp+14h] [xbp-2Ch]
  __int64 v12; // [xsp+18h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  mode = png_ptr->mode;
  if ( (mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  if ( (mode & 4) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v8 = "out of place";
LABEL_15:
    __png_chunk_benign_error(png_ptr, v8);
    return;
  }
  if ( info_ptr && (info_ptr->valid & 0x100) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v8 = "duplicate";
    goto LABEL_15;
  }
  if ( length != 9 )
  {
    __png_crc_finish(png_ptr, length);
    v8 = "invalid";
    goto LABEL_15;
  }
  __png_read_data(png_ptr, &data, 9u);
  __png_calculate_crc(png_ptr, &data, 9u);
  if ( !__png_crc_finish(png_ptr, 0) )
  {
    v6 = _byteswap_ulong(data);
    if ( (data & 0x80) != 0 )
      v6 = -(-v6 & 0x7FFFFFFF);
    v7 = _byteswap_ulong(v10);
    if ( (v10 & 0x80) != 0 )
      v7 = -(-v7 & 0x7FFFFFFF);
    __png_set_oFFs(png_ptr, info_ptr, v6, v7, v11);
  }
}

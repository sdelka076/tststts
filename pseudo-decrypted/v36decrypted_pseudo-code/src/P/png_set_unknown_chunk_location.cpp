//
// Group: png_set_unknown_chunk_location
// Total functions: 1
//

//----- (0000000000B02F40) ----------------------------------------------------
void __fastcall _png_set_unknown_chunk_location(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        int chunk,
        int location)
{
  char v6; // w22
  png_uint_32 v8; // w8
  char v9; // w22
  png_uint_32 v10; // w9
  int v11; // w8
  bool v12; // zf

  if ( png_ptr && info_ptr && (chunk & 0x80000000) == 0 && info_ptr->unknown_chunks_num > chunk )
  {
    v6 = location;
    if ( (location & 0xB) != 0 )
    {
      v8 = location & 0xB;
    }
    else
    {
      __png_app_error(png_ptr, "invalid unknown chunk location");
      if ( (v6 & 4) != 0 )
        v9 = 8;
      else
        v9 = 1;
      v8 = v9 & 0xB;
      if ( (v9 & 0xB) == 0 )
      {
        if ( (png_ptr->mode & 0x8000) != 0
          || (__png_app_warning(png_ptr, "png_set_unknown_chunks now expects a valid location"),
              (v8 = png_ptr->mode & 0xB) == 0) )
        {
          __png_error(png_ptr, "invalid location in png_set_unknown_chunks");
        }
      }
    }
    do
    {
      v10 = v8;
      v11 = v8 & -v8;
      v12 = v10 == v11;
      v8 = v11 ^ v10;
    }
    while ( !v12 );
    info_ptr->unknown_chunks[chunk].location = v10;
  }
}

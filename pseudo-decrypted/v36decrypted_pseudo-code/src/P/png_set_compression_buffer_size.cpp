//
// Group: png_set_compression_buffer_size
// Total functions: 1
//

//----- (0000000000B032B4) ----------------------------------------------------
void __fastcall _png_set_compression_buffer_size(png_structrp png_ptr, png_size_t size)
{
  uInt v2; // w20
  const char *v4; // x1

  if ( png_ptr )
  {
    v2 = size;
    if ( size - 1 >= 0x7FFFFFFF )
      __png_error(png_ptr, "invalid compression buffer size");
    if ( (png_ptr->mode & 0x8000) != 0 )
    {
      png_ptr->IDAT_read_size = size;
    }
    else
    {
      if ( png_ptr->zowner )
      {
        v4 = "Compression buffer size cannot be changed because it is in use";
LABEL_10:
        __png_warning(png_ptr, v4);
        return;
      }
      if ( size <= 5 )
      {
        v4 = "Compression buffer size cannot be reduced below 6";
        goto LABEL_10;
      }
      if ( png_ptr->zbuffer_size != size )
      {
        __png_free_buffer_list(png_ptr, &png_ptr->zbuffer_list);
        png_ptr->zbuffer_size = v2;
      }
    }
  }
}

//
// Group: png_read_image
// Total functions: 2
//

//----- (000000000017F320) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_read_image(png_structrp png_ptr, png_bytepp image)
{
  _png_read_image(png_ptr, image);
}

//----- (0000000000AF4004) ----------------------------------------------------
void __fastcall _png_read_image(png_structrp png_ptr, png_bytepp image)
{
  int v4; // w21
  png_uint_32 height; // w22
  int v6; // w23
  png_uint_32 v7; // w24
  png_bytepp v8; // x25
  png_byte *v9; // t1

  if ( !png_ptr )
    return;
  if ( (png_ptr->flags & 0x40) != 0 )
  {
    if ( png_ptr->interlaced && (png_ptr->transformations & 2) == 0 )
    {
      __png_warning(png_ptr, "Interlace handling should be turned on when using png_read_image");
      png_ptr->num_rows = png_ptr->height;
    }
    v4 = __png_set_interlace_handling(png_ptr);
    if ( v4 < 1 )
      return;
  }
  else
  {
    v4 = __png_set_interlace_handling(png_ptr);
    if ( (png_ptr->flags & 0x40) != 0 )
    {
      __png_app_error(png_ptr, "png_start_read_image/png_read_update_info: duplicate call");
      if ( v4 < 1 )
        return;
    }
    else
    {
      __png_read_start_row(png_ptr);
      if ( v4 < 1 )
        return;
    }
  }
  height = png_ptr->height;
  v6 = 0;
  if ( height )
    goto LABEL_15;
  while ( ++v6 != v4 )
  {
    if ( height )
    {
LABEL_15:
      v7 = height;
      v8 = image;
      do
      {
        v9 = *v8++;
        __png_read_row(png_ptr, v9, 0);
        --v7;
      }
      while ( v7 );
    }
  }
}

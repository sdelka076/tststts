//
// Group: png_set_add_alpha
// Total functions: 2
//

//----- (000000000017DEC0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_add_alpha(png_structrp png_ptr, png_uint_32 filler, int filler_loc)
{
  _png_set_add_alpha(png_ptr, filler, filler_loc);
}

//----- (0000000000AEE350) ----------------------------------------------------
void __fastcall _png_set_add_alpha(png_structrp png_ptr, png_uint_32 filler, int filler_loc)
{
  png_uint_32 flags; // w8
  png_uint_32 v5; // w8
  png_uint_32 transformations; // w8
  const char *v7; // x1

  if ( !png_ptr )
    return;
  if ( (png_ptr->mode & 0x8000) != 0 )
  {
    png_ptr->filler = filler;
  }
  else
  {
    if ( png_ptr->color_type )
    {
      if ( png_ptr->color_type == 2 )
      {
        png_ptr->usr_channels = 4;
        goto LABEL_7;
      }
      v7 = "png_set_filler: inappropriate color type";
LABEL_17:
      __png_app_error(png_ptr, v7);
      transformations = png_ptr->transformations;
      if ( (transformations & 0x8000) == 0 )
        return;
      goto LABEL_11;
    }
    if ( png_ptr->bit_depth < 8u )
    {
      v7 = "png_set_filler is invalid for low bit depth gray output";
      goto LABEL_17;
    }
    png_ptr->usr_channels = 2;
  }
LABEL_7:
  flags = png_ptr->flags;
  png_ptr->transformations |= 0x8000u;
  if ( filler_loc == 1 )
    v5 = flags | 0x80;
  else
    v5 = flags & 0xFFFFFF7F;
  png_ptr->flags = v5;
  transformations = png_ptr->transformations;
  if ( (transformations & 0x8000) != 0 )
LABEL_11:
    png_ptr->transformations = transformations | 0x1000000;
}

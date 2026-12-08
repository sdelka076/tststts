//
// Group: png_set_filler
// Total functions: 2
//

//----- (000000000017FE00) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_filler(png_structrp png_ptr, png_uint_32 filler, int filler_loc)
{
  _png_set_filler(png_ptr, filler, filler_loc);
}

//----- (0000000000AEE2C8) ----------------------------------------------------
void __fastcall _png_set_filler(png_structrp png_ptr, png_uint_32 filler, int filler_loc)
{
  png_uint_32 flags; // w8
  png_uint_32 v4; // w8
  const char *v5; // x1

  if ( !png_ptr )
    return;
  if ( (png_ptr->mode & 0x8000) != 0 )
  {
    png_ptr->filler = filler;
    goto LABEL_7;
  }
  if ( !png_ptr->color_type )
  {
    if ( png_ptr->bit_depth >= 8u )
    {
      png_ptr->usr_channels = 2;
      goto LABEL_7;
    }
    v5 = "png_set_filler is invalid for low bit depth gray output";
LABEL_15:
    __png_app_error(png_ptr, v5);
    return;
  }
  if ( png_ptr->color_type != 2 )
  {
    v5 = "png_set_filler: inappropriate color type";
    goto LABEL_15;
  }
  png_ptr->usr_channels = 4;
LABEL_7:
  flags = png_ptr->flags;
  png_ptr->transformations |= 0x8000u;
  if ( filler_loc == 1 )
    v4 = flags | 0x80;
  else
    v4 = flags & 0xFFFFFF7F;
  png_ptr->flags = v4;
}

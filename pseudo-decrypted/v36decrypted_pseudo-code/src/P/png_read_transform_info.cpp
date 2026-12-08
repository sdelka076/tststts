//
// Group: png_read_transform_info
// Total functions: 2
//

//----- (000000000017E990) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_read_transform_info(png_structrp png_ptr, png_inforp info_ptr)
{
  _png_read_transform_info(png_ptr, info_ptr);
}

//----- (0000000000AFC724) ----------------------------------------------------
void __fastcall _png_read_transform_info(png_structrp png_ptr, png_inforp info_ptr)
{
  png_uint_32 transformations; // w8
  int color_type; // w9
  png_colorp palette; // x11
  png_byte v5; // w9
  __int64 v6; // x9
  unsigned int bit_depth; // w9
  int v8; // w11
  png_byte user_transform_channels; // w10
  __int64 width; // x8
  png_byte v11; // w9
  png_size_t v12; // x8

  transformations = png_ptr->transformations;
  if ( (transformations & 0x1000) != 0 )
  {
    color_type = info_ptr->color_type;
    if ( color_type != 3 )
    {
      if ( (transformations & 0x2000000) != 0 && png_ptr->num_trans )
        info_ptr->color_type = color_type | 4;
      if ( info_ptr->bit_depth <= 7u )
        info_ptr->bit_depth = 8;
      info_ptr->num_trans = 0;
      if ( (transformations & 0x80) != 0 )
        goto LABEL_8;
      goto LABEL_9;
    }
    palette = png_ptr->palette;
    if ( png_ptr->num_trans )
      v5 = 6;
    else
      v5 = 2;
    info_ptr->color_type = v5;
    info_ptr->bit_depth = 8;
    info_ptr->num_trans = 0;
    if ( !palette )
      __png_error(png_ptr, "Palette is NULL in indexed image");
  }
  if ( (transformations & 0x80) != 0 )
  {
LABEL_8:
    v6 = *&png_ptr->background.index;
    info_ptr->background.gray = png_ptr->background.gray;
    *&info_ptr->background.index = v6;
  }
LABEL_9:
  bit_depth = info_ptr->bit_depth;
  info_ptr->colorspace.gamma = png_ptr->colorspace.gamma;
  if ( (transformations & 0x4000400) != 0 && bit_depth == 16 )
  {
    bit_depth = 8;
    info_ptr->bit_depth = 8;
  }
  if ( (transformations & 0x4000) != 0 )
    info_ptr->color_type |= 2u;
  if ( (transformations & 0x600000) != 0 )
    info_ptr->color_type &= ~2u;
  if ( (transformations & 0x40) != 0 && (info_ptr->color_type | 4) == 6 && png_ptr->palette_lookup && bit_depth == 8 )
    info_ptr->color_type = 3;
  if ( (transformations & 0x200) == 0 || bit_depth != 8 )
  {
LABEL_25:
    if ( (transformations & 4) == 0 )
      goto LABEL_28;
    goto LABEL_26;
  }
  if ( info_ptr->color_type == 3 )
  {
    bit_depth = 8;
    goto LABEL_25;
  }
  bit_depth = 16;
  info_ptr->bit_depth = 16;
  if ( (transformations & 4) == 0 )
    goto LABEL_28;
LABEL_26:
  if ( bit_depth <= 7 )
  {
    LOBYTE(bit_depth) = 8;
    info_ptr->bit_depth = 8;
  }
LABEL_28:
  v8 = info_ptr->color_type;
  if ( v8 == 3 || (v8 & 2) == 0 )
  {
    user_transform_channels = 1;
    info_ptr->channels = 1;
    if ( (transformations & 0x40000) == 0 )
      goto LABEL_32;
    goto LABEL_31;
  }
  user_transform_channels = 3;
  info_ptr->channels = 3;
  if ( (transformations & 0x40000) != 0 )
  {
LABEL_31:
    LOBYTE(v8) = v8 & 0xFB;
    info_ptr->color_type = v8;
    info_ptr->num_trans = 0;
  }
LABEL_32:
  if ( (v8 & 4) != 0 )
  {
    info_ptr->channels = ++user_transform_channels;
    if ( (transformations & 0x8000) == 0 )
      goto LABEL_39;
  }
  else if ( (transformations & 0x8000) == 0 )
  {
    goto LABEL_39;
  }
  if ( (v8 | 2) == 2 )
  {
    info_ptr->channels = ++user_transform_channels;
    if ( (transformations & 0x1000000) != 0 )
      info_ptr->color_type = v8 | 4;
  }
LABEL_39:
  if ( (transformations & 0x100000) != 0 )
  {
    if ( png_ptr->user_transform_depth )
    {
      LOBYTE(bit_depth) = png_ptr->user_transform_depth;
      info_ptr->bit_depth = bit_depth;
    }
    if ( png_ptr->user_transform_channels )
    {
      user_transform_channels = png_ptr->user_transform_channels;
      info_ptr->channels = user_transform_channels;
    }
  }
  width = info_ptr->width;
  v11 = bit_depth * user_transform_channels;
  info_ptr->pixel_depth = v11;
  if ( v11 < 8u )
    v12 = (width * v11 + 7) >> 3;
  else
    v12 = (v11 >> 3) * width;
  info_ptr->rowbytes = v12;
  png_ptr->info_rowbytes = v12;
}

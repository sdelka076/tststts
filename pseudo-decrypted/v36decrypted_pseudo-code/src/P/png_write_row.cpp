//
// Group: png_write_row
// Total functions: 2
//

//----- (000000000017E7D0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_row(png_structrp png_ptr, png_const_bytep row)
{
  _png_write_row(png_ptr, row);
}

//----- (0000000000AF8AE4) ----------------------------------------------------
void __fastcall _png_write_row(png_structrp png_ptr, png_const_bytep row)
{
  png_byte usr_channels; // w10
  png_byte usr_bit_depth; // w11
  __int64 usr_width; // x8
  unsigned __int64 v7; // x9
  png_size_t v8; // x2
  png_bytep row_buf; // x8
  unsigned int pass; // w2
  int color_type; // w10
  png_bytep v12; // x9
  png_uint_32 width; // w8
  __int64 v14; // x10
  __int64 v15; // x10
  _BYTE *v16; // x9
  char v17; // w12
  char v18; // w11
  char v19; // w12
  unsigned __int8 *v20; // x9
  int v21; // w14
  unsigned __int16 v22; // w16
  __int16 v23; // w12
  unsigned int v24; // w13
  png_write_status_ptr write_row_fn; // x8
  png_row_info v26; // [xsp+0h] [xbp-40h] BYREF
  __int64 v27; // [xsp+18h] [xbp-28h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !png_ptr )
    return;
  if ( png_ptr->row_number || png_ptr->pass )
  {
    if ( !png_ptr->interlaced )
      goto LABEL_6;
    goto LABEL_5;
  }
  if ( (png_ptr->mode & 0x400) == 0 )
    __png_error(png_ptr, "png_write_info was never called before png_write_row");
  __png_write_start_row(png_ptr);
  if ( png_ptr->interlaced )
  {
LABEL_5:
    if ( (png_ptr->transformations & 2) != 0 )
    {
      switch ( png_ptr->pass )
      {
        case 0u:
          if ( (png_ptr->row_number & 7) == 0 )
            break;
          goto LABEL_46;
        case 1u:
          if ( (png_ptr->row_number & 7) != 0 || png_ptr->width <= 4 )
            goto LABEL_46;
          break;
        case 2u:
          if ( (png_ptr->row_number & 7) != 4 )
            goto LABEL_46;
          break;
        case 3u:
          if ( (png_ptr->row_number & 3) != 0 || png_ptr->width <= 2 )
            goto LABEL_46;
          break;
        case 4u:
          if ( (png_ptr->row_number & 3) != 2 )
            goto LABEL_46;
          break;
        case 5u:
          if ( (png_ptr->row_number & 1) != 0 || png_ptr->width <= 1 )
            goto LABEL_46;
          break;
        case 6u:
          if ( (png_ptr->row_number & 1) == 0 )
            goto LABEL_46;
          break;
        default:
          break;
      }
    }
  }
LABEL_6:
  usr_channels = png_ptr->usr_channels;
  usr_bit_depth = png_ptr->usr_bit_depth;
  usr_width = png_ptr->usr_width;
  v26.color_type = png_ptr->color_type;
  v26.channels = usr_channels;
  v26.pixel_depth = usr_bit_depth * usr_channels;
  v7 = (usr_bit_depth * usr_channels);
  v26.width = usr_width;
  v26.bit_depth = usr_bit_depth;
  if ( (usr_bit_depth * usr_channels) < 8u )
    v8 = (v7 * usr_width + 7) >> 3;
  else
    v8 = (v7 >> 3) * usr_width;
  row_buf = png_ptr->row_buf;
  v26.rowbytes = v8;
  __memcpy(row_buf + 1, row, v8);
  if ( png_ptr->interlaced )
  {
    pass = png_ptr->pass;
    if ( pass <= 5 && (png_ptr->transformations & 2) != 0 )
    {
      __png_do_write_interlace(&v26, png_ptr->row_buf + 1, pass);
      if ( !v26.width )
      {
LABEL_46:
        __png_write_finish_row(png_ptr);
        return;
      }
    }
  }
  if ( png_ptr->transformations )
    __png_do_write_transformations(png_ptr, &v26);
  if ( v26.pixel_depth != png_ptr->pixel_depth || v26.pixel_depth != png_ptr->transformed_pixel_depth )
    __png_error(png_ptr, "internal write transform logic error");
  if ( (png_ptr->mng_features_permitted & 4) == 0 || png_ptr->filter_type != 64 )
    goto LABEL_58;
  color_type = v26.color_type;
  if ( (v26.color_type & 2) == 0 )
    goto LABEL_59;
  v12 = png_ptr->row_buf;
  width = v26.width;
  if ( v26.bit_depth == 16 )
  {
    if ( v26.color_type == 2 )
    {
      v15 = 6;
      if ( !v26.width )
        goto LABEL_58;
    }
    else
    {
      if ( v26.color_type != 6 )
        goto LABEL_58;
      v15 = 8;
      if ( !v26.width )
        goto LABEL_58;
    }
    v20 = v12 + 3;
    do
    {
      v21 = v20[1] | (*v20 << 8);
      v22 = _byteswap_ushort(*(v20 + 1));
      v23 = v22 - _byteswap_ushort(*v20);
      v24 = ((*(v20 - 1) | (*(v20 - 2) << 8)) - v21) >> 8;
      *(v20 - 1) -= v20[1];
      --width;
      v20[3] = v22 - v21;
      *(v20 - 2) = v24;
      v20[2] = HIBYTE(v23);
      v20 += v15;
    }
    while ( width );
    goto LABEL_58;
  }
  if ( v26.bit_depth == 8 )
  {
    if ( v26.color_type != 2 )
    {
      if ( v26.color_type != 6 )
        goto LABEL_58;
      v14 = 4;
      if ( !v26.width )
        goto LABEL_58;
      goto LABEL_52;
    }
    v14 = 3;
    if ( v26.width )
    {
LABEL_52:
      v16 = v12 + 3;
      do
      {
        v17 = *(v16 - 1);
        --width;
        v18 = *(v16 - 2) - v17;
        v19 = *v16 - v17;
        *(v16 - 2) = v18;
        *v16 = v19;
        v16 += v14;
      }
      while ( width );
    }
  }
LABEL_58:
  color_type = v26.color_type;
LABEL_59:
  if ( color_type == 3 && (png_ptr->num_palette_max & 0x80000000) == 0 )
    __png_do_check_palette_indexes(png_ptr, &v26);
  __png_write_find_filter(png_ptr, &v26);
  write_row_fn = png_ptr->write_row_fn;
  if ( write_row_fn )
    write_row_fn(png_ptr, png_ptr->row_number, png_ptr->pass);
}

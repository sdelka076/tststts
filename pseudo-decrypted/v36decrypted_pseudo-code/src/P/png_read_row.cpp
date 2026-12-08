//
// Group: png_read_row
// Total functions: 2
//

//----- (0000000000180F00) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_read_row(png_structrp png_ptr, png_bytep row, png_bytep dsp_row)
{
  _png_read_row(png_ptr, row, dsp_row);
}

//----- (0000000000AF3B54) ----------------------------------------------------
void __fastcall _png_read_row(png_structrp png_ptr, png_bytep row, png_bytep dsp_row)
{
  unsigned __int64 pixel_depth; // x9
  __int64 iwidth; // x8
  png_byte color_type; // w10
  png_byte bit_depth; // w11
  png_byte channels; // w12
  png_size_t v11; // x8
  int interlaced; // w9
  size_t v13; // x22
  png_bytep row_buf; // x1
  unsigned int v15; // w4
  png_bytep v16; // x9
  png_uint_32 width; // w8
  __int64 v18; // x10
  png_uint_32 row_number; // w9
  __int64 v20; // x10
  _BYTE *v21; // x9
  char v22; // w12
  char v23; // w11
  char v24; // w12
  unsigned __int8 *v25; // x9
  int v26; // w14
  unsigned __int16 v27; // w16
  __int16 v28; // w12
  unsigned int v29; // w13
  unsigned int v30; // w8
  unsigned int maximum_pixel_depth; // w9
  png_uint_32 transformations; // w3
  int v33; // w2
  const png_struct *v34; // x0
  png_byte *v35; // x1
  unsigned int pass; // w2
  png_read_status_ptr read_row_fn; // x8
  png_row_info v38; // [xsp+0h] [xbp-50h] BYREF
  __int64 v39; // [xsp+18h] [xbp-38h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( png_ptr )
  {
    if ( (png_ptr->flags & 0x40) == 0 )
      __png_read_start_row(png_ptr);
    pixel_depth = png_ptr->pixel_depth;
    iwidth = png_ptr->iwidth;
    color_type = png_ptr->color_type;
    bit_depth = png_ptr->bit_depth;
    channels = png_ptr->channels;
    v38.width = png_ptr->iwidth;
    v38.color_type = color_type;
    v38.bit_depth = bit_depth;
    v38.channels = channels;
    v38.pixel_depth = pixel_depth;
    if ( pixel_depth < 8 )
      v11 = (pixel_depth * iwidth + 7) >> 3;
    else
      v11 = (pixel_depth >> 3) * iwidth;
    interlaced = png_ptr->interlaced;
    v38.rowbytes = v11;
    if ( !interlaced || (png_ptr->transformations & 2) == 0 )
    {
LABEL_9:
      if ( (png_ptr->mode & 4) == 0 )
        __png_error(png_ptr, "Invalid attempt to read row data");
      v13 = v11 + 1;
      __png_read_IDAT_data(png_ptr, png_ptr->row_buf, v11 + 1);
      row_buf = png_ptr->row_buf;
      v15 = *row_buf;
      if ( *row_buf )
      {
        if ( v15 > 4 )
          __png_error(png_ptr, "bad adaptive filter value");
        __png_read_filter_row(png_ptr, &v38, row_buf + 1, png_ptr->prev_row + 1, v15);
        row_buf = png_ptr->row_buf;
        v13 = v38.rowbytes + 1;
      }
      __memcpy(png_ptr->prev_row, row_buf, v13);
      if ( (png_ptr->mng_features_permitted & 4) != 0 && png_ptr->filter_type == 64 && (v38.color_type & 2) != 0 )
      {
        v16 = png_ptr->row_buf;
        width = v38.width;
        if ( v38.bit_depth != 16 )
        {
          if ( v38.bit_depth != 8 )
            goto LABEL_57;
          if ( v38.color_type == 2 )
          {
            v18 = 3;
            if ( !v38.width )
              goto LABEL_57;
          }
          else
          {
            if ( v38.color_type != 6 )
              goto LABEL_57;
            v18 = 4;
            if ( !v38.width )
              goto LABEL_57;
          }
          v21 = v16 + 3;
          do
          {
            v22 = *(v21 - 1);
            --width;
            v23 = v22 + *(v21 - 2);
            v24 = *v21 + v22;
            *(v21 - 2) = v23;
            *v21 = v24;
            v21 += v18;
          }
          while ( width );
          goto LABEL_57;
        }
        if ( v38.color_type == 2 )
        {
          v20 = 6;
          if ( !v38.width )
            goto LABEL_57;
        }
        else
        {
          if ( v38.color_type != 6 )
            goto LABEL_57;
          v20 = 8;
          if ( !v38.width )
            goto LABEL_57;
        }
        v25 = v16 + 3;
        do
        {
          v26 = v25[1] | (*v25 << 8);
          v27 = _byteswap_ushort(*(v25 + 1));
          v28 = v27 + _byteswap_ushort(*v25);
          v29 = (v26 + (*(v25 - 1) | (*(v25 - 2) << 8))) >> 8;
          *(v25 - 1) += v25[1];
          --width;
          v25[3] = v27 + v26;
          *(v25 - 2) = v29;
          v25[2] = HIBYTE(v28);
          v25 += v20;
        }
        while ( width );
      }
LABEL_57:
      if ( png_ptr->transformations )
        __png_do_read_transformations(png_ptr, &v38);
      v30 = v38.pixel_depth;
      if ( png_ptr->transformed_pixel_depth )
      {
        if ( png_ptr->transformed_pixel_depth != v38.pixel_depth )
          __png_error(png_ptr, "internal sequential row size calculation error");
      }
      else
      {
        maximum_pixel_depth = png_ptr->maximum_pixel_depth;
        png_ptr->transformed_pixel_depth = v38.pixel_depth;
        if ( v30 > maximum_pixel_depth )
          __png_error(png_ptr, "sequential row overflow");
      }
      if ( png_ptr->interlaced && (transformations = png_ptr->transformations, (transformations & 2) != 0) )
      {
        pass = png_ptr->pass;
        if ( pass <= 5 )
          __png_do_read_interlace(&v38, png_ptr->row_buf + 1, pass, transformations);
        if ( dsp_row )
          __png_combine_row(png_ptr, dsp_row, 1);
        if ( !row )
          goto LABEL_76;
        v34 = png_ptr;
        v35 = row;
        v33 = 0;
      }
      else
      {
        if ( row )
          __png_combine_row(png_ptr, row, -1);
        if ( !dsp_row )
          goto LABEL_76;
        v33 = -1;
        v34 = png_ptr;
        v35 = dsp_row;
      }
      __png_combine_row(v34, v35, v33);
LABEL_76:
      __png_read_finish_row(png_ptr);
      read_row_fn = png_ptr->read_row_fn;
      if ( read_row_fn )
        read_row_fn(png_ptr, png_ptr->row_number, png_ptr->pass);
      return;
    }
    row_number = png_ptr->row_number;
    switch ( png_ptr->pass )
    {
      case 0u:
        if ( (row_number & 7) == 0 )
          goto LABEL_9;
        goto LABEL_43;
      case 1u:
        if ( (row_number & 7) == 0 && png_ptr->width > 4 )
          goto LABEL_9;
        goto LABEL_43;
      case 2u:
        if ( (png_ptr->row_number & 7) == 4 )
          goto LABEL_9;
        if ( !dsp_row || (row_number & 4) == 0 )
          break;
        goto LABEL_44;
      case 3u:
        if ( (row_number & 3) == 0 && png_ptr->width > 2 )
          goto LABEL_9;
        goto LABEL_43;
      case 4u:
        if ( (png_ptr->row_number & 3) == 2 )
          goto LABEL_9;
        if ( !dsp_row || (row_number & 2) == 0 )
          break;
        goto LABEL_44;
      case 5u:
        if ( (row_number & 1) == 0 && png_ptr->width > 1 )
          goto LABEL_9;
LABEL_43:
        if ( dsp_row )
LABEL_44:
          __png_combine_row(png_ptr, dsp_row, 1);
        break;
      default:
        if ( (row_number & 1) != 0 )
          goto LABEL_9;
        break;
    }
    __png_read_finish_row(png_ptr);
  }
}

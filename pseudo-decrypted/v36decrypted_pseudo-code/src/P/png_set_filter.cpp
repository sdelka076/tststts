//
// Group: png_set_filter
// Total functions: 1
//

//----- (0000000000AF9004) ----------------------------------------------------
void __fastcall _png_set_filter(png_structrp png_ptr, int method, int filters)
{
  unsigned int v3; // w20
  png_byte v5; // w8
  png_bytep row_buf; // x9
  png_uint_32 width; // w8
  unsigned int v8; // w9
  unsigned __int64 v9; // x11
  unsigned __int64 v10; // x8
  unsigned int v11; // w22
  png_alloc_size_t_0 v12; // x21

  if ( png_ptr )
  {
    v3 = filters;
    if ( method && ((method == 64) & ((png_ptr->mng_features_permitted & 4) >> 2)) == 0 )
      __png_error(png_ptr, "Unknown custom filter method");
    v5 = 8;
    switch ( filters )
    {
      case 0:
        break;
      case 1:
        v5 = 16;
        break;
      case 2:
        v5 = 32;
        break;
      case 3:
        v5 = 64;
        break;
      case 4:
        v5 = 0x80;
        break;
      case 5:
      case 6:
      case 7:
        __png_app_error(png_ptr, "Unknown row filter for method 0");
        v5 = 8;
        break;
      default:
        v5 = filters;
        break;
    }
    row_buf = png_ptr->row_buf;
    png_ptr->do_filter = v5;
    if ( !row_buf )
      goto LABEL_29;
    width = png_ptr->width;
    if ( png_ptr->height == 1 )
      v8 = v3 & 0xFFFFFF1F;
    else
      v8 = v3;
    if ( width == 1 )
      v3 = v8 & 0xFFFFFF2F;
    else
      v3 = v8;
    if ( (v3 & 0xE0) != 0 && !png_ptr->prev_row )
    {
      __png_app_warning(png_ptr, "png_set_filter: UP/AVG/PAETH cannot be added after start");
      width = png_ptr->width;
      v3 &= 0xFFFFFF1F;
    }
    v9 = png_ptr->usr_bit_depth * png_ptr->usr_channels;
    if ( v9 < 8 )
      v10 = (v9 * width + 7) >> 3;
    else
      v10 = (v9 >> 3) * width;
    v11 = ((v3 >> 4) & 1) + ((v3 >> 5) & 1) + ((v3 >> 6) & 1) + ((v3 >> 7) & 1);
    v12 = v10 + 1;
    if ( png_ptr->try_row )
    {
      if ( v11 >= 2 )
        goto LABEL_26;
    }
    else
    {
      png_ptr->try_row = __png_malloc(png_ptr, v10 + 1);
      if ( v11 >= 2 )
      {
LABEL_26:
        if ( !png_ptr->tst_row )
          png_ptr->tst_row = __png_malloc(png_ptr, v12);
      }
    }
LABEL_29:
    png_ptr->do_filter = v3;
  }
}

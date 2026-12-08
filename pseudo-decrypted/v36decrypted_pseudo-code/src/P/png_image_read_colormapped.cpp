//
// Group: png_image_read_colormapped
// Total functions: 1
//

//----- (0000000000AF63B4) ----------------------------------------------------
int __fastcall _png_image_read_colormapped(png_voidp argument)
{
  __int64 *v1; // x21
  __int64 v3; // x8
  png_structrp v4; // x19
  png_info *v5; // x23
  int v6; // w22
  __int64 v7; // x25
  png_byte *v8; // x24
  int v9; // w23
  int result; // w0
  png_alloc_size_t_0 rowbytes; // x0
  png_voidp v12; // x22
  int v13; // w21

  v1 = *argument;
  v3 = **argument;
  v4 = *v3;
  v5 = *(v3 + 8);
  __png_set_keep_unknown_chunks(*v3, 1, 0, -1);
  __png_set_keep_unknown_chunks(v4, 0, "bKGD", 6);
  v6 = 0;
  if ( !*(argument + 18) )
    v6 = __png_set_interlace_handling(v4);
  if ( v4 )
  {
    if ( (v4->flags & 0x40) != 0 )
    {
      __png_app_error(v4, "png_read_update_info/png_start_read_image: duplicate call");
    }
    else
    {
      __png_read_start_row(v4);
      __png_read_transform_info(v4, v5);
    }
  }
  switch ( *(argument + 18) )
  {
    case 0:
      if ( v5->color_type != 3 && v5->color_type || v5->bit_depth != 8 )
        goto bad_output;
      goto LABEL_26;
    case 1:
    case 2:
      if ( v5->color_type != 4 || v5->bit_depth != 8 || v4->screen_gamma != 220000 || *(v1 + 7) != 256 )
        goto bad_output;
      goto LABEL_26;
    case 3:
      if ( v5->color_type != 2 || v5->bit_depth != 8 || v4->screen_gamma != 220000 || *(v1 + 7) != 216 )
        goto bad_output;
      goto LABEL_26;
    case 4:
      if ( v5->color_type != 6 || v5->bit_depth != 8 || v4->screen_gamma != 220000 || *(v1 + 7) != 244 )
        goto bad_output;
LABEL_26:
      v7 = *(argument + 4);
      v8 = *(argument + 1);
      if ( (v7 & 0x80000000) != 0 )
      {
        v8 -= v7 * (*(v1 + 4) - 1);
        *(argument + 6) = v8;
        *(argument + 7) = v7;
        if ( v6 )
          goto LABEL_28;
LABEL_35:
        rowbytes = __png_get_rowbytes(v4, v5);
        v12 = __png_malloc(v4, rowbytes);
        *(argument + 5) = v12;
        v13 = __png_safe_execute(v1, _png_image_read_and_map, argument);
        *(argument + 5) = 0;
        __png_free(v4, v12);
        return v13;
      }
      *(argument + 6) = v8;
      *(argument + 7) = v7;
      if ( !v6 )
        goto LABEL_35;
LABEL_28:
      if ( v6 >= 1 )
      {
        while ( 1 )
        {
          v9 = *(v1 + 4);
          --v6;
          for ( ; v9; v8 += v7 )
          {
            __png_read_row(v4, v8, 0);
            --v9;
          }
          if ( v6 < 1 )
            break;
          v8 = *(argument + 6);
        }
      }
      return 1;
    default:
bad_output:
      __png_error(v4, "bad color-map processing (internal error)");
      return result;
  }
}
// 180440: using guessed type __int64 __fastcall __png_safe_execute(_QWORD, _QWORD, _QWORD);

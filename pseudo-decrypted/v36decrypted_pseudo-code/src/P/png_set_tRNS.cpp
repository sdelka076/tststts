//
// Group: png_set_tRNS
// Total functions: 2
//

//----- (000000000017F330) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_tRNS(
        png_structrp png_ptr,
        png_inforp info_ptr,
        png_const_bytep trans_alpha,
        int num_trans,
        png_const_color_16p trans_color)
{
  _png_set_tRNS(png_ptr, info_ptr, trans_alpha, num_trans, trans_color);
}

//----- (0000000000B02AC0) ----------------------------------------------------
void __fastcall _png_set_tRNS(
        png_structrp png_ptr,
        png_inforp info_ptr,
        png_const_bytep trans_alpha,
        int num_trans,
        png_const_color_16p trans_color)
{
  png_byte *v10; // x0
  unsigned int bit_depth; // w8
  int v12; // w8
  __int64 v13; // x9
  png_uint_16 v14; // w10
  png_uint_32 v15; // w9

  if ( png_ptr && info_ptr )
  {
    if ( trans_alpha )
    {
      __png_free_data(png_ptr, info_ptr, 0x2000u, 0);
      if ( (num_trans - 1) <= 0xFF )
      {
        v10 = __png_malloc(png_ptr, 0x100u);
        info_ptr->trans_alpha = v10;
        __memcpy(v10, trans_alpha, num_trans);
      }
      png_ptr->trans_alpha = info_ptr->trans_alpha;
    }
    if ( trans_color )
    {
      bit_depth = info_ptr->bit_depth;
      if ( bit_depth > 0xF )
        goto LABEL_19;
      v12 = ~(-1 << bit_depth);
      if ( info_ptr->color_type == 2 )
      {
        if ( trans_color->red <= v12 && trans_color->green <= v12 && trans_color->blue <= v12 )
        {
LABEL_19:
          v13 = *&trans_color->index;
          if ( num_trans )
            v14 = num_trans;
          else
            v14 = 1;
          info_ptr->trans_color.gray = trans_color->gray;
          *&info_ptr->trans_color.index = v13;
          info_ptr->num_trans = v14;
          goto LABEL_23;
        }
      }
      else if ( info_ptr->color_type || trans_color->gray <= v12 )
      {
        goto LABEL_19;
      }
      __png_warning(png_ptr, "tRNS chunk has out-of-range samples for bit_depth");
      goto LABEL_19;
    }
    info_ptr->num_trans = num_trans;
    if ( num_trans )
    {
LABEL_23:
      v15 = info_ptr->free_me | 0x2000;
      info_ptr->valid |= 0x10u;
      info_ptr->free_me = v15;
    }
  }
}

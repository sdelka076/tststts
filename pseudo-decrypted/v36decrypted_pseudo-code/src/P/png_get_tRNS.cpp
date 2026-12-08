//
// Group: png_get_tRNS
// Total functions: 1
//

//----- (0000000000AEE0B4) ----------------------------------------------------
png_uint_32 __fastcall _png_get_tRNS(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_bytep *trans_alpha,
        int *num_trans,
        png_color_16p *trans_color)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr && info_ptr )
  {
    if ( (info_ptr->valid & 0x10) == 0 )
      return 0;
    if ( info_ptr->color_type != 3 )
    {
      if ( trans_color )
      {
        result = 16;
        *trans_color = &info_ptr->trans_color;
        if ( !trans_alpha )
        {
LABEL_17:
          if ( !num_trans )
            return result;
          goto LABEL_18;
        }
      }
      else
      {
        result = 0;
        if ( !trans_alpha )
          goto LABEL_17;
      }
      *trans_alpha = 0;
      goto LABEL_17;
    }
    if ( trans_alpha )
    {
      result = 16;
      *trans_alpha = info_ptr->trans_alpha;
      if ( !trans_color )
        goto LABEL_17;
    }
    else
    {
      result = 0;
      if ( !trans_color )
        goto LABEL_17;
    }
    *trans_color = &info_ptr->trans_color;
    if ( num_trans )
    {
LABEL_18:
      *num_trans = info_ptr->num_trans;
      return 16;
    }
  }
  return result;
}

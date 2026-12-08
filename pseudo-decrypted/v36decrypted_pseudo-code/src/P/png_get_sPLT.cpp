//
// Group: png_get_sPLT
// Total functions: 1
//

//----- (0000000000AEDC90) ----------------------------------------------------
int __fastcall _png_get_sPLT(png_const_structrp png_ptr, png_inforp info_ptr, png_sPLT_tpp spalettes)
{
  int result; // w0

  result = 0;
  if ( png_ptr && info_ptr )
  {
    if ( spalettes )
    {
      *spalettes = info_ptr->splt_palettes;
      return info_ptr->splt_palettes_num;
    }
  }
  return result;
}

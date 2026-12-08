//
// Group: png_get_text
// Total functions: 1
//

//----- (0000000000AEE048) ----------------------------------------------------
int __fastcall _png_get_text(png_const_structrp png_ptr, png_inforp info_ptr, png_textp *text_ptr, int *num_text)
{
  int result; // w0

  if ( png_ptr && info_ptr && (result = info_ptr->num_text, result >= 1) )
  {
    if ( text_ptr )
      *text_ptr = info_ptr->text;
    if ( num_text )
      *num_text = result;
  }
  else
  {
    result = 0;
    if ( num_text )
      *num_text = 0;
  }
  return result;
}

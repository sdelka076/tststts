//
// Group: png_set_text
// Total functions: 1
//

//----- (0000000000B026E8) ----------------------------------------------------
void __fastcall _png_set_text(png_const_structrp png_ptr, png_inforp info_ptr, png_const_textp text_ptr, int num_text)
{
  if ( __png_set_text_2(png_ptr, info_ptr, text_ptr, num_text) )
    __png_error(png_ptr, "Insufficient memory to store text");
}

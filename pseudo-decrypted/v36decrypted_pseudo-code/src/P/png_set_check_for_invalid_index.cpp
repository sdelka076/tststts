//
// Group: png_set_check_for_invalid_index
// Total functions: 1
//

//----- (0000000000B033B4) ----------------------------------------------------
void __fastcall _png_set_check_for_invalid_index(png_structrp png_ptr, int allowed)
{
  int v2; // w8

  if ( allowed >= 1 )
    v2 = 0;
  else
    v2 = -1;
  png_ptr->num_palette_max = v2;
}

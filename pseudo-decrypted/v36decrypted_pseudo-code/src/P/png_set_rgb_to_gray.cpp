//
// Group: png_set_rgb_to_gray
// Total functions: 1
//

//----- (0000000000AFBAD8) ----------------------------------------------------
void __fastcall _png_set_rgb_to_gray(png_structrp png_ptr, int error_action, double red, double green)
{
  png_fixed_point v7; // w21
  png_fixed_point v8; // w3

  v7 = __png_fixed(png_ptr, red, "rgb to gray red coefficient");
  v8 = __png_fixed(png_ptr, green, "rgb to gray green coefficient");
  __png_set_rgb_to_gray_fixed(png_ptr, error_action, v7, v8);
}

//
// Group: png_set_alpha_mode
// Total functions: 1
//

//----- (0000000000AFACE4) ----------------------------------------------------
void __fastcall _png_set_alpha_mode(png_structrp png_ptr, int mode, double output_gamma)
{
  double v4; // d0

  if ( output_gamma < 128.0 && output_gamma > 0.0 )
    output_gamma = output_gamma * 100000.0;
  v4 = floor(output_gamma + 0.5);
  if ( v4 > 2147483650.0 || v4 < -2147483650.0 )
    __png_fixed_error(png_ptr, "gamma value");
  __png_set_alpha_mode_fixed(png_ptr, mode, v4);
}

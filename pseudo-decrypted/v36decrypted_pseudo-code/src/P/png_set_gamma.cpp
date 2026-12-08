//
// Group: png_set_gamma
// Total functions: 1
//

//----- (0000000000AFB788) ----------------------------------------------------
void __fastcall _png_set_gamma(png_structrp png_ptr, double scrn_gamma, double file_gamma)
{
  bool v3; // zf
  bool v4; // nf
  double v5; // d0
  bool v6; // zf
  bool v7; // nf
  double v8; // d1

  if ( scrn_gamma < 128.0 )
  {
    v3 = scrn_gamma == 0.0;
    v4 = scrn_gamma < 0.0;
  }
  else
  {
    v3 = 1;
    v4 = 0;
  }
  if ( !v4 && !v3 )
    scrn_gamma = scrn_gamma * 100000.0;
  v5 = floor(scrn_gamma + 0.5);
  if ( v5 > 2147483650.0 || v5 < -2147483650.0 )
    goto LABEL_16;
  if ( file_gamma < 128.0 )
  {
    v6 = file_gamma == 0.0;
    v7 = file_gamma < 0.0;
  }
  else
  {
    v6 = 1;
    v7 = 0;
  }
  if ( !v7 && !v6 )
    file_gamma = file_gamma * 100000.0;
  v8 = floor(file_gamma + 0.5);
  if ( v8 > 2147483650.0 || v8 < -2147483650.0 )
LABEL_16:
    __png_fixed_error(png_ptr, "gamma value");
  __png_set_gamma_fixed(png_ptr, v5, v8);
}

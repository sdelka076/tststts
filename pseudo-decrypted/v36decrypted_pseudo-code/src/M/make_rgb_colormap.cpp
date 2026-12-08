//
// Group: make_rgb_colormap
// Total functions: 1
//

//----- (0000000000AF7234) ----------------------------------------------------
int __fastcall _make_rgb_colormap(png_image_read_control *display)
{
  int v2; // w24
  int v3; // w23
  png_uint_32 v4; // w20
  png_uint_32 v5; // w21
  png_uint_32 v6; // w22

  v2 = 0;
  v3 = 0;
  do
  {
    v4 = 0;
    v5 = 51 * v2;
    v6 = v3;
    do
    {
      _png_create_colormap_entry(display, v6, v5, v4, 0, 0xFFu, 1);
      _png_create_colormap_entry(display, v6 + 1, v5, v4, 0x33u, 0xFFu, 1);
      _png_create_colormap_entry(display, v6 + 2, v5, v4, 0x66u, 0xFFu, 1);
      _png_create_colormap_entry(display, v6 + 3, v5, v4, 0x99u, 0xFFu, 1);
      _png_create_colormap_entry(display, v6 + 4, v5, v4, 0xCCu, 0xFFu, 1);
      v3 = v6 + 6;
      _png_create_colormap_entry(display, v6 + 5, v5, v4, 0xFFu, 0xFFu, 1);
      v4 += 51;
      v6 += 6;
    }
    while ( v4 != 306 );
    ++v2;
  }
  while ( v2 != 6 );
  return v3;
}

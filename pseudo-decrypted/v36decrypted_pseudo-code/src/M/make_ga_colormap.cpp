//
// Group: make_ga_colormap
// Total functions: 1
//

//----- (0000000000AF70C8) ----------------------------------------------------
int __fastcall _make_ga_colormap(png_image_read_control *display)
{
  png_uint_32 v2; // w1
  unsigned int v3; // w20
  png_uint_32 v4; // w22
  png_uint_32 v5; // w20
  png_uint_32 v6; // w21
  bool v7; // zf

  v2 = 0;
  v3 = 115;
  do
  {
    v4 = v2 + 1;
    _png_create_colormap_entry(display, v2, v3 / 0xE7, v3 / 0xE7, v3 / 0xE7, 0xFFu, 1);
    v3 += 256;
    v2 = v4;
  }
  while ( v4 != 231 );
  _png_create_colormap_entry(display, 0xE7u, 0xFFu, 0xFFu, 0xFFu, 0, 1);
  v5 = 232;
  v6 = 51;
  do
  {
    _png_create_colormap_entry(display, v5, 0, 0, 0, v6, 1);
    _png_create_colormap_entry(display, v5 + 1, 0x33u, 0x33u, 0x33u, v6, 1);
    _png_create_colormap_entry(display, v5 + 2, 0x66u, 0x66u, 0x66u, v6, 1);
    _png_create_colormap_entry(display, v5 + 3, 0x99u, 0x99u, 0x99u, v6, 1);
    _png_create_colormap_entry(display, v5 + 4, 0xCCu, 0xCCu, 0xCCu, v6, 1);
    _png_create_colormap_entry(display, v5 + 5, 0xFFu, 0xFFu, 0xFFu, v6, 1);
    v7 = v5 == 250;
    v5 += 6;
    v6 += 51;
  }
  while ( !v7 );
  return 256;
}

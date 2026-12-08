//
// Group: png_image_read_header
// Total functions: 1
//

//----- (0000000000AF4C14) ----------------------------------------------------
int __fastcall _png_image_read_header(png_voidp argument)
{
  __int64 v2; // x20
  png_info *v3; // x21
  int v4; // w8
  int v5; // w9
  int v6; // w10
  int v7; // w9
  unsigned int v8; // w8

  v2 = **argument;
  v3 = *(*argument + 8LL);
  __png_set_benign_errors(v2, 1);
  __png_read_info(v2, v3);
  *(argument + 12) = *(v2 + 560);
  v4 = *(v2 + 671);
  v5 = v4 & 2;
  if ( (v4 & 4) != 0 )
    v6 = v5 | 1;
  else
    v6 = (*(v2 + 664) != 0) | v5;
  v7 = *(v2 + 672);
  if ( v7 == 16 )
    v6 |= 4u;
  *(argument + 5) = v6 & 0xFFFFFFF7 | (8 * (v4 & 1));
  if ( (v6 & 2) != 0 && (*(v2 + 1306) & 0x8042) == 2 )
    *(argument + 6) |= 1u;
  if ( v4 == 3 )
  {
    v8 = *(v2 + 656);
  }
  else
  {
    if ( v4 )
    {
      v8 = 256;
      goto LABEL_16;
    }
    v8 = 1 << v7;
  }
  if ( v8 >= 0x100 )
    v8 = 256;
LABEL_16:
  *(argument + 7) = v8;
  return 1;
}

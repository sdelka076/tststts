//
// Group: png_set_text_compression_window_bits
// Total functions: 1
//

//----- (0000000000AF92AC) ----------------------------------------------------
void __fastcall _png_set_text_compression_window_bits(png_structrp png_ptr, int window_bits)
{
  int v2; // w20
  const char *v4; // x1

  if ( png_ptr )
  {
    v2 = window_bits;
    if ( window_bits <= 15 )
    {
      if ( window_bits > 7 )
      {
LABEL_7:
        png_ptr->zlib_text_window_bits = v2;
        return;
      }
      v2 = 8;
      v4 = "Only compression windows >= 256 supported by PNG";
    }
    else
    {
      v2 = 15;
      v4 = "Only compression windows <= 32k supported by PNG";
    }
    __png_warning(png_ptr, v4);
    goto LABEL_7;
  }
}

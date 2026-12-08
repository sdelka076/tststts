//
// Group: decode_gamma
// Total functions: 1
//

//----- (0000000000AF7368) ----------------------------------------------------
unsigned int __fastcall _decode_gamma(png_image_read_control *display, png_uint_32 value, int encoding)
{
  png_fixed_point v5; // w21
  png_fixed_point v6; // w0
  unsigned int result; // w0

  if ( encoding == 3 )
    encoding = *(display + 16);
  if ( encoding )
  {
LABEL_9:
    switch ( encoding )
    {
      case 1:
        return png_sRGB_table[value];
      case 2:
        return value;
      case 3:
        return __png_gamma_16bit_correct(257 * value, *(display + 17));
      case 4:
        goto LABEL_12;
      default:
        __png_error(***display, "unexpected encoding (internal error)");
        return result;
    }
  }
  v5 = *(***display + 1232LL);
  if ( __png_gamma_significant(v5) )
  {
    if ( v5 >= 100000 || v5 && __png_gamma_significant((11 * v5 + 2) / 5) )
    {
      *(display + 16) = 3;
      v6 = __png_reciprocal(v5);
      encoding = *(display + 16);
      *(display + 17) = v6;
      goto LABEL_9;
    }
    *(display + 16) = 1;
    return png_sRGB_table[value];
  }
  else
  {
    *(display + 16) = 4;
LABEL_12:
    value *= 257;
  }
  return value;
}

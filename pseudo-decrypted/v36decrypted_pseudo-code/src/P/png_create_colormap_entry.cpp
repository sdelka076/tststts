//
// Group: png_create_colormap_entry
// Total functions: 1
//

//----- (0000000000AF6B4C) ----------------------------------------------------
void __fastcall _png_create_colormap_entry(
        png_image_read_control *display,
        png_uint_32 ip,
        png_uint_32 red,
        png_uint_32 green,
        png_uint_32 blue,
        png_uint_32 alpha,
        int encoding)
{
  __int64 v7; // x27
  int v9; // w26
  int v14; // w1
  _BOOL4 v15; // w28
  png_fixed_point v16; // w25
  png_fixed_point v17; // w0
  png_fixed_point v18; // w25
  int v19; // w10
  int v20; // [xsp+Ch] [xbp-54h]
  int v21; // [xsp+Ch] [xbp-54h]

  v7 = *display;
  v9 = *(*display + 20LL);
  if ( (v9 & 4) != 0 )
    v14 = 2;
  else
    v14 = 1;
  if ( (v9 & 2) != 0 )
  {
    v15 = 0;
    if ( ip >= 0x100 )
LABEL_6:
      __png_error(**v7, "color-map index out of range");
  }
  else
  {
    v15 = red != green || green != blue;
    if ( ip >= 0x100 )
      goto LABEL_6;
  }
  if ( encoding == 3 )
  {
    encoding = *(display + 16);
    if ( !encoding )
    {
      v20 = v14;
      v16 = *(**v7 + 1232LL);
      if ( __png_gamma_significant(v16) )
      {
        if ( v16 > 99999 || v16 && __png_gamma_significant((11 * v16 + 2) / 5) )
        {
          *(display + 16) = 3;
          v17 = __png_reciprocal(v16);
          encoding = *(display + 16);
          v14 = v20;
          *(display + 17) = v17;
          goto LABEL_15;
        }
        v14 = v20;
        *(display + 16) = 1;
LABEL_16:
        if ( (v9 & 4) == 0 && !v15 )
          goto LABEL_35;
        if ( v15 )
          goto LABEL_22;
      }
      else
      {
        v14 = v20;
        *(display + 16) = 4;
LABEL_31:
        if ( v15 )
          goto LABEL_22;
      }
LABEL_32:
      if ( (v9 & 4) != 0 )
      {
        if ( v14 == 2 )
          goto LABEL_26;
        goto LABEL_36;
      }
      goto LABEL_35;
    }
  }
LABEL_15:
  switch ( encoding )
  {
    case 1:
      goto LABEL_16;
    case 2:
      goto LABEL_21;
    case 3:
      v18 = *(display + 17);
      v21 = v14;
      __png_gamma_16bit_correct(257 * red, v18);
      __png_gamma_16bit_correct(257 * green, v18);
      __png_gamma_16bit_correct(257 * blue, v18);
      if ( (v9 & 4) != 0 || v15 )
      {
        v14 = v21;
LABEL_21:
        if ( v15 )
        {
LABEL_22:
          if ( (v9 & 4) != 0 )
            encoding = 2;
          else
            encoding = 1;
LABEL_25:
          if ( encoding == v14 )
          {
LABEL_26:
            v19 = *(v7 + 20);
            if ( (v9 & 4) != 0 )
              __asm { BR              X15 }
            __asm { BR              X15 }
          }
LABEL_36:
          __png_error(**v7, "bad encoding (internal error)");
        }
        goto LABEL_32;
      }
      v14 = v21;
      break;
    case 4:
      goto LABEL_31;
    default:
      goto LABEL_25;
  }
LABEL_35:
  if ( v14 == 1 )
    goto LABEL_26;
  goto LABEL_36;
}

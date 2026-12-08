//
// Group: png_format_number
// Total functions: 2
//

//----- (00000000001829E0) ----------------------------------------------------
// attributes: thunk
png_charp __fastcall __png_format_number(png_const_charp start, png_charp end, int format, png_alloc_size_t number)
{
  return _png_format_number(start, end, format, number);
}

//----- (0000000000B0056C) ----------------------------------------------------
png_charp __fastcall _png_format_number(png_const_charp start, png_charp end, int format, png_alloc_size_t number)
{
  char *v4; // x1
  int v5; // w15
  int v6; // w16
  int v7; // w17
  png_alloc_size_t v8; // x4

  *(end - 1) = 0;
  v4 = end - 1;
  if ( v4 > start )
  {
    v5 = 0;
    v6 = 0;
    v7 = 1;
    if ( !number )
      goto LABEL_9;
    while ( 1 )
    {
      switch ( format )
      {
        case 1:
          goto LABEL_12;
        case 2:
          v7 = 2;
LABEL_12:
          v8 = number / 0xA;
          *--v4 = png_format_number_digits[number % 0xA];
          goto LABEL_6;
        case 3:
          goto LABEL_5;
        case 4:
          v7 = 2;
LABEL_5:
          *--v4 = png_format_number_digits[number & 0xF];
          v8 = number >> 4;
LABEL_6:
          ++v6;
          number = v8;
          goto LABEL_7;
        case 5:
          if ( number % 0xA || v5 )
          {
            *--v4 = png_format_number_digits[number % 0xA];
            v5 = 1;
          }
          v7 = 5;
          number /= 0xAuLL;
          goto LABEL_17;
        default:
          number = 0;
LABEL_17:
          ++v6;
          if ( format == 5 && v6 == 5 && v4 > start )
          {
            if ( v5 )
            {
              *--v4 = 46;
            }
            else
            {
              v5 = 0;
              if ( !number )
                *--v4 = 48;
            }
            v6 = 5;
            if ( v4 <= start )
              return v4;
          }
          else
          {
LABEL_7:
            if ( v4 <= start )
              return v4;
          }
          if ( !number )
          {
LABEL_9:
            if ( v6 >= v7 )
              return v4;
          }
          break;
      }
    }
  }
  return v4;
}

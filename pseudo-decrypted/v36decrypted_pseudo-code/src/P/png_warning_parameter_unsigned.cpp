//
// Group: png_warning_parameter_unsigned
// Total functions: 1
//

//----- (0000000000B008E4) ----------------------------------------------------
void __fastcall _png_warning_parameter_unsigned(char (*p)[32], int number, int format, png_alloc_size_t value)
{
  int v4; // w9
  int v5; // w17
  int v6; // w4
  int v7; // w5
  char *v8; // x10
  png_alloc_size_t v9; // x6
  png_alloc_size_t v10; // x6
  png_alloc_size_t v11; // x3
  int v12; // w11
  __int64 v13; // x12
  __int64 v14; // x13
  _BYTE *v15; // x10
  _BYTE v16[23]; // [xsp+0h] [xbp-20h] BYREF
  char v17; // [xsp+17h] [xbp-9h] BYREF
  __int64 v18; // [xsp+18h] [xbp-8h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LOBYTE(v4) = 0;
  v5 = 0;
  v6 = 0;
  v7 = 1;
  v8 = &v17;
  v17 = 0;
  while ( 2 )
  {
    switch ( format )
    {
      case 1:
        goto LABEL_10;
      case 2:
        v7 = 2;
LABEL_10:
        v9 = value / 0xA;
        LOBYTE(v4) = png_format_number_digits[value % 0xA];
        goto LABEL_4;
      case 3:
        goto LABEL_3;
      case 4:
        v7 = 2;
LABEL_3:
        LOBYTE(v4) = png_format_number_digits[value & 0xF];
        v9 = value >> 4;
LABEL_4:
        *--v8 = v4;
        ++v6;
        value = v9;
        goto LABEL_5;
      case 5:
        v10 = value / 0xA;
        v11 = value % 0xA;
        if ( v5 || v11 )
        {
          LOBYTE(v4) = png_format_number_digits[v11];
          v5 = 1;
          *--v8 = v4;
        }
        else
        {
          v5 = 0;
        }
        v7 = 5;
        value = v10;
        goto LABEL_16;
      default:
        value = 0;
LABEL_16:
        ++v6;
        if ( format != 5 || v6 != 5 || v8 <= v16 )
        {
LABEL_5:
          if ( v8 <= v16 )
            goto LABEL_26;
          goto LABEL_6;
        }
        if ( v5 )
        {
          LOBYTE(v4) = 46;
LABEL_21:
          *--v8 = v4;
          goto LABEL_23;
        }
        v5 = 0;
        if ( !value )
        {
          LOBYTE(v4) = 48;
          goto LABEL_21;
        }
LABEL_23:
        v6 = 5;
        if ( v8 <= v16 )
          goto LABEL_26;
LABEL_6:
        if ( v6 < v7 || value )
          continue;
LABEL_26:
        v12 = number - 1;
        if ( (number - 1) <= 7 && &(*p)[32 * v12] )
        {
          v13 = 0;
          if ( v8 && v4 )
          {
            v14 = 0;
            v15 = v8 + 1;
            do
            {
              v13 = v14 + 1;
              (*p)[32 * v12 + v14] = v4;
              if ( (v14 + 1) > 0x1E )
                break;
              v4 = v15[v14++];
            }
            while ( v4 );
          }
          (*p)[32 * v12 + v13] = 0;
        }
        return;
    }
  }
}

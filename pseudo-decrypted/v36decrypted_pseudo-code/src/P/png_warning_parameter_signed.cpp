//
// Group: png_warning_parameter_signed
// Total functions: 2
//

//----- (0000000000182510) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_warning_parameter_signed(char (*p)[32], int number, int format, png_int_32 value)
{
  _png_warning_parameter_signed(p, number, format, value);
}

//----- (0000000000B00A9C) ----------------------------------------------------
void __fastcall _png_warning_parameter_signed(char (*p)[32], int number, int format, png_int_32 value)
{
  unsigned __int64 StatusReg; // x8
  unsigned __int64 v5; // x6
  int v6; // w9
  int v7; // w16
  int v8; // w4
  int v9; // w5
  char *v10; // x10
  unsigned __int64 v11; // x7
  unsigned __int64 v12; // x5
  int v13; // w11
  __int64 v14; // x12
  __int64 v15; // x13
  _BYTE *v16; // x10
  _BYTE v17[23]; // [xsp+0h] [xbp-30h] BYREF
  char v18; // [xsp+17h] [xbp-19h] BYREF
  __int64 v19; // [xsp+18h] [xbp-18h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( value >= 0LL )
    v5 = value;
  else
    v5 = -value;
  LOBYTE(v6) = 0;
  v7 = 0;
  v8 = 0;
  v9 = 1;
  v10 = &v18;
  v19 = *(StatusReg + 40);
  v18 = 0;
  while ( 2 )
  {
    switch ( format )
    {
      case 1:
        goto LABEL_13;
      case 2:
        v9 = 2;
LABEL_13:
        v11 = v5 / 0xA;
        LOBYTE(v6) = png_format_number_digits[v5 % 0xA];
        goto LABEL_7;
      case 3:
        goto LABEL_6;
      case 4:
        v9 = 2;
LABEL_6:
        LOBYTE(v6) = png_format_number_digits[v5 & 0xF];
        v11 = v5 >> 4;
LABEL_7:
        *--v10 = v6;
        ++v8;
        v5 = v11;
        goto LABEL_8;
      case 5:
        v12 = v5 % 0xA;
        if ( v7 || v12 )
        {
          LOBYTE(v6) = png_format_number_digits[v12];
          v7 = 1;
          *--v10 = v6;
        }
        else
        {
          v7 = 0;
        }
        v9 = 5;
        v5 /= 0xAu;
        goto LABEL_19;
      default:
        v5 = 0;
LABEL_19:
        ++v8;
        if ( format != 5 || v8 != 5 || v10 <= v17 )
        {
LABEL_8:
          if ( v10 <= v17 )
            goto LABEL_29;
          goto LABEL_9;
        }
        if ( v7 )
        {
          LOBYTE(v6) = 46;
LABEL_24:
          *--v10 = v6;
          goto LABEL_26;
        }
        v7 = 0;
        if ( !v5 )
        {
          LOBYTE(v6) = 48;
          goto LABEL_24;
        }
LABEL_26:
        v8 = 5;
        if ( v10 <= v17 )
          goto LABEL_29;
LABEL_9:
        if ( v8 < v9 || v5 )
          continue;
LABEL_29:
        if ( value < 0 && v10 > v17 )
        {
          LOBYTE(v6) = 45;
          *--v10 = 45;
        }
        v13 = number - 1;
        if ( (number - 1) <= 7 && &(*p)[32 * v13] )
        {
          v14 = 0;
          if ( v10 && v6 )
          {
            v15 = 0;
            v16 = v10 + 1;
            do
            {
              v14 = v15 + 1;
              (*p)[32 * v13 + v15] = v6;
              if ( (v15 + 1) > 0x1E )
                break;
              v6 = v16[v15++];
            }
            while ( v6 );
          }
          (*p)[32 * v13 + v14] = 0;
        }
        return;
    }
  }
}

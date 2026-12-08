//
// Group: png_formatted_warning
// Total functions: 2
//

//----- (00000000001828A0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_formatted_warning(png_const_structrp png_ptr, char (*p)[32], png_const_charp message)
{
  _png_formatted_warning(png_ptr, p, message);
}

//----- (0000000000B00C80) ----------------------------------------------------
void __fastcall _png_formatted_warning(png_const_structrp png_ptr, char (*p)[32], png_const_charp message)
{
  unsigned __int64 v3; // x8
  int v4; // w11
  png_const_charp v5; // x13
  unsigned __int64 v6; // x12
  __int64 v7; // x14
  char *v8; // x12
  int v9; // w15
  __int64 v11; // x11
  char warning_message[192]; // [xsp+8h] [xbp-D8h] BYREF
  __int64 v13; // [xsp+C8h] [xbp-18h]

  v3 = 0;
  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *message;
  if ( *message )
  {
    while ( 1 )
    {
      if ( !p || v4 != 64 )
        goto LABEL_4;
      v5 = message + 1;
      v4 = *(message + 1);
      if ( !message[1] )
        break;
      v7 = 0;
      v8 = p;
      do
      {
        v9 = v7 + 1;
        v8 += 32;
        if ( v7 == 9 )
          break;
      }
      while ( png_formatted_warning_valid_parameters[v7++] != v4 );
      if ( (v9 - 1) > 7 )
        goto LABEL_5;
      if ( v3 <= 0xBE )
      {
        v11 = 0;
        while ( &v8[v11 - 32] < v8 && v8[v11 - 32] )
        {
          warning_message[v3 + v11] = v8[v11 - 32];
          ++v11;
          if ( v3 + v11 == 191 )
          {
            v3 = 191;
            goto LABEL_22;
          }
        }
        v3 += v11;
      }
LABEL_22:
      message += 2;
      v6 = v3;
      if ( v3 >= 0xBF )
        goto LABEL_25;
LABEL_6:
      v4 = *message;
      if ( !*message )
        goto LABEL_24;
    }
    LOBYTE(v4) = 64;
LABEL_4:
    v5 = message;
LABEL_5:
    v6 = v3 + 1;
    message = v5 + 1;
    warning_message[v3] = v4;
    v3 = v6;
    if ( v6 >= 0xBF )
      goto LABEL_25;
    goto LABEL_6;
  }
LABEL_24:
  v6 = v3;
LABEL_25:
  warning_message[v6] = 0;
  __png_warning(png_ptr, warning_message);
}

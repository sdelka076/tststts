//
// Group: png_warning_parameter
// Total functions: 2
//

//----- (0000000000181D70) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_warning_parameter(char (*p)[32], int number, png_const_charp string)
{
  _png_warning_parameter(p, number, string);
}

//----- (0000000000B00884) ----------------------------------------------------
void __fastcall _png_warning_parameter(char (*p)[32], int number, png_const_charp string)
{
  int v3; // w8
  int v4; // w9
  __int64 v5; // x12
  __int64 v6; // x11

  v3 = number - 1;
  if ( (number - 1) <= 7 && &(*p)[32 * v3] )
  {
    if ( string && (LOBYTE(v4) = *string) != 0 )
    {
      v5 = 0;
      do
      {
        v6 = v5 + 1;
        (*p)[32 * v3 + v5] = v4;
        if ( (v5 + 1) > 0x1E )
          break;
        v4 = string[++v5];
      }
      while ( v4 );
    }
    else
    {
      v6 = 0;
    }
    (*p)[32 * v3 + v6] = 0;
  }
}

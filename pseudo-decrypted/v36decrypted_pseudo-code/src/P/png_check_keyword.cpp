//
// Group: png_check_keyword
// Total functions: 2
//

//----- (0000000000181710) ----------------------------------------------------
// attributes: thunk
png_uint_32 __fastcall __png_check_keyword(png_structrp png_ptr, png_const_charp key, png_bytep new_key)
{
  return _png_check_keyword(png_ptr, key, new_key);
}

//----- (0000000000B033C4) ----------------------------------------------------
png_uint_32 __fastcall _png_check_keyword(png_structrp png_ptr, png_const_charp key, png_bytep new_key)
{
  int v3; // w12
  png_int_32 v5; // w21
  png_uint_32 v6; // w19
  png_const_charp v7; // x9
  int v8; // w11
  int v9; // t1
  char p[32]; // [xsp+8h] [xbp-138h] BYREF
  __int64 v12; // [xsp+108h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( key && (LOBYTE(v3) = *key) != 0 )
  {
    v5 = 0;
    v6 = 0;
    v7 = key + 1;
    v8 = 1;
    do
    {
      if ( v3 > 0xA0u || (v3 - 33) <= 0x5Du )
      {
        v8 = 0;
        *new_key++ = v3;
        ++v6;
      }
      else if ( v8 )
      {
        if ( !v5 )
          v5 = v3;
      }
      else
      {
        *new_key++ = 32;
        ++v6;
        if ( v3 != 32 )
          v5 = v3;
        v8 = 1;
      }
      v9 = *v7++;
      v3 = v9;
    }
    while ( v6 <= 0x4E && v3 );
    if ( v6 )
    {
      if ( v8 )
      {
        --v6;
        --new_key;
        if ( !v5 )
          v5 = 32;
      }
    }
    *new_key = 0;
    if ( v6 )
    {
      if ( *(v7 - 1) )
      {
        __png_warning(png_ptr, "keyword truncated");
      }
      else if ( v5 )
      {
        __png_warning_parameter(p, 1, key);
        __png_warning_parameter_signed(p, 2, 4, v5);
        __png_formatted_warning(png_ptr, p, "keyword \"@1\": bad character '0x@2'");
      }
    }
  }
  else
  {
    v6 = 0;
    *new_key = 0;
  }
  return v6;
}

//
// Group: pfr_cmap_char_next
// Total functions: 1
//

//----- (0000000000AC8F5C) ----------------------------------------------------
FT_UInt32 __fastcall _pfr_cmap_char_next(PFR_CMap cmap, FT_UInt32 *pchar_code)
{
  FT_UInt32 v2; // w9
  FT_UInt32 num_chars; // w8
  FT_UInt32 v4; // w10
  FT_UInt v5; // w12
  __int64 v6; // x13
  FT_UInt char_code; // w14
  bool v8; // cf

  v2 = *pchar_code;
  num_chars = cmap->num_chars;
  while ( 2 )
  {
    if ( num_chars )
    {
      v4 = 0;
      ++v2;
      v5 = cmap->num_chars;
      while ( 1 )
      {
        v6 = v4 + ((v5 - v4) >> 1);
        char_code = cmap->chars[v6].char_code;
        if ( char_code == v2 )
          break;
        if ( char_code >= v2 )
          v5 = v4 + ((v5 - v4) >> 1);
        else
          v4 = v6 + 1;
        if ( v5 <= v4 )
        {
          v8 = v4 >= num_chars;
          num_chars = 0;
          v2 = 0;
          if ( !v8 && v4 )
          {
            v2 = cmap->chars[v4].char_code;
            num_chars = v4 + 1;
          }
          goto Exit;
        }
      }
      if ( !v6 )
        continue;
      num_chars = v6 + 1;
    }
    else
    {
      v2 = 0;
    }
    break;
  }
Exit:
  *pchar_code = v2;
  return num_chars;
}

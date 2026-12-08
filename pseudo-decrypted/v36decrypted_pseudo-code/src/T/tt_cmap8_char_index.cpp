//
// Group: tt_cmap8_char_index
// Total functions: 1
//

//----- (0000000000AA6450) ----------------------------------------------------
FT_UInt __fastcall _tt_cmap8_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  FT_Byte *data; // x9
  unsigned int v3; // w8
  FT_Byte *v4; // x9
  FT_UInt32 v5; // w10
  FT_UInt32 v7; // w8

  data = cmap->data;
  v3 = bswap32(*(data + 2051));
  if ( v3 )
  {
    v4 = data + 8219;
    do
    {
      v5 = bswap32(*(v4 - 11));
      if ( v5 > char_code )
        break;
      if ( bswap32(*(v4 - 7)) >= char_code )
      {
        v7 = bswap32(*(v4 - 3));
        if ( v7 <= ~(char_code - v5) )
          return v7 + char_code - v5;
        else
          return 0;
      }
      --v3;
      v4 += 12;
    }
    while ( v3 );
  }
  return 0;
}

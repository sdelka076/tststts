//
// Group: tt_cmap10_char_next
// Total functions: 1
//

//----- (0000000000AA6898) ----------------------------------------------------
FT_UInt32 __fastcall _tt_cmap10_char_next(TT_CMap cmap, FT_UInt32 *pchar_code)
{
  FT_UInt32 v2; // w8
  FT_Byte *data; // x10
  unsigned int v4; // w11
  unsigned int v5; // w9
  FT_UInt32 v6; // w8
  FT_Byte *v7; // x10
  int v8; // w11
  FT_UInt32 result; // w0

  v2 = *pchar_code;
  if ( *pchar_code == -1 )
    return 0;
  data = cmap->data;
  v4 = bswap32(*(data + 3));
  v5 = bswap32(*(data + 4));
  if ( v2 + 1 >= v4 )
    v6 = v2 + 1;
  else
    v6 = v4;
  if ( v6 - v4 >= v5 )
  {
LABEL_10:
    result = 0;
  }
  else
  {
    v7 = &data[2 * (v6 - v4) + 20];
    v8 = -v4;
    while ( 1 )
    {
      result = v7[1] | (*v7 << 8);
      if ( result )
        break;
      if ( v6 == -1 )
        return 0;
      ++v6;
      v7 += 2;
      if ( v8 + v6 >= v5 )
        goto LABEL_10;
    }
  }
  *pchar_code = v6;
  return result;
}

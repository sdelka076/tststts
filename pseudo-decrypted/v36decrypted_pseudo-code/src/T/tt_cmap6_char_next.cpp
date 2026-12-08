//
// Group: tt_cmap6_char_next
// Total functions: 1
//

//----- (0000000000AA62C4) ----------------------------------------------------
FT_UInt32 __fastcall _tt_cmap6_char_next(TT_CMap cmap, FT_UInt32 *pchar_code)
{
  FT_UInt32 v2; // w8
  FT_UInt32 result; // w0
  FT_Byte *data; // x11
  unsigned int v5; // w10
  unsigned int v6; // w9
  FT_UInt32 v7; // w12
  int v8; // w10
  FT_Byte *v9; // x11

  v2 = *pchar_code + 1;
  if ( HIWORD(v2) )
    return 0;
  data = cmap->data;
  v5 = data[7] | (data[6] << 8);
  if ( v2 < v5 )
    v2 = data[7] | (data[6] << 8);
  v6 = data[9] | (data[8] << 8);
  v7 = v2 - v5;
  if ( v2 - v5 >= v6 )
  {
LABEL_10:
    result = 0;
    v2 = 0;
  }
  else
  {
    v8 = -v5;
    v9 = &data[2 * v7 + 10];
    while ( 1 )
    {
      result = v9[1] | (*v9 << 8);
      if ( result )
        break;
      if ( v2 > 0xFFFE )
        return 0;
      ++v2;
      v9 += 2;
      if ( v8 + v2 >= v6 )
        goto LABEL_10;
    }
  }
  *pchar_code = v2;
  return result;
}

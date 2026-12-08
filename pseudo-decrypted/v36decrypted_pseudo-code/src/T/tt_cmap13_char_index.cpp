//
// Group: tt_cmap13_char_index
// Total functions: 1
//

//----- (0000000000AA6D58) ----------------------------------------------------
FT_UInt __fastcall _tt_cmap13_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  FT_Byte *data; // x8
  unsigned int v3; // w9
  unsigned int v4; // w10
  FT_Byte *v5; // x8
  unsigned int v6; // w11
  unsigned int *v7; // x12

  data = cmap->data;
  v3 = bswap32(*(data + 3));
  if ( !v3 )
    return 0;
  v4 = 0;
  v5 = data + 20;
  while ( 1 )
  {
    v6 = (v3 + v4) >> 1;
    v7 = &v5[12 * v6];
    if ( bswap32(*(v7 - 1)) <= char_code )
      break;
LABEL_3:
    v3 = v6;
    if ( v4 >= v6 )
      return 0;
  }
  if ( bswap32(*v7) < char_code )
  {
    v4 = v6 + 1;
    v6 = v3;
    goto LABEL_3;
  }
  return bswap32(v7[1]);
}

//
// Group: tt_cmap12_char_map_binary
// Total functions: 1
//

//----- (0000000000AA9020) ----------------------------------------------------
FT_UInt __fastcall _tt_cmap12_char_map_binary(TT_CMap cmap, FT_UInt32 *pchar_code, FT_Bool next)
{
  FT_Byte *data; // x10
  unsigned int v4; // w9
  FT_UInt32 v5; // w8
  unsigned int v8; // w13
  FT_Byte *v9; // x12
  unsigned int v10; // w14
  unsigned int v11; // w10
  unsigned int *v12; // x15
  unsigned int v13; // w11
  bool v14; // cf
  FT_UInt32 v15; // w16
  unsigned int v16; // w11
  unsigned int v17; // w17
  FT_UInt result; // w0
  unsigned int v19; // w12
  FT_Face face; // x12

  data = cmap->data;
  v4 = bswap32(*(data + 3));
  if ( !v4 )
    return 0;
  v5 = *pchar_code;
  if ( next )
  {
    if ( v5 != -1 )
    {
      ++v5;
      goto LABEL_5;
    }
    return 0;
  }
LABEL_5:
  v8 = 0;
  v9 = data + 20;
  v10 = v4;
  while ( 1 )
  {
    v11 = (v8 + v10) >> 1;
    v12 = &v9[12 * v11];
    v13 = bswap32(*(v12 - 1));
    v14 = v5 >= v13;
    v15 = v5 - v13;
    v16 = bswap32(*v12);
    v17 = v11;
    if ( !v14 )
      goto LABEL_6;
    if ( v5 <= v16 )
      break;
    v8 = v11 + 1;
    v17 = v10;
LABEL_6:
    v10 = v17;
    if ( v8 >= v17 )
    {
      result = 0;
      if ( !next )
        return result;
      goto LABEL_17;
    }
  }
  v19 = bswap32(v12[1]);
  if ( v19 <= ~v15 )
    result = v19 + v15;
  else
    result = 0;
  if ( !next )
    return result;
LABEL_17:
  face = cmap->cmap.charmap.face;
  if ( v5 > v16 && ++v11 == v4 )
    return 0;
  LOBYTE(cmap[1].cmap.charmap.face) = 1;
  *&cmap[1].cmap.charmap.encoding = v5;
  cmap[1].data = v11;
  if ( result && result < LODWORD(face->num_glyphs) )
  {
    LODWORD(cmap[1].cmap.clazz) = result;
  }
  else
  {
    _tt_cmap12_next(cmap);
    if ( LOBYTE(cmap[1].cmap.charmap.face) )
      result = cmap[1].cmap.clazz;
    else
      result = 0;
  }
  *pchar_code = *&cmap[1].cmap.charmap.encoding;
  return result;
}

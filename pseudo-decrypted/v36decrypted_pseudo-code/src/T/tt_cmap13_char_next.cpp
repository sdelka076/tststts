//
// Group: tt_cmap13_char_next
// Total functions: 1
//

//----- (0000000000AA6DD4) ----------------------------------------------------
FT_UInt32 __fastcall _tt_cmap13_char_next(TT_CMap cmap, FT_UInt32 *pchar_code)
{
  __int64 v4; // x8
  __int64 v5; // x8
  FT_UInt32 result; // w0
  FT_Byte *data; // x11
  unsigned int v8; // w10
  unsigned int v9; // w13
  unsigned int v10; // w9
  FT_Byte *v11; // x12
  unsigned int v12; // w15
  unsigned int v13; // w17
  unsigned int v14; // w11
  unsigned int *v15; // x16
  unsigned int v16; // w14
  FT_Face face; // x12

  if ( LOBYTE(cmap[1].cmap.charmap.face) )
  {
    v4 = *pchar_code;
    if ( *&cmap[1].cmap.charmap.encoding == v4 )
    {
      _tt_cmap13_next(cmap);
      if ( LOBYTE(cmap[1].cmap.charmap.face) )
      {
        v5 = *&cmap[1].cmap.charmap.encoding;
        result = cmap[1].cmap.clazz;
LABEL_25:
        *pchar_code = v5;
        return result;
      }
      return 0;
    }
  }
  else
  {
    LODWORD(v4) = *pchar_code;
  }
  result = 0;
  if ( v4 != -1 )
  {
    data = cmap->data;
    v8 = bswap32(*(data + 3));
    if ( v8 )
    {
      v9 = 0;
      v10 = v4 + 1;
      v11 = data + 20;
      v12 = v8;
      do
      {
        v14 = (v12 + v9) >> 1;
        v15 = &v11[12 * v14];
        v16 = bswap32(*v15);
        v13 = v14;
        if ( v10 >= bswap32(*(v15 - 1)) )
        {
          if ( v4 < v16 )
          {
            result = bswap32(v15[1]);
            goto LABEL_15;
          }
          v9 = v14 + 1;
          v13 = v12;
        }
        v12 = v13;
      }
      while ( v9 < v13 );
      result = 0;
LABEL_15:
      face = cmap->cmap.charmap.face;
      if ( v4 < v16 || (++v14, v14 != v8) )
      {
        LOBYTE(cmap[1].cmap.charmap.face) = 1;
        *&cmap[1].cmap.charmap.encoding = v10;
        cmap[1].data = v14;
        if ( result && result < LODWORD(face->num_glyphs) )
        {
          LODWORD(cmap[1].cmap.clazz) = result;
        }
        else
        {
          _tt_cmap13_next(cmap);
          if ( LOBYTE(cmap[1].cmap.charmap.face) )
            result = cmap[1].cmap.clazz;
          else
            result = 0;
        }
        v5 = *&cmap[1].cmap.charmap.encoding;
        goto LABEL_25;
      }
      return 0;
    }
  }
  return result;
}

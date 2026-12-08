//
// Group: tt_cmap8_char_next
// Total functions: 1
//

//----- (0000000000AA64C0) ----------------------------------------------------
FT_UInt32 __fastcall _tt_cmap8_char_next(TT_CMap cmap, FT_UInt32 *pchar_code)
{
  unsigned int v2; // w8
  FT_Face face; // x9
  unsigned int *v4; // x10
  FT_UInt32 v5; // w12
  unsigned int v6; // w16
  unsigned int v7; // w13
  FT_UInt32 v8; // w11
  unsigned int v9; // w15
  unsigned int v10; // w14
  unsigned int v11; // w16
  bool v12; // cf
  FT_UInt32 result; // w0

  if ( *pchar_code == -1 )
    return 0;
  v2 = bswap32(*(cmap->data + 2051));
  if ( v2 )
  {
    face = cmap->cmap.charmap.face;
    v4 = (cmap->data + 8208);
    v5 = *pchar_code + 1;
    do
    {
      v6 = bswap32(*v4);
      v7 = bswap32(v4[1]);
      if ( v5 >= v6 )
        v8 = v5;
      else
        v8 = v6;
      if ( v8 <= v7 )
      {
        v9 = bswap32(v4[2]);
        v10 = v9 - v6;
        v11 = ~v8 + v6;
        while ( v9 <= v11 )
        {
          if ( v10 + v8 )
          {
            result = v10 + v8;
            if ( v10 + v8 < LODWORD(face->num_glyphs) )
              goto LABEL_19;
            break;
          }
          if ( v8 == -1 )
            goto LABEL_18;
          v5 = v8 + 1;
          v12 = v8 >= v7;
          --v11;
          ++v8;
          if ( v12 )
            goto LABEL_17;
        }
      }
      v5 = v8;
LABEL_17:
      --v2;
      v4 += 3;
    }
    while ( v2 );
  }
LABEL_18:
  result = 0;
  v8 = 0;
LABEL_19:
  *pchar_code = v8;
  return result;
}

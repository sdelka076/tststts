//
// Group: tt_get_metrics
// Total functions: 1
//

//----- (0000000000ABB0D8) ----------------------------------------------------
FT_Error __fastcall _tt_get_metrics(TT_Loader loader, FT_UInt glyph_index)
{
  FT_StreamRec_ *stream; // x20
  TT_Face face; // x21
  FT_ULong v6; // x22
  FT_Pos yMax; // x8
  int Ascender; // w9
  int Descender; // w8
  int v10; // w8
  FT_Error result; // w0
  int linear_def; // w10
  FT_Int v13; // w8
  _WORD v14[2]; // [xsp+8h] [xbp-48h] BYREF
  unsigned __int16 v15; // [xsp+Ch] [xbp-44h] BYREF
  _WORD v16[2]; // [xsp+10h] [xbp-40h] BYREF
  __int16 v17; // [xsp+14h] [xbp-3Ch] BYREF
  __int64 v18; // [xsp+18h] [xbp-38h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  stream = loader->stream;
  face = loader->face;
  v17 = 0;
  v16[0] = 0;
  v15 = 0;
  v14[0] = 0;
  v6 = __FT_Stream_Pos(stream);
  (*(face->sfnt + 28))(face, 0, glyph_index, &v17, &v15);
  if ( face->vertical_info )
  {
    (*(face->sfnt + 28))(face, 1, glyph_index, v16, v14);
  }
  else
  {
    yMax = loader->bbox.yMax;
    if ( face->os2.version == -1 )
    {
      Ascender = face->horizontal.Ascender;
      v16[0] = face->horizontal.Ascender - yMax;
      Descender = face->horizontal.Descender;
    }
    else
    {
      Ascender = face->os2.sTypoAscender;
      v16[0] = face->os2.sTypoAscender - yMax;
      Descender = face->os2.sTypoDescender;
    }
    v10 = Ascender - Descender;
    if ( v10 < 0 )
      v10 = -v10;
    v14[0] = v10;
  }
  result = __FT_Stream_Seek(stream, v6);
  if ( !result )
  {
    linear_def = loader->linear_def;
    loader->left_bearing = v17;
    v13 = v15;
    loader->advance = v15;
    loader->top_bearing = v16[0];
    loader->vadvance = v14[0];
    if ( !linear_def )
    {
      loader->linear_def = 1;
      loader->linear = v13;
    }
  }
  return result;
}

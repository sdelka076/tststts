//
// Group: tt_size_reset
// Total functions: 1
//

//----- (0000000000ABC404) ----------------------------------------------------
FT_Error __fastcall _tt_size_reset(TT_Size size)
{
  __int128 v1; // q1
  __int128 v2; // q2
  FT_Pos max_advance; // x8
  FT_Long x_ppem; // x9
  FT_Face face; // x20
  FT_Long y_ppem; // x8
  FT_Long v8; // x0
  FT_Long v9; // x0
  FT_Fixed y_scale; // x10
  FT_Long v11; // x0
  FT_Long v12; // x8
  FT_Fixed x_scale; // x10

  v1 = *&size->root.metrics.y_scale;
  v2 = *&size->root.metrics.descender;
  max_advance = size->root.metrics.max_advance;
  *&size->metrics.x_ppem = *&size->root.metrics.x_ppem;
  x_ppem = size->metrics.x_ppem;
  face = size->root.face;
  size->ttmetrics.valid = 0;
  *&size->metrics.y_scale = v1;
  *&size->metrics.descender = v2;
  size->metrics.max_advance = max_advance;
  if ( !x_ppem )
    return 151;
  y_ppem = size->metrics.y_ppem;
  if ( !size->metrics.y_ppem )
    return 151;
  if ( (face[1].generic.data & 8) != 0 )
  {
    size->metrics.x_scale = __FT_DivFix(x_ppem << 6, face->units_per_EM);
    v8 = __FT_DivFix(size->metrics.y_ppem << 6, face->units_per_EM);
    size->metrics.y_scale = v8;
    size->metrics.ascender = (__FT_MulFix(face->ascender, v8) + 32) & 0xFFFFFFFFFFFFFFC0LL;
    size->metrics.descender = (__FT_MulFix(face->descender, size->metrics.y_scale) + 32) & 0xFFFFFFFFFFFFFFC0LL;
    size->metrics.height = (__FT_MulFix(face->height, size->metrics.y_scale) + 32) & 0xFFFFFFFFFFFFFFC0LL;
    v9 = __FT_MulFix(face->max_advance_width, size->metrics.x_scale);
    x_ppem = size->metrics.x_ppem;
    y_ppem = size->metrics.y_ppem;
    size->metrics.max_advance = (v9 + 32) & 0xFFFFFFFFFFFFFFC0LL;
  }
  if ( x_ppem >= y_ppem )
  {
    x_scale = size->metrics.x_scale;
    size->ttmetrics.ppem = x_ppem;
    size->ttmetrics.scale = x_scale;
    size->ttmetrics.x_ratio = 0x10000;
    v12 = __FT_DivFix(y_ppem, x_ppem);
  }
  else
  {
    y_scale = size->metrics.y_scale;
    size->ttmetrics.ppem = y_ppem;
    size->ttmetrics.scale = y_scale;
    v11 = __FT_DivFix(x_ppem, y_ppem);
    v12 = 0x10000;
    size->ttmetrics.x_ratio = v11;
  }
  size->ttmetrics.y_ratio = v12;
  size->cvt_ready = -1;
  size->ttmetrics.valid = 1;
  return 0;
}

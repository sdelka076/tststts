//
// Group: af_dummy_hints_apply
// Total functions: 1
//

//----- (0000000000ADED24) ----------------------------------------------------
FT_Error __fastcall _af_dummy_hints_apply(FT_UInt glyph_index, AF_GlyphHints hints, FT_Outline *outline)
{
  FT_Error result; // w0
  __int64 num_points; // x11
  AF_Point points; // x8
  FT_Vector *v8; // x9
  char *tags; // x10
  AF_PointRec_ *v10; // x11
  char v11; // w13

  result = _af_glyph_hints_reload(hints, outline);
  if ( !result )
  {
    num_points = hints->num_points;
    if ( num_points >= 1 )
    {
      points = hints->points;
      v8 = outline->points;
      tags = outline->tags;
      v10 = &points[num_points];
      do
      {
        *v8 = *&points->x;
        if ( (points->flags & 1) != 0 )
        {
          v11 = 0;
        }
        else if ( (points->flags & 2) != 0 )
        {
          v11 = 2;
        }
        else
        {
          v11 = 1;
        }
        ++points;
        *tags++ = v11;
        ++v8;
      }
      while ( points < v10 );
    }
  }
  return result;
}

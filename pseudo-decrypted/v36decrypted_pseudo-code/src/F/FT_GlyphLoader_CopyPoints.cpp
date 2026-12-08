//
// Group: FT_GlyphLoader_CopyPoints
// Total functions: 1
//

//----- (0000000000A83138) ----------------------------------------------------
FT_Error __fastcall _FT_GlyphLoader_CopyPoints(FT_GlyphLoader target, FT_GlyphLoader source)
{
  size_t n_points; // x24
  __int64 n_contours; // x23
  FT_Error v6; // w20
  FT_Vector *points; // x8
  char *tags; // x9
  short *contours; // x10
  int use_extra; // w11
  FT_Vector *v11; // x9

  n_points = source->base.outline.n_points;
  n_contours = source->base.outline.n_contours;
  v6 = __FT_GlyphLoader_CheckPoints(target, source->base.outline.n_points, n_contours);
  if ( !v6 )
  {
    __memcpy(target->base.outline.points, source->base.outline.points, 16 * n_points);
    __memcpy(target->base.outline.tags, source->base.outline.tags, n_points);
    __memcpy(target->base.outline.contours, source->base.outline.contours, 2 * n_contours);
    if ( target->use_extra && source->use_extra )
    {
      __memcpy(target->base.extra_points, source->base.extra_points, 16 * n_points);
      __memcpy(target->base.extra_points2, source->base.extra_points2, 16 * n_points);
    }
    points = target->base.outline.points;
    tags = target->base.outline.tags;
    contours = target->base.outline.contours;
    use_extra = target->use_extra;
    target->base.outline.n_points = n_points;
    target->base.outline.n_contours = n_contours;
    target->current.outline.points = &points[n_points];
    target->current.outline.tags = &tags[n_points];
    target->current.outline.contours = &contours[n_contours];
    if ( use_extra )
    {
      v11 = &target->base.extra_points2[n_points];
      target->current.extra_points = &target->base.extra_points[n_points];
      target->current.extra_points2 = v11;
    }
  }
  return v6;
}

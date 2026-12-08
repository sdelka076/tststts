//
// Group: FT_Outline_Copy
// Total functions: 2
//

//----- (0000000000181490) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Outline_Copy(const FT_Outline_0 *source, FT_Outline_0 *target)
{
  return _FT_Outline_Copy(source, target);
}

//----- (0000000000A8859C) ----------------------------------------------------
FT_Error __fastcall _FT_Outline_Copy(const FT_Outline_0 *source, FT_Outline_0 *target)
{
  FT_Error result; // w0
  __int64 v5; // x8

  result = 20;
  if ( source && target )
  {
    LODWORD(v5) = source->n_points;
    if ( v5 == target->n_points && source->n_contours == target->n_contours )
    {
      if ( source == target )
      {
        return 0;
      }
      else
      {
        v5 = v5;
        if ( v5 )
        {
          __memcpy(target->points, source->points, 16 * v5);
          __memcpy(target->tags, source->tags, source->n_points);
        }
        if ( source->n_contours )
          __memcpy(target->contours, source->contours, 2LL * source->n_contours);
        target->flags = source->flags & 0xFFFFFFFE | target->flags & 1;
        return 0;
      }
    }
    else
    {
      return 6;
    }
  }
  return result;
}

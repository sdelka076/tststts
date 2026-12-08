//
// Group: FT_Outline_New_Internal
// Total functions: 2
//

//----- (0000000000180720) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Outline_New_Internal(
        FT_Memory memory,
        FT_UInt numPoints,
        FT_Int numContours,
        FT_Outline_0 *anoutline)
{
  return _FT_Outline_New_Internal(memory, numPoints, numContours, anoutline);
}

//----- (0000000000A882EC) ----------------------------------------------------
FT_Error __fastcall _FT_Outline_New_Internal(
        FT_Memory memory,
        FT_UInt numPoints,
        FT_Int numContours,
        FT_Outline_0 *anoutline)
{
  FT_Error v4; // w23
  FT_Vector *v9; // x0
  FT_Vector *v10; // x25
  void *v11; // x0
  void *v12; // x24
  void *v13; // x24
  _QWORD *p_contours; // x8
  void *v15; // x0
  int flags; // w8
  FT_Vector *points; // x1
  char *tags; // x1
  short *contours; // x1

  v4 = 6;
  if ( !memory )
    return v4;
  if ( !anoutline )
    return v4;
  v4 = 6;
  *&anoutline->flags = 0;
  *&anoutline->n_contours = 0u;
  *&anoutline->tags = 0u;
  if ( numContours < 0 || numContours > numPoints )
    return v4;
  if ( numPoints >> 15 )
    return 10;
  if ( !numPoints )
  {
    anoutline->points = 0;
    anoutline->tags = 0;
    if ( !numContours )
      goto LABEL_11;
LABEL_13:
    if ( numContours <= 0x3FFFFFFF )
    {
      v15 = memory->alloc(memory, 2LL * numContours);
      if ( v15 )
      {
        v13 = v15;
        __memset(v15, 0, 2LL * numContours);
        __memset(v13, 0, 2LL * numContours);
        goto LABEL_18;
      }
      v4 = 64;
      p_contours = &anoutline->contours;
    }
    else
    {
      v4 = 10;
      p_contours = &anoutline->contours;
    }
    goto LABEL_21;
  }
  v9 = memory->alloc(memory, 16LL * numPoints);
  if ( v9 )
  {
    v10 = v9;
    __memset(v9, 0, 16LL * numPoints);
    __memset(v10, 0, 16LL * numPoints);
    anoutline->points = v10;
    v11 = memory->alloc(memory, numPoints);
    if ( v11 )
    {
      v12 = v11;
      __memset(v11, 0, numPoints);
      __memset(v12, 0, numPoints);
      anoutline->tags = v12;
      if ( !numContours )
      {
LABEL_11:
        v13 = 0;
LABEL_18:
        flags = anoutline->flags;
        v4 = 0;
        anoutline->contours = v13;
        anoutline->n_points = numPoints;
        anoutline->n_contours = numContours;
        anoutline->flags = flags | 1;
        return v4;
      }
      goto LABEL_13;
    }
    p_contours = &anoutline->tags;
  }
  else
  {
    p_contours = &anoutline->points;
  }
  v4 = 64;
LABEL_21:
  *p_contours = 0;
  points = anoutline->points;
  anoutline->flags |= 1u;
  if ( points )
    (memory->free)(memory);
  tags = anoutline->tags;
  anoutline->points = 0;
  if ( tags )
    (memory->free)(memory);
  contours = anoutline->contours;
  anoutline->tags = 0;
  if ( contours )
    (memory->free)(memory);
  *&anoutline->flags = 0;
  *&anoutline->n_contours = 0u;
  *&anoutline->tags = 0u;
  return v4;
}

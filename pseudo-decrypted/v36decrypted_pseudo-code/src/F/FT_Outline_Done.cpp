//
// Group: FT_Outline_Done
// Total functions: 2
//

//----- (000000000017F6E0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Outline_Done(FT_Library library, FT_Outline_0 *outline)
{
  return _FT_Outline_Done(library, outline);
}

//----- (0000000000A88654) ----------------------------------------------------
FT_Error __fastcall _FT_Outline_Done(FT_Library library, FT_Outline_0 *outline)
{
  FT_Memory memory; // x20
  char *tags; // x1
  short *contours; // x1

  if ( !library )
    return 33;
  if ( !outline )
    return 20;
  memory = library->memory;
  if ( !library->memory )
    return 6;
  if ( (outline->flags & 1) != 0 )
  {
    if ( outline->points )
      (memory->free)(library->memory);
    tags = outline->tags;
    outline->points = 0;
    if ( tags )
      (memory->free)(memory);
    contours = outline->contours;
    outline->tags = 0;
    if ( contours )
      (memory->free)(memory);
    outline->contours = 0;
  }
  *&outline->flags = 0;
  *&outline->n_contours = 0u;
  *&outline->tags = 0u;
  return 0;
}

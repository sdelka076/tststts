//
// Group: FT_Outline_Done_Internal
// Total functions: 1
//

//----- (0000000000A884F0) ----------------------------------------------------
FT_Error __fastcall _FT_Outline_Done_Internal(FT_Memory memory, FT_Outline_0 *outline)
{
  char *tags; // x1
  short *contours; // x1

  if ( !outline )
    return 20;
  if ( !memory )
    return 6;
  if ( (outline->flags & 1) != 0 )
  {
    if ( outline->points )
      (memory->free)(memory);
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

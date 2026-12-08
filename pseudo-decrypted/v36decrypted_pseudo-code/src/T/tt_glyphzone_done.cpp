//
// Group: tt_glyphzone_done
// Total functions: 1
//

//----- (0000000000ABAF70) ----------------------------------------------------
void __fastcall _tt_glyphzone_done(TT_GlyphZone zone)
{
  FT_MemoryRec_ *memory; // x20
  FT_Byte *tags; // x1
  FT_Vector *cur; // x1
  FT_Vector *org; // x1
  FT_Vector *orus; // x1

  memory = zone->memory;
  if ( zone->memory )
  {
    __ft_mem_free(zone->memory, zone->contours);
    tags = zone->tags;
    zone->contours = 0;
    __ft_mem_free(memory, tags);
    cur = zone->cur;
    zone->tags = 0;
    __ft_mem_free(memory, cur);
    org = zone->org;
    zone->cur = 0;
    __ft_mem_free(memory, org);
    orus = zone->orus;
    zone->org = 0;
    __ft_mem_free(memory, orus);
    zone->orus = 0;
    zone->memory = 0;
    *&zone->max_points = 0;
  }
}

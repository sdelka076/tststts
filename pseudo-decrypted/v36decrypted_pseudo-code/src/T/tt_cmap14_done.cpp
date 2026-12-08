//
// Group: tt_cmap14_done
// Total functions: 1
//

//----- (0000000000AA715C) ----------------------------------------------------
void __fastcall _tt_cmap14_done(TT_CMap14 cmap)
{
  FT_MemoryRec_ *memory; // x0
  FT_UInt32 *results; // x1

  memory = cmap->memory;
  cmap->max_results = 0;
  if ( memory )
  {
    results = cmap->results;
    if ( results )
    {
      __ft_mem_free(memory, results);
      cmap->results = 0;
    }
  }
}

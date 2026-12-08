//
// Group: ftc_inode_free
// Total functions: 1
//

//----- (0000000000ADE09C) ----------------------------------------------------
void __fastcall _ftc_inode_free(FTC_Node ftcinode, FTC_Cache cache)
{
  FT_GlyphRec_ *link; // x0
  FT_MemoryRec_ *memory; // x21

  link = ftcinode[1].link;
  memory = cache->memory;
  if ( link )
  {
    __FT_Done_Glyph(link);
    ftcinode[1].link = 0;
  }
  _FTC_GNode_Done(ftcinode, cache);
  __ft_mem_free(memory, ftcinode);
}

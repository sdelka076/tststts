//
// Group: ftc_snode_free
// Total functions: 1
//

//----- (0000000000ADE918) ----------------------------------------------------
void __fastcall _ftc_snode_free(FTC_Node ftcsnode, FTC_Cache cache)
{
  int link; // w22
  FT_MemoryRec_ *memory; // x20
  FTC_Node v6; // x23

  link = ftcsnode[1].link;
  memory = cache->memory;
  if ( link )
  {
    v6 = ftcsnode + 2;
    do
    {
      __ft_mem_free(memory, v6->mru.next);
      --link;
      v6->mru.next = 0;
      v6 = (v6 + 24);
    }
    while ( link );
  }
  _FTC_GNode_Done(ftcsnode, cache);
  __ft_mem_free(memory, ftcsnode);
}

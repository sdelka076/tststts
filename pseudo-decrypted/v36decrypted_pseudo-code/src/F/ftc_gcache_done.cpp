//
// Group: ftc_gcache_done
// Total functions: 1
//

//----- (0000000000ADE190) ----------------------------------------------------
void __fastcall _ftc_gcache_done(FTC_Cache ftccache)
{
  FTC_NodeRec_ *i; // x20
  FTC_NodeRec_ *next; // x8
  FTC_MruNodeRec_ *prev; // x9
  FT_UFast p; // w10
  FT_Long v6; // x9
  FTC_Node_FreeFunc node_free; // x8
  FT_MemoryRec_ *cache_size; // x21

  _ftc_cache_done(ftccache);
  for ( i = ftccache[1].slack; i; i = ftccache[1].slack )
  {
    next = i->mru.next;
    prev = i->mru.prev;
    prev->next = i->mru.next;
    next->mru.prev = prev;
    p = ftccache[1].p;
    if ( next == i )
      v6 = 0;
    else
      v6 = next;
    node_free = ftccache[1].clazz.node_free;
    cache_size = ftccache[1].clazz.cache_size;
    ftccache[1].slack = v6;
    ftccache[1].p = p - 1;
    if ( node_free )
      node_free(i, ftccache[1].buckets);
    __ft_mem_free(cache_size, i);
  }
}

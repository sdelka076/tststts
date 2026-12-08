//
// Group: FTC_GNode_Done
// Total functions: 1
//

//----- (0000000000ADE214) ----------------------------------------------------
void __fastcall _FTC_GNode_Done(FTC_GNode gnode, FTC_Cache cache)
{
  FTC_Family family; // x19
  int v3; // w8
  FT_Long next; // x8
  _QWORD *p_next; // x10
  FT_Long slack; // x9
  bool v7; // zf
  FTC_Node_FreeFunc node_free; // x8
  FT_MemoryRec_ *cache_size; // x20

  family = gnode->family;
  gnode->gindex = 0;
  gnode->family = 0;
  if ( !family )
    return;
  v3 = family->num_nodes - 1;
  family->num_nodes = v3;
  if ( v3 )
    return;
  next = family->mrunode.next;
  p_next = &family->mrunode.prev->next;
  slack = cache[1].slack;
  v7 = family->mrunode.next == family;
  *p_next = family->mrunode.next;
  *(next + 8) = p_next;
  if ( v7 )
  {
    next = 0;
LABEL_8:
    cache[1].slack = next;
    goto LABEL_9;
  }
  if ( slack == family )
    goto LABEL_8;
LABEL_9:
  node_free = cache[1].clazz.node_free;
  cache_size = cache[1].clazz.cache_size;
  --cache[1].p;
  if ( node_free )
    node_free(family, cache[1].buckets);
  __ft_mem_free(cache_size, family);
}

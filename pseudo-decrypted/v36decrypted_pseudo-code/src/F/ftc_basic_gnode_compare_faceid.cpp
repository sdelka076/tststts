//
// Group: ftc_basic_gnode_compare_faceid
// Total functions: 1
//

//----- (0000000000ADDFE4) ----------------------------------------------------
FT_Bool __fastcall _ftc_basic_gnode_compare_faceid(
        FTC_Node ftcgnode,
        FT_Pointer ftcface_id,
        FTC_Cache cache,
        FT_Bool *list_changed)
{
  FTC_MruNode next; // x8
  FTC_MruNode prev; // x8
  FT_Bool v6; // w19
  FTC_MruNode v8; // x20
  int v9; // w8
  FT_Long v10; // x8
  _QWORD *p_next; // x10
  FT_Long slack; // x9
  bool v13; // zf
  FTC_Node_FreeFunc node_free; // x8
  FT_MemoryRec_ *cache_size; // x21

  next = ftcgnode[1].mru.next;
  if ( list_changed )
    *list_changed = 0;
  prev = next[2].prev;
  v6 = prev == ftcface_id;
  if ( prev == ftcface_id )
  {
    v8 = ftcgnode[1].mru.next;
    ftcgnode[1].mru.next = 0;
    if ( v8 )
    {
      v9 = LODWORD(v8[1].next) - 1;
      LODWORD(v8[1].next) = v9;
      if ( !v9 )
      {
        v10 = v8->next;
        p_next = &v8->prev->next;
        slack = cache[1].slack;
        v13 = v8->next == v8;
        *p_next = v8->next;
        *(v10 + 8) = p_next;
        if ( v13 )
        {
          v10 = 0;
        }
        else if ( slack != v8 )
        {
LABEL_12:
          node_free = cache[1].clazz.node_free;
          cache_size = cache[1].clazz.cache_size;
          --cache[1].p;
          if ( node_free )
            node_free(v8, cache[1].buckets);
          __ft_mem_free(cache_size, v8);
          return v6;
        }
        cache[1].slack = v10;
        goto LABEL_12;
      }
    }
  }
  return v6;
}

//
// Group: ftc_inode_new
// Total functions: 1
//

//----- (0000000000ADDDCC) ----------------------------------------------------
FT_Error __fastcall _ftc_inode_new(FTC_Node *ftcpinode, FT_Pointer ftcgquery, FTC_Cache cache)
{
  char *v6; // x0
  FT_Error v7; // w8
  char *v8; // x20
  __int64 v9; // x0
  int v10; // w1
  FT_Glyph *v11; // x23
  FTC_Node_NewFunc node_new; // x8
  FT_MemoryRec_ *memory; // x22
  FTC_NodeRec_ *v14; // x23
  int v15; // w8
  FT_Long next; // x8
  _QWORD *p_next; // x10
  FT_Long slack; // x9
  bool v19; // zf
  FTC_Node_FreeFunc node_free; // x8
  FT_MemoryRec_ *cache_size; // x24
  FT_Error p_error; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v24; // [xsp+8h] [xbp-48h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = __ft_mem_alloc(cache->memory, 64, &p_error);
  v7 = p_error;
  v8 = v6;
  if ( !p_error )
  {
    v9 = *(ftcgquery + 1);
    v10 = *ftcgquery;
    v11 = (v8 + 56);
    node_new = cache->org_class[1].node_new;
    *(v8 + 5) = v9;
    *(v8 + 12) = v10;
    ++*(v9 + 16);
    p_error = (*(node_new + 5))();
    if ( p_error )
    {
      memory = cache->memory;
      if ( *v11 )
      {
        __FT_Done_Glyph(*v11);
        *v11 = 0;
      }
      v14 = *(v8 + 5);
      *(v8 + 12) = 0;
      *(v8 + 5) = 0;
      if ( !v14 )
        goto LABEL_16;
      v15 = LODWORD(v14->link) - 1;
      LODWORD(v14->link) = v15;
      if ( v15 )
        goto LABEL_16;
      next = v14->mru.next;
      p_next = &v14->mru.prev->next;
      slack = cache[1].slack;
      v19 = v14->mru.next == v14;
      *p_next = v14->mru.next;
      *(next + 8) = p_next;
      if ( v19 )
      {
        next = 0;
      }
      else if ( slack != v14 )
      {
LABEL_13:
        node_free = cache[1].clazz.node_free;
        cache_size = cache[1].clazz.cache_size;
        --cache[1].p;
        if ( node_free )
          node_free(v14, cache[1].buckets);
        __ft_mem_free(cache_size, v14);
LABEL_16:
        __ft_mem_free(memory, v8);
        v7 = p_error;
        v8 = 0;
        goto LABEL_17;
      }
      cache[1].slack = next;
      goto LABEL_13;
    }
    v7 = 0;
  }
LABEL_17:
  *ftcpinode = v8;
  return v7;
}

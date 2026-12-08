//
// Group: ftc_snode_new
// Total functions: 1
//

//----- (0000000000ADE3B0) ----------------------------------------------------
FT_Error __fastcall _ftc_snode_new(FTC_Node *ftcpsnode, FT_Pointer ftcgquery, FTC_Cache cache)
{
  FTC_FamilyRec_ *v5; // x23
  FT_UInt v6; // w22
  FT_MemoryRec_ *memory; // x20
  FT_UInt v8; // w0
  FT_UInt v9; // w24
  FTC_SNodeRec_ *v10; // x0
  FT_Error v11; // w8
  FTC_SNodeRec_ *v12; // x20
  unsigned int v13; // w8
  unsigned __int64 v14; // x9
  FTC_SBitRec *v16; // x10
  unsigned __int64 v17; // x12
  FTC_SBitRec *v18; // x10
  FT_UInt count; // w23
  FT_MemoryRec_ *v20; // x22
  const void **p_buffer; // x24
  FTC_NodeRec_ *family; // x23
  int v23; // w8
  FT_Long next; // x8
  _QWORD *p_next; // x10
  FT_Long slack; // x9
  bool v27; // zf
  FTC_Node_FreeFunc node_free; // x8
  FT_MemoryRec_ *cache_size; // x24
  FT_Error p_error; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v31; // [xsp+8h] [xbp-48h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(ftcgquery + 1);
  v6 = *ftcgquery;
  memory = cache->memory;
  v8 = (*(cache->org_class[1].node_new + 5))(v5, cache->manager);
  if ( v6 >= v8 )
  {
    v11 = 6;
    v12 = 0;
    p_error = 6;
    goto LABEL_9;
  }
  v9 = v8;
  v10 = __ft_mem_alloc(memory, 448, &p_error);
  v11 = p_error;
  v12 = v10;
  if ( !p_error )
  {
    v10->gnode.family = v5;
    v10->gnode.gindex = v6 & 0xFFFFFFF0;
    v13 = v9 - (v6 & 0xFFFFFFF0);
    if ( v13 >= 0x10 )
      v13 = 16;
    ++v5->num_nodes;
    v10->count = v13;
    if ( !v13 )
      goto LABEL_15;
    if ( v13 == 1 )
    {
      v14 = 0;
    }
    else
    {
      v14 = v13 & 0x1E;
      v16 = &v10->sbits[1];
      v17 = v14;
      do
      {
        v16[-1].width = -1;
        v16->width = -1;
        v16 += 2;
        v17 -= 2LL;
      }
      while ( v17 );
      if ( v14 == v13 )
        goto LABEL_15;
    }
    v18 = &v10->sbits[v14];
    do
    {
      ++v14;
      v18->width = -1;
      ++v18;
    }
    while ( v14 < v13 );
LABEL_15:
    p_error = _ftc_snode_load(v10, cache->manager, v6, 0);
    if ( p_error )
    {
      count = v12->count;
      v20 = cache->memory;
      if ( count )
      {
        p_buffer = &v12->sbits[0].buffer;
        do
        {
          __ft_mem_free(v20, *p_buffer);
          --count;
          *p_buffer = 0;
          p_buffer += 3;
        }
        while ( count );
      }
      family = v12->gnode.family;
      v12->gnode.gindex = 0;
      v12->gnode.family = 0;
      if ( !family )
        goto LABEL_30;
      v23 = LODWORD(family->link) - 1;
      LODWORD(family->link) = v23;
      if ( v23 )
        goto LABEL_30;
      next = family->mru.next;
      p_next = &family->mru.prev->next;
      slack = cache[1].slack;
      v27 = family->mru.next == family;
      *p_next = family->mru.next;
      *(next + 8) = p_next;
      if ( v27 )
      {
        next = 0;
      }
      else if ( slack != family )
      {
LABEL_27:
        node_free = cache[1].clazz.node_free;
        cache_size = cache[1].clazz.cache_size;
        --cache[1].p;
        if ( node_free )
          node_free(family, cache[1].buckets);
        __ft_mem_free(cache_size, family);
LABEL_30:
        __ft_mem_free(v20, v12);
        v11 = p_error;
        v12 = 0;
        goto LABEL_9;
      }
      cache[1].slack = next;
      goto LABEL_27;
    }
    v11 = 0;
  }
LABEL_9:
  *ftcpsnode = &v12->gnode.node;
  return v11;
}

//
// Group: FTC_Cache_NewNode
// Total functions: 1
//

//----- (0000000000ADC378) ----------------------------------------------------
FT_Error __fastcall _FTC_Cache_NewNode(FTC_Cache cache, FT_Offset hash, FT_Pointer query, FTC_Node *anode)
{
  FTC_Manager manager; // x24
  FT_Error v7; // w20
  bool v8; // w28
  FTC_Node nodes_list; // x19
  unsigned int num_nodes; // w27
  FTC_NodeRec_ *prev; // x25
  unsigned int v12; // w26
  bool v13; // zf
  FTC_NodeRec_ *v14; // x22
  FTC_NodeRec_ *v16; // x23
  FT_UShort index; // w8
  __int64 mask; // x9
  FTC_Node *buckets; // x8
  FT_Offset v20; // x10
  FTC_Manager v21; // x8
  FTC_Node v22; // x9
  FTC_MruNodeRec_ *p_mru; // x10
  FT_UInt v24; // w9
  FTC_Manager v25; // x22
  FT_Offset v26; // x0
  FT_Offset max_weight; // x9
  FT_Offset v28; // x8
  FT_Short ref_count; // w8
  FTC_Node v30; // x19
  FTC_NodeRec_ *v31; // x0
  FTC_NodeRec_ *v32; // x21
  _QWORD v36[2]; // [xsp+20h] [xbp-60h] BYREF

  v36[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  manager = cache->manager;
  v7 = cache->clazz.node_new(v36, query, cache);
  v8 = v7 == 0;
  if ( v7 == 64 )
  {
    nodes_list = manager->nodes_list;
    if ( nodes_list )
    {
      num_nodes = 4;
      do
      {
        prev = nodes_list->mru.prev;
        v12 = 0;
        if ( num_nodes )
        {
          do
          {
            v14 = prev->mru.prev;
            if ( prev->ref_count <= 0 )
            {
              _ftc_node_destroy(prev, manager);
              ++v12;
            }
            v13 = prev == nodes_list;
            prev = v14;
          }
          while ( !v13 && v12 < num_nodes );
        }
        if ( !v12 )
          break;
        if ( v12 == num_nodes )
        {
          if ( 2 * num_nodes <= manager->num_nodes && 2 * num_nodes >= num_nodes )
            num_nodes *= 2;
          else
            num_nodes = manager->num_nodes;
        }
        v7 = cache->clazz.node_new(v36, query, cache);
        v8 = v7 == 0;
        if ( v7 != 64 )
          break;
        nodes_list = manager->nodes_list;
      }
      while ( nodes_list );
    }
  }
  if ( v8 )
  {
    v16 = v36[0];
    *(v36[0] + 24LL) = hash;
    index = cache->index;
    v16->ref_count = 0;
    v16->cache_index = index;
    mask = cache->mask;
    buckets = cache->buckets;
    v20 = mask & hash;
    if ( (mask & hash) < cache->p )
      v20 = ((2 * mask) | 1) & hash;
    v16->link = buckets[v20];
    buckets[v20] = v16;
    --cache->slack;
    _ftc_cache_resize(cache);
    v21 = cache->manager;
    v22 = v21->nodes_list;
    if ( v22 )
    {
      p_mru = v22->mru.prev;
      v22->mru.prev = &v16->mru;
      p_mru->next = &v16->mru;
    }
    else
    {
      v22 = v16;
      p_mru = &v16->mru;
    }
    v16->mru.next = &v22->mru;
    v16->mru.prev = p_mru;
    v24 = v21->num_nodes;
    v21->nodes_list = v16;
    v21->num_nodes = v24 + 1;
    v25 = cache->manager;
    v26 = cache->clazz.node_weight(v16, cache);
    max_weight = v25->max_weight;
    v28 = v25->cur_weight + v26;
    v25->cur_weight = v28;
    if ( v28 >= max_weight )
    {
      ref_count = v16->ref_count + 1;
      v16->ref_count = ref_count;
      if ( v25 )
      {
        v30 = v25->nodes_list;
        if ( v30 )
        {
          v31 = v30->mru.prev;
          do
          {
            if ( v31 == v30 )
              v32 = 0;
            else
              v32 = v31->mru.prev;
            if ( v31->ref_count <= 0 )
              _ftc_node_destroy(v31, v25);
            if ( !v32 )
              break;
            v31 = v32;
          }
          while ( v25->cur_weight > v25->max_weight );
          ref_count = v16->ref_count;
        }
      }
      v16->ref_count = ref_count - 1;
    }
  }
  else
  {
    v36[0] = 0;
  }
  *anode = v36[0];
  return v7;
}

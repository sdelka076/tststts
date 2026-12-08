//
// Group: FTC_Manager_RemoveFaceID
// Total functions: 2
//

//----- (000000000017E580) ----------------------------------------------------
// attributes: thunk
void __fastcall __FTC_Manager_RemoveFaceID(FTC_Manager manager, FTC_FaceID face_id)
{
  _FTC_Manager_RemoveFaceID(manager, face_id);
}

//----- (0000000000ADBC6C) ----------------------------------------------------
void __fastcall _FTC_Manager_RemoveFaceID(FTC_Manager manager, FTC_FaceID face_id)
{
  FTC_MruNode nodes; // x21
  FTC_MruNode next; // x8
  FTC_MruNodeRec_ *prev; // x9
  FT_UInt num_nodes; // w10
  FTC_MruNodeRec_ *v8; // x9
  FTC_MruNode_DoneFunc node_done; // x8
  FT_MemoryRec_ *memory; // x22
  FTC_MruNode v11; // x22
  FTC_MruNodeRec_ *v12; // x24
  FTC_MruNodeRec_ *v13; // x9
  FTC_MruNode v14; // x8
  bool v15; // zf
  FTC_MruNodeRec_ *v16; // x8
  FTC_MruNode_DoneFunc v17; // x8
  FT_MemoryRec_ *v18; // x23
  __int64 v19; // x25
  FTC_Cache v20; // x21
  FTC_Manager v21; // x26
  __int64 v22; // x27
  FTC_NodeRec_ *v23; // x22
  __int64 v24; // x28
  FTC_NodeRec_ **v25; // x24
  FTC_NodeRec_ *v26; // x23
  FT_Bool v27; // w0
  FTC_NodeRec_ **p_link; // x8
  FTC_NodeRec_ *v29; // x8
  FTC_NodeRec_ *link; // x23
  __int64 v31; // x0
  FTC_NodeRec_ *nodes_list; // x9
  FTC_MruNodeRec_ *v33; // x10
  FT_Bool v34[4]; // [xsp+14h] [xbp-5Ch] BYREF
  __int64 v35; // [xsp+18h] [xbp-58h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !manager )
    return;
  nodes = manager->faces.nodes;
  if ( nodes )
  {
    while ( nodes[1].next == face_id )
    {
      next = nodes->next;
      prev = nodes->prev;
      prev->next = nodes->next;
      next->prev = prev;
      num_nodes = manager->faces.num_nodes;
      if ( next == nodes )
        v8 = 0;
      else
        v8 = next;
      node_done = manager->faces.clazz.node_done;
      memory = manager->faces.memory;
      manager->faces.nodes = v8;
      manager->faces.num_nodes = num_nodes - 1;
      if ( node_done )
        node_done(nodes, manager->faces.data);
      __ft_mem_free(memory, nodes);
      nodes = manager->faces.nodes;
      if ( !nodes )
        goto LABEL_24;
    }
    v11 = nodes->next;
    if ( nodes->next != nodes )
    {
      while ( 1 )
      {
        v12 = v11->next;
        if ( v11[1].next == face_id )
          break;
LABEL_14:
        v11 = v12;
        if ( v12 == nodes )
          goto LABEL_24;
      }
      v13 = v11->prev;
      v14 = manager->faces.nodes;
      v13->next = v12;
      v12->prev = v13;
      if ( v12 == v11 )
      {
        v16 = 0;
      }
      else
      {
        v15 = v14 == v11;
        v16 = v12;
        if ( !v15 )
          goto LABEL_22;
      }
      manager->faces.nodes = v16;
LABEL_22:
      v17 = manager->faces.clazz.node_done;
      v18 = manager->faces.memory;
      --manager->faces.num_nodes;
      if ( v17 )
        v17(v11, manager->faces.data);
      __ft_mem_free(v18, v11);
      goto LABEL_14;
    }
  }
LABEL_24:
  if ( manager->num_caches )
  {
    v19 = 0;
    while ( 1 )
    {
      v20 = manager->caches[v19];
      if ( v20->p + v20->mask != -1 )
      {
        v21 = v20->manager;
        v22 = 0;
        v23 = 0;
        v24 = v20->p + v20->mask + 1;
        do
        {
          v25 = &v20->buckets[v22];
          while ( 1 )
          {
            v26 = *v25;
            v34[0] = 0;
            if ( !v26 )
              break;
            v27 = v20->clazz.node_remove_faceid(v26, face_id, v20, v34);
            p_link = &v26->link;
            if ( v27 )
            {
              *v25 = *p_link;
              *p_link = v23;
              v23 = v26;
            }
            else
            {
              v25 = &v26->link;
            }
          }
          ++v22;
        }
        while ( v22 != v24 );
        if ( v23 )
          break;
      }
LABEL_26:
      _ftc_cache_resize(v20);
      if ( ++v19 >= manager->num_caches )
        return;
    }
    while ( 1 )
    {
      link = v23->link;
      v31 = v20->clazz.node_weight(v23, v20);
      nodes_list = v21->nodes_list;
      v21->cur_weight -= v31;
      v29 = v23->mru.next;
      v33 = v23->mru.prev;
      v15 = v23->mru.next == v23;
      v33->next = v23->mru.next;
      v29->mru.prev = v33;
      if ( v15 )
      {
        v29 = 0;
      }
      else if ( nodes_list != v23 )
      {
        goto LABEL_39;
      }
      v21->nodes_list = v29;
LABEL_39:
      --v21->num_nodes;
      v20->clazz.node_free(v23, v20);
      v23 = link;
      ++v20->slack;
      if ( !link )
        goto LABEL_26;
    }
  }
}

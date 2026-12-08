//
// Group: FTC_Manager_Done
// Total functions: 2
//

//----- (0000000000182780) ----------------------------------------------------
// attributes: thunk
void __fastcall __FTC_Manager_Done(FTC_Manager manager)
{
  _FTC_Manager_Done(manager);
}

//----- (0000000000ADB9DC) ----------------------------------------------------
void __fastcall _FTC_Manager_Done(FTC_Manager manager)
{
  FT_UInt num_caches; // w22
  FT_MemoryRec_ *memory; // x20
  FTC_Cache *v4; // x23
  void (__fastcall **v5)(_QWORD); // x21
  FTC_MruNode nodes; // x21
  FTC_MruNode next; // x8
  FTC_MruNodeRec_ *prev; // x9
  FT_UInt num_nodes; // w10
  FTC_MruNodeRec_ *v10; // x9
  FTC_MruNode_DoneFunc node_done; // x8
  FT_MemoryRec_ *v12; // x22
  FTC_MruNode v13; // x21
  FTC_MruNode v14; // x8
  FTC_MruNodeRec_ *v15; // x9
  FT_UInt v16; // w10
  FTC_MruNodeRec_ *v17; // x9
  FTC_MruNode_DoneFunc v18; // x8
  FT_MemoryRec_ *v19; // x22

  if ( manager && manager->library )
  {
    num_caches = manager->num_caches;
    memory = manager->memory;
    if ( num_caches )
    {
      v4 = &manager->caches[num_caches - 1];
      v5 = *v4;
      if ( *v4 )
        goto LABEL_7;
      while ( 1 )
      {
        --num_caches;
        --v4;
        if ( !num_caches )
          break;
        v5 = *v4;
        if ( *v4 )
        {
LABEL_7:
          v5[10](v5);
          __ft_mem_free(memory, v5);
          *v4 = 0;
        }
      }
    }
    nodes = manager->sizes.nodes;
    for ( manager->num_caches = 0; nodes; nodes = manager->sizes.nodes )
    {
      next = nodes->next;
      prev = nodes->prev;
      prev->next = nodes->next;
      next->prev = prev;
      num_nodes = manager->sizes.num_nodes;
      if ( next == nodes )
        v10 = 0;
      else
        v10 = next;
      node_done = manager->sizes.clazz.node_done;
      v12 = manager->sizes.memory;
      manager->sizes.nodes = v10;
      manager->sizes.num_nodes = num_nodes - 1;
      if ( node_done )
        node_done(nodes, manager->sizes.data);
      __ft_mem_free(v12, nodes);
    }
    while ( 1 )
    {
      v13 = manager->faces.nodes;
      if ( !v13 )
        break;
      v14 = v13->next;
      v15 = v13->prev;
      v15->next = v13->next;
      v14->prev = v15;
      v16 = manager->faces.num_nodes;
      if ( v14 == v13 )
        v17 = 0;
      else
        v17 = v14;
      v18 = manager->faces.clazz.node_done;
      v19 = manager->faces.memory;
      manager->faces.nodes = v17;
      manager->faces.num_nodes = v16 - 1;
      if ( v18 )
        v18(v13, manager->faces.data);
      __ft_mem_free(v19, v13);
    }
    manager->library = 0;
    manager->memory = 0;
    __ft_mem_free(memory, manager);
  }
}

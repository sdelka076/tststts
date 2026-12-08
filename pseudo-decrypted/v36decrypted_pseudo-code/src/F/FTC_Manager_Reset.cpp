//
// Group: FTC_Manager_Reset
// Total functions: 1
//

//----- (0000000000ADBB38) ----------------------------------------------------
void __fastcall _FTC_Manager_Reset(FTC_Manager manager)
{
  FTC_MruNode i; // x20
  FTC_MruNode next; // x8
  FTC_MruNodeRec_ *prev; // x9
  FT_UInt num_nodes; // w10
  FTC_MruNodeRec_ *v6; // x9
  FTC_MruNode_DoneFunc node_done; // x8
  FT_MemoryRec_ *memory; // x21
  FTC_MruNode nodes; // x20
  FTC_MruNode v10; // x8
  FTC_MruNodeRec_ *v11; // x9
  FT_UInt v12; // w10
  FTC_MruNodeRec_ *v13; // x9
  FTC_MruNode_DoneFunc v14; // x8
  FT_MemoryRec_ *v15; // x21
  FTC_Node nodes_list; // x21
  FT_UInt v17; // w22
  FTC_NodeRec_ *v18; // x20
  FT_UInt v19; // w23
  bool v20; // zf
  FTC_NodeRec_ *v21; // x24

  if ( manager )
  {
    for ( i = manager->sizes.nodes; i; i = manager->sizes.nodes )
    {
      next = i->next;
      prev = i->prev;
      prev->next = i->next;
      next->prev = prev;
      num_nodes = manager->sizes.num_nodes;
      if ( next == i )
        v6 = 0;
      else
        v6 = next;
      node_done = manager->sizes.clazz.node_done;
      memory = manager->sizes.memory;
      manager->sizes.nodes = v6;
      manager->sizes.num_nodes = num_nodes - 1;
      if ( node_done )
        node_done(i, manager->sizes.data);
      __ft_mem_free(memory, i);
    }
    while ( 1 )
    {
      nodes = manager->faces.nodes;
      if ( !nodes )
        break;
      v10 = nodes->next;
      v11 = nodes->prev;
      v11->next = nodes->next;
      v10->prev = v11;
      v12 = manager->faces.num_nodes;
      if ( v10 == nodes )
        v13 = 0;
      else
        v13 = v10;
      v14 = manager->faces.clazz.node_done;
      v15 = manager->faces.memory;
      manager->faces.nodes = v13;
      manager->faces.num_nodes = v12 - 1;
      if ( v14 )
        v14(nodes, manager->faces.data);
      __ft_mem_free(v15, nodes);
    }
    nodes_list = manager->nodes_list;
    if ( nodes_list )
    {
      v17 = manager->num_nodes;
      v18 = nodes_list->mru.prev;
      v19 = 0;
      if ( v17 )
      {
        do
        {
          v21 = v18->mru.prev;
          if ( v18->ref_count <= 0 )
          {
            _ftc_node_destroy(v18, manager);
            ++v19;
          }
          v20 = v18 == nodes_list;
          v18 = v21;
        }
        while ( !v20 && v19 < v17 );
      }
    }
  }
}

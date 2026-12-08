//
// Group: FTC_MruList_New
// Total functions: 1
//

//----- (0000000000ADB61C) ----------------------------------------------------
FT_Error __fastcall _FTC_MruList_New(FTC_MruList list, FT_Pointer key, FTC_MruNode *anode)
{
  FT_MemoryRec_ *memory; // x22
  FTC_MruNode nodes; // x8
  FTC_MruNode_ResetFunc node_reset; // x9
  FTC_MruNodeRec_ *prev; // x21
  FTC_MruNode next; // x10
  FTC_MruNodeRec_ *v11; // x11
  FTC_MruNodeRec_ *v12; // x10
  FTC_MruNodeRec_ *v13; // x9
  FTC_MruNodeRec_ *v14; // x10
  bool v15; // zf
  FTC_MruNodeRec_ *v16; // x0
  FT_Error v17; // w8
  FTC_MruNode_DoneFunc node_done; // x8
  FTC_MruNode_DoneFunc v19; // x8
  FTC_MruNode v20; // x8
  FTC_MruNode v21; // x10
  FTC_MruNodeRec_ *v22; // x9
  FT_UInt num_nodes; // w9
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v26; // [xsp+8h] [xbp-38h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = list->memory;
  if ( list->max_nodes - 1 >= list->num_nodes )
  {
    v16 = __ft_mem_alloc(list->memory, list->clazz.node_size, &p_error);
    v17 = p_error;
    prev = v16;
    if ( p_error )
      goto Exit;
    goto LABEL_16;
  }
  nodes = list->nodes;
  node_reset = list->clazz.node_reset;
  prev = nodes->prev;
  if ( node_reset )
  {
    if ( nodes != prev )
    {
      next = prev->next;
      v11 = prev->prev;
      v11->next = prev->next;
      next->prev = v11;
      v12 = nodes->prev;
      v12->next = prev;
      nodes->prev = prev;
      prev->next = nodes;
      prev->prev = v12;
      list->nodes = prev;
    }
    p_error = node_reset(prev, key, list->data);
    if ( !p_error )
    {
      v17 = 0;
      goto Exit;
    }
    nodes = list->nodes;
  }
  v13 = prev->next;
  v14 = prev->prev;
  v15 = prev->next == prev;
  v14->next = prev->next;
  v13->prev = v14;
  if ( v15 )
  {
    v13 = 0;
  }
  else if ( nodes != prev )
  {
    goto LABEL_14;
  }
  list->nodes = v13;
LABEL_14:
  node_done = list->clazz.node_done;
  --list->num_nodes;
  if ( node_done )
    node_done(prev, list->data);
LABEL_16:
  p_error = list->clazz.node_init(prev, key, list->data);
  if ( p_error )
  {
    v19 = list->clazz.node_done;
    if ( v19 )
      v19(prev, list->data);
    __ft_mem_free(memory, prev);
    v17 = p_error;
    prev = 0;
  }
  else
  {
    v20 = list->nodes;
    v21 = prev;
    v22 = prev;
    if ( v20 )
    {
      v22 = v20->prev;
      v21 = list->nodes;
      v20->prev = prev;
      v22->next = prev;
    }
    prev->next = v21;
    prev->prev = v22;
    num_nodes = list->num_nodes;
    v17 = 0;
    list->nodes = prev;
    list->num_nodes = num_nodes + 1;
  }
Exit:
  *anode = prev;
  return v17;
}

//
// Group: ftc_node_destroy
// Total functions: 1
//

//----- (0000000000ADD884) ----------------------------------------------------
void __fastcall _ftc_node_destroy(FTC_Node node, FTC_Manager manager)
{
  FTC_Cache v4; // x20
  __int64 v5; // x0
  FTC_NodeRec_ *nodes_list; // x9
  FTC_NodeRec_ *next; // x8
  FTC_MruNode prev; // x10
  bool v9; // zf
  FT_Offset hash; // x8
  __int64 mask; // x10
  FT_Offset v12; // x11
  FTC_Node *p_link; // x9
  FTC_Node *v14; // x8
  FTC_Node v15; // x9

  v4 = manager->caches[node->cache_index];
  v5 = (v4->clazz.node_weight)();
  nodes_list = manager->nodes_list;
  manager->cur_weight -= v5;
  next = node->mru.next;
  prev = node->mru.prev;
  v9 = node->mru.next == node;
  prev->next = node->mru.next;
  next->mru.prev = prev;
  if ( v9 )
  {
    next = 0;
LABEL_5:
    manager->nodes_list = next;
    goto LABEL_6;
  }
  if ( nodes_list == node )
    goto LABEL_5;
LABEL_6:
  --manager->num_nodes;
  hash = node->hash;
  mask = v4->mask;
  v12 = hash & mask;
  if ( (hash & mask) < v4->p )
    v12 = hash & ((2 * mask) | 1);
  p_link = &v4->buckets[v12];
  while ( 1 )
  {
    v14 = p_link;
    v15 = *p_link;
    if ( !v15 )
      break;
    v9 = v15 == node;
    p_link = &v15->link;
    if ( v9 )
    {
      *v14 = node->link;
      node->link = 0;
      ++v4->slack;
      _ftc_cache_resize(v4);
      break;
    }
  }
  v4->clazz.node_free(node, v4);
}

//
// Group: ftc_cache_done
// Total functions: 1
//

//----- (0000000000ADDCA8) ----------------------------------------------------
void __fastcall _ftc_cache_done(FTC_Cache cache)
{
  FT_MemoryRec_ *memory; // x20
  FTC_Node *buckets; // x1
  FTC_Manager manager; // x23
  __int64 v5; // x22
  __int64 v6; // x24
  FTC_NodeRec_ *v7; // x21
  FTC_NodeRec_ *next; // x8
  FTC_MruNodeRec_ *prev; // x10
  FTC_NodeRec_ *link; // x25
  FTC_NodeRec_ *nodes_list; // x9

  memory = cache->memory;
  if ( memory )
  {
    buckets = cache->buckets;
    if ( buckets )
    {
      if ( cache->p + cache->mask != -1 )
      {
        manager = cache->manager;
        v5 = 0;
        v6 = cache->p + cache->mask + 1;
        v7 = *buckets;
        if ( *buckets )
          goto LABEL_9;
LABEL_13:
        while ( 1 )
        {
          buckets[v5++] = 0;
          if ( v5 == v6 )
            break;
          buckets = cache->buckets;
          v7 = buckets[v5];
          if ( v7 )
          {
            while ( 1 )
            {
LABEL_9:
              next = v7->mru.next;
              prev = v7->mru.prev;
              link = v7->link;
              v7->link = 0;
              nodes_list = manager->nodes_list;
              prev->next = &next->mru;
              next->mru.prev = prev;
              if ( next == v7 )
              {
                next = 0;
              }
              else if ( nodes_list != v7 )
              {
                goto LABEL_8;
              }
              manager->nodes_list = next;
LABEL_8:
              --manager->num_nodes;
              manager->cur_weight -= cache->clazz.node_weight(v7, cache);
              cache->clazz.node_free(v7, cache);
              v7 = link;
              if ( !link )
              {
                buckets = cache->buckets;
                goto LABEL_13;
              }
            }
          }
        }
      }
      _ftc_cache_resize(cache);
      buckets = cache->buckets;
    }
    __ft_mem_free(memory, buckets);
    cache->memory = 0;
    cache->slack = 0;
    cache->buckets = 0;
    *&cache->p = 0;
  }
}

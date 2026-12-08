//
// Group: ftc_snode_compare
// Total functions: 1
//

//----- (0000000000ADE6E8) ----------------------------------------------------
FT_Bool __fastcall _ftc_snode_compare(FTC_Node ftcsnode, FT_Pointer ftcgquery, FTC_Cache cache, FT_Bool *list_changed)
{
  FTC_Cache v5; // x24
  FT_UInt v7; // w23
  FT_UInt link; // w10
  FT_UInt v9; // w9
  FT_Bool v10; // w19
  FTC_Manager manager; // x25
  FT_Error v12; // w0
  FTC_Node nodes_list; // x28
  unsigned int num_nodes; // w27
  FTC_ManagerRec_ *v15; // x23
  FTC_NodeRec_ *prev; // x25
  unsigned int v17; // w20
  bool v18; // zf
  FTC_NodeRec_ *v19; // x24
  FT_UInt v20; // w23
  FT_Error v22; // w0
  FT_UInt v24; // [xsp+Ch] [xbp-74h]
  FTC_CacheRec_ *v25; // [xsp+10h] [xbp-70h]
  bool v26; // [xsp+1Ch] [xbp-64h]
  FT_ULong asize[2]; // [xsp+20h] [xbp-60h] BYREF

  v5 = cache;
  asize[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = *ftcgquery;
  if ( list_changed )
    *list_changed = 0;
  if ( ftcsnode[1].mru.next != *(ftcgquery + 1) )
    return 0;
  link = ftcsnode[1].link;
  v9 = v7 - LODWORD(ftcsnode[1].mru.prev);
  v10 = v9 < link;
  if ( v9 >= link )
    return 0;
  if ( !*(&ftcsnode[2].mru.next + 3 * v9) && *(&ftcsnode[1].hash + 24 * v9) == 255 )
  {
    ++ftcsnode->ref_count;
    manager = cache->manager;
    v12 = _ftc_snode_load(ftcsnode, manager, v7, asize);
    v26 = v12 == 0;
    if ( v12 == 64 )
    {
      nodes_list = manager->nodes_list;
      if ( nodes_list )
      {
        num_nodes = 4;
        v25 = v5;
        v24 = v7;
        while ( 1 )
        {
          v15 = manager;
          prev = nodes_list->mru.prev;
          v17 = 0;
          if ( num_nodes )
          {
            do
            {
              v19 = prev->mru.prev;
              if ( prev->ref_count <= 0 )
              {
                _ftc_node_destroy(prev, v15);
                ++v17;
              }
              v18 = prev == nodes_list;
              prev = v19;
            }
            while ( !v18 && v17 < num_nodes );
          }
          if ( !list_changed || !v17 )
            break;
          v5 = v25;
          manager = v15;
          v20 = v24;
          *list_changed = 1;
          if ( v17 == num_nodes )
            goto LABEL_23;
LABEL_29:
          v22 = _ftc_snode_load(ftcsnode, v5->manager, v20, asize);
          v26 = v22 == 0;
          if ( v22 == 64 )
          {
            nodes_list = manager->nodes_list;
            if ( nodes_list )
              continue;
          }
          goto LABEL_31;
        }
        v5 = v25;
        manager = v15;
        v20 = v24;
        if ( !v17 )
          goto LABEL_31;
        if ( v17 != num_nodes )
          goto LABEL_29;
LABEL_23:
        if ( 2 * num_nodes <= manager->num_nodes && 2 * num_nodes >= num_nodes )
          num_nodes *= 2;
        else
          num_nodes = manager->num_nodes;
        goto LABEL_29;
      }
    }
LABEL_31:
    --ftcsnode->ref_count;
    if ( v26 )
    {
      v5->manager->cur_weight += asize[0];
      return v10;
    }
    return 0;
  }
  return 1;
}

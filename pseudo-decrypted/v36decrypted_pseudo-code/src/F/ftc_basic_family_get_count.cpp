//
// Group: ftc_basic_family_get_count
// Total functions: 1
//

//----- (0000000000ADEBA8) ----------------------------------------------------
FT_UInt __fastcall _ftc_basic_family_get_count(FTC_Family ftcfamily, FTC_Manager manager)
{
  FTC_MruNode nodes; // x10
  FTC_MruNode next; // x8
  FTC_MruNode v4; // x9
  FTC_MruNode v6; // x8
  FTC_MruNodeRec_ *v7; // x11
  FTC_MruNodeRec_ *v8; // x8
  FTC_MruNode prev; // x8
  FTC_MruNode anode; // [xsp+8h] [xbp-8h] BYREF

  if ( !manager )
    return 0;
  nodes = manager->faces.nodes;
  next = ftcfamily[1].mrunode.next;
  if ( nodes )
  {
    v4 = manager->faces.nodes;
    while ( v4[1].next != next )
    {
      v4 = v4->next;
      if ( v4 == nodes )
        goto LABEL_6;
    }
    if ( v4 == nodes )
    {
      anode = manager->faces.nodes;
      prev = nodes[1].prev;
      if ( !prev )
        return 0;
    }
    else
    {
      v6 = v4->next;
      v7 = v4->prev;
      v7->next = v4->next;
      v6->prev = v7;
      v8 = nodes->prev;
      v8->next = v4;
      nodes->prev = v4;
      v4->next = nodes;
      v4->prev = v8;
      manager->faces.nodes = v4;
      anode = v4;
      prev = v4[1].prev;
      if ( !prev )
        return 0;
    }
  }
  else
  {
LABEL_6:
    if ( _FTC_MruList_New(&manager->faces, next, &anode) )
      return 0;
    prev = anode[1].prev;
    if ( !prev )
      return 0;
  }
  return prev[2].next;
}

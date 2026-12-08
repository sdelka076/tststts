//
// Group: FTC_Manager_LookupFace
// Total functions: 2
//

//----- (00000000001825D0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FTC_Manager_LookupFace(FTC_Manager manager, FTC_FaceID face_id, FT_Face *aface)
{
  return _FTC_Manager_LookupFace(manager, face_id, aface);
}

//----- (0000000000ADB7D8) ----------------------------------------------------
FT_Error __fastcall _FTC_Manager_LookupFace(FTC_Manager manager, FTC_FaceID face_id, FT_Face *aface)
{
  FTC_MruNode nodes; // x9
  FTC_MruNode v5; // x8
  FT_Error result; // w0
  FTC_MruNode next; // x10
  FTC_MruNodeRec_ *prev; // x11
  FTC_MruNodeRec_ *v9; // x10
  FTC_MruNode anode; // [xsp+8h] [xbp-8h] BYREF

  if ( !aface )
    return 6;
  *aface = 0;
  if ( !manager )
    return 39;
  nodes = manager->faces.nodes;
  if ( nodes )
  {
    v5 = manager->faces.nodes;
    while ( v5[1].next != face_id )
    {
      v5 = v5->next;
      if ( v5 == nodes )
        goto LABEL_7;
    }
    if ( v5 == nodes )
    {
      v5 = manager->faces.nodes;
    }
    else
    {
      next = v5->next;
      prev = v5->prev;
      prev->next = v5->next;
      next->prev = prev;
      v9 = nodes->prev;
      v9->next = v5;
      nodes->prev = v5;
      v5->next = nodes;
      v5->prev = v9;
      manager->faces.nodes = v5;
    }
    anode = v5;
  }
  else
  {
LABEL_7:
    result = _FTC_MruList_New(&manager->faces, face_id, &anode);
    if ( result )
      return result;
    v5 = anode;
  }
  *aface = v5[1].prev;
  return 0;
}

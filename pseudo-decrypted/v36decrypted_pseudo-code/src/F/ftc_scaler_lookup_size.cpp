//
// Group: ftc_scaler_lookup_size
// Total functions: 1
//

//----- (0000000000ADD72C) ----------------------------------------------------
FT_Error __fastcall _ftc_scaler_lookup_size(FTC_Manager manager, FTC_Scaler scaler, FT_Size *asize)
{
  FTC_MruNode nodes; // x9
  FTC_MruNode face_id; // x1
  FTC_MruNodeRec_ *v7; // x8
  FT_Error v8; // w21
  FTC_MruNode next; // x10
  FTC_MruNodeRec_ *prev; // x11
  FTC_MruNodeRec_ *v11; // x10
  FT_FaceRec_ *v12; // x22
  FT_F26Dot6 width; // x1
  FTC_MruNode anode; // [xsp+8h] [xbp-48h] BYREF
  FT_Size v16[2]; // [xsp+10h] [xbp-40h] BYREF

  v16[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v16[0] = 0;
  if ( !manager )
  {
    v8 = 39;
    goto Exit;
  }
  nodes = manager->faces.nodes;
  face_id = scaler->face_id;
  if ( nodes )
  {
    v7 = manager->faces.nodes;
    while ( v7[1].next != face_id )
    {
      v7 = v7->next;
      if ( v7 == nodes )
        goto LABEL_6;
    }
    if ( v7 == nodes )
    {
      v7 = manager->faces.nodes;
    }
    else
    {
      next = v7->next;
      prev = v7->prev;
      prev->next = v7->next;
      next->prev = prev;
      v11 = nodes->prev;
      v11->next = v7;
      nodes->prev = v7;
      v7->next = nodes;
      v7->prev = v11;
      manager->faces.nodes = v7;
    }
    anode = v7;
  }
  else
  {
LABEL_6:
    v8 = _FTC_MruList_New(&manager->faces, face_id, &anode);
    if ( v8 )
      goto Exit;
    v7 = anode;
  }
  v12 = v7[1].prev;
  v8 = __FT_New_Size(v12, v16);
  if ( !v8 )
  {
    __FT_Activate_Size(v16[0]);
    width = scaler->width;
    if ( !scaler->pixel )
    {
      v8 = __FT_Set_Char_Size(v12, width, scaler->height, scaler->x_res, scaler->y_res);
      if ( !v8 )
        goto Exit;
      goto LABEL_16;
    }
    v8 = __FT_Set_Pixel_Sizes(v12, width, scaler->height);
    if ( v8 )
    {
LABEL_16:
      __FT_Done_Size(v16[0]);
      v16[0] = 0;
    }
  }
Exit:
  *asize = v16[0];
  return v8;
}

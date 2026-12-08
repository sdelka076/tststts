//
// Group: FTC_Manager_LookupSize
// Total functions: 2
//

//----- (000000000017ECF0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FTC_Manager_LookupSize(FTC_Manager manager, FTC_Scaler scaler, FT_Size *asize)
{
  return _FTC_Manager_LookupSize(manager, scaler, asize);
}

//----- (0000000000ADB440) ----------------------------------------------------
FT_Error __fastcall _FTC_Manager_LookupSize(FTC_Manager manager, FTC_Scaler scaler, FT_Size *asize)
{
  FT_Error result; // w0
  FTC_MruNode nodes; // x22
  FTC_MruNode v7; // x21
  int prev; // w9
  FTC_MruNode v9; // x8
  FTC_MruNode next; // x9
  FTC_MruNodeRec_ *v11; // x10
  FTC_MruNodeRec_ *v12; // x9
  FTC_MruNode anode; // [xsp+8h] [xbp-28h] BYREF

  result = 6;
  if ( scaler && asize )
  {
    *asize = 0;
    if ( manager )
    {
      nodes = manager->sizes.nodes;
      if ( nodes )
      {
        v7 = manager->sizes.nodes;
        while ( 1 )
        {
          if ( v7[1].prev == scaler->face_id
            && LODWORD(v7[2].next) == scaler->width
            && HIDWORD(v7[2].next) == scaler->height )
          {
            prev = v7[2].prev;
            if ( (prev != 0) != (scaler->pixel == 0)
              && (prev || HIDWORD(v7[2].prev) == scaler->x_res && LODWORD(v7[3].next) == scaler->y_res) )
            {
              break;
            }
          }
          v7 = v7->next;
          if ( v7 == nodes )
            goto LABEL_18;
        }
        __FT_Activate_Size(v7[1].next);
        if ( v7 != nodes )
        {
          v9 = manager->sizes.nodes;
          if ( v9 != v7 )
          {
            next = v7->next;
            v11 = v7->prev;
            v11->next = v7->next;
            next->prev = v11;
            v12 = v9->prev;
            v12->next = v7;
            v9->prev = v7;
            v7->next = v9;
            v7->prev = v12;
            manager->sizes.nodes = v7;
          }
        }
        anode = v7;
      }
      else
      {
LABEL_18:
        result = _FTC_MruList_New(&manager->sizes, scaler, &anode);
        if ( result )
          return result;
        v7 = anode;
      }
      *asize = v7[1].next;
      return 0;
    }
    else
    {
      return 39;
    }
  }
  return result;
}

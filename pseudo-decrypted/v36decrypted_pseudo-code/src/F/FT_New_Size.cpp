//
// Group: FT_New_Size
// Total functions: 2
//

//----- (0000000000181750) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_New_Size(FT_Face face, FT_Size *asize)
{
  return _FT_New_Size(face, asize);
}

//----- (0000000000A84F44) ----------------------------------------------------
FT_Error __fastcall _FT_New_Size(FT_Face face, FT_Size *asize)
{
  FT_Memory memory; // x20
  FT_Driver_Class clazz; // x25
  signed __int64 size_object_size; // x23
  FT_SizeRec_ *v7; // x0
  FT_SizeRec_ *v8; // x22
  FT_Error v9; // w23
  FT_ListNodeRec_ *v11; // x0
  __int64 (__fastcall *init_size)(FT_SizeRec_ *); // x8
  FT_ListNodeRec_ *v13; // x24
  FT_Error v14; // w0
  FT_ListNode tail; // x8
  FT_ListRec *p_next; // x8

  if ( !face )
    return 35;
  if ( !asize )
    return 6;
  if ( !face->driver )
    return 34;
  *asize = 0;
  memory = face->memory;
  clazz = face->driver->clazz;
  size_object_size = clazz->size_object_size;
  if ( size_object_size > 0 )
  {
    v7 = memory->alloc(face->memory, clazz->size_object_size);
    if ( !v7 )
      return 64;
    v8 = v7;
    __memset(v7, 0, size_object_size);
    goto LABEL_14;
  }
  if ( size_object_size )
    return 6;
  v8 = 0;
LABEL_14:
  v11 = memory->alloc(memory, 24);
  if ( v11 )
  {
    v11->prev = 0;
    v11->next = 0;
    v11->data = 0;
    v8->face = face;
    v8->internal = 0;
    init_size = clazz->init_size;
    v13 = v11;
    if ( init_size )
    {
      v14 = init_size(v8);
      if ( v14 )
      {
        v9 = v14;
        memory->free(memory, v13);
LABEL_19:
        memory->free(memory, v8);
        return v9;
      }
    }
    *asize = v8;
    v13->data = v8;
    tail = face->sizes_list.tail;
    v9 = 0;
    v13->prev = tail;
    v13->next = 0;
    if ( tail )
      p_next = &tail->next;
    else
      p_next = &face->sizes_list;
    p_next->head = v13;
    face->sizes_list.tail = v13;
  }
  else
  {
    v9 = 64;
    if ( v8 )
      goto LABEL_19;
  }
  return v9;
}

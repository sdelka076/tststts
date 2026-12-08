//
// Group: FT_Done_Size
// Total functions: 2
//

//----- (00000000001801A0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Done_Size(FT_Size size)
{
  return _FT_Done_Size(size);
}

//----- (0000000000A850BC) ----------------------------------------------------
FT_Error __fastcall _FT_Done_Size(FT_Size size)
{
  FT_Face face; // x22
  FT_Driver driver; // x21
  FT_Memory memory; // x20
  FT_ListNode head; // x1
  FT_ListRec *p_sizes_list; // x8
  FT_ListNodeRec_ *prev; // x9
  FT_ListNodeRec_ *next; // x10
  FT_Memory v10; // x0
  FT_ListNode *p_prev; // x8
  FT_ListNode v12; // x8
  FT_Generic_Finalizer finalizer; // x8
  void (__fastcall *done_size)(FT_Size); // x8

  if ( !size )
    return 36;
  face = size->face;
  if ( !size->face )
    return 35;
  driver = face->driver;
  if ( !driver )
    return 34;
  memory = driver->root.memory;
  p_sizes_list = &face->sizes_list;
  head = face->sizes_list.head;
  if ( !head )
    return 36;
  while ( head->data != size )
  {
    head = head->next;
    if ( !head )
      return 36;
  }
  prev = head->prev;
  next = head->next;
  v10 = driver->root.memory;
  if ( head->prev )
    p_sizes_list = &head->prev->next;
  p_sizes_list->head = next;
  if ( next )
    p_prev = &next->prev;
  else
    p_prev = &face->sizes_list.tail;
  *p_prev = prev;
  (memory->free)(v10);
  if ( face->size == size )
  {
    v12 = face->sizes_list.head;
    face->size = 0;
    if ( v12 )
      face->size = v12->data;
  }
  finalizer = size->generic.finalizer;
  if ( finalizer )
    finalizer(size);
  done_size = driver->clazz->done_size;
  if ( done_size )
    done_size(size);
  if ( size->internal )
    (memory->free)(memory);
  size->internal = 0;
  memory->free(memory, size);
  return 0;
}

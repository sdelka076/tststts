//
// Group: FT_Done_Face
// Total functions: 2
//

//----- (000000000017F930) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Done_Face(FT_Face face)
{
  return _FT_Done_Face(face);
}

//----- (0000000000A84C54) ----------------------------------------------------
FT_Error __fastcall _FT_Done_Face(FT_Face face)
{
  FT_Driver driver; // x20
  FT_Face_Internal internal; // x8
  int v4; // w9
  bool v5; // zf
  FT_ListNode head; // x1
  FT_ListRec *p_faces_list; // x8
  FT_Memory memory; // x21
  FT_ListNodeRec_ *prev; // x9
  FT_ListNodeRec_ *next; // x10
  FT_Memory v12; // x0
  FT_ListNode *p_prev; // x8

  if ( face )
  {
    driver = face->driver;
    if ( driver )
    {
      internal = face->internal;
      v4 = internal->refcount - 1;
      v5 = internal->refcount == 1;
      internal->refcount = v4;
      if ( v4 >= 0 && !v5 )
        return 0;
      p_faces_list = &driver->faces_list;
      head = driver->faces_list.head;
      if ( head )
      {
        memory = driver->root.memory;
        while ( head->data != face )
        {
          head = head->next;
          if ( !head )
            return 35;
        }
        prev = head->prev;
        next = head->next;
        v12 = driver->root.memory;
        if ( head->prev )
          p_faces_list = &head->prev->next;
        p_faces_list->head = next;
        if ( next )
          p_prev = &next->prev;
        else
          p_prev = &driver->faces_list.tail;
        *p_prev = prev;
        (memory->free)(v12);
        _destroy_face(memory, face, driver);
        return 0;
      }
    }
  }
  return 35;
}

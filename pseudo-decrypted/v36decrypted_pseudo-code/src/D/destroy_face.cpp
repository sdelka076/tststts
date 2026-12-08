//
// Group: destroy_face
// Total functions: 1
//

//----- (0000000000A84D64) ----------------------------------------------------
void __fastcall _destroy_face(FT_Memory memory, FT_Face face, FT_Driver driver)
{
  FT_Generic_Finalizer finalizer; // x8
  FT_Driver_Class clazz; // x24
  FT_GlyphSlotRec_ *glyph; // x0
  FT_ListNode head; // x22
  FT_SizeRec_ *data; // x23
  FT_ListNodeRec_ *next; // x26
  void (__fastcall *v12)(void *); // x8
  FT_Size_DoneFunc done_size; // x8
  FT_Generic_Finalizer v14; // x8
  __int64 v15; // x23
  FT_CharMap v16; // x21
  void (__fastcall *face_flags)(FT_CharMap); // x8
  FT_Memory v18; // x22
  void (__fastcall *done_face)(FT_Face); // x8
  FT_Stream stream; // x21
  FT_Long v21; // x23
  void (__fastcall *close)(FT_Stream); // x8
  FT_Memory v23; // x22
  FT_Face_Internal internal; // x1

  finalizer = face->autohint.finalizer;
  clazz = driver->clazz;
  if ( finalizer )
    finalizer(face->autohint.data);
  while ( 1 )
  {
    glyph = face->glyph;
    if ( !glyph )
      break;
    __FT_Done_GlyphSlot(glyph);
  }
  if ( memory )
  {
    head = face->sizes_list.head;
    if ( head )
    {
      do
      {
        next = head->next;
        data = head->data;
        v12 = data->generic.finalizer;
        if ( v12 )
          v12(head->data);
        done_size = driver->clazz->done_size;
        if ( done_size )
          done_size(data);
        if ( data->internal )
          (memory->free)(memory);
        data->internal = 0;
        memory->free(memory, data);
        memory->free(memory, head);
        head = next;
      }
      while ( next );
    }
    face->sizes_list.head = 0;
    face->sizes_list.tail = 0;
  }
  v14 = face->generic.finalizer;
  face->size = 0;
  if ( v14 )
    v14(face);
  if ( face->num_charmaps >= 1 )
  {
    v15 = 0;
    do
    {
      v16 = face->charmaps[v15];
      face_flags = v16[1].face->face_flags;
      v18 = v16->face->memory;
      if ( face_flags )
        face_flags(face->charmaps[v15]);
      v18->free(v18, v16);
      face->charmaps[v15++] = 0;
    }
    while ( v15 < face->num_charmaps );
  }
  if ( face->charmaps )
    (memory->free)(memory);
  face->charmaps = 0;
  face->num_charmaps = 0;
  done_face = clazz->done_face;
  if ( done_face )
    done_face(face);
  stream = face->stream;
  if ( stream )
  {
    v21 = face->face_flags;
    close = stream->close;
    v23 = stream->memory;
    if ( close )
      close(face->stream);
    if ( (v21 & 0x400) == 0 )
      v23->free(v23, stream);
  }
  internal = face->internal;
  face->stream = 0;
  if ( internal )
  {
    (memory->free)(memory);
    face->internal = 0;
  }
  memory->free(memory, face);
}

//
// Group: FT_Done_Library
// Total functions: 2
//

//----- (000000000017E710) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Done_Library(FT_Library library)
{
  return _FT_Done_Library(library);
}

//----- (0000000000A87C54) ----------------------------------------------------
FT_Error __fastcall _FT_Done_Library(FT_Library library)
{
  FT_Int v2; // w8
  bool v3; // zf
  unsigned __int64 num_modules; // x8
  FT_Memory memory; // x20
  __int64 v6; // x24
  FT_UInt v7; // w9
  __int64 v8; // x26
  FT_Module_Class *clazz; // x21
  FT_Module v10; // x27
  FT_Library v11; // x8
  FT_ListNodeRec_ *v12; // x8
  FT_ListNodeRec_ *v13; // x10
  FT_Memory v14; // x0
  FT_ListRec *p_faces_list; // x9
  FT_ListNode *p_tail; // x9
  FT_FaceRec_ *v17; // x21
  FT_DriverRec_ *driver; // x22
  FT_Face_Internal internal; // x9
  int v20; // w10
  _QWORD *p_prev; // x1
  FT_Memory v22; // x23

  if ( !library )
    return 33;
  v2 = library->refcount - 1;
  v3 = library->refcount == 1;
  library->refcount = v2;
  if ( v2 < 0 || v3 )
  {
    LODWORD(num_modules) = library->num_modules;
    memory = library->memory;
    v6 = 0;
    v7 = num_modules;
    if ( !num_modules )
    {
LABEL_7:
      while ( ++v6 != 2 )
      {
        if ( v7 )
          goto LABEL_9;
      }
      for ( ; num_modules; LODWORD(num_modules) = library->num_modules )
        __FT_Remove_Module(library, library->modules[(num_modules - 1)]);
      memory->free(memory, library);
      return 0;
    }
LABEL_9:
    v8 = 0;
    while ( 1 )
    {
      v10 = library->modules[v8];
      if ( v6 )
        break;
      clazz = v10->clazz;
      if ( !__strcmp(v10->clazz->module_name, "type42") )
        goto LABEL_14;
LABEL_11:
      num_modules = library->num_modules;
      if ( ++v8 >= num_modules )
      {
        v7 = library->num_modules;
        goto LABEL_7;
      }
    }
    clazz = v10->clazz;
LABEL_14:
    if ( (clazz->module_flags & 1) != 0 )
    {
      v11 = v10[1].library;
      while ( v11 )
      {
        v17 = *&v11->version_patch;
        if ( v17 )
        {
          driver = v17->driver;
          if ( driver )
          {
            internal = v17->internal;
            v20 = internal->refcount - 1;
            v3 = internal->refcount == 1;
            internal->refcount = v20;
            if ( v20 < 0 || v3 )
            {
              p_faces_list = &driver->faces_list;
              p_prev = &driver->faces_list.head->prev;
              if ( p_prev )
              {
                v22 = driver->root.memory;
                while ( p_prev[2] != v17 )
                {
                  p_prev = p_prev[1];
                  if ( !p_prev )
                    goto LABEL_23;
                }
                v12 = *p_prev;
                v13 = p_prev[1];
                v14 = driver->root.memory;
                if ( *p_prev )
                  p_faces_list = (*p_prev + 8LL);
                p_faces_list->head = v13;
                if ( v13 )
                  p_tail = &v13->prev;
                else
                  p_tail = &driver->faces_list.tail;
                *p_tail = v12;
                (v22->free)(v14);
                _destroy_face(v22, v17, driver);
                v11 = v10[1].library;
              }
            }
          }
        }
LABEL_23:
        ;
      }
    }
    goto LABEL_11;
  }
  return 0;
}

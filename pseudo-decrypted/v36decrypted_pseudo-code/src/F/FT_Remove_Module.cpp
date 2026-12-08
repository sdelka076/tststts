//
// Group: FT_Remove_Module
// Total functions: 2
//

//----- (000000000017F850) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Remove_Module(FT_Library library, FT_Module module)
{
  return _FT_Remove_Module(library, module);
}

//----- (0000000000A874A0) ----------------------------------------------------
FT_Error __fastcall _FT_Remove_Module(FT_Library library, FT_Module module)
{
  __int64 num_modules; // x10
  FT_Module *modules; // x8
  FT_Int *v6; // x9
  unsigned __int64 v7; // x10
  __int128 *v8; // x11
  __int64 v9; // x13
  __int128 v10; // q1
  FT_Module *v11; // x10
  FT_ModuleRec_ *v12; // t1
  FT_Module_Class *clazz; // x23
  FT_Library v14; // x24
  FT_Memory memory; // x20
  FT_ULong module_flags; // x8
  FT_ListNode head; // x21
  FT_Memory v18; // x22
  FT_Memory v19; // x21
  FT_Library v20; // x22
  FT_LibraryRec_ *v21; // x25
  void (__fastcall *module_done)(FT_Module); // x8
  FT_Module_Class *v23; // x8
  FT_ListNodeRec_ *prev; // x8
  FT_ListNode *p_prev; // x9
  FT_ListRec *p_next; // x11
  FT_ListNode v27; // x8
  FT_RendererRec_ *data; // x9

  if ( !library )
    return 33;
  if ( !module )
    return 34;
  num_modules = library->num_modules;
  if ( !num_modules )
    return 34;
  modules = library->modules;
  while ( *modules != module )
  {
    if ( ++modules >= &library->modules[num_modules] )
      return 34;
  }
  v6 = &library->version_patch + 2 * num_modules;
  library->num_modules = num_modules - 1;
  if ( modules < v6 )
  {
    v7 = ((&library->version_minor + 8 * num_modules - modules + 3) >> 3) + 1;
    if ( v7 < 4 )
      goto LABEL_14;
    v8 = (modules + 3);
    modules = (modules + ((8 * v7) & 0xFFFFFFFFFFFFFFE0LL));
    v9 = v7 & 0x3FFFFFFFFFFFFFFCLL;
    do
    {
      v10 = *v8;
      v9 -= 4;
      *(v8 - 24) = *(v8 - 1);
      *(v8 - 8) = v10;
      v8 += 2;
    }
    while ( v9 );
    if ( v7 != (v7 & 0x3FFFFFFFFFFFFFFCLL) )
    {
LABEL_14:
      v11 = modules;
      do
      {
        v12 = v11[1];
        ++v11;
        *modules = v12;
        modules = v11;
      }
      while ( v11 < v6 );
    }
  }
  *v6 = 0;
  clazz = module->clazz;
  v14 = module->library;
  memory = module->memory;
  if ( v14 )
  {
    if ( v14->auto_hinter == module )
      v14->auto_hinter = 0;
    module_flags = clazz->module_flags;
    if ( (clazz->module_flags & 2) != 0 )
    {
      head = v14->renderers.head;
      if ( head )
      {
        v18 = v14->memory;
        while ( head->data != module )
        {
          head = head->next;
          if ( !head )
            goto LABEL_26;
        }
        v23 = module[1].clazz;
        if ( LODWORD(v23[1].module_flags) == 1869968492 && module[4].library )
          (*(v23[1].module_interface + 5))();
        prev = head->prev;
        p_prev = &head->next->prev;
        p_next = &head->prev->next;
        if ( !head->prev )
          p_next = &v14->renderers;
        p_next->head = p_prev;
        if ( !p_prev )
          p_prev = &v14->renderers.tail;
        *p_prev = prev;
        v18->free(v18, head);
        v27 = v14->renderers.head;
        if ( v27 )
        {
          while ( 1 )
          {
            data = v27->data;
            if ( data->glyph_format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
              break;
            v27 = v27->next;
            if ( !v27 )
              goto LABEL_44;
          }
        }
        else
        {
LABEL_44:
          data = 0;
        }
        v14->cur_renderer = data;
        if ( (module->clazz->module_flags & 1) == 0 )
          goto LABEL_31;
        goto LABEL_27;
      }
    }
  }
  else
  {
    module_flags = clazz->module_flags;
  }
LABEL_26:
  if ( (module_flags & 1) != 0 )
  {
LABEL_27:
    v19 = module->memory;
    if ( v19 )
    {
      v20 = module[1].library;
      if ( v20 )
      {
        do
        {
          v21 = *&v20->version_major;
          _destroy_face(v19, *&v20->version_patch, module);
          v19->free(v19, v20);
          v20 = v21;
        }
        while ( v21 );
      }
      module[1].library = 0;
      module[1].memory = 0;
    }
  }
LABEL_31:
  module_done = clazz->module_done;
  if ( module_done )
    module_done(module);
  memory->free(memory, module);
  return 0;
}

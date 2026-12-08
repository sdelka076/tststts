//
// Group: FT_Add_Module
// Total functions: 2
//

//----- (00000000001803F0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Add_Module(FT_Library library, const FT_Module_Class *clazz)
{
  return _FT_Add_Module(library, clazz);
}

//----- (0000000000A871C8) ----------------------------------------------------
FT_Error __fastcall _FT_Add_Module(FT_Library library, const FT_Module_Class *clazz)
{
  FT_Error v3; // w23
  unsigned __int64 num_modules; // x23
  const char *module_name; // x21
  __int64 v7; // x24
  FT_ModuleRec_ *v8; // x22
  FT_Module_Class *v9; // x25
  unsigned __int64 v10; // x8
  FT_Long module_size; // x23
  FT_Memory memory; // x21
  FT_ModuleRec_ *v13; // x0
  FT_ModuleRec_ *v14; // x22
  FT_Memory v16; // x25
  FT_ListNodeRec_ *v17; // x0
  FT_Module_Class *v18; // x27
  FT_ListNodeRec_ *v19; // x24
  int module_flags; // w8
  __int64 (__fastcall *v21)(FT_Memory, FT_Library *); // x8
  FT_Error v22; // w0
  FT_ListNode tail; // x8
  FT_ListNode head; // x8
  FT_RendererRec_ *data; // x9
  FT_Module_Class *v26; // x8
  FT_ULong v27; // x9
  FT_Module_Constructor module_init; // x8
  FT_Module_Class *v29; // x8
  __int64 v30; // x8

  if ( !library )
    return 33;
  if ( !clazz )
    return 6;
  if ( clazz->module_requires > 131079 )
    return 4;
  num_modules = library->num_modules;
  if ( num_modules )
  {
    module_name = clazz->module_name;
    v7 = 3;
    while ( 1 )
    {
      v8 = *(&library->memory + v7);
      v9 = v8->clazz;
      if ( !__strcmp(v8->clazz->module_name, module_name) )
        break;
      v10 = v7 - 2;
      ++v7;
      if ( v10 >= num_modules )
      {
        if ( num_modules <= 0x1F )
          goto LABEL_14;
        return 48;
      }
    }
    if ( clazz->module_version <= v9->module_version )
      return 5;
    __FT_Remove_Module(library, v8);
    if ( library->num_modules > 0x1F )
      return 48;
  }
LABEL_14:
  module_size = clazz->module_size;
  memory = library->memory;
  if ( module_size <= 0 )
  {
    if ( !module_size )
    {
      v14 = 0;
      goto LABEL_23;
    }
    return 6;
  }
  v13 = memory->alloc(library->memory, clazz->module_size);
  if ( !v13 )
    return 64;
  v14 = v13;
  __memset(v13, 0, module_size);
LABEL_23:
  v14->clazz = clazz;
  v14->library = library;
  v14->memory = memory;
  if ( (clazz->module_flags & 2) != 0 )
  {
    v16 = library->memory;
    v17 = library->memory->alloc(library->memory, 24);
    if ( !v17 )
    {
      v3 = 64;
      goto Fail;
    }
    v17->prev = 0;
    v17->next = 0;
    v17->data = 0;
    v18 = v14->clazz;
    v19 = v17;
    v14[1].clazz = v14->clazz;
    module_flags = v18[1].module_flags;
    LODWORD(v14[1].library) = module_flags;
    if ( module_flags == 1869968492 )
    {
      v21 = *(v18[1].module_interface + 1);
      if ( v21 )
      {
        v22 = v21(v16, &v14[4].library);
        if ( v22 )
        {
          v3 = v22;
          v16->free(v16, v19);
          goto Fail;
        }
        v14[4].memory = *(v18[1].module_interface + 4);
        v14[5].clazz = v18[1].module_size;
      }
    }
    v19->data = v14;
    tail = library->renderers.tail;
    v19->prev = tail;
    v19->next = 0;
    if ( tail )
    {
      tail->next = v19;
      head = library->renderers.head;
      library->renderers.tail = v19;
      if ( head )
        goto LABEL_33;
LABEL_35:
      data = 0;
    }
    else
    {
      head = v19;
      library->renderers.head = v19;
      library->renderers.tail = v19;
LABEL_33:
      while ( 1 )
      {
        data = head->data;
        if ( data->glyph_format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
          break;
        head = head->next;
        if ( !head )
          goto LABEL_35;
      }
    }
    library->cur_renderer = data;
  }
  v26 = v14->clazz;
  v27 = v14->clazz->module_flags;
  if ( (v27 & 4) != 0 )
  {
    library->auto_hinter = v14;
    if ( (v27 & 1) == 0 )
    {
LABEL_39:
      module_init = clazz->module_init;
      if ( !module_init )
        goto LABEL_50;
      goto LABEL_43;
    }
  }
  else if ( (v27 & 1) == 0 )
  {
    goto LABEL_39;
  }
  v14[1].clazz = v26;
  module_init = clazz->module_init;
  if ( !module_init )
  {
LABEL_50:
    v30 = library->num_modules;
    v3 = 0;
    library->num_modules = v30 + 1;
    library->modules[v30] = v14;
    return v3;
  }
LABEL_43:
  v3 = module_init(v14);
  if ( !v3 )
    goto LABEL_50;
Fail:
  if ( (v14->clazz->module_flags & 2) != 0 )
  {
    v29 = v14[1].clazz;
    if ( v29 )
    {
      if ( LODWORD(v29[1].module_flags) == 1869968492 && v14[4].library )
        (*(v29[1].module_interface + 5))();
    }
  }
  memory->free(memory, v14);
  return v3;
}
// A87498: conditional instruction was optimized away because x24.8!=0

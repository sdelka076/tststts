//
// Group: open_face_from_buffer
// Total functions: 1
//

//----- (0000000000A8C368) ----------------------------------------------------
FT_Error __fastcall _open_face_from_buffer(
        FT_Library library,
        FT_Byte *base,
        FT_ULong size,
        FT_Long face_index,
        const char *driver_name,
        FT_Face *aface)
{
  FT_Memory memory; // x19
  __int64 v13; // x0
  _QWORD *v14; // x21
  __int64 num_modules; // x8
  FT_Module *v16; // x25
  FT_Module *modules; // x26
  FT_ModuleRec_ *v18; // x28
  FT_ModuleRec_ *v19; // t1
  FT_Error v20; // w22
  void (__fastcall *v21)(_QWORD *); // x8
  FT_Open_Args args; // [xsp+8h] [xbp-98h] BYREF
  __int64 v24; // [xsp+48h] [xbp-58h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = library->memory;
  if ( !library )
  {
    v20 = 33;
    if ( !base )
      return v20;
    goto LABEL_19;
  }
  if ( !base )
    return 6;
  v13 = memory->alloc(library->memory, 80);
  if ( !v13 )
  {
    v20 = 64;
LABEL_19:
    memory->free(memory, base);
    return v20;
  }
  v14 = v13;
  *v13 = 0u;
  *(v13 + 16) = 0u;
  *v13 = base;
  *(v13 + 8) = size;
  *(v13 + 48) = 0u;
  *(v13 + 64) = 0u;
  *(v13 + 32) = 0u;
  *(v13 + 16) = 0;
  *(v13 + 64) = 0;
  *(v13 + 40) = 0;
  *(v13 + 48) = _memory_stream_close;
  args.flags = 2;
  args.stream = v13;
  if ( driver_name )
  {
    args.flags = 10;
    num_modules = library->num_modules;
    if ( num_modules )
    {
      v16 = &library->modules[num_modules];
      modules = library->modules;
      while ( 1 )
      {
        v19 = *modules++;
        v18 = v19;
        if ( !__strcmp(v19->clazz->module_name, driver_name) )
          break;
        if ( modules >= v16 )
          goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      v18 = 0;
    }
    args.driver = v18;
  }
  v20 = _ft_open_face_internal(library, &args, face_index, aface, 0);
  if ( v20 )
  {
    v21 = v14[6];
    if ( v21 )
      v21(v14);
    memory->free(memory, v14);
  }
  else
  {
    (*aface)->face_flags &= ~0x400uLL;
  }
  return v20;
}

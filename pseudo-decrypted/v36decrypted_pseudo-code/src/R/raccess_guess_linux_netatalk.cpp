//
// Group: raccess_guess_linux_netatalk
// Total functions: 1
//

//----- (0000000000A8D724) ----------------------------------------------------
FT_Error __fastcall _raccess_guess_linux_netatalk(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        char **result_file_name,
        FT_Long *result_offset)
{
  FT_Memory memory; // x19
  char *file_name; // x0
  char *v10; // x20
  FT_Int32 v11; // w3
  FT_Long *v12; // x4
  FT_Error v13; // w22
  FT_Library v15; // x24
  FT_Error v16; // w0
  void (__fastcall *v17)(FT_Library); // x8
  FT_Module v18; // x23
  FT_Library v19; // [xsp+0h] [xbp-90h] BYREF
  FT_Open_Args args; // [xsp+8h] [xbp-88h] BYREF
  __int64 v21; // [xsp+48h] [xbp-48h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = library->memory;
  file_name = _raccess_make_file_name(library->memory, base_file_name, ".AppleDouble/");
  if ( !file_name )
    return 64;
  v10 = file_name;
  args.pathname = file_name;
  args.flags = 4;
  v13 = __FT_Stream_New(library, &args, &v19);
  if ( !v13 )
  {
    v15 = v19;
    if ( v19 )
    {
      v16 = _raccess_guess_apple_generic(v19, &unk_51607, result_offset, v11, v12);
      v17 = v15->modules[3];
      v18 = v15->modules[4];
      v13 = v16;
      if ( v17 )
        v17(v15);
      (v18->memory)(v18, v15);
      if ( !v13 )
      {
        *result_file_name = v10;
        return v13;
      }
    }
    else
    {
      v13 = 81;
    }
  }
  memory->free(memory, v10);
  return v13;
}
// A8D7FC: variable 'v11' is possibly undefined
// A8D7FC: variable 'v12' is possibly undefined

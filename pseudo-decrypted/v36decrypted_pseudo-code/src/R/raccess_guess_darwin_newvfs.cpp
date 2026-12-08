//
// Group: raccess_guess_darwin_newvfs
// Total functions: 1
//

//----- (0000000000A8D3B8) ----------------------------------------------------
FT_Error __fastcall _raccess_guess_darwin_newvfs(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        char **result_file_name,
        FT_Long *result_offset)
{
  size_t v9; // x0
  signed __int64 v10; // x24
  size_t v12; // x21
  void *v13; // x0
  void *v14; // x23

  v9 = __strlen(base_file_name);
  v10 = v9 + 18;
  if ( (v9 + 18) > 0x7FFFFFFF )
    return 10;
  v12 = v9;
  if ( v10 <= 0 )
  {
    if ( v9 != -18 )
      return 6;
    v14 = 0;
  }
  else
  {
    v13 = (library->memory->alloc)();
    if ( !v13 )
      return 64;
    v14 = v13;
    __memset(v13, 0, v10);
  }
  __memcpy(v14, base_file_name, v12);
  strcpy(v14 + v12, "/..namedfork/rsrc");
  *result_file_name = v14;
  *result_offset = 0;
  return 0;
}

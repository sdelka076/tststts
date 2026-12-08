//
// Group: raccess_guess_linux_cap
// Total functions: 1
//

//----- (0000000000A8D5BC) ----------------------------------------------------
FT_Error __fastcall _raccess_guess_linux_cap(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        char **result_file_name,
        FT_Long *result_offset)
{
  char *file_name; // x0
  char *v8; // x8

  file_name = _raccess_make_file_name(library->memory, base_file_name, ".resource/");
  if ( !file_name )
    return 64;
  v8 = file_name;
  *result_file_name = v8;
  *result_offset = 0;
  return 0;
}

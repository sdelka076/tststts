//
// Group: raccess_guess_apple_double
// Total functions: 1
//

//----- (0000000000A8D258) ----------------------------------------------------
FT_Error __fastcall _raccess_guess_apple_double(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        char **result_file_name,
        FT_Long *result_offset)
{
  *result_file_name = 0;
  if ( stream )
    return _raccess_guess_apple_generic(stream, &unk_51607, result_offset, result_file_name, result_offset);
  else
    return 81;
}

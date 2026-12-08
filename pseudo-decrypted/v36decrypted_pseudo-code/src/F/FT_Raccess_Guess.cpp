//
// Group: FT_Raccess_Guess
// Total functions: 1
//

//----- (0000000000A8A0D8) ----------------------------------------------------
void __fastcall _FT_Raccess_Guess(
        FT_Library library,
        FT_Stream stream,
        char *base_name,
        char **new_names,
        FT_Long *offsets,
        FT_Error *errors)
{
  __int64 v12; // x26
  const ft_raccess_guess_rec *v13; // x27
  FT_Stream_IoFunc read; // x8

  v12 = 0;
  v13 = ft_raccess_guess_table;
  do
  {
    new_names[v12] = 0;
    if ( !stream )
      goto LABEL_3;
    read = stream->read;
    if ( !read || !read(stream, 0, 0, 0) )
    {
      stream->pos = 0;
LABEL_3:
      *errors = 0;
      *errors = v13->func(library, stream, base_name, &new_names[v12], &offsets[v12]);
      goto LABEL_4;
    }
    *errors = 85;
LABEL_4:
    ++v12;
    ++errors;
    ++v13;
  }
  while ( v12 != 9 );
}

//
// Group: raccess_make_file_name
// Total functions: 1
//

//----- (0000000000A8DB64) ----------------------------------------------------
char *__fastcall _raccess_make_file_name(FT_Memory memory, const char *original_name, const char *insertion)
{
  const char *v5; // x20
  size_t v6; // x22
  signed __int64 v7; // x22
  char *v8; // x0
  char *v9; // x21
  char *v10; // x0
  size_t v11; // x23
  char *v12; // x22
  char *v13; // x0

  v5 = original_name;
  v6 = __strlen(original_name);
  v7 = v6 + __strlen(insertion) + 1;
  if ( v7 <= 0 )
  {
    v9 = 0;
    if ( v7 )
      return v9;
  }
  else
  {
    v8 = memory->alloc(memory, v7);
    v9 = v8;
    if ( !v8 )
      return v9;
    __memset(v8, 0, v7);
  }
  v10 = __strrchr(v5, 47);
  if ( v10 )
  {
    v11 = v10 - v5 + 1;
    v12 = v10;
    __strncpy(v9, v5, v11);
    v9[v11] = 0;
    v5 = v12 + 1;
  }
  else
  {
    *v9 = 0;
  }
  v13 = __strcat(v9, insertion);
  __strcat(v13, v5);
  return v9;
}

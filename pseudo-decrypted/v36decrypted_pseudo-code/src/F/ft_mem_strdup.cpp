//
// Group: ft_mem_strdup
// Total functions: 2
//

//----- (0000000000182B90) ----------------------------------------------------
// attributes: thunk
FT_Pointer __fastcall __ft_mem_strdup(FT_Memory memory, const char *str, FT_Error *p_error)
{
  return _ft_mem_strdup(memory, str, p_error);
}

//----- (0000000000A8B7B4) ----------------------------------------------------
FT_Pointer __fastcall _ft_mem_strdup(FT_Memory memory, const char *str, FT_Error *p_error)
{
  size_t v6; // x0
  size_t v7; // x22
  void *v8; // x20
  FT_Error v9; // w8

  if ( !str )
  {
    v8 = 0;
LABEL_9:
    v9 = 0;
    goto LABEL_10;
  }
  v6 = __strlen(str);
  v7 = v6 + 1;
  if ( (v6 + 1) < 1 )
  {
    v8 = 0;
    if ( v6 != -1 )
    {
      v9 = 6;
      goto LABEL_10;
    }
    goto LABEL_8;
  }
  v8 = memory->alloc(memory, v7);
  if ( v8 )
  {
LABEL_8:
    __memcpy(v8, str, v7);
    goto LABEL_9;
  }
  v9 = 64;
LABEL_10:
  *p_error = v9;
  return v8;
}

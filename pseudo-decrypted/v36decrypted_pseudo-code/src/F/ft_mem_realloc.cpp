//
// Group: ft_mem_realloc
// Total functions: 2
//

//----- (000000000017F740) ----------------------------------------------------
// attributes: thunk
FT_Pointer __fastcall __ft_mem_realloc(
        FT_Memory memory,
        FT_Long item_size,
        FT_Long cur_count,
        FT_Long new_count,
        void *block,
        FT_Error *p_error)
{
  return _ft_mem_realloc(memory, item_size, cur_count, new_count, block, p_error);
}

//----- (0000000000A828C0) ----------------------------------------------------
FT_Pointer __fastcall _ft_mem_realloc(
        FT_Memory memory,
        FT_Long item_size,
        FT_Long cur_count,
        FT_Long new_count,
        void *block,
        FT_Error *p_error)
{
  char *v10; // x0
  FT_Error v11; // w23
  bool v12; // cc
  FT_Long v13; // x8
  void *v14; // x22
  FT_Error v16; // [xsp+Ch] [xbp-24h] BYREF

  v16 = 0;
  v10 = __ft_mem_qrealloc(memory, item_size, cur_count, new_count, block, &v16);
  v11 = v16;
  v13 = new_count - cur_count;
  v12 = new_count <= cur_count;
  v14 = v10;
  if ( !v12 && !v16 )
    __memset(&v10[cur_count * item_size], 0, v13 * item_size);
  *p_error = v11;
  return v14;
}

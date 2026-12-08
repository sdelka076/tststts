//
// Group: ft_mem_qrealloc
// Total functions: 2
//

//----- (0000000000180C00) ----------------------------------------------------
// attributes: thunk
FT_Pointer __fastcall __ft_mem_qrealloc(
        FT_Memory memory,
        FT_Long item_size,
        FT_Long cur_count,
        FT_Long new_count,
        void *block,
        FT_Error *p_error)
{
  return _ft_mem_qrealloc(memory, item_size, cur_count, new_count, block, p_error);
}

//----- (0000000000A8B628) ----------------------------------------------------
FT_Pointer __fastcall _ft_mem_qrealloc(
        FT_Memory memory,
        FT_Long item_size,
        FT_Long cur_count,
        FT_Long new_count,
        void *block,
        FT_Error *p_error)
{
  void *v7; // x20
  FT_Error v8; // w8
  void *v9; // x0
  size_t v10; // x21
  void *v11; // x0

  v7 = block;
  if ( (cur_count | item_size | new_count) < 0 )
  {
    v8 = 6;
    goto LABEL_17;
  }
  if ( !item_size || !new_count )
  {
    if ( block )
    {
      memory->free(memory, block);
      v8 = 0;
      v7 = 0;
      goto LABEL_17;
    }
    goto LABEL_16;
  }
  if ( 0x7FFFFFFF / item_size < new_count )
  {
    v8 = 10;
    goto LABEL_17;
  }
  if ( !cur_count )
  {
    v10 = new_count * item_size;
    if ( new_count * item_size <= 0 )
    {
      v7 = 0;
      if ( new_count * item_size )
        v8 = 6;
      else
        v8 = 0;
      goto LABEL_17;
    }
    v11 = memory->alloc(memory, new_count * item_size);
    v7 = v11;
    if ( !v11 )
    {
      v8 = 64;
      goto LABEL_17;
    }
    __memset(v11, 0, v10);
LABEL_16:
    v8 = 0;
    goto LABEL_17;
  }
  v9 = memory->realloc(memory, cur_count * item_size, new_count * item_size, block);
  v8 = (v9 == 0) << 6;
  if ( v9 )
    v7 = v9;
LABEL_17:
  *p_error = v8;
  return v7;
}

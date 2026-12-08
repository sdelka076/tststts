//
// Group: ft_mem_qalloc
// Total functions: 2
//

//----- (0000000000180380) ----------------------------------------------------
// attributes: thunk
FT_Pointer __fastcall __ft_mem_qalloc(FT_Memory memory, FT_Long size, FT_Error *p_error)
{
  return _ft_mem_qalloc(memory, size, p_error);
}

//----- (0000000000A8A62C) ----------------------------------------------------
FT_Pointer __fastcall _ft_mem_qalloc(FT_Memory memory, FT_Long size, FT_Error *p_error)
{
  FT_Pointer result; // x0
  FT_Error v5; // w8

  if ( size < 1 )
  {
    result = 0;
    if ( size )
      v5 = 6;
    else
      v5 = 0;
  }
  else
  {
    result = (memory->alloc)();
    v5 = (result == 0) << 6;
  }
  *p_error = v5;
  return result;
}

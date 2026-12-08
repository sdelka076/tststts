//
// Group: ft_mem_alloc
// Total functions: 2
//

//----- (000000000017EE60) ----------------------------------------------------
// attributes: thunk
FT_Pointer __fastcall __ft_mem_alloc(FT_Memory memory, FT_Long size, FT_Error *p_error)
{
  return _ft_mem_alloc(memory, size, p_error);
}

//----- (0000000000A82588) ----------------------------------------------------
FT_Pointer __fastcall _ft_mem_alloc(FT_Memory memory, FT_Long size, FT_Error *p_error)
{
  void *v5; // x0
  void *v6; // x20
  FT_Error v7; // w8

  if ( size <= 0 )
  {
    v6 = 0;
    if ( size )
      v7 = 6;
    else
      v7 = 0;
  }
  else
  {
    v5 = (memory->alloc)();
    v6 = v5;
    if ( v5 )
    {
      __memset(v5, 0, size);
      v7 = 0;
    }
    else
    {
      v7 = 64;
    }
  }
  *p_error = v7;
  return v6;
}

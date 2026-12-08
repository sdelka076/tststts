//
// Group: FT_New_Memory
// Total functions: 2
//

//----- (000000000017F110) ----------------------------------------------------
// attributes: thunk
FT_Memory __cdecl __FT_New_Memory()
{
  return _FT_New_Memory();
}

//----- (0000000000A8E9F8) ----------------------------------------------------
FT_Memory __cdecl _FT_New_Memory()
{
  FT_Memory result; // x0

  result = __malloc(0x20u);
  if ( result )
  {
    result->user = 0;
    result->alloc = _ft_alloc;
    result->free = _ft_free;
    result->realloc = _ft_realloc;
  }
  return result;
}

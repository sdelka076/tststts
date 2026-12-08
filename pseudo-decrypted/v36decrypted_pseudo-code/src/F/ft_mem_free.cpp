//
// Group: ft_mem_free
// Total functions: 2
//

//----- (000000000017E910) ----------------------------------------------------
// attributes: thunk
void __fastcall __ft_mem_free(FT_Memory memory, const void *P)
{
  _ft_mem_free(memory, P);
}

//----- (0000000000A826F0) ----------------------------------------------------
void __fastcall _ft_mem_free(FT_Memory memory, const void *P)
{
  if ( P )
    (memory->free)();
}

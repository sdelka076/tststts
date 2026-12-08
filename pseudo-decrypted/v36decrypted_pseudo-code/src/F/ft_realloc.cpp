//
// Group: ft_realloc
// Total functions: 1
//

//----- (0000000000A8EA3C) ----------------------------------------------------
void *__fastcall _ft_realloc(FT_Memory memory, __int64 cur_size, __int64 new_size, void *block)
{
  return __realloc(block, new_size);
}

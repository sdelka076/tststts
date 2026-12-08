//
// Group: UDataMemory_createNewInstance_58
// Total functions: 1
//

//----- (000000000062483C) ----------------------------------------------------
_OWORD *__fastcall _UDataMemory_createNewInstance_58(int *a1)
{
  _OWORD *result; // x0

  if ( *a1 > 0 )
    return 0;
  result = _uprv_malloc_58(0x38u);
  if ( result )
  {
    *result = 0u;
    result[1] = 0u;
    result[2] = 0u;
    *(result + 6) = 0xFFFFFFFFLL;
    *(result + 24) = 1;
  }
  else
  {
    *a1 = 7;
  }
  return result;
}

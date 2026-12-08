//
// Group: uprv_writeSwapUInt32
// Total functions: 1
//

//----- (000000000056D9E0) ----------------------------------------------------
_DWORD *__fastcall _uprv_writeSwapUInt32(_DWORD *result, unsigned int a2)
{
  *result = bswap32(a2);
  return result;
}

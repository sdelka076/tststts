//
// Group: uprv_writeSwapUInt16
// Total functions: 1
//

//----- (00000000006BA55C) ----------------------------------------------------
_WORD *__fastcall _uprv_writeSwapUInt16(_WORD *result, unsigned int a2)
{
  *result = bswap32(a2) >> 16;
  return result;
}

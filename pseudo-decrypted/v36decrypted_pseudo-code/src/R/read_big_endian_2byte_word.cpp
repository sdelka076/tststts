//
// Group: read_big_endian_2byte_word
// Total functions: 1
//

//----- (000000000068FA1C) ----------------------------------------------------
size_t __fastcall read_big_endian_2byte_word(_WORD *a1, FILE *stream)
{
  size_t result; // x0
  _WORD ptr[2]; // [xsp+Ch] [xbp-14h] BYREF

  __fread(ptr, 1u, 1u, stream);
  result = __fread(ptr + 1, 1u, 1u, stream);
  *a1 = bswap32(ptr[0]) >> 16;
  return result;
}

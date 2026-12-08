//
// Group: read_big_endian_4byte_word
// Total functions: 1
//

//----- (00000000003F6D28) ----------------------------------------------------
size_t __fastcall read_big_endian_4byte_word(_DWORD *a1, FILE *stream)
{
  size_t result; // x0
  unsigned int ptr; // [xsp+Ch] [xbp-14h] BYREF

  __fread(&ptr, 1u, 1u, stream);
  __fread(&ptr + 1, 1u, 1u, stream);
  __fread(&ptr + 2, 1u, 1u, stream);
  result = __fread(&ptr + 3, 1u, 1u, stream);
  *a1 = bswap32(ptr);
  return result;
}

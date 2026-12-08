//
// Group: MyAlloc
// Total functions: 1
//

//----- (00000000003EE6E4) ----------------------------------------------------
size_t __fastcall _MyAlloc(size_t byte_count)
{
  if ( byte_count )
    return __malloc(byte_count);
  return byte_count;
}

//
// Group: ZSTD_isFrame
// Total functions: 1
//

//----- (0000000000B80850) ----------------------------------------------------
unsigned int __fastcall _ZSTD_isFrame(const void *buffer, size_t size)
{
  if ( size < 4 )
    return 0;
  if ( *buffer == -47205080 )
    return 1;
  return *buffer >> 4 == 25481893;
}

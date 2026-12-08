//
// Group: SzAllocTemp
// Total functions: 1
//

//----- (00000000006B8570) ----------------------------------------------------
void *__fastcall _SzAllocTemp(int a1, size_t byte_count)
{
  if ( byte_count )
    return __malloc(byte_count);
  else
    return 0;
}

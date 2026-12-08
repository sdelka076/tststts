//
// Group: FileOutStream_Write
// Total functions: 1
//

//----- (0000000000746814) ----------------------------------------------------
size_t __fastcall _FileOutStream_Write(__int64 a1, void *ptr, size_t a3)
{
  if ( a3 )
    return __fwrite(ptr, 1u, a3, *(a1 + 8));
  else
    return 0;
}

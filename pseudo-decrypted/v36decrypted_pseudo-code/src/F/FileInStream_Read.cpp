//
// Group: FileInStream_Read
// Total functions: 1
//

//----- (00000000009799D8) ----------------------------------------------------
__int64 __fastcall _FileInStream_Read(__int64 a1, void *ptr, size_t *a3)
{
  size_t v3; // x21
  size_t v6; // x0

  v3 = *a3;
  if ( *a3 && (v6 = __fread(ptr, 1u, *a3, *(a1 + 16)), *a3 = v6, v6 != v3) && __ferror(*(a1 + 16)) )
    return 8;
  else
    return 0;
}

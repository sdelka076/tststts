//
// Group: File_Read
// Total functions: 1
//

//----- (000000000076A064) ----------------------------------------------------
__int64 __fastcall _File_Read(FILE **a1, void *ptr, size_t *a3)
{
  size_t v3; // x21
  size_t v6; // x0

  v3 = *a3;
  if ( *a3 && (v6 = __fread(ptr, 1u, *a3, *a1), *a3 = v6, v6 != v3) )
    return __ferror(*a1);
  else
    return 0;
}

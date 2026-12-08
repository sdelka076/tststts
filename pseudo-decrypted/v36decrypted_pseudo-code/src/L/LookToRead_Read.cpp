//
// Group: LookToRead_Read
// Total functions: 1
//

//----- (00000000002241B4) ----------------------------------------------------
__int64 __fastcall _LookToRead_Read(__int64 a1, void *a2, size_t *a3)
{
  __int64 v3; // x8
  size_t v6; // x9
  const void *v7; // x8
  size_t v8; // x21

  v3 = *(a1 + 40);
  v6 = *(a1 + 48) - v3;
  if ( !v6 )
    return (**(a1 + 32))();
  v7 = (a1 + v3 + 56);
  if ( v6 <= *a3 )
    v8 = v6;
  else
    v8 = *a3;
  __memcpy(a2, v7, v8);
  *(a1 + 40) += v8;
  *a3 = v8;
  return 0;
}

//
// Group: SecToLook_Read
// Total functions: 1
//

//----- (0000000000623AF4) ----------------------------------------------------
__int64 __fastcall _SecToLook_Read(__int64 a1, void *a2, size_t *a3)
{
  __int64 (__fastcall **v3)(_QWORD, void **); // x20
  __int64 result; // x0
  void *v7; // [xsp+8h] [xbp-18h] BYREF

  if ( !*a3 )
    return 0;
  v3 = *(a1 + 8);
  result = (*v3)(v3, &v7);
  if ( !result )
  {
    __memcpy(a2, v7, *a3);
    return v3[1](v3, *a3);
  }
  return result;
}

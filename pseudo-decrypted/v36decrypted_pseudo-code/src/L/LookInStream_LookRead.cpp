//
// Group: LookInStream_LookRead
// Total functions: 1
//

//----- (0000000000276EE4) ----------------------------------------------------
__int64 __fastcall _LookInStream_LookRead(__int64 (__fastcall **a1)(_QWORD, void **), void *a2, size_t *a3)
{
  __int64 result; // x0
  void *v7; // [xsp+8h] [xbp-18h] BYREF

  if ( !*a3 )
    return 0;
  result = (*a1)(a1, &v7);
  if ( !result )
  {
    __memcpy(a2, v7, *a3);
    return a1[1](a1, *a3);
  }
  return result;
}

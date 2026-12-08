//
// Group: Buf_Create
// Total functions: 1
//

//----- (0000000000464850) ----------------------------------------------------
__int64 __fastcall _Buf_Create(__int64 *a1, __int64 a2, __int64 (__fastcall **a3)(_QWORD))
{
  __int64 result; // x0

  a1[1] = 0;
  if ( a2 )
  {
    result = (*a3)(a3);
    *a1 = result;
    if ( !result )
      return result;
    a1[1] = a2;
  }
  else
  {
    *a1 = 0;
  }
  return 1;
}

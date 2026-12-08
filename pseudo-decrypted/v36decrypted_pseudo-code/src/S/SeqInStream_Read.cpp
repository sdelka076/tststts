//
// Group: SeqInStream_Read
// Total functions: 1
//

//----- (0000000000607058) ----------------------------------------------------
__int64 __fastcall _SeqInStream_Read(__int64 (__fastcall **a1)(_QWORD, __int64, __int64 *), __int64 a2, __int64 a3)
{
  __int64 v3; // x19
  __int64 result; // x0
  __int64 v7; // [xsp+8h] [xbp-18h] BYREF

  if ( !a3 )
    return 0;
  v3 = a3;
  while ( 1 )
  {
    v7 = v3;
    result = (*a1)(a1, a2, &v7);
    if ( result )
      break;
    if ( !v7 )
      return 6;
    v3 -= v7;
    a2 += v7;
    if ( !v3 )
      return 0;
  }
  return result;
}

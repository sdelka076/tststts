//
// Group: deflatePending
// Total functions: 1
//

//----- (000000000038DBC0) ----------------------------------------------------
__int64 __fastcall _deflatePending(_QWORD *a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v3; // x8
  __int64 result; // x0
  int v5; // w9

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[8] )
    return 4294967294LL;
  if ( !a1[9] )
    return 4294967294LL;
  v3 = a1[7];
  if ( !v3 || *v3 != a1 )
    return 4294967294LL;
  v5 = *(v3 + 8);
  if ( ((v5 - 57) > 0x38 || ((1LL << (v5 - 57)) & 0x100400400011001LL) == 0) && v5 != 666 && v5 != 42 )
    return 4294967294LL;
  if ( a2 )
    *a2 = *(v3 + 40);
  result = 0;
  if ( a3 )
    *a3 = *(v3 + 5940);
  return result;
}

//
// Group: deflateSetHeader
// Total functions: 1
//

//----- (000000000055E47C) ----------------------------------------------------
__int64 __fastcall _deflateSetHeader(_QWORD *a1, __int64 a2)
{
  __int64 v2; // x8
  int v3; // w9

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[8] )
    return 4294967294LL;
  if ( !a1[9] )
    return 4294967294LL;
  v2 = a1[7];
  if ( !v2 || *v2 != a1 )
    return 4294967294LL;
  v3 = *(v2 + 8);
  if ( ((v3 - 57) > 0x38 || ((1LL << (v3 - 57)) & 0x100400400011001LL) == 0) && v3 != 666 && v3 != 42 )
    return 4294967294LL;
  if ( *(v2 + 48) != 2 )
    return 4294967294LL;
  *(v2 + 56) = a2;
  return 0;
}

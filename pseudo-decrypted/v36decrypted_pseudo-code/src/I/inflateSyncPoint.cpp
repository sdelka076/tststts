//
// Group: inflateSyncPoint
// Total functions: 1
//

//----- (00000000005C4DDC) ----------------------------------------------------
__int64 __fastcall _inflateSyncPoint(_QWORD *a1)
{
  __int64 v1; // x8
  int v2; // w9

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[8] )
    return 4294967294LL;
  if ( !a1[9] )
    return 4294967294LL;
  v1 = a1[7];
  if ( !v1 )
    return 4294967294LL;
  if ( *v1 != a1 )
    return 4294967294LL;
  v2 = *(v1 + 8);
  if ( (v2 - 16180) > 0x1F )
    return 4294967294LL;
  if ( v2 == 16193 )
    return *(v1 + 88) == 0;
  return 0;
}

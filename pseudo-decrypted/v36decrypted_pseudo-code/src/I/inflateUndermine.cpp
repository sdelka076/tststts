//
// Group: inflateUndermine
// Total functions: 1
//

//----- (0000000000328BEC) ----------------------------------------------------
__int64 __fastcall _inflateUndermine(_QWORD *a1)
{
  __int64 v1; // x8

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[8] )
    return 4294967294LL;
  if ( !a1[9] )
    return 4294967294LL;
  v1 = a1[7];
  if ( !v1 || *v1 != a1 || (*(v1 + 8) - 16180) > 0x1F )
    return 4294967294LL;
  *(v1 + 7144) = 1;
  return 4294967293LL;
}

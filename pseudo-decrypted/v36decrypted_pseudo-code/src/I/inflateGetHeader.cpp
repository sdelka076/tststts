//
// Group: inflateGetHeader
// Total functions: 1
//

//----- (00000000008A1B70) ----------------------------------------------------
__int64 __fastcall _inflateGetHeader(_QWORD *a1, __int64 a2)
{
  __int64 v2; // x8

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[8] )
    return 4294967294LL;
  if ( !a1[9] )
    return 4294967294LL;
  v2 = a1[7];
  if ( !v2 || *v2 != a1 || (*(v2 + 8) - 16180) > 0x1F || (*(v2 + 16) & 2) == 0 )
    return 4294967294LL;
  *(v2 + 48) = a2;
  *(a2 + 72) = 0;
  return 0;
}

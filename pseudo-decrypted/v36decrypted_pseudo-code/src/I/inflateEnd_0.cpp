//
// Group: inflateEnd_0
// Total functions: 1
//

//----- (000000000022A05C) ----------------------------------------------------
__int64 __fastcall _inflateEnd_0(_QWORD *a1)
{
  void (__fastcall *v2)(_QWORD, __int64); // x9
  __int64 v3; // x1

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[8] )
    return 4294967294LL;
  v2 = a1[9];
  if ( !v2 )
    return 4294967294LL;
  v3 = a1[7];
  if ( !v3 || *v3 != a1 || (*(v3 + 8) - 16180) > 0x1F )
    return 4294967294LL;
  if ( *(v3 + 72) )
  {
    v2(a1[10], *(v3 + 72));
    v2 = a1[9];
    v3 = a1[7];
  }
  v2(a1[10], v3);
  a1[7] = 0;
  return 0;
}

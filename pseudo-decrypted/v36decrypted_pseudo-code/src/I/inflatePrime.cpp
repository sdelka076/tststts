//
// Group: inflatePrime
// Total functions: 1
//

//----- (00000000008893E8) ----------------------------------------------------
__int64 __fastcall _inflatePrime(_QWORD *a1, int a2, int a3)
{
  __int64 v3; // x8
  int v4; // w10

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[8] )
    return 4294967294LL;
  if ( !a1[9] )
    return 4294967294LL;
  v3 = a1[7];
  if ( !v3 || *v3 != a1 || (*(v3 + 8) - 16180) > 0x1F )
    return 4294967294LL;
  if ( a2 < 0 )
  {
    *(v3 + 80) = 0;
    *(v3 + 88) = 0;
    return 0;
  }
  else
  {
    if ( a2 > 16 )
      return 4294967294LL;
    v4 = *(v3 + 88);
    if ( (v4 + a2) > 0x20 )
      return 4294967294LL;
    *(v3 + 80) += (a3 & ~(-1LL << a2)) << v4;
    *(v3 + 88) = v4 + a2;
    return 0;
  }
}

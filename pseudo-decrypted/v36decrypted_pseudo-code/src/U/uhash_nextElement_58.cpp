//
// Group: uhash_nextElement_58
// Total functions: 1
//

//----- (00000000001B8E8C) ----------------------------------------------------
__int64 __fastcall _uhash_nextElement_58(__int64 a1, int *a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x11
  int v5; // w13
  __int64 result; // x0

  v2 = *a2;
  v3 = 24 * v2;
  v4 = v2 + 1;
  while ( v4 < *(a1 + 52) )
  {
    LODWORD(v2) = v2 + 1;
    ++v4;
    v5 = *(*a1 + v3 + 24);
    v3 += 24;
    if ( (v5 & 0x80000000) == 0 )
    {
      result = *a1 + v3;
      *a2 = v2;
      return result;
    }
  }
  return 0;
}

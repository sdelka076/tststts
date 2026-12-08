//
// Group: ures_getInt_58
// Total functions: 1
//

//----- (0000000000354178) ----------------------------------------------------
__int64 __fastcall _ures_getInt_58(__int64 a1, int *a2)
{
  unsigned int v3; // w8
  int v4; // w8

  if ( !a2 || *a2 > 0 )
    return 0xFFFFFFFFLL;
  if ( a1 )
  {
    v3 = *(a1 + 172);
    if ( v3 >> 28 == 7 )
      return ((16 * v3) >> 4);
    v4 = 17;
  }
  else
  {
    v4 = 1;
  }
  *a2 = v4;
  return 0xFFFFFFFFLL;
}

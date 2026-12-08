//
// Group: icu_58ResourceArray
// Total functions: 2
//

//----- (0000000000420E3C) ----------------------------------------------------
__int64 __fastcall icu_58::ResourceArray::internalGetResource(_QWORD *a1, __int64 a2, int a3)
{
  int v3; // w8
  int v4; // w9

  if ( !*a1 )
    return *(a1[1] + 4LL * a3);
  v3 = *(*a1 + 2LL * a3);
  v4 = *(a2 + 52);
  if ( v4 <= v3 )
    v3 = v3 - v4 + *(a2 + 48);
  return v3 | 0x60000000u;
}

//----- (00000000008BE004) ----------------------------------------------------
__int64 __fastcall icu_58::ResourceArray::getValue(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // x9
  int v4; // w8
  int v5; // w10
  int v6; // w8

  if ( a2 < 0 || *(a1 + 16) <= a2 )
    return 0;
  if ( *a1 )
  {
    v3 = *(a3 + 8);
    v4 = *(*a1 + 2LL * a2);
    v5 = *(v3 + 52);
    if ( v5 <= v4 )
      v4 = v4 - v5 + *(v3 + 48);
    v6 = v4 | 0x60000000;
  }
  else
  {
    v6 = *(*(a1 + 8) + 4LL * a2);
  }
  *(a3 + 16) = v6;
  return 1;
}

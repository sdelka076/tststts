//
// Group: compare_myanmar_order
// Total functions: 1
//

//----- (000000000039E1C4) ----------------------------------------------------
__int64 __fastcall compare_myanmar_order(__int64 a1, __int64 a2)
{
  unsigned int v2; // w8
  unsigned int v3; // w9
  bool v4; // cf
  _BOOL4 v5; // w8

  v2 = *(a1 + 19);
  v3 = *(a2 + 19);
  v4 = v2 >= v3;
  v5 = v2 != v3;
  if ( v4 )
    return v5;
  else
    return 0xFFFFFFFFLL;
}

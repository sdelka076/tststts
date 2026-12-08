//
// Group: heroRankedSort_powerDesc
// Total functions: 1
//

//----- (0000000000354910) ----------------------------------------------------
__int64 __fastcall heroRankedSort_powerDesc(__int64 a1, __int64 a2)
{
  int v2; // w8
  int v3; // w9

  v2 = *(a1 + 376);
  v3 = *(a2 + 376);
  if ( v2 == v3 )
    return herodataSort_powerDesc(*(a1 + 360), *(a2 + 360));
  else
    return v2 > v3;
}

//
// Group: heroItemSort_powerDesc
// Total functions: 1
//

//----- (0000000000426B10) ----------------------------------------------------
__int64 __fastcall heroItemSort_powerDesc(__int64 a1, __int64 a2)
{
  int v2; // w8
  int v3; // w9

  v2 = *(a1 + 368);
  v3 = *(a2 + 368);
  if ( v2 == v3 )
    return herodataSort_powerDesc(*(a1 + 344), *(a2 + 344));
  else
    return v2 > v3;
}

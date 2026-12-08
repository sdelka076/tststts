//
// Group: getNextHeroItemSortingMode
// Total functions: 1
//

//----- (000000000085C93C) ----------------------------------------------------
__int64 __fastcall getNextHeroItemSortingMode(__int64 result)
{
  unsigned int v1; // w8
  int v2; // w9

  v1 = 1;
  v2 = result;
  do
  {
    if ( v2 <= 5 )
      ++v2;
    else
      v2 = 0;
    if ( v1 > 6 )
      break;
    ++v1;
  }
  while ( v2 == 6 );
  if ( v2 == 6 )
    return result;
  else
    return v2;
}

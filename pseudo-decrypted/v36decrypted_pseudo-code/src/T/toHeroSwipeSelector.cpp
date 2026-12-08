//
// Group: toHeroSwipeSelector
// Total functions: 1
//

//----- (00000000006FFF7C) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'HeroSwipeSelector::buttonClicked(__int64 result, __int64 a2)
{
  __int64 *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x8

  if ( *(result + 540) < 200.0 )
  {
    result -= 96;
    v2 = *(result + 184);
    v3 = *(v2 + 3);
    if ( v3 >= 1 )
    {
      v4 = *v2;
      v5 = 0;
      while ( *(v4 + 8 * v5) != a2 )
      {
        if ( v3 == ++v5 )
          return result;
      }
      return HeroSwipeSelector::scrollTo(result, v5);
    }
  }
  return result;
}

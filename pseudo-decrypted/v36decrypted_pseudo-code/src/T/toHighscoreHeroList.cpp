//
// Group: toHighscoreHeroList
// Total functions: 1
//

//----- (00000000008647D8) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'HighscoreHeroList::buttonClicked(__int64 result, __int64 a2)
{
  __int64 *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x8
  __int64 v5; // x19
  __int64 v6; // x10
  __int64 v7; // x23
  __int64 v8; // x22
  __int64 v9; // x8
  _BOOL4 v10; // w21
  __int64 MovieClipByName; // x0
  __int64 *v12; // x9

  v2 = *(result + 96);
  v3 = *(v2 + 3);
  if ( v3 >= 1 )
  {
    v4 = *v2;
    v5 = result;
    v6 = 0;
    while ( *(v4 + 8 * v6) != a2 )
    {
      if ( v3 == ++v6 )
        return result;
    }
    v7 = *(a2 + 344);
    v8 = 0;
    do
    {
      v9 = *(v4 + 8 * v8);
      v10 = *(v9 + 344) == v7;
      MovieClipByName = MovieClip::getMovieClipByName(*(v9 + 96), "state_bg");
      result = MovieClip::gotoAndStopFrameIndex(MovieClipByName, v10);
      v12 = *(v5 + 96);
      v4 = *v12;
      if ( *(*(*v12 + 8 * v8) + 344LL) == v7 )
        *(v5 + 104) = v8;
      ++v8;
    }
    while ( v8 < *(v12 + 3) );
  }
  return result;
}

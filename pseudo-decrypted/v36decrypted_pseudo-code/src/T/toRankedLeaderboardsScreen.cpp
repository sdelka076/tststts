//
// Group: toRankedLeaderboardsScreen
// Total functions: 6
//

//----- (00000000006D69D0) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'RankedLeaderboardsScreen::getListType(__int64 a1)
{
  if ( *(a1 + 12) )
    return 5;
  else
    return 4;
}

//----- (0000000000893948) ----------------------------------------------------
void __fastcall `non-virtual thunk to'RankedLeaderboardsScreen::buttonClicked(
        __int64 a1,
        CustomButton *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  RankedLeaderboardsScreen::buttonClicked(
    a1 - 96,
    a2,
    a3,
    a4,
    a5,
    a6,
    a7,
    a8,
    a9,
    a10,
    a11,
    a12,
    a13,
    a14,
    a15,
    a16,
    a17,
    a18,
    a19,
    a20,
    a21,
    a22,
    a23,
    a24,
    a25,
    a26,
    a27,
    a28,
    a29,
    a30,
    a31,
    a32,
    a33,
    a34,
    a35,
    a36,
    a37,
    a38,
    a39);
}

//----- (0000000000999BC8) ----------------------------------------------------
float __fastcall `non-virtual thunk to'RankedLeaderboardsScreen::getLocalScroll(__int64 a1)
{
  return *(a1 + 72);
}

//----- (0000000000A2178C) ----------------------------------------------------
bool __fastcall `non-virtual thunk to'RankedLeaderboardsScreen::shouldAdjustSize(__int64 a1)
{
  return *(a1 + 18) == 0;
}

//----- (0000000000A3AFD8) ----------------------------------------------------
float __fastcall `non-virtual thunk to'RankedLeaderboardsScreen::getGlobalScroll(__int64 a1)
{
  return *(a1 + 76);
}

//----- (0000000000A59B88) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'RankedLeaderboardsScreen::getTargetMovieClip(__int64 a1)
{
  return GUIContainer::getMovieClip(a1 - 192);
}

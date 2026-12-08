//
// Group: toProLeagueScreen
// Total functions: 7
//

//----- (00000000001C51B4) ----------------------------------------------------
__int64 `non-virtual thunk to'ProLeagueScreen::getListType()
{
  return 3;
}

//----- (000000000022DD48) ----------------------------------------------------
void __fastcall `non-virtual thunk to'ProLeagueScreen::buttonClicked(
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
  ProLeagueScreen::buttonClicked(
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

//----- (000000000039EE8C) ----------------------------------------------------
_DWORD *__fastcall `non-virtual thunk to'ProLeagueScreen::getRankingEntryScoreOverride(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *result; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  result = LogicDailyData::getProLeagueSeasonData(PlayerData, *(a1 + 12));
  if ( result )
    return (100000 * result[1]);
  return result;
}

//----- (0000000000992738) ----------------------------------------------------
bool __fastcall `non-virtual thunk to'ProLeagueScreen::shouldAdjustSize(__int64 a1)
{
  return *(a1 + 80) == 0;
}

//----- (00000000009D9074) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'ProLeagueScreen::getTargetMovieClip(__int64 a1)
{
  return GUIContainer::getMovieClip(a1 - 192);
}

//----- (00000000009D9A9C) ----------------------------------------------------
float __fastcall `non-virtual thunk to'ProLeagueScreen::getLocalScroll(__int64 a1)
{
  return *(a1 + 64);
}

//----- (0000000000A2499C) ----------------------------------------------------
float __fastcall `non-virtual thunk to'ProLeagueScreen::getGlobalScroll(__int64 a1)
{
  return *(a1 + 68);
}

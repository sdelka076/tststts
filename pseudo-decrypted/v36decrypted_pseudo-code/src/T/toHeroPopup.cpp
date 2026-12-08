//
// Group: toHeroPopup
// Total functions: 7
//

//----- (000000000022E74C) ----------------------------------------------------
__int64 *__fastcall `non-virtual thunk to'HeroPopup::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 *result; // x0
  char v4; // w1

  v2 = *(a1 + 88);
  result = (a1 - 96);
  if ( v2 == a2 )
    return (*(*result + 392))(result);
  if ( result[24] == a2 )
    return (*(*result + 456))(result);
  if ( result[25] == a2 )
    return (*(*result + 464))(result);
  if ( result[44] == a2 )
  {
    if ( result[43] )
    {
      v4 = 0;
      return HeroPopup::toggleSorting(result, v4);
    }
  }
  else if ( result[45] == a2 && result[43] )
  {
    v4 = 1;
    return HeroPopup::toggleSorting(result, v4);
  }
  return result;
}

//----- (00000000002D4E84) ----------------------------------------------------
float __fastcall `non-virtual thunk to'HeroPopup::getTopMarginHeight(__int64 a1)
{
  return PopupBase::getNaviHeight(a1 - 336);
}

//----- (00000000004925D0) ----------------------------------------------------
double __fastcall `non-virtual thunk to'HeroPopup::~HeroPopup(__int64 a1)
{
  return HeroPopup::~HeroPopup(a1 - 336);
}

//----- (000000000057544C) ----------------------------------------------------
__int64 `non-virtual thunk to'HeroPopup::getCharacterToShowSelected()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return *(LogicClientHome::getPlayerData(Home) + 288);
}

//----- (000000000072F358) ----------------------------------------------------
__int64 `non-virtual thunk to'HeroPopup::getHeroItemMode()
{
  return 3;
}

//----- (00000000007CD620) ----------------------------------------------------
void __fastcall `non-virtual thunk to'HeroPopup::onHeroItemSelected(__int64 a1, __int64 a2)
{
  HeroPopup::heroSelected(a1 - 336, *(a2 + 344), 0);
}

//----- (00000000008BC324) ----------------------------------------------------
void __fastcall `non-virtual thunk to'HeroPopup::~HeroPopup(__int64 a1)
{
  void *v1; // x19

  v1 = (a1 - 336);
  HeroPopup::~HeroPopup(a1 - 336);
  ___ZdlPv(v1);
}

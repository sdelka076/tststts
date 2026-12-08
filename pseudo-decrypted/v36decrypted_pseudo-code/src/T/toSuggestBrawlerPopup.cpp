//
// Group: toSuggestBrawlerPopup
// Total functions: 9
//

//----- (0000000000532FD0) ----------------------------------------------------
float __fastcall `non-virtual thunk to'SuggestBrawlerPopup::getTopMarginHeight(__int64 a1)
{
  return PopupBase::getNaviHeight(a1 - 336);
}

//----- (00000000006638A4) ----------------------------------------------------
void __fastcall `non-virtual thunk to'SuggestBrawlerPopup::~SuggestBrawlerPopup(__int64 a1)
{
  void *v1; // x19

  v1 = (a1 - 336);
  SuggestBrawlerPopup::~SuggestBrawlerPopup(a1 - 336);
  ___ZdlPv(v1);
}

//----- (0000000000747EE4) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'SuggestBrawlerPopup::onHeroItemSelected(__int64 a1, const HeroItem *a2)
{
  return SuggestBrawlerPopup::onHeroItemSelected((a1 - 336), a2);
}
// 89B824: using guessed type _QWORD SuggestBrawlerPopup::onHeroItemSelected(SuggestBrawlerPopup *__hidden this, const HeroItem *);

//----- (0000000000888D0C) ----------------------------------------------------
void __fastcall `non-virtual thunk to'SuggestBrawlerPopup::createCustomItemList(__int64 a1, int *a2)
{
  SuggestBrawlerPopup::createCustomItemList(a1 - 336, a2);
}

//----- (00000000008E4AF8) ----------------------------------------------------
__int64 `non-virtual thunk to'SuggestBrawlerPopup::getHeroItemMode()
{
  return 5;
}

//----- (000000000092AA38) ----------------------------------------------------
void __fastcall `non-virtual thunk to'SuggestBrawlerPopup::buttonClicked(__int64 a1, __int64 a2)
{
  SuggestBrawlerPopup::buttonClicked((a1 - 96), a2);
}

//----- (000000000093F034) ----------------------------------------------------
double __fastcall `non-virtual thunk to'SuggestBrawlerPopup::~SuggestBrawlerPopup(__int64 a1)
{
  return SuggestBrawlerPopup::~SuggestBrawlerPopup(a1 - 336);
}

//----- (00000000009C0C2C) ----------------------------------------------------
__int64 `non-virtual thunk to'SuggestBrawlerPopup::hasCustomItemList()
{
  return 1;
}

//----- (0000000000A4238C) ----------------------------------------------------
__int64 `non-virtual thunk to'SuggestBrawlerPopup::getCustomSort()
{
  return 2;
}

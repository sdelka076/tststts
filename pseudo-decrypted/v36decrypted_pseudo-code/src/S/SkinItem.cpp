//
// Group: SkinItem
// Total functions: 4
//

//----- (00000000003918D4) ----------------------------------------------------
void __fastcall SkinItem::refresh(__int64 a1, __int64 a2)
{
  __int64 MovieClipByName; // x19
  __int64 TextFieldByName; // x22
  void *TID; // x0
  void *String; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  bool v11; // w21
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 ConfData; // x0
  int SkinUnlockCostInGems; // w20
  __int64 v16; // x0
  int v17[4]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v18; // [xsp+18h] [xbp-38h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(*(*(a1 + 8) + 96LL), "skin_button");
  *(MovieClipByName + 8) = *(a1 + 16) != 0;
  (*(**(a1 + 8) + 104LL))(*(a1 + 8));
  if ( *(a1 + 16) )
  {
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "name_txt");
    TID = LogicData::getTID(*(a1 + 16));
    String = StringTable::getString(TID);
    StringTable::stripLineBreaks(String, v17);
    TextField::setText(TextFieldByName, v17);
    String::~String(v17);
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    LOBYTE(TextFieldByName) = LogicDailyData::hasUnlockedSkin(PlayerData, *(a1 + 16));
    v11 = *(a1 + 16) == a2;
    *(MovieClip::getMovieClipByName(MovieClipByName, "skin_selected") + 8) = v11;
    *(MovieClip::getMovieClipByName(MovieClipByName, "checkmark") + 8) = TextFieldByName & 1;
    if ( (TextFieldByName & 1) != 0 )
    {
      *(MovieClip::getMovieClipByName(MovieClipByName, "gem_icon") + 8) = 0;
    }
    else
    {
      v12 = HomeMode::getInstance();
      v13 = LogicHomeMode::getHome(*(v12 + 48));
      ConfData = LogicClientHome::getConfData(v13);
      SkinUnlockCostInGems = LogicConfData::getSkinUnlockCostInGems(ConfData, *(a1 + 16));
      v16 = MovieClip::getTextFieldByName(MovieClipByName, "gem_price");
      TextField::setNumberText(v16, SkinUnlockCostInGems, 0);
    }
  }
}

//----- (000000000051CD50) ----------------------------------------------------
// Alternative name is '_ZN8SkinItemD1Ev'
_QWORD *__fastcall SkinItem::~SkinItem(_QWORD *result)
{
  result[1] = 0;
  result[2] = 0;
  *result = off_D72270;
  return result;
}
// D72270: using guessed type void (__fastcall *off_D72270[2])(SkinItem *__hidden this);

//----- (00000000006D8834) ----------------------------------------------------
_QWORD *__fastcall SkinItem::SkinItem(_QWORD *result, __int64 a2, __int64 a3)
{
  *result = off_D72270;
  result[1] = a2;
  result[2] = a3;
  return result;
}
// D72270: using guessed type void (__fastcall *off_D72270[2])(SkinItem *__hidden this);

//----- (00000000008E8510) ----------------------------------------------------
__int64 __fastcall SkinItem::getMovieClip(__int64 a1)
{
  return *(*(a1 + 8) + 96LL);
}

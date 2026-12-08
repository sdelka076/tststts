//
// Group: CountryItem
// Total functions: 3
//

//----- (000000000025914C) ----------------------------------------------------
void __fastcall CountryItem::~CountryItem(_QWORD *a1)
{
  *a1 = off_D540A0;
  a1[42] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D540A0: using guessed type void (__fastcall *off_D540A0[2])(CountryItem *__hidden this);

//----- (000000000056022C) ----------------------------------------------------
// Alternative name is '_ZN11CountryItemD1Ev'
double __fastcall CountryItem::~CountryItem(__int64 a1)
{
  *a1 = off_D540A0;
  *(a1 + 336) = 0;
  return GameButton::~GameButton(a1);
}
// D540A0: using guessed type void (__fastcall *off_D540A0[2])(CountryItem *__hidden this);

//----- (0000000000639B64) ----------------------------------------------------
// Alternative name is '_ZN11CountryItemC1EPK15LogicRegionDataS2_'
__int64 __fastcall CountryItem::CountryItem(__int64 a1, __int64 a2, __int64 a3)
{
  DisplayObject *MovieClip; // x21
  __int64 TextFieldByName; // x22
  __int64 result; // x0
  const char *v9; // [xsp+0h] [xbp-70h]
  _QWORD v10[2]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v13; // [xsp+38h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *a1 = off_D540A0;
  *(a1 + 336) = a3;
  String::String(v12, "sc/ui.sc");
  String::String(v11, "country_item");
  MovieClip = StringTable::getMovieClip(v12, v11);
  String::~String(v11);
  String::~String(v12);
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "Text");
  LogicData::getName(*(a1 + 336));
  String::format(v10, "%s (%s)", v9);
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v10, 0, 0);
  String::~String(v10);
  result = MovieClip::gotoAndStopFrameIndex(MovieClip, *(a1 + 336) != a2);
  *(a1 + 64) = 1;
  return result;
}
// 639C50: variable 'v9' is possibly undefined
// D540A0: using guessed type void (__fastcall *off_D540A0[2])(CountryItem *__hidden this);

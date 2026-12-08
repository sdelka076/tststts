//
// Group: ColorItem
// Total functions: 3
//

//----- (00000000002C6784) ----------------------------------------------------
void __fastcall ColorItem::~ColorItem(_QWORD *a1)
{
  *a1 = off_D36980;
  a1[42] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D36980: using guessed type void (__fastcall *off_D36980[2])(ColorItem *__hidden this);

//----- (00000000006858FC) ----------------------------------------------------
// Alternative name is '_ZN9ColorItemC1EPK18LogicNameColorData'
__int64 __fastcall ColorItem::ColorItem(__int64 a1, __int64 a2)
{
  DisplayObject *MovieClip; // x21
  __int64 Instance; // x0
  _DWORD *OwnDisplayData; // x22
  __int64 NameColor; // x23
  __int64 result; // x0
  _BYTE v9[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v12; // [xsp+38h] [xbp-48h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *a1 = off_D36980;
  *(a1 + 336) = a2;
  String::String(v11, "sc/ui.sc");
  String::String(v10, "player_name_color_entry");
  MovieClip = StringTable::getMovieClip(v11, v10);
  String::~String(v10);
  String::~String(v11);
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  Instance = HomeMode::getInstance();
  OwnDisplayData = HomeMode::createOwnDisplayData(Instance);
  NameColor = PlayerDisplayData::getNameColor(OwnDisplayData);
  PlayerDisplayData::setNameColor(OwnDisplayData, a2);
  String::String(v9, "label_txt");
  DecoratedTextField::setupPlayerNameText(MovieClip, v9, OwnDisplayData);
  String::~String(v9);
  if ( OwnDisplayData )
  {
    PlayerDisplayData::destruct(OwnDisplayData);
    String::~String(OwnDisplayData);
    ___ZdlPv(OwnDisplayData);
  }
  result = MovieClip::gotoAndStopFrameIndex(MovieClip, NameColor != a2);
  *(a1 + 64) = 1;
  return result;
}
// D36980: using guessed type void (__fastcall *off_D36980[2])(ColorItem *__hidden this);

//----- (000000000090BDE4) ----------------------------------------------------
// Alternative name is '_ZN9ColorItemD1Ev'
double __fastcall ColorItem::~ColorItem(__int64 a1)
{
  *a1 = off_D36980;
  *(a1 + 336) = 0;
  return GameButton::~GameButton(a1);
}
// D36980: using guessed type void (__fastcall *off_D36980[2])(ColorItem *__hidden this);

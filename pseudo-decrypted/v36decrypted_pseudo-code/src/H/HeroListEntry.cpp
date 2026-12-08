//
// Group: HeroListEntry
// Total functions: 8
//

//----- (000000000027227C) ----------------------------------------------------
// Alternative name is '_ZN13HeroListEntryD1Ev'
double __fastcall HeroListEntry::~HeroListEntry(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[42];
  *a1 = off_D52240;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[42] = 0;
  a1[43] = 0;
  return GameButton::~GameButton(a1);
}
// D52240: using guessed type void (__fastcall *off_D52240[2])(HeroListEntry *__hidden this);

//----- (00000000003A4B68) ----------------------------------------------------
__int64 __fastcall HeroListEntry::setSelected(__int64 a1, char a2)
{
  __int64 MovieClipByName; // x0

  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "state_bg");
  return MovieClip::gotoAndStopFrameIndex(MovieClipByName, a2 & 1);
}

//----- (00000000004004B8) ----------------------------------------------------
void __fastcall HeroListEntry::~HeroListEntry(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[42];
  *a1 = off_D52240;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[42] = 0;
  a1[43] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D52240: using guessed type void (__fastcall *off_D52240[2])(HeroListEntry *__hidden this);

//----- (00000000005C3FD8) ----------------------------------------------------
// Alternative name is '_ZN13HeroListEntryC1EPK18LogicCharacterData'
__int64 __fastcall HeroListEntry::HeroListEntry(_QWORD *a1, __int64 a2)
{
  __int64 MovieClip; // x21
  __int64 MovieClipByName; // x22
  _QWORD *v6; // x24
  __int64 IconSWF; // x25
  char *IconExportName; // x0
  __int64 v9; // x24
  __int64 v10; // x0
  __int64 result; // x0
  _BYTE v12[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v14[2]; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v15[3]; // [xsp+38h] [xbp-58h] BYREF

  v15[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *a1 = off_D52240;
  a1[42] = 0;
  a1[43] = 0;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "leaderboard_character");
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "image_ph");
  v6 = ___Znwm(0x80u);
  DataIcon::DataIcon(v6, 0);
  a1[42] = v6;
  IconSWF = LogicData::getIconSWF(a2);
  IconExportName = LogicData::getIconExportName(a2);
  String::substring(IconExportName, 10, v13);
  operator+("hero_icon_", v13, v14);
  operator+(v14, "_small", v15);
  DataIcon::setIconClip(v6, IconSWF, v15);
  String::~String(v15);
  String::~String(v14);
  String::~String(v13);
  *(MovieClip::getMovieClipByName(MovieClipByName, "image_ph") + 8) = 0;
  v9 = a1[42];
  String::String(v12, "image_ph");
  DataIcon::replaceInstanceWithIcon(v9, MovieClipByName, v12, 1, 1);
  String::~String(v12);
  v10 = MovieClip::getMovieClipByName(MovieClip, "state_bg");
  MovieClip::gotoAndStopFrameIndex(v10, 0);
  result = (*(*a1 + 296LL))(a1, MovieClip, 1);
  *(MovieClip + 64) = 1;
  a1[43] = a2;
  return result;
}
// D52240: using guessed type void (__fastcall *off_D52240[2])(HeroListEntry *__hidden this);

//----- (00000000005F6BAC) ----------------------------------------------------
__int64 __fastcall HeroListEntry::getHero(__int64 a1)
{
  return *(a1 + 344);
}

//----- (00000000009A63D8) ----------------------------------------------------
__int64 __fastcall HeroListEntry::touchMoved(__int64 a1)
{
  GameButton::touchMoved(a1);
  return 0;
}

//----- (00000000009E119C) ----------------------------------------------------
__int64 __fastcall HeroListEntry::touchReleased(__int64 a1, __int64 a2)
{
  GameButton::touchReleased(a1, a2);
  return 0;
}

//----- (0000000000A5CA1C) ----------------------------------------------------
__int64 __fastcall HeroListEntry::touchPressed(_DWORD *a1, __int64 a2)
{
  GameButton::touchPressed(a1, a2);
  return 0;
}

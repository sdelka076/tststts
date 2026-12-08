//
// Group: EmoteButton
// Total functions: 10
//

//----- (000000000018A318) ----------------------------------------------------
// Alternative name is '_ZN11EmoteButtonC1EPK14LogicEmoteDataP9MovieClip'
void __fastcall EmoteButton::EmoteButton(_QWORD *a1, __int64 a2, __int64 a3)
{
  void *v6; // x21
  __int64 v7; // x21

  GameButton::GameButton(a1);
  *a1 = off_D2D2A0;
  a1[42] = 0;
  CustomButton::setMovieClip(a1, a3, 1);
  v6 = a1[42];
  if ( v6 )
  {
    EmoteIcon::~EmoteIcon(a1[42]);
    ___ZdlPv(v6);
  }
  a1[42] = 0;
  v7 = ___Znwm(0x38u);
  EmoteIcon::EmoteIcon(v7, a2, a1[12], 0);
  a1[42] = v7;
}
// D2D2A0: using guessed type void (__fastcall *off_D2D2A0[2])(EmoteButton *__hidden this);

//----- (000000000019C158) ----------------------------------------------------
__int64 __fastcall EmoteButton::getEmote(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 336);
  if ( v1 )
    return *(v1 + 48);
  else
    return 0;
}

//----- (00000000003B18A8) ----------------------------------------------------
void __fastcall EmoteButton::playAnim(__int64 a1, int a2, char a3)
{
  EmoteIcon::playAnim(*(a1 + 336), a2, a3 & 1, 0.0);
}

//----- (0000000000415974) ----------------------------------------------------
__int64 __fastcall EmoteButton::setInUse(__int64 result, char a2)
{
  __int64 v2; // x8

  v2 = *(result + 336);
  if ( *(v2 + 16) )
    *(*(v2 + 24) + 8LL) = a2 & 1;
  return result;
}

//----- (0000000000573C5C) ----------------------------------------------------
void __fastcall EmoteButton::buttonPressed(__int64 a1)
{
  int Rarity; // w19
  __int64 Instance; // x0
  bool v4; // zf
  __int64 v5; // x19
  char *v6; // x0
  void *String; // x1
  int32x2_t v8; // d1

  GameButton::buttonPressed(a1);
  if ( !CustomButton::getButtonListener(a1) && EmoteIcon::selectIfCan(*(a1 + 336), *(a1 + 280)) == 1 )
  {
    Rarity = LogicEmoteData::getRarity(*(*(a1 + 336) + 48LL));
    Instance = GUI::getInstance();
    v4 = Rarity == 4;
    v5 = Instance;
    if ( v4 )
      v6 = "TID_EMOTE_EQUIP_NOT_OWNED_SPECIAL";
    else
      v6 = "TID_EMOTE_EQUIP_NOT_OWNED";
    String = StringTable::getString(v6);
    GUI::showCenteredFloaterText(v5, String, -1, 0.0, v8);
  }
}
// 573CEC: variable 'v8' is possibly undefined

//----- (000000000069F314) ----------------------------------------------------
__int64 __fastcall EmoteButton::setSelected(__int64 result, char a2)
{
  __int64 *v2; // x8
  __int64 v3; // x9

  v2 = *(result + 336);
  v3 = v2[2];
  if ( v3 )
  {
    *(v3 + 8) = a2 & 1;
    result = *v2;
    if ( *v2 )
      return MovieClip::setChildVisible(result, "rarity_bg_highlight", a2 & 1);
  }
  return result;
}

//----- (00000000006C6720) ----------------------------------------------------
void __fastcall EmoteButton::~EmoteButton(_QWORD *a1)
{
  void *v1; // x20

  v1 = a1[42];
  *a1 = off_D2D2A0;
  if ( v1 )
  {
    EmoteIcon::~EmoteIcon(v1);
    ___ZdlPv(v1);
  }
  a1[42] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D2D2A0: using guessed type void (__fastcall *off_D2D2A0[2])(EmoteButton *__hidden this);

//----- (00000000006CE490) ----------------------------------------------------
__int64 __fastcall EmoteButton::update(__int64 a1)
{
  __int64 v1; // x19
  __int64 result; // x0

  v1 = *(a1 + 336);
  result = *(v1 + 32);
  if ( result )
  {
    result = (*(*result + 16LL))(result);
    if ( (result & 1) != 0 )
    {
      result = *(v1 + 32);
      if ( result )
        result = (*(*result + 8LL))(result);
      *(v1 + 32) = 0;
    }
  }
  return result;
}

//----- (00000000007D9DD4) ----------------------------------------------------
// Alternative name is '_ZN11EmoteButtonD1Ev'
double __fastcall EmoteButton::~EmoteButton(_QWORD *a1)
{
  void *v1; // x20

  v1 = a1[42];
  *a1 = off_D2D2A0;
  if ( v1 )
  {
    EmoteIcon::~EmoteIcon(v1);
    ___ZdlPv(v1);
  }
  a1[42] = 0;
  return GameButton::~GameButton(a1);
}
// D2D2A0: using guessed type void (__fastcall *off_D2D2A0[2])(EmoteButton *__hidden this);

//----- (00000000008BB36C) ----------------------------------------------------
void __fastcall EmoteButton::refreshEmote(__int64 a1, __int64 a2)
{
  void *v2; // x21
  __int64 v5; // x21

  v2 = *(a1 + 336);
  if ( v2 )
  {
    EmoteIcon::~EmoteIcon(*(a1 + 336));
    ___ZdlPv(v2);
  }
  *(a1 + 336) = 0;
  v5 = ___Znwm(0x38u);
  EmoteIcon::EmoteIcon(v5, a2, *(a1 + 96), 0);
  *(a1 + 336) = v5;
}

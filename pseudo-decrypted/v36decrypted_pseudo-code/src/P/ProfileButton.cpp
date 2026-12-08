//
// Group: ProfileButton
// Total functions: 6
//

//----- (00000000003FD544) ----------------------------------------------------
// Alternative name is '_ZN13ProfileButtonC1EP10GameButton'
void __fastcall ProfileButton::ProfileButton(__int64 a1, __int64 a2)
{
  *a1 = a2;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0xFFFFFFFFLL;
  ProfileButton::refreshProfile(a1);
}

//----- (0000000000488A08) ----------------------------------------------------
// Alternative name is '_ZN13ProfileButtonD1Ev'
__int64 __fastcall ProfileButton::~ProfileButton(_QWORD *a1)
{
  __int64 result; // x0

  result = a1[1];
  if ( result )
    result = (*(*result + 8LL))(result);
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0xFFFFFFFFLL;
  return result;
}

//----- (00000000005972DC) ----------------------------------------------------
void __fastcall ProfileButton::refreshPlayerName(__int64 a1)
{
  __int64 v2; // x19
  MovieClipHelper *TextFieldRecursive; // x19
  int v4; // w1
  __int64 Instance; // x0
  _DWORD *OwnDisplayData; // x20
  _BYTE v7[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(*a1 + 96LL);
  String::String(v7, "player_name_txt");
  TextFieldRecursive = MovieClipHelper::getTextFieldRecursive(v2, v7);
  String::~String(v7);
  if ( TextFieldRecursive )
  {
    v4 = *(a1 + 16);
    if ( v4 == -1 )
    {
      *(a1 + 16) = TextField::getFontSize(TextFieldRecursive);
      *(a1 + 20) = DisplayObject::getY(TextFieldRecursive);
    }
    else
    {
      TextField::setFontSize(TextFieldRecursive, v4);
      DisplayObject::setY(TextFieldRecursive, *(a1 + 20));
    }
    Instance = HomeMode::getInstance();
    OwnDisplayData = HomeMode::createOwnDisplayData(Instance);
    DecoratedTextField::setupPlayerNameText(TextFieldRecursive, OwnDisplayData);
    if ( OwnDisplayData )
    {
      PlayerDisplayData::destruct(OwnDisplayData);
      String::~String(OwnDisplayData);
      ___ZdlPv(OwnDisplayData);
    }
  }
}

//----- (00000000005DFA64) ----------------------------------------------------
__int64 ProfileButton::showHint()
{
  return 1;
}

//----- (00000000007C2974) ----------------------------------------------------
__int64 __fastcall ProfileButton::refreshPlayerThumbnail(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v5; // x20
  _QWORD *v6; // x21
  __int64 IconSWF; // x22
  __int64 IconExportName; // x0
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 result; // x0
  _BYTE v12[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v13; // [xsp+18h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[1];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[1] = 0;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v5 = *(LogicClientHome::getPlayerData(Home) + 32);
  v6 = ___Znwm(0x80u);
  DataIcon::DataIcon(v6, 0);
  a1[1] = v6;
  IconSWF = LogicData::getIconSWF(v5);
  IconExportName = LogicData::getIconExportName(v5);
  DataIcon::setIconClip(v6, IconSWF, IconExportName);
  v9 = a1[1];
  v10 = *(*a1 + 96LL);
  String::String(v12, "player_image_ph");
  DataIcon::replaceInstanceWithIcon(v9, v10, v12, 2, 1);
  String::~String(v12);
  result = MovieClip::getMovieClipByName(*(*a1 + 96LL), "player_image_ph");
  *(result + 8) = 0;
  return result;
}

//----- (0000000000959F98) ----------------------------------------------------
void __fastcall ProfileButton::refreshProfile(__int64 a1)
{
  __int64 v1; // x19
  __int64 PlayerAvatar; // x0
  __int64 v3; // x20
  MovieClipHelper *TextFieldRecursive; // x22
  __int64 Instance; // x0
  _DWORD *OwnDisplayData; // x21
  int v7; // [xsp+0h] [xbp-60h]
  _QWORD v8[2]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v9[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v10; // [xsp+28h] [xbp-38h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(*a1 + 96LL);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( v1 )
  {
    v3 = PlayerAvatar;
    String::String(v9, "player_name_txt");
    TextFieldRecursive = MovieClipHelper::getTextFieldRecursive(v1, v9);
    String::~String(v9);
    Instance = HomeMode::getInstance();
    OwnDisplayData = HomeMode::createOwnDisplayData(Instance);
    DecoratedTextField::setupPlayerNameText(TextFieldRecursive, OwnDisplayData);
    if ( OwnDisplayData )
    {
      PlayerDisplayData::destruct(OwnDisplayData);
      String::~String(OwnDisplayData);
      ___ZdlPv(OwnDisplayData);
    }
    LogicClientAvatar::getScore(v3);
    String::format(v8, "%i", v7);
    MovieClip::setText(v1, "player_trophy_txt", v8);
    String::~String(v8);
  }
}
// 95A048: variable 'v7' is possibly undefined

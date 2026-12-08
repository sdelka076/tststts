//
// Group: DecoratedTextField
// Total functions: 14
//

//----- (0000000000229CE8) ----------------------------------------------------
__int64 __fastcall DecoratedTextField::setupPlayerNameTextYou(__int64 a1, __int64 a2, _DWORD *a3, char a4, char a5)
{
  __int64 v8; // x0
  __int64 v9; // x19
  __int64 ClientGlobals; // x0
  _QWORD v12[3]; // [xsp+8h] [xbp-48h] BYREF

  v12[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = DecoratedTextField::getOrReplace(a1, a2);
  v9 = v8;
  if ( v8 )
  {
    DecoratedTextField::setPlayerName(v8, a3, 0, 0xFFFFFFFF);
    if ( (a4 & 1) == 0 )
      return v9;
  }
  else
  {
    String::format(v12, "No decorated text field '%s' available for player name");
    Debugger::warning();
    String::~String(v12);
    if ( (a4 & 1) == 0 )
      return v9;
  }
  if ( (a5 & 1) != 0 )
  {
    BlingTextField::setGradient(v9, 0);
    BlingTextField::setBlingEnabled(v9, 0, 0);
    *(v9 + 64) = -1;
    *(v9 + 78) = 0;
    ClientGlobals = LogicDataTables::getClientGlobals();
    *(v9 + 64) = LogicStringUtil::strHexToInt(ClientGlobals + 1480);
  }
  return v9;
}

//----- (0000000000316538) ----------------------------------------------------
void __fastcall DecoratedTextField::~DecoratedTextField(_QWORD *a1)
{
  __int64 v2; // x0

  *a1 = off_D45160;
  v2 = String::operator=((a1 + 36), &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2030);
  String::~String(v2);
  BlingTextField::~BlingTextField(a1);
  ___ZdlPv(a1);
}
// D45160: using guessed type void (__fastcall *off_D45160[2])(DecoratedTextField *__hidden this);

//----- (0000000000395CDC) ----------------------------------------------------
// Alternative name is '_ZN18DecoratedTextFieldC1EP9TextField'
__int64 __fastcall DecoratedTextField::DecoratedTextField(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BlingTextField::BlingTextField(a1, a2, 0);
  *a1 = off_D45160;
  String::String((a1 + 288));
  result = String::operator=(a1 + 288, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2030);
  *(a1 + 60) = 726355;
  return result;
}
// D45160: using guessed type void (__fastcall *off_D45160[2])(DecoratedTextField *__hidden this);

//----- (000000000039D628) ----------------------------------------------------
__int64 __fastcall DecoratedTextField::setupDecoratedText(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  __int64 v6; // x19

  v5 = DecoratedTextField::getOrReplace(a1);
  v6 = v5;
  if ( v5 )
    DecoratedTextField::setDecoratedText(v5, a2, a3);
  else
    Debugger::warning();
  return v6;
}

//----- (000000000041C130) ----------------------------------------------------
__int64 __fastcall DecoratedTextField::clearDecoration(__int64 a1)
{
  __int64 result; // x0

  BlingTextField::setGradient(a1, 0);
  result = BlingTextField::setBlingEnabled(a1, 0, 0);
  *(a1 + 64) = -1;
  *(a1 + 78) = 1;
  return result;
}

//----- (00000000005408F4) ----------------------------------------------------
__int64 __fastcall DecoratedTextField::getOrReplace(__int64 a1, __int64 a2)
{
  __int64 OriginalTextField; // x0
  __int64 v4; // x19
  __int64 v5; // x21

  OriginalTextField = BlingTextField::getOriginalTextField(a1, a2, 0);
  v4 = OriginalTextField;
  if ( OriginalTextField && *(OriginalTextField + 60) != 726355 )
  {
    v5 = ___Znwm(0x130u);
    BlingTextField::BlingTextField(v5, v4, 0);
    *v5 = off_D45160;
    String::String((v5 + 288));
    String::operator=(v5 + 288, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2030);
    *(v5 + 60) = 726355;
    BlingTextField::initToReplace(v5, a1, v4, 0, 0, 0);
    return v5;
  }
  return v4;
}
// D45160: using guessed type void (__fastcall *off_D45160[2])(DecoratedTextField *__hidden this);

//----- (000000000056560C) ----------------------------------------------------
// Alternative name is '_ZN18DecoratedTextFieldD1Ev'
double __fastcall DecoratedTextField::~DecoratedTextField(_QWORD *a1)
{
  __int64 v2; // x0

  *a1 = off_D45160;
  v2 = String::operator=((a1 + 36), &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2030);
  String::~String(v2);
  return BlingTextField::~BlingTextField(a1);
}
// D45160: using guessed type void (__fastcall *off_D45160[2])(DecoratedTextField *__hidden this);

//----- (00000000005D430C) ----------------------------------------------------
__int64 __fastcall DecoratedTextField::setupPlayerNameText(__int64 a1, _DWORD *a2)
{
  __int64 v3; // x0
  __int64 v4; // x19

  v3 = DecoratedTextField::getOrReplace(a1);
  v4 = v3;
  if ( v3 )
    DecoratedTextField::setPlayerName(v3, a2, 0, 0xFFFFFFFF);
  else
    Debugger::warning();
  return v4;
}

//----- (00000000006CC744) ----------------------------------------------------
__int64 __fastcall DecoratedTextField::replace(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  v4 = ___Znwm(0x130u);
  BlingTextField::BlingTextField(v4, a2, 0);
  *v4 = off_D45160;
  String::String((v4 + 288));
  String::operator=(v4 + 288, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2030);
  *(v4 + 60) = 726355;
  BlingTextField::initToReplace(v4, a1, a2, 0, 0, 0);
  return v4;
}
// D45160: using guessed type void (__fastcall *off_D45160[2])(DecoratedTextField *__hidden this);

//----- (00000000007248A0) ----------------------------------------------------
void __fastcall DecoratedTextField::setDecoratedText(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // w21
  _BYTE v6[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = a3 != 0;
  BlingTextField::setGradient(a1, a3);
  BlingTextField::setBlingEnabled(a1, v5, 0);
  *(a1 + 78) = 0;
  String::String(v6, a1 + 144);
  TextField::setText(a1, a2);
  if ( !String::equals(v6, a1 + 144) || !String::equals(a1 + 288, a1 + 144) )
  {
    MovieClipHelper::setTextAndScaleIfNecessary(a1, a2, 0, 0);
    String::operator=(a1 + 288, a1 + 144);
  }
  String::~String(v6);
}

//----- (0000000000759D24) ----------------------------------------------------
__int64 __fastcall DecoratedTextField::setupPlayerNameText(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // x0
  __int64 v5; // x19
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = DecoratedTextField::getOrReplace(a1, a2);
  v5 = v4;
  if ( v4 )
  {
    DecoratedTextField::setPlayerName(v4, a3, 0, 0xFFFFFFFF);
  }
  else
  {
    String::format(v7, "No decorated text field '%s' available for player name");
    Debugger::warning();
    String::~String(v7);
  }
  return v5;
}

//----- (000000000075A6C0) ----------------------------------------------------
__int64 __fastcall DecoratedTextField::getOrReplace(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x21

  v1 = a1;
  if ( a1 && *(a1 + 60) != 726355 )
  {
    v2 = *(a1 + 48);
    if ( v2 && ((*(*v2 + 120LL))(*(a1 + 48)) & 1) != 0 )
    {
      v3 = ___Znwm(0x130u);
      BlingTextField::BlingTextField(v3, v1, 0);
      *v3 = off_D45160;
      String::String((v3 + 288));
      String::operator=(v3 + 288, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2030);
      *(v3 + 60) = 726355;
      BlingTextField::initToReplace(v3, v2, v1, 0, 0, 0);
      return v3;
    }
    else
    {
      Debugger::error("DecoratedTextField parent must be a MovieClip!");
      return 0;
    }
  }
  return v1;
}
// D45160: using guessed type void (__fastcall *off_D45160[2])(DecoratedTextField *__hidden this);

//----- (00000000008666D0) ----------------------------------------------------
void __fastcall DecoratedTextField::setPlayerName(__int64 a1, _DWORD *a2, __int64 a3, unsigned int a4)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w0
  int v12; // w8
  __int64 ColorGradientData; // x23
  __int64 NameColor; // x0
  __int64 v15; // x0
  int Color; // w0
  _BYTE v17[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v18; // [xsp+18h] [xbp-38h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  }
  else
  {
    CurrentBrawlPassSeason = 999999;
  }
  v12 = a2[7];
  if ( v12 == -2 || v12 != -1 && v12 >= CurrentBrawlPassSeason )
  {
    NameColor = PlayerDisplayData::getNameColor(a2);
    ColorGradientData = LogicNameColorData::getColorGradientData(NameColor);
  }
  else
  {
    ColorGradientData = 0;
  }
  v15 = PlayerDisplayData::getNameColor(a2);
  Color = LogicNameColorData::getColor(v15);
  if ( Color != -10000 )
    *(a1 + 64) = Color;
  if ( a3 )
    String::String(v17, a3);
  else
    GUI::formatPlayerName(a2, a4, v17);
  DecoratedTextField::setDecoratedText(a1, v17, ColorGradientData);
  String::~String(v17);
}

//----- (000000000097C73C) ----------------------------------------------------
void __fastcall DecoratedTextField::setPlainText(__int64 a1, __int64 a2)
{
  BlingTextField::setGradient(a1, 0);
  BlingTextField::setBlingEnabled(a1, 0, 0);
  *(a1 + 64) = -1;
  *(a1 + 78) = 1;
  TextField::setText(a1, a2);
}

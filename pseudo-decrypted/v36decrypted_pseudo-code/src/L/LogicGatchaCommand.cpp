//
// Group: LogicGatchaCommand
// Total functions: 15
//

//----- (0000000000217D18) ----------------------------------------------------
void __fastcall LogicGatchaCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 28) = 0;
}

//----- (0000000000268B50) ----------------------------------------------------
// Alternative name is '_ZN18LogicGatchaCommandC1Ev'
void __fastcall LogicGatchaCommand::LogicGatchaCommand(__int64 a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D6D0C0;
  *(a1 + 28) = 0;
}
// D6D0C0: using guessed type __int64 (__fastcall *off_D6D0C0)(LogicGatchaCommand *__hidden this);

//----- (0000000000323548) ----------------------------------------------------
__int64 __fastcall LogicGatchaCommand::getGatchaCount(__int64 a1, int a2)
{
  int v2; // w1

  switch ( a2 )
  {
    case 4:
      goto LABEL_4;
    case 3:
      v2 = 10005;
      return LogicConfData::getIntValue(a1, v2);
    case 1:
LABEL_4:
      v2 = 10003;
      return LogicConfData::getIntValue(a1, v2);
  }
  return 1;
}

//----- (000000000040C814) ----------------------------------------------------
// Alternative name is '_ZN18LogicGatchaCommandC1Ei'
void __fastcall LogicGatchaCommand::LogicGatchaCommand(__int64 a1, int a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D6D0C0;
  *(a1 + 28) = a2;
}
// D6D0C0: using guessed type __int64 (__fastcall *off_D6D0C0)(LogicGatchaCommand *__hidden this);

//----- (00000000005C5910) ----------------------------------------------------
__int64 __fastcall LogicGatchaCommand::getChestType(__int64 a1, int a2)
{
  if ( a2 == 3 )
    return 11;
  if ( a2 == 1 || a2 == 4 )
    return 12;
  else
    return 10;
}

//----- (0000000000606854) ----------------------------------------------------
__int64 LogicGatchaCommand::getCommandType()
{
  return 500;
}

//----- (0000000000672EE8) ----------------------------------------------------
bool __fastcall LogicGatchaCommand::isUseScriptedSequence(int a1)
{
  return (a1 | 1) == 5;
}

//----- (00000000007BE300) ----------------------------------------------------
__int64 __fastcall LogicGatchaCommand::getGemCost(__int64 a1, int a2)
{
  __int64 ConfData; // x0
  int v3; // w1

  if ( a2 == 2 )
  {
    ConfData = LogicClientHome::getConfData(a1);
    v3 = 10001;
  }
  else
  {
    ConfData = LogicClientHome::getConfData(a1);
    if ( a2 == 1 )
      v3 = 10002;
    else
      v3 = 10004;
  }
  return LogicConfData::getIntValue(ConfData, v3);
}

//----- (00000000007BFDB8) ----------------------------------------------------
__int64 __fastcall LogicGatchaCommand::getGatchaCount(__int64 a1, int a2)
{
  __int64 ConfData; // x0
  int v4; // w1

  ConfData = LogicClientHome::getConfData(a1);
  switch ( a2 )
  {
    case 4:
      goto LABEL_4;
    case 3:
      v4 = 10005;
      return LogicConfData::getIntValue(ConfData, v4);
    case 1:
LABEL_4:
      v4 = 10003;
      return LogicConfData::getIntValue(ConfData, v4);
  }
  return 1;
}

//----- (0000000000860DFC) ----------------------------------------------------
__int64 __fastcall LogicGatchaCommand::getDiamondPurchaseType(__int64 a1, int a2)
{
  if ( a2 == 3 )
    return 9;
  else
    return 4;
}

//----- (000000000087905C) ----------------------------------------------------
__int64 __fastcall LogicGatchaCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x24
  __int64 Home; // x23
  int isChinaVersion; // w21
  __int64 v7; // x0
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  int v10; // w25
  unsigned int *v11; // x22
  __int64 v12; // x0
  int v13; // w25
  __int64 FirstWinsData; // x0
  __int64 v15; // x0
  int v16; // w1
  __int64 v17; // x0
  unsigned int IntValue; // w25
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x0
  int v22; // w8
  unsigned int v23; // w10
  __int64 v24; // x2
  __int64 v25; // x0
  int v26; // w27
  __int64 v27; // x24
  __int64 v28; // x0
  __int64 v29; // x3
  _BOOL4 v30; // w26
  unsigned int v31; // w25
  bool v32; // zf
  __int64 v33; // x0
  int v34; // w8
  __int64 v35; // x4
  int v36; // w8
  int v37; // w10
  __int64 GameListener; // x0

  if ( LogicGatchaCommand::canExecute(a2, *(a1 + 28)) )
    return 0;
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
  Home = LogicHomeMode::getHome(a2);
  isChinaVersion = LogicVersion::isChinaVersion();
  v7 = LogicHomeMode::getHome(a2);
  ConfData = LogicClientHome::getConfData(v7);
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 1);
  v10 = *(a1 + 28);
  v11 = ActiveEventForSlot;
  if ( v10 == 2 )
  {
    v15 = LogicClientHome::getConfData(Home);
    v16 = 10001;
LABEL_12:
    IntValue = LogicConfData::getIntValue(v15, v16);
    LogicClientAvatar::useDiamonds(PlayerAvatar, IntValue);
    v19 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    if ( *(a1 + 28) == 3 )
      v20 = 9;
    else
      v20 = 4;
    (*(*v19 + 24LL))(v19, v20, 0xFFFFFFFFLL, 0xFFFFFFFFLL, IntValue, 0xFFFFFFFFLL, 0xFFFFFFFFLL);
    v21 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    v22 = *(a1 + 28);
    if ( v22 == 1 )
      v23 = 14;
    else
      v23 = 6;
    if ( v22 == 3 )
      v24 = 10;
    else
      v24 = v23;
    (*(*v21 + 312LL))(v21, IntValue, v24, 1);
    if ( (isChinaVersion & 1) != 0 )
      ++v11[12];
    goto LABEL_23;
  }
  if ( v10 == 4 )
  {
    v17 = LogicClientHome::getConfData(Home);
    v13 = LogicConfData::getIntValue(v17, 10016);
    FirstWinsData = LogicDataTables::getFirstWinsData();
    goto LABEL_8;
  }
  if ( v10 != 5 )
  {
    v15 = LogicClientHome::getConfData(Home);
    if ( v10 == 1 )
      v16 = 10002;
    else
      v16 = 10004;
    goto LABEL_12;
  }
  v12 = LogicClientHome::getConfData(Home);
  v13 = LogicConfData::getIntValue(v12, 10000);
  FirstWinsData = LogicDataTables::getGoldData();
LABEL_8:
  LogicClientAvatar::commodityCountChangeHelper(PlayerAvatar, 0, FirstWinsData, -v13, 2u, 0, 0);
LABEL_23:
  v25 = LogicClientHome::getChangeListener(Home);
  v26 = *(a1 + 28);
  v27 = v25;
  if ( v26 == 3 )
  {
    v28 = LogicClientHome::getConfData(Home);
    v29 = LogicConfData::getIntValue(v28, 10005);
    v30 = 0;
    v31 = 11;
  }
  else
  {
    v32 = v26 == 1 || v26 == 4;
    if ( v32 )
      v31 = 12;
    else
      v31 = 10;
    v30 = v26 == 5;
    v33 = LogicClientHome::getConfData(Home);
    if ( v26 == 4 || v26 == 1 )
      v29 = LogicConfData::getIntValue(v33, 10003);
    else
      v29 = 1;
  }
  v34 = *(a1 + 28);
  v35 = (v34 + 100);
  v32 = v34 == 5;
  v36 = v34 | 1;
  v37 = !v32;
  (*(*v27 + 80LL))(v27, v31, v30, v29, v35, isChinaVersion & v37, *v11, v36 == 5);
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 344LL))(GameListener);
  return 0;
}

//----- (0000000000928A2C) ----------------------------------------------------
__int64 __fastcall LogicGatchaCommand::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = (*(*a2 + 248LL))(a2);
  a1[7] = result;
  return result;
}

//----- (000000000092A408) ----------------------------------------------------
__int64 __fastcall LogicGatchaCommand::canExecute(__int64 a1, int a2)
{
  __int64 Home; // x0
  __int64 v5; // x20
  __int64 PlayerAvatar; // x21
  __int64 GoldData; // x0
  int CommodityCount; // w19
  __int64 ConfData; // x0
  bool v10; // cc
  __int64 v11; // x0
  __int64 v12; // x0
  int IntValue; // w19
  __int64 FirstWinsData; // x0
  _BOOL4 v15; // w8
  __int64 v16; // x0
  __int64 v17; // x0
  int v18; // w22
  int Diamonds; // w21
  __int64 v20; // x0
  int v21; // w1

  if ( !a1 )
    return 1;
  if ( !LogicHomeMode::getPlayerAvatar(a1) )
    return 1;
  Home = LogicHomeMode::getHome(a1);
  if ( !Home )
    return 1;
  v5 = Home;
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  if ( a2 != 4 )
  {
    if ( a2 == 5 )
    {
      GoldData = LogicDataTables::getGoldData();
      CommodityCount = LogicClientAvatar::getCommodityCount(PlayerAvatar, 0, GoldData);
      ConfData = LogicClientHome::getConfData(v5);
      v10 = CommodityCount < LogicConfData::getIntValue(ConfData, 10000);
LABEL_18:
      v15 = v10;
      return (2 * v15);
    }
    if ( (a2 - 1) <= 2 )
    {
      v16 = LogicHomeMode::getHome(a1);
      v17 = LogicClientHome::getConfData(v16);
      v18 = *(LogicConfData::getActiveEventForSlot(v17, 1) + 48);
      if ( v18 >= *(LogicDataTables::getGlobals() + 280) )
        return 3;
      Diamonds = LogicClientAvatar::getDiamonds(PlayerAvatar);
      if ( a2 == 2 )
      {
        v20 = LogicClientHome::getConfData(v5);
        v21 = 10001;
      }
      else
      {
        v20 = LogicClientHome::getConfData(v5);
        if ( a2 == 1 )
          v21 = 10002;
        else
          v21 = 10004;
      }
      v10 = Diamonds < LogicConfData::getIntValue(v20, v21);
      goto LABEL_18;
    }
    return 1;
  }
  v11 = LogicHomeMode::getHome(a1);
  v12 = LogicClientHome::getConfData(v11);
  IntValue = LogicConfData::getIntValue(v12, 10016);
  FirstWinsData = LogicDataTables::getFirstWinsData();
  v15 = IntValue > LogicClientAvatar::getCommodityCount(PlayerAvatar, 0, FirstWinsData);
  return (2 * v15);
}

//----- (0000000000973590) ----------------------------------------------------
__int64 __fastcall LogicGatchaCommand::getRewardCount(__int64 a1, int a2)
{
  __int64 PlayerAvatar; // x19
  __int64 Home; // x0
  __int64 v6; // x20
  __int64 GoldData; // x0
  int CommodityCount; // w19
  __int64 v9; // x0
  __int64 v11; // x0
  __int64 ConfData; // x0
  int IntValue; // w20
  __int64 FirstWinsData; // x0

  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  Home = LogicHomeMode::getHome(a1);
  if ( a2 == 4 )
  {
    v11 = LogicHomeMode::getHome(a1);
    ConfData = LogicClientHome::getConfData(v11);
    IntValue = LogicConfData::getIntValue(ConfData, 10016);
    FirstWinsData = LogicDataTables::getFirstWinsData();
    return (LogicClientAvatar::getCommodityCount(PlayerAvatar, 0, FirstWinsData) / IntValue);
  }
  else if ( a2 == 5 )
  {
    v6 = Home;
    GoldData = LogicDataTables::getGoldData();
    CommodityCount = LogicClientAvatar::getCommodityCount(PlayerAvatar, 0, GoldData);
    v9 = LogicClientHome::getConfData(v6);
    return (CommodityCount / LogicConfData::getIntValue(v9, 10000));
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}

//----- (0000000000978B50) ----------------------------------------------------
__int64 __fastcall LogicGatchaCommand::encode(unsigned int *a1, __int64 a2)
{
  LogicCommand::encode(a1, a2);
  return (*(*a2 + 128LL))(a2, a1[7]);
}

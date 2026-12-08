//
// Group: LogicPurchaseDoubleCoinsCommand
// Total functions: 4
//

//----- (000000000045DE24) ----------------------------------------------------
__int64 __fastcall LogicPurchaseDoubleCoinsCommand::canExecute(__int64 a1)
{
  __int64 Home; // x0
  __int64 v3; // x20
  __int64 PlayerAvatar; // x0
  int Diamonds; // w19
  __int64 ConfData; // x0

  if ( !a1 )
    return 1;
  if ( !LogicHomeMode::getPlayerAvatar(a1) )
    return 1;
  Home = LogicHomeMode::getHome(a1);
  if ( !Home )
    return 1;
  v3 = Home;
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  Diamonds = LogicClientAvatar::getDiamonds(PlayerAvatar);
  ConfData = LogicClientHome::getConfData(v3);
  return 2 * (Diamonds < LogicConfData::getIntValue(ConfData, 10006));
}

//----- (00000000007B74C4) ----------------------------------------------------
__int64 LogicPurchaseDoubleCoinsCommand::getCommandType()
{
  return 509;
}

//----- (00000000008DAFC0) ----------------------------------------------------
// Alternative name is '_ZN31LogicPurchaseDoubleCoinsCommandC1Ev'
void __fastcall LogicPurchaseDoubleCoinsCommand::LogicPurchaseDoubleCoinsCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D70A58;
}
// D70A58: using guessed type __int64 (__fastcall *off_D70A58)(LogicPurchaseDoubleCoinsCommand *__hidden this);

//----- (000000000092B034) ----------------------------------------------------
__int64 __fastcall LogicPurchaseDoubleCoinsCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 v4; // x20
  __int64 PlayerAvatar; // x0
  int Diamonds; // w21
  __int64 ConfData; // x0
  __int64 v8; // x22
  __int64 v9; // x20
  __int64 v10; // x0
  unsigned int IntValue; // w21
  int v12; // w23
  __int64 v13; // x0
  int v14; // w23
  __int64 v15; // x0
  unsigned int v16; // w23
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 v19; // x0
  unsigned int v20; // w0
  int v21; // w21
  __int64 v22; // x0
  unsigned int v23; // w21
  __int64 v24; // x0
  __int64 GameListener; // x0

  if ( a2 )
  {
    if ( LogicHomeMode::getPlayerAvatar(a2) )
    {
      Home = LogicHomeMode::getHome(a2);
      if ( Home )
      {
        v4 = Home;
        PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
        Diamonds = LogicClientAvatar::getDiamonds(PlayerAvatar);
        ConfData = LogicClientHome::getConfData(v4);
        if ( Diamonds >= LogicConfData::getIntValue(ConfData, 10006) )
        {
          v8 = LogicHomeMode::getPlayerAvatar(a2);
          v9 = LogicHomeMode::getHome(a2);
          v10 = LogicClientHome::getConfData(v9);
          IntValue = LogicConfData::getIntValue(v10, 10006);
          LogicClientAvatar::useDiamonds(v8, IntValue);
          v12 = *(LogicClientHome::getPlayerData(v9) + 172);
          v13 = LogicClientHome::getConfData(v9);
          v14 = LogicConfData::getIntValue(v13, 10007) + v12;
          v15 = LogicClientHome::getConfData(v9);
          v16 = LogicConfData::getIntValue(v15, 10007) + (v14 << 16);
          v17 = LogicClientAvatar::getChangeListener(v8);
          (*(*v17 + 24LL))(v17, 6, 0xFFFFFFFFLL, v16, IntValue, 0xFFFFFFFFLL, 0xFFFFFFFFLL);
          v18 = LogicClientAvatar::getChangeListener(v8);
          v19 = LogicClientHome::getConfData(v9);
          v20 = LogicConfData::getIntValue(v19, 10007);
          (*(*v18 + 312LL))(v18, IntValue, 9, v20);
          v21 = *(LogicClientHome::getPlayerData(v9) + 172);
          v22 = LogicClientHome::getConfData(v9);
          v23 = LogicConfData::getIntValue(v22, 10007) + v21;
          *(LogicClientHome::getPlayerData(v9) + 172) = v23;
          v24 = LogicClientHome::getChangeListener(v9);
          (*(*v24 + 112LL))(v24, v23);
          GameListener = LogicHomeMode::getGameListener(a2);
          (*(*GameListener + 384LL))(GameListener);
        }
      }
    }
  }
  return 0;
}

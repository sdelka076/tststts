//
// Group: LogicSetPlayerThumbnailCommand
// Total functions: 8
//

//----- (000000000039E2AC) ----------------------------------------------------
void __fastcall LogicSetPlayerThumbnailCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (0000000000421198) ----------------------------------------------------
__int64 __fastcall LogicSetPlayerThumbnailCommand::encode(__int64 a1, _QWORD *a2)
{
  LogicCommand::encode(a1, a2);
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 32));
}

//----- (000000000058D150) ----------------------------------------------------
__int64 __fastcall LogicSetPlayerThumbnailCommand::canExecute(__int64 a1, __int64 a2)
{
  __int64 Home; // x20
  __int64 PlayerAvatar; // x21
  __int64 PlayerData; // x0
  bool v7; // zf
  __int64 result; // x0
  __int64 RequiredHero; // x0
  __int64 UnlockCardFor; // x0
  int PlayerLevel; // w21
  int v12; // w21
  __int64 v13; // x0

  Home = LogicHomeMode::getHome(a1);
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  v7 = LogicDailyData::getIntValue(PlayerData, 6, 0) == 1;
  result = 0;
  if ( !v7 )
  {
    if ( LogicPlayerThumbnailData::getRequiredHero(a2)
      && (RequiredHero = LogicPlayerThumbnailData::getRequiredHero(a2),
          UnlockCardFor = LogicDataTables::getUnlockCardFor(RequiredHero),
          LogicClientAvatar::getCardCount(PlayerAvatar, UnlockCardFor) < 1) )
    {
      return 4;
    }
    else
    {
      PlayerLevel = LogicClientHome::getPlayerLevel(Home);
      if ( PlayerLevel >= LogicPlayerThumbnailData::getRequiredExpLevel(a2) )
      {
        v12 = *(LogicClientHome::getPlayerData(Home) + 12);
        if ( v12 >= LogicPlayerThumbnailData::getRequiredTotalTrophies(a2) )
        {
          if ( LogicPlayerThumbnailData::isReward(a2)
            && (v13 = LogicClientHome::getPlayerData(Home), !VanityItems::has(*(v13 + 392), a2)) )
          {
            return 5;
          }
          else
          {
            return 0;
          }
        }
        else
        {
          return 3;
        }
      }
      else
      {
        return 2;
      }
    }
  }
  return result;
}

//----- (00000000007CAB0C) ----------------------------------------------------
__int64 __fastcall LogicSetPlayerThumbnailCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x21
  __int64 Home; // x0
  __int64 v6; // x0
  __int64 GameListener; // x0

  if ( !LogicSetPlayerThumbnailCommand::canExecute(a2, *(a1 + 32)) )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    Home = LogicHomeMode::getHome(a2);
    *(LogicClientHome::getPlayerData(Home) + 32) = *(a1 + 32);
    v6 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    (*(*v6 + 152LL))(v6, *(a1 + 32));
    GameListener = LogicHomeMode::getGameListener(a2);
    (*(*GameListener + 288LL))(GameListener);
  }
  return 0;
}

//----- (00000000007DB674) ----------------------------------------------------
__int64 LogicSetPlayerThumbnailCommand::getCommandType()
{
  return 505;
}

//----- (00000000007FCBC0) ----------------------------------------------------
// Alternative name is '_ZN30LogicSetPlayerThumbnailCommandC1Ev'
void __fastcall LogicSetPlayerThumbnailCommand::LogicSetPlayerThumbnailCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D5C330;
  a1[4] = 0;
}
// D5C330: using guessed type __int64 (__fastcall *off_D5C330)(LogicSetPlayerThumbnailCommand *__hidden this);

//----- (00000000008CD6D8) ----------------------------------------------------
__int64 __fastcall LogicSetPlayerThumbnailCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = result;
  return result;
}

//----- (00000000008DD8C0) ----------------------------------------------------
// Alternative name is '_ZN30LogicSetPlayerThumbnailCommandC1EPK24LogicPlayerThumbnailData'
void __fastcall LogicSetPlayerThumbnailCommand::LogicSetPlayerThumbnailCommand(_QWORD *a1, __int64 a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D5C330;
  a1[4] = a2;
}
// D5C330: using guessed type __int64 (__fastcall *off_D5C330)(LogicSetPlayerThumbnailCommand *__hidden this);

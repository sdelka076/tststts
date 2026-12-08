//
// Group: LogicHeroSeenCommand
// Total functions: 10
//

//----- (0000000000198918) ----------------------------------------------------
__int64 __fastcall LogicHeroSeenCommand::execute(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 PlayerAvatar; // x0
  __int64 v6; // x21
  int HeroSeenState; // w0
  int v8; // w2
  __int64 GameListener; // x0

  if ( a2 )
  {
    v2 = *(a1 + 32);
    if ( LogicHomeMode::getPlayerAvatar(a2) )
    {
      if ( LogicHomeMode::getHome(a2) )
      {
        PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
        if ( LogicClientAvatar::isHeroOrItemUnlocked(PlayerAvatar, v2) )
        {
          v6 = LogicHomeMode::getPlayerAvatar(a2);
          HeroSeenState = LogicClientAvatar::getHeroSeenState(v6, *(a1 + 32));
          v8 = *(a1 + 40);
          if ( v8 > HeroSeenState )
          {
            LogicClientAvatar::setHeroSeenState(v6, *(a1 + 32), v8);
            GameListener = LogicHomeMode::getGameListener(a2);
            (*(*GameListener + 432LL))(GameListener, *(a1 + 32));
          }
        }
      }
    }
  }
  return 0;
}

//----- (0000000000232AF8) ----------------------------------------------------
// Alternative name is '_ZN20LogicHeroSeenCommandC1Ev'
void __fastcall LogicHeroSeenCommand::LogicHeroSeenCommand(__int64 a1)
{
  LogicCommand::LogicCommand(a1);
  *(a1 + 32) = 0;
  *a1 = &off_D54390;
  *(a1 + 40) = 0;
}
// D54390: using guessed type __int64 (__fastcall *off_D54390)(LogicHeroSeenCommand *__hidden this);

//----- (0000000000265A74) ----------------------------------------------------
__int64 __fastcall LogicHeroSeenCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  *(a1 + 32) = ByteStreamHelper::readDataReference(a2);
  result = (*(*a2 + 216LL))(a2);
  *(a1 + 40) = result;
  return result;
}

//----- (0000000000285930) ----------------------------------------------------
__int64 __fastcall LogicHeroSeenCommand::getUnseenHeroCount(__int64 a1, int a2)
{
  __int64 PlayerAvatar; // x0
  __int64 v5; // x23
  unsigned int v6; // w21
  __int64 v7; // x0
  int HeroSeenState; // w0
  void *v9; // x0
  void *v11; // [xsp+8h] [xbp-48h] BYREF
  __int64 v12; // [xsp+10h] [xbp-40h]
  __int64 v13; // [xsp+18h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v11 = 0;
  v12 = 0;
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  LogicDataTables::getHeroes(&v11, PlayerAvatar, 0);
  if ( SHIDWORD(v12) < 1 )
  {
    v6 = 0;
    v9 = v11;
    if ( !v11 )
      return v6;
    goto LABEL_5;
  }
  v5 = 0;
  v6 = 0;
  do
  {
    v7 = LogicHomeMode::getPlayerAvatar(a1);
    HeroSeenState = LogicClientAvatar::getHeroSeenState(v7, *(v11 + v5++));
    v6 += HeroSeenState > 0 && HeroSeenState < a2;
  }
  while ( v5 < SHIDWORD(v12) );
  v9 = v11;
  if ( v11 )
LABEL_5:
    ___ZdaPv(v9);
  return v6;
}

//----- (00000000002CAFF4) ----------------------------------------------------
__int64 __fastcall LogicHeroSeenCommand::canExecute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x0

  if ( !a1 || !LogicHomeMode::getPlayerAvatar(a1) || !LogicHomeMode::getHome(a1) )
    return 1;
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  if ( LogicClientAvatar::isHeroOrItemUnlocked(PlayerAvatar, a2) )
    return 0;
  else
    return 2;
}

//----- (000000000051DB88) ----------------------------------------------------
__int64 __fastcall LogicHeroSeenCommand::encode(__int64 a1, _QWORD *a2)
{
  LogicCommand::encode(a1, a2);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 32));
  return (*(*a2 + 72LL))(a2, *(a1 + 40));
}

//----- (000000000061954C) ----------------------------------------------------
void __fastcall LogicHeroSeenCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
}

//----- (0000000000639B1C) ----------------------------------------------------
__int64 __fastcall LogicHeroSeenCommand::isHeroStateUnseen(__int64 a1, __int64 a2, int a3)
{
  __int64 PlayerAvatar; // x0
  int HeroSeenState; // w0

  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  HeroSeenState = LogicClientAvatar::getHeroSeenState(PlayerAvatar, a2);
  return (HeroSeenState > 0) & (HeroSeenState < a3);
}

//----- (00000000008D82B8) ----------------------------------------------------
__int64 LogicHeroSeenCommand::getCommandType()
{
  return 522;
}

//----- (00000000009781B8) ----------------------------------------------------
// Alternative name is '_ZN20LogicHeroSeenCommandC1EPK18LogicCharacterDatai'
void __fastcall LogicHeroSeenCommand::LogicHeroSeenCommand(__int64 a1, __int64 a2, int a3)
{
  LogicCommand::LogicCommand(a1);
  *(a1 + 32) = a2;
  *a1 = &off_D54390;
  *(a1 + 40) = a3;
}
// D54390: using guessed type __int64 (__fastcall *off_D54390)(LogicHeroSeenCommand *__hidden this);

//
// Group: LogicPurchaseHeroLvlUpMaterialCommand
// Total functions: 11
//

//----- (00000000002D4E4C) ----------------------------------------------------
__int64 __fastcall LogicPurchaseHeroLvlUpMaterialCommand::getGemCost(__int64 a1, int a2)
{
  return *(*(LogicClientHome::getConfData(a1) + 72) + 4LL * a2);
}

//----- (000000000038EE9C) ----------------------------------------------------
void __fastcall LogicPurchaseHeroLvlUpMaterialCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 28) = 0;
}

//----- (000000000039AB2C) ----------------------------------------------------
__int64 __fastcall LogicPurchaseHeroLvlUpMaterialCommand::encode(unsigned int *a1, __int64 a2)
{
  LogicCommand::encode(a1, a2);
  return (*(*a2 + 128LL))(a2, a1[7]);
}

//----- (000000000044D6F8) ----------------------------------------------------
__int64 __fastcall LogicPurchaseHeroLvlUpMaterialCommand::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = (*(*a2 + 248LL))(a2);
  a1[7] = result;
  return result;
}

//----- (00000000004520C0) ----------------------------------------------------
__int64 __fastcall LogicPurchaseHeroLvlUpMaterialCommand::getMaterialAmount(__int64 a1, int a2)
{
  return *(*(LogicClientHome::getConfData(a1) + 88) + 4LL * a2);
}

//----- (000000000048E2F0) ----------------------------------------------------
__int64 __fastcall LogicPurchaseHeroLvlUpMaterialCommand::absDiff(int a1, int a2)
{
  if ( a1 - a2 >= 0 )
    return (a1 - a2);
  else
    return (a2 - a1);
}

//----- (0000000000668B30) ----------------------------------------------------
__int64 __fastcall LogicPurchaseHeroLvlUpMaterialCommand::canExecute(__int64 a1, int a2)
{
  __int64 Home; // x0
  __int64 v5; // x21
  __int64 PlayerAvatar; // x20
  __int64 ConfData; // x0
  int v8; // w19

  if ( !a1 )
    return 1;
  if ( !LogicHomeMode::getPlayerAvatar(a1) )
    return 1;
  Home = LogicHomeMode::getHome(a1);
  if ( !Home )
    return 1;
  v5 = Home;
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  ConfData = LogicClientHome::getConfData(v5);
  if ( a2 < 0 || *(ConfData + 84) <= a2 )
    return 1;
  v8 = *(*(ConfData + 72) + 4LL * a2);
  return 2 * (LogicClientAvatar::getDiamonds(PlayerAvatar) < v8);
}

//----- (00000000007C2AE8) ----------------------------------------------------
__int64 __fastcall LogicPurchaseHeroLvlUpMaterialCommand::execute(__int64 a1, __int64 a2)
{
  __int64 v2; // x23
  __int64 Home; // x0
  __int64 v6; // x22
  __int64 PlayerAvatar; // x21
  __int64 ConfData; // x0
  int v9; // w22
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x23
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x24
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 HeroLvlUpMaterialData; // x0
  __int64 GameListener; // x0

  if ( a2 )
  {
    v2 = *(a1 + 28);
    if ( LogicHomeMode::getPlayerAvatar(a2) )
    {
      Home = LogicHomeMode::getHome(a2);
      if ( Home )
      {
        v6 = Home;
        PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
        ConfData = LogicClientHome::getConfData(v6);
        if ( (v2 & 0x80000000) == 0 && *(ConfData + 84) > v2 )
        {
          v9 = *(*(ConfData + 72) + 4 * v2);
          if ( LogicClientAvatar::getDiamonds(PlayerAvatar) >= v9 )
          {
            v10 = LogicHomeMode::getPlayerAvatar(a2);
            v11 = LogicHomeMode::getHome(a2);
            v12 = *(a1 + 28);
            v13 = v11;
            v14 = LogicClientHome::getConfData(v11);
            v15 = *(a1 + 28);
            LODWORD(v12) = *(*(v14 + 88) + 4 * v12);
            LODWORD(v15) = *(*(LogicClientHome::getConfData(v13) + 72) + 4 * v15);
            LogicClientAvatar::useDiamonds(v10, v15);
            v16 = LogicClientAvatar::getChangeListener(v10);
            (*(*v16 + 24LL))(v16, 12, 0xFFFFFFFFLL, 0xFFFFFFFFLL, v15, 0xFFFFFFFFLL, 0xFFFFFFFFLL);
            v17 = LogicClientAvatar::getChangeListener(v10);
            (*(*v17 + 312LL))(v17, v15, 1, v12);
            HeroLvlUpMaterialData = LogicDataTables::getHeroLvlUpMaterialData();
            LogicClientAvatar::commodityCountChangeHelper(v10, 0, HeroLvlUpMaterialData, v12, 1u, 0, 0);
            GameListener = LogicHomeMode::getGameListener(a2);
            (*(*GameListener + 560LL))(GameListener, *(a1 + 28));
          }
        }
      }
    }
  }
  return 0;
}

//----- (00000000008669AC) ----------------------------------------------------
__int64 __fastcall LogicPurchaseHeroLvlUpMaterialCommand::getPackFor(__int64 a1, int a2)
{
  __int64 ConfData; // x0
  __int64 v4; // x9
  __int64 v5; // x10
  unsigned int v6; // w8
  __int64 v7; // x11
  int v8; // w12
  int v9; // w11
  int v10; // w12
  int v11; // w11

  ConfData = LogicClientHome::getConfData(a1);
  v4 = *(ConfData + 100);
  if ( v4 < 1 )
  {
    return -1;
  }
  else
  {
    v5 = 0;
LABEL_3:
    v6 = v5;
    while ( ++v5 < v4 )
    {
      if ( v6 != -1 )
      {
        v7 = *(ConfData + 88);
        v8 = *(v7 + 4 * v5);
        v9 = *(v7 + 4LL * v6);
        v10 = v8 - a2;
        if ( v10 < 0 )
          v10 = -v10;
        v11 = v9 - a2;
        if ( v11 < 0 )
          v11 = -v11;
        if ( v10 >= v11 )
          continue;
      }
      goto LABEL_3;
    }
  }
  return v6;
}

//----- (0000000000909748) ----------------------------------------------------
// Alternative name is '_ZN37LogicPurchaseHeroLvlUpMaterialCommandC1Ei'
void __fastcall LogicPurchaseHeroLvlUpMaterialCommand::LogicPurchaseHeroLvlUpMaterialCommand(__int64 a1, int a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D3AE50;
  *(a1 + 28) = a2;
}
// D3AE50: using guessed type __int64 (__fastcall *off_D3AE50)(LogicPurchaseHeroLvlUpMaterialCommand *__hidden this);

//----- (000000000094AEEC) ----------------------------------------------------
__int64 LogicPurchaseHeroLvlUpMaterialCommand::getCommandType()
{
  return 521;
}

//
// Group: GatchaDrop
// Total functions: 5
//

//----- (000000000029D23C) ----------------------------------------------------
__int64 __fastcall GatchaDrop::getRarity(__int64 a1)
{
  int v1; // w9
  __int64 result; // x0
  int v4; // w8
  bool v5; // cc
  unsigned int v6; // w8
  __int64 UnlockCardFor; // x0
  int v8; // w8
  int v9; // w8

  v1 = *a1 - 1;
  result = 2;
  switch ( v1 )
  {
    case 0:
      UnlockCardFor = LogicDataTables::getUnlockCardFor(*(a1 + 8));
      if ( *(UnlockCardFor + 132) )
        result = 6;
      else
        result = *(UnlockCardFor + 128);
      break;
    case 2:
      v8 = *(a1 + 4);
      if ( v8 >= 3 )
        v8 = 3;
      result = (v8 - 1);
      break;
    case 6:
      v9 = *(a1 + 4);
      if ( v9 < 20 )
        goto LABEL_11;
      if ( v9 < 50 )
        goto LABEL_13;
      if ( v9 >= 100 )
      {
        v5 = v9 < 300;
        v6 = 3;
        goto LABEL_18;
      }
      result = 2;
      break;
    case 7:
    case 9:
      v4 = *(a1 + 4);
      if ( v4 < 4 )
        goto LABEL_11;
      if ( v4 < 6 )
      {
LABEL_13:
        result = 1;
      }
      else
      {
        v5 = v4 < 9;
        v6 = 2;
LABEL_18:
        if ( v5 )
          result = v6;
        else
          result = v6 + 1;
      }
      break;
    case 8:
      return result;
    default:
LABEL_11:
      result = 0;
      break;
  }
  return result;
}

//----- (00000000004083C4) ----------------------------------------------------
_QWORD *__fastcall GatchaDrop::doDrop(__int64 a1, __int64 a2, char a3)
{
  _QWORD *result; // x0
  __int64 v7; // x21
  __int64 UnlockCardFor; // x1
  __int64 Home; // x0
  __int64 PlayerData; // x0
  unsigned int v11; // w19
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 (*v14)(void); // x1
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 HeroLvlUpMaterialData; // x0
  int v19; // w3
  unsigned int v20; // w4
  __int64 v21; // x2
  __int64 v22; // x0
  int v23; // w1
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 (*v26)(void); // x2
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 GameListener; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  int v34; // w20
  __int64 StarPointsData; // x0

  result = LogicHomeMode::getPlayerAvatar(a2);
  v7 = result;
  switch ( *a1 )
  {
    case 1:
      UnlockCardFor = LogicDataTables::getUnlockCardFor(*(a1 + 8));
      return LogicClientAvatar::unlockHero(v7, UnlockCardFor);
    case 2:
      Home = LogicHomeMode::getHome(a2);
      PlayerData = LogicClientHome::getPlayerData(Home);
      v11 = *(a1 + 4) + *(PlayerData + 172);
      *(PlayerData + 172) = v11;
      v12 = LogicHomeMode::getHome(a2);
      v13 = LogicClientHome::getChangeListener(v12);
      (*(*v13 + 128LL))(v13, v11);
      v14 = *(*LogicHomeMode::getGameListener(a2) + 384LL);
      return v14();
    case 3:
      v15 = LogicHomeMode::getHome(a2);
      v16 = LogicClientHome::getPlayerData(v15);
      *(v16 + 280) += *(a1 + 4);
      v17 = LogicClientAvatar::getChangeListener(v7);
      return (*(*v17 + 296LL))(v17, *(a1 + 4), 0xFFFFFFFFLL, 0);
    case 4:
      LogicClientAvatar::setItem(result, *(a1 + 32));
      v24 = LogicHomeMode::getHome(a2);
      v25 = LogicClientHome::getPlayerData(v24);
      LogicDailyData::addNewItem(v25, *(a1 + 32));
      v26 = *(*LogicClientAvatar::getChangeListener(v7) + 216LL);
      goto LABEL_13;
    case 6:
      return LogicClientAvatar::increaseHeroPower(result, *(a1 + 8), *(a1 + 4));
    case 7:
      HeroLvlUpMaterialData = LogicDataTables::getHeroLvlUpMaterialData();
      v19 = *(a1 + 4);
      v20 = 1;
      v21 = HeroLvlUpMaterialData;
      v22 = v7;
      goto LABEL_18;
    case 8:
      v23 = *(a1 + 4);
      if ( (a3 & 1) != 0 )
        return LogicClientAvatar::addPaidDiamonds(result, v23);
      else
        return LogicClientAvatar::addFreeDiamonds(result, v23, 8u);
    case 9:
      v27 = LogicHomeMode::getHome(a2);
      v28 = LogicClientHome::getPlayerData(v27);
      LogicDailyData::addUnlockedSkin(v28, *(a1 + 16));
      v29 = LogicClientAvatar::getChangeListener(v7);
      (*(*v29 + 176LL))(v29, *(a1 + 16));
      GameListener = LogicHomeMode::getGameListener(a2);
      (*(*GameListener + 312LL))(GameListener, *(a1 + 16));
      v14 = *(*LogicHomeMode::getGameListener(a2) + 304LL);
      return v14();
    case 0xB:
      v31 = LogicHomeMode::getHome(a2);
      v32 = LogicClientHome::getPlayerData(v31);
      VanityItems::add(*(v32 + 392), *(a1 + 24));
      v33 = LogicClientAvatar::getChangeListener(v7);
      (*(*v33 + 192LL))(v33, *(a1 + 24));
      v26 = *(*LogicHomeMode::getGameListener(a2) + 328LL);
LABEL_13:
      result = v26();
      break;
    case 0xC:
      if ( *(a1 + 44) <= 1 )
        v34 = 1;
      else
        v34 = *(a1 + 44);
      StarPointsData = LogicDataTables::getStarPointsData();
      v19 = *(a1 + 4);
      v21 = StarPointsData;
      v22 = v7;
      v20 = v34;
LABEL_18:
      result = LogicClientAvatar::commodityCountChangeHelper(v22, 0, v21, v19, v20, 0, 0);
      break;
    default:
      return result;
  }
  return result;
}

//----- (0000000000689D00) ----------------------------------------------------
long double __fastcall GatchaDrop::destruct(_OWORD *a1)
{
  long double result; // q0

  a1[1] = 0u;
  a1[2] = 0u;
  *a1 = 0u;
  *&result = 0u;
  return result;
}

//----- (0000000000729C78) ----------------------------------------------------
// Alternative name is '_ZN10GatchaDropC1EP10ByteStream'
__int64 __fastcall GatchaDrop::GatchaDrop(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 4) = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = ByteStreamHelper::readDataReference(a2);
  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 16) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 24) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 40) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 44) = result;
  return result;
}

//----- (00000000007509C0) ----------------------------------------------------
__int64 __fastcall GatchaDrop::encode(unsigned int *a1, _QWORD *a2)
{
  (*(*a2 + 128LL))(a2, a1[1]);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 1));
  (*(*a2 + 128LL))(a2, *a1);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 2));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 3));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 4));
  (*(*a2 + 128LL))(a2, a1[10]);
  return (*(*a2 + 128LL))(a2, a1[11]);
}

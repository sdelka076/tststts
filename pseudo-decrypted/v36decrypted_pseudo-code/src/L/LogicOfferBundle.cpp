//
// Group: LogicOfferBundle
// Total functions: 39
//

//----- (00000000001B16B0) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::isDoubleModelOffer(_DWORD *a1)
{
  int v2; // w20

  v2 = (*(*a1 + 40LL))(a1, 3);
  return (a1[5] == 2) & ((*(*a1 + 40LL))(a1, 4) + v2 == 2);
}

//----- (00000000002531E4) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::getHeroCountInRarity(__int64 a1, int a2, int a3)
{
  __int64 v6; // x23
  unsigned int v7; // w22
  bool v8; // w0

  if ( *(a1 + 20) < 1 )
  {
    return 0;
  }
  else
  {
    v6 = 0;
    v7 = 0;
    do
    {
      v8 = LogicGemOffer::containsHeroOfRarity(*(*(a1 + 8) + 8 * v6++), a2, a3);
      v7 += v8;
    }
    while ( v6 < *(a1 + 20) );
  }
  return v7;
}

//----- (0000000000279CC4) ----------------------------------------------------
bool __fastcall LogicOfferBundle::isSoloWildcardPowerOffer(__int64 a1)
{
  return *(a1 + 20) == 1 && ***(a1 + 8) == 12;
}

//----- (0000000000286BB0) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::containsSkin(__int64 a1, __int64 a2)
{
  int v2; // w8
  __int64 v5; // x21
  _DWORD *v6; // x0

  v2 = *(a1 + 20);
  if ( v2 < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*(a1 + 8) + 8 * v5);
    if ( *v6 == 4 )
      break;
LABEL_3:
    if ( ++v5 >= v2 )
      return 0;
  }
  if ( LogicGemOffer::getSkin(v6) != a2 )
  {
    v2 = *(a1 + 20);
    goto LABEL_3;
  }
  return 1;
}

//----- (00000000002870E0) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::isSoloStarBoxOffer(__int64 a1)
{
  unsigned int v1; // w8

  if ( *(a1 + 28) == 3 && *(a1 + 20) == 1 && (v1 = ***(a1 + 8), v1 <= 0xF) )
    return (0xC441u >> v1) & 1;
  else
    return 0;
}

//----- (000000000028FE38) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::isValid(__int64 a1, __int64 a2)
{
  __int64 Table; // x0
  int v5; // w22
  __int64 v6; // x21
  __int64 result; // x0
  __int64 v8; // x21

  if ( *(a1 + 28) != 4 )
    goto LABEL_6;
  Table = LogicDataTables::getTable(2);
  v5 = *(a1 + 84);
  if ( (v5 & 0x80000000) == 0 )
  {
    v6 = Table;
    if ( v5 < (*(*Table + 32LL))(Table) )
    {
      result = (*(*v6 + 40LL))(v6, *(a1 + 84));
      if ( !result )
        return result;
      if ( *(result + 176) == 6 )
      {
LABEL_6:
        if ( *(a1 + 20) < 1 )
          return 1;
        v8 = 0;
        while ( (LogicGemOffer::isValid(*(*(a1 + 8) + 8 * v8), a2, a1) & 1) != 0 )
        {
          if ( ++v8 >= *(a1 + 20) )
            return 1;
        }
      }
    }
  }
  return 0;
}

//----- (000000000029EB20) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::isBuyOptionUnlocked(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( *(a1 + 20) < 1 )
    return 1;
  v4 = 0;
  while ( (LogicGemOffer::isBuyOptionUnlocked(*(*(a1 + 8) + 8 * v4), a2) & 1) != 0 )
  {
    if ( ++v4 >= *(a1 + 20) )
      return 1;
  }
  return 0;
}

//----- (00000000002B1918) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::getHeroInstanceID(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9
  __int64 v3; // x0

  v1 = *(a1 + 20);
  if ( v1 < 1 )
    return 0xFFFFFFFFLL;
  for ( i = *(a1 + 8); **i != 3; i += 8 )
  {
    if ( !--v1 )
      return 0xFFFFFFFFLL;
  }
  v3 = *(*i + 8LL);
  if ( v3 )
    return LogicData::getInstanceID(v3);
  else
    return 0xFFFFFFFFLL;
}

//----- (00000000002D942C) ----------------------------------------------------
bool __fastcall LogicOfferBundle::isSoloSkinOffer(__int64 a1)
{
  return *(a1 + 20) == 1 && ***(a1 + 8) == 4;
}

//----- (0000000000354C48) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::setPurchased(__int64 result, char a2)
{
  *(result + 44) = a2 & 1;
  return result;
}

//----- (00000000003AC564) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::getValuePercentForUI(__int64 a1)
{
  return (*(a1 + 40) - 105);
}

//----- (00000000003AD000) ----------------------------------------------------
// Alternative name is '_ZN16LogicOfferBundleC1Ev'
void __fastcall LogicOfferBundle::LogicOfferBundle(__int64 a1)
{
  __int64 v2; // x20
  _BYTE v3[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v4; // [xsp+18h] [xbp-28h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicGemOfferContainer::LogicGemOfferContainer(a1);
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *a1 = off_D32250;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 88) = 0;
  *(a1 + 92) = 0;
  *(a1 + 37) = 0;
  *(a1 + 48) = -1;
  *(a1 + 20) = 0;
  *(a1 + 80) = 0xFFFFFFFF00000000LL;
  *(a1 + 100) = 0;
  v2 = ___Znwm(0x18u);
  String::String(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12112);
  ChronosTextEntry::ChronosTextEntry(v2, 2, v3);
  *(a1 + 64) = v2;
  String::~String(v3);
}
// D32250: using guessed type void (__fastcall *off_D32250[2])(LogicOfferBundle *__hidden this);

//----- (00000000003B3250) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::containsSeasonalSkin(__int64 a1, int a2)
{
  int v2; // w8
  __int64 v5; // x21
  _DWORD *v6; // x0
  __int64 Skin; // x0

  v2 = *(a1 + 20);
  if ( v2 < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*(a1 + 8) + 8 * v5);
    if ( *v6 == 4 )
      break;
LABEL_3:
    if ( ++v5 >= v2 )
      return 0;
  }
  Skin = LogicGemOffer::getSkin(v6);
  if ( LogicSkinData::getObtainType(Skin) != a2 )
  {
    v2 = *(a1 + 20);
    goto LABEL_3;
  }
  return 1;
}

//----- (000000000045CD28) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::getItemCountInType(__int64 a1, int a2)
{
  signed __int64 v2; // x8
  __int64 v3; // x9
  signed __int64 v4; // x10
  __int64 result; // x0
  int v6; // w11
  int v7; // w12
  int **v8; // x13
  unsigned __int64 v9; // x14
  _DWORD *v10; // x15
  int *v11; // x16
  int v12; // w16
  _DWORD *v13; // x11

  v2 = *(a1 + 20);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 8);
  if ( v2 == 1 )
  {
    v4 = 0;
    LODWORD(result) = 0;
    do
    {
LABEL_12:
      v13 = *(v3 + 8 * v4++);
      if ( *v13 == a2 )
        result = (result + 1);
      else
        result = result;
    }
    while ( v4 < v2 );
    return result;
  }
  v4 = v2 & 0xFFFFFFFFFFFFFFFELL;
  v6 = 0;
  v7 = 0;
  v8 = (v3 + 8);
  v9 = v2 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    v10 = *(v8 - 1);
    v11 = *v8;
    v8 += 2;
    v12 = *v11;
    if ( *v10 == a2 )
      ++v6;
    if ( v12 == a2 )
      ++v7;
    v9 -= 2LL;
  }
  while ( v9 );
  result = (v7 + v6);
  if ( v4 != v2 )
    goto LABEL_12;
  return result;
}

//----- (0000000000516384) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::getTotalCountOfHeroesAndSkins(__int64 a1)
{
  int v2; // w20

  v2 = (*(*a1 + 40LL))(a1, 3);
  return (*(*a1 + 40LL))(a1, 4) + v2;
}

//----- (000000000052E10C) ----------------------------------------------------
// Alternative name is '_ZN16LogicOfferBundleC1EP10ByteStream'
__int64 __fastcall LogicOfferBundle::LogicOfferBundle(__int64 a1, __int64 a2)
{
  __int64 **v4; // x24
  int v5; // w0
  int v6; // w21
  int v7; // w25
  __int64 v8; // x8
  __int64 v9; // x22
  int v10; // w27
  int v11; // w28
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x23
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x14
  __int64 *v24; // x13
  __int128 *v25; // x8
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // t1
  _DWORD *v30; // x21
  __int64 result; // x0

  LogicGemOfferContainer::LogicGemOfferContainer(a1);
  *a1 = off_D32250;
  *(a1 + 8) = 0u;
  v4 = (a1 + 8);
  *(a1 + 24) = 0u;
  *(a1 + 37) = 0;
  *(a1 + 48) = -1;
  *(a1 + 20) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0xFFFFFFFF00000000LL;
  *(a1 + 88) = 0;
  *(a1 + 92) = 0;
  *(a1 + 100) = 0;
  v5 = (*(*a2 + 248LL))(a2);
  if ( v5 >= 1 )
  {
    v6 = v5;
    v7 = 0;
    while ( 1 )
    {
      v9 = ___Znwm(0x18u);
      LogicGemOffer::LogicGemOffer(v9, a2);
      v10 = *(a1 + 20);
      if ( v10 == *(a1 + 16) )
      {
        v11 = 2 * v10 ? 2 * v10 : 5;
        if ( v10 < v11 )
          break;
      }
LABEL_4:
      v8 = *(a1 + 8);
      ++v7;
      *(a1 + 20) = v10 + 1;
      *(v8 + 8LL * v10) = v9;
      if ( v7 == v6 )
        goto LABEL_25;
    }
    if ( v11 >> 61 )
      v12 = -1;
    else
      v12 = 8LL * v11;
    v13 = ___Znam(v12);
    v14 = *v4;
    v15 = (v10 - 1);
    v16 = v13;
    if ( v10 < 1 )
    {
LABEL_23:
      if ( v14 )
      {
        ___ZdaPv(v14);
        v10 = *(a1 + 20);
      }
      *(a1 + 8) = v16;
      *(a1 + 16) = v11;
      goto LABEL_4;
    }
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v20 = v15;
      if ( v13 >= &v14[v20 + 1] || (v21 = v13 + v20 * 8 + 8 > v14, v18 = v10, v19 = v13, !v21) )
      {
        v22 = v17 & 0x1FFFFFFFCLL;
        v23 = (v13 + 16);
        v18 = v10 - (v17 & 0xFFFFFFFC);
        v24 = &v14[v22];
        v19 = (v13 + v22 * 8);
        v25 = (v14 + 2);
        v26 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v27 = *(v25 - 1);
          v28 = *v25;
          v26 -= 4;
          v25 += 2;
          *(v23 - 1) = v27;
          *v23 = v28;
          v23 += 2;
        }
        while ( v26 );
        v14 = v24;
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v18 = v10;
      v19 = v13;
    }
    do
    {
      v29 = *v14++;
      --v18;
      *v19++ = v29;
    }
    while ( v18 > 0 );
LABEL_22:
    v14 = *v4;
    goto LABEL_23;
  }
LABEL_25:
  *(a1 + 28) = (*(*a2 + 248LL))(a2);
  *(a1 + 24) = (*(*a2 + 248LL))(a2);
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  *(a1 + 36) = (*(*a2 + 248LL))(a2);
  *(a1 + 40) = (*(*a2 + 248LL))(a2);
  *(a1 + 44) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  *(a1 + 52) = (*(*a2 + 248LL))(a2);
  *(a1 + 56) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 80) = (*(*a2 + 248LL))(a2);
  v30 = ___Znwm(0x18u);
  ChronosTextEntry::ChronosTextEntry(v30, a2);
  *(a1 + 64) = v30;
  *(a1 + 88) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 72) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 84) = (*(*a2 + 248LL))(a2);
  *(a1 + 100) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 92) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 96) = result;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D32250: using guessed type void (__fastcall *off_D32250[2])(LogicOfferBundle *__hidden this);

//----- (0000000000541164) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::getHeroCountInRarity(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 CurrentBrawlPassSeason; // x1

  Home = LogicHomeMode::getHome(a2);
  PlayerData = LogicClientHome::getPlayerData(Home);
  CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  return (*(*a1 + 48LL))(a1, CurrentBrawlPassSeason, a3);
}

//----- (0000000000560FD0) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::createMiniOffer(int a1, int a2, __int64 a3)
{
  __int64 v6; // x20
  __int64 **v7; // x25
  __int64 v8; // x23
  int v9; // w8
  int v10; // w23
  int v11; // w22
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x21
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x14
  __int64 *v24; // x13
  __int128 *v25; // x8
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // t1
  __int64 v30; // x8
  _BYTE v32[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v33; // [xsp+18h] [xbp-48h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = ___Znwm(0x68u);
  LogicGemOfferContainer::LogicGemOfferContainer(v6);
  *v6 = off_D32250;
  *(v6 + 8) = 0u;
  v7 = (v6 + 8);
  *(v6 + 24) = 0u;
  *(v6 + 37) = 0;
  *(v6 + 48) = -1;
  *(v6 + 20) = 0;
  *(v6 + 56) = 0;
  *(v6 + 64) = 0;
  *(v6 + 72) = 0;
  *(v6 + 80) = 0xFFFFFFFF00000000LL;
  *(v6 + 88) = 0;
  *(v6 + 92) = 0;
  *(v6 + 100) = 0;
  v8 = ___Znwm(0x18u);
  String::String(v32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12112);
  ChronosTextEntry::ChronosTextEntry(v8, 2, v32);
  *(v6 + 64) = v8;
  String::~String(v32);
  v9 = *(v6 + 16);
  v10 = *(v6 + 20);
  *(v6 + 24) = a1;
  *(v6 + 28) = a2;
  *(v6 + 40) = 2;
  *(v6 + 32) = 3600;
  if ( v10 != v9 )
    goto LABEL_22;
  v11 = 2 * v10 ? 2 * v10 : 5;
  if ( v10 >= v11 )
    goto LABEL_22;
  if ( v11 >> 61 )
    v12 = -1;
  else
    v12 = 8LL * v11;
  v13 = ___Znam(v12);
  v14 = *v7;
  v15 = (v10 - 1);
  v16 = v13;
  if ( v10 >= 1 )
  {
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v20 = 8 * v15 + 8;
      if ( v13 >= v14 + v20 || (v21 = v13 + v20 > v14, v18 = v10, v19 = v13, !v21) )
      {
        v22 = v17 & 0x1FFFFFFFCLL;
        v23 = (v13 + 16);
        v18 = v10 - (v17 & 0xFFFFFFFC);
        v24 = &v14[v22];
        v19 = (v13 + v22 * 8);
        v25 = (v14 + 2);
        v26 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v27 = *(v25 - 1);
          v28 = *v25;
          v26 -= 4;
          v25 += 2;
          *(v23 - 1) = v27;
          *v23 = v28;
          v23 += 2;
        }
        while ( v26 );
        v14 = v24;
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v18 = v10;
      v19 = v13;
    }
    do
    {
      v29 = *v14++;
      --v18;
      *v19++ = v29;
    }
    while ( v18 > 0 );
LABEL_18:
    v14 = *v7;
  }
  if ( v14 )
  {
    ___ZdaPv(v14);
    v10 = *(v6 + 20);
  }
  *(v6 + 8) = v16;
  *(v6 + 16) = v11;
LABEL_22:
  v30 = *(v6 + 8);
  *(v6 + 20) = v10 + 1;
  *(v30 + 8LL * v10) = a3;
  *(v6 + 56) = 1;
  return v6;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D32250: using guessed type void (__fastcall *off_D32250[2])(LogicOfferBundle *__hidden this);

//----- (0000000000625CE4) ----------------------------------------------------
bool __fastcall LogicOfferBundle::isAdBoxOffer(__int64 a1)
{
  return *(a1 + 20) == 1 && ***(a1 + 8) == 15;
}

//----- (0000000000628BBC) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::containsHero(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x11

  v2 = *(a1 + 20);
  if ( v2 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 8) + 8 * v3);
    if ( *v4 == 3 && *(v4 + 8) == a2 )
      break;
    if ( ++v3 >= v2 )
      return 0;
  }
  return 1;
}

//----- (000000000064CAC4) ----------------------------------------------------
bool __fastcall LogicOfferBundle::isDoubleHeroOffer(_DWORD *a1)
{
  return a1[5] == 2 && (*(*a1 + 40LL))(a1, 3) == 2;
}

//----- (000000000068C978) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::getHeroData(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10
  __int64 v3; // x11

  v1 = *(a1 + 20);
  if ( v1 < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(a1 + 8) + 8 * v2);
    if ( *v3 == 3 )
      break;
    if ( ++v2 >= v1 )
      return 0;
  }
  return *(v3 + 8);
}

//----- (000000000069B644) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::encode(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x21

  (*(*a2 + 128LL))(a2, *(a1 + 20));
  if ( *(a1 + 20) >= 1 )
  {
    v4 = 0;
    do
      LogicGemOffer::encode(*(*(a1 + 8) + 8 * v4++), a2);
    while ( v4 < *(a1 + 20) );
  }
  (*(*a2 + 128LL))(a2, *(a1 + 28));
  (*(*a2 + 128LL))(a2, *(a1 + 24));
  (*(*a2 + 128LL))(a2, *(a1 + 32));
  (*(*a2 + 128LL))(a2, *(a1 + 36));
  (*(*a2 + 128LL))(a2, *(a1 + 40));
  (*(*a2 + 64LL))(a2, *(a1 + 44));
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  (*(*a2 + 128LL))(a2, *(a1 + 52));
  (*(*a2 + 64LL))(a2, *(a1 + 56));
  (*(*a2 + 128LL))(a2, *(a1 + 80));
  ChronosTextEntry::encode(*(a1 + 64), a2);
  (*(*a2 + 64LL))(a2, *(a1 + 88));
  (*(*a2 + 56LL))(a2, *(a1 + 72));
  (*(*a2 + 128LL))(a2, *(a1 + 84));
  (*(*a2 + 64LL))(a2, *(a1 + 100));
  (*(*a2 + 128LL))(a2, *(a1 + 92));
  return (*(*a2 + 128LL))(a2, *(a1 + 96));
}

//----- (00000000006E3DE0) ----------------------------------------------------
bool __fastcall LogicOfferBundle::isSoloHeroOffer(__int64 a1)
{
  return *(a1 + 20) == 1 && ***(a1 + 8) == 3;
}

//----- (0000000000710874) ----------------------------------------------------
bool __fastcall LogicOfferBundle::isDoubleSkinOffer(_DWORD *a1)
{
  return a1[5] == 2 && (*(*a1 + 40LL))(a1, 4) == 2;
}

//----- (000000000071356C) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::setBillingPackageData(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
    result = LogicData::getInstanceID(a2);
  else
    result = 0xFFFFFFFFLL;
  *(a1 + 84) = result;
  return result;
}

//----- (00000000007C77F0) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::getBillingPackageData(__int64 a1)
{
  __int64 Table; // x0
  int v3; // w21
  __int64 v4; // x20

  Table = LogicDataTables::getTable(2);
  v3 = *(a1 + 84);
  if ( v3 < 0 )
    return 0;
  v4 = Table;
  if ( v3 >= (*(*Table + 32LL))(Table) )
    return 0;
  else
    return (*(*v4 + 40LL))(v4, *(a1 + 84));
}

//----- (00000000007CB410) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::hasItemOfType(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x10

  v2 = *(a1 + 20);
  if ( v2 < 1 )
    return 0;
  v3 = 0;
  while ( **(*(a1 + 8) + 8 * v3) != a2 )
  {
    if ( ++v3 >= v2 )
      return 0;
  }
  return 1;
}

//----- (00000000008734A8) ----------------------------------------------------
bool __fastcall LogicOfferBundle::hasHeroOrSkin(__int64 a1)
{
  return (*(*a1 + 40LL))(a1, 4) > 0 || (*(*a1 + 40LL))(a1, 3) > 0;
}

//----- (000000000088A7F0) ----------------------------------------------------
bool __fastcall LogicOfferBundle::isSkinSectionOffer(__int64 a1)
{
  return *(a1 + 20) == 1 && ***(a1 + 8) == 4 && (*(a1 + 28) - 3) > 1;
}

//----- (0000000000893958) ----------------------------------------------------
void __fastcall LogicOfferBundle::addOffer(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v2 = *(a1 + 20);
  if ( v2 != *(a1 + 16) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 8);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 8);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 20);
  }
  *(a1 + 8) = v10;
  *(a1 + 16) = v5;
LABEL_22:
  v24 = *(a1 + 8);
  *(a1 + 20) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008A4E84) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::getSoloSkin(__int64 a1)
{
  _DWORD *v1; // x0

  if ( *(a1 + 20) == 1 && (v1 = **(a1 + 8), *v1 == 4) )
    return LogicGemOffer::getSkin(v1);
  else
    return 0;
}

//----- (00000000008BA540) ----------------------------------------------------
bool __fastcall LogicOfferBundle::hasOnlyHeroesAndSkins(_DWORD *a1)
{
  int v2; // w20

  v2 = (*(*a1 + 40LL))(a1, 3);
  return (*(*a1 + 40LL))(a1, 4) + v2 == a1[5];
}

//----- (00000000008C76C8) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::getCountInType(__int64 a1, int a2)
{
  int v2; // w17
  signed __int64 v3; // x8
  __int64 v4; // x9
  signed __int64 v5; // x10
  __int64 result; // x0
  int v7; // w11
  int v8; // w12
  int **v9; // x13
  unsigned __int64 v10; // x14
  int v11; // w16
  int v12; // w15
  int *v13; // x2
  int v14; // w16
  int v15; // w15
  _DWORD *v16; // x11

  v3 = *(a1 + 20);
  if ( v3 < 1 )
    return 0;
  v4 = *(a1 + 8);
  if ( v3 == 1 )
  {
    v5 = 0;
    result = 0;
    do
    {
LABEL_20:
      v16 = *(v4 + 8 * v5);
      if ( *v16 == a2 )
        result = (v16[1] + result);
      ++v5;
    }
    while ( v5 < v3 );
    return result;
  }
  v5 = v3 & 0xFFFFFFFFFFFFFFFELL;
  v7 = 0;
  v8 = 0;
  v9 = (v4 + 8);
  v10 = v3 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    v13 = *(v9 - 1);
    v14 = *v13;
    v15 = **v9;
    if ( *v13 == a2 )
      v2 = v13[1];
    if ( v15 == a2 )
      LODWORD(v13) = (*v9)[1];
    if ( v14 == a2 )
      v11 = v2;
    else
      v11 = 0;
    if ( v15 == a2 )
      v12 = v13;
    else
      v12 = 0;
    v7 += v11;
    v10 -= 2LL;
    v8 += v12;
    v9 += 2;
  }
  while ( v10 );
  result = (v8 + v7);
  if ( v5 != v3 )
    goto LABEL_20;
  return result;
}
// 8C7710: variable 'v2' is possibly undefined

//----- (00000000008F1044) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::isNonFreeGatchaOffer(int *a1)
{
  if ( a1[6] < 1 )
    return 0;
  if ( ((*(*a1 + 24LL))(a1, 10) & 1) != 0 || ((*(*a1 + 24LL))(a1, 14) & 1) != 0 )
    return 1;
  return (*(*a1 + 24LL))(a1, 6);
}

//----- (000000000093D4B4) ----------------------------------------------------
__int64 __fastcall LogicOfferBundle::isHeroBundleOffer(__int64 a1)
{
  signed __int64 v1; // x9
  __int64 v2; // x8
  signed __int64 v3; // x10
  int v4; // w12
  int v5; // w11
  int v7; // w12
  int v8; // w13
  int v9; // w11
  int v10; // w14
  int **v11; // x15
  unsigned __int64 v12; // x16
  int *v13; // x1
  int *v14; // x17
  int v15; // w17
  int v16; // w1
  unsigned int v17; // w8
  int v18; // w13

  v1 = *(a1 + 20);
  if ( v1 < 1 )
    return 0;
  v2 = *(a1 + 8);
  if ( v1 == 1 )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0;
  }
  else
  {
    v3 = v1 & 0xFFFFFFFFFFFFFFFELL;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = (v2 + 8);
    v12 = v1 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      v14 = *(v11 - 1);
      v13 = *v11;
      v11 += 2;
      v15 = *v14;
      v16 = *v13;
      if ( v15 == 4 )
        ++v9;
      if ( v16 == 4 )
        ++v10;
      if ( v15 == 3 )
        ++v7;
      if ( v16 == 3 )
        ++v8;
      v12 -= 2LL;
    }
    while ( v12 );
    v5 = v10 + v9;
    v4 = v8 + v7;
    if ( v3 == v1 )
      goto LABEL_16;
  }
  do
  {
    v18 = **(v2 + 8 * v3);
    if ( v18 == 3 )
    {
      ++v4;
    }
    else if ( v18 == 4 )
    {
      ++v5;
    }
    ++v3;
  }
  while ( v3 < v1 );
LABEL_16:
  v17 = 0;
  if ( !v5 && v4 == 1 && v1 > 1 )
    return ***(a1 + 8) == 3;
  return v17;
}

//----- (0000000000956084) ----------------------------------------------------
__n128 __fastcall LogicOfferBundle::destruct(__int64 a1)
{
  int v1; // w8
  __int64 i; // x21
  __int64 v4; // x9
  void *v5; // x20
  _DWORD *v6; // x0
  void **v7; // x21
  void *v8; // x20
  void *v9; // x20
  __n128 result; // q0

  v1 = *(a1 + 20);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(a1 + 8);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        LogicGemOffer::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
        v1 = *(a1 + 20);
      }
    }
  }
  v7 = (a1 + 64);
  v6 = *(a1 + 64);
  if ( v6 )
  {
    ChronosTextEntry::destruct(v6);
    v8 = *v7;
    if ( *v7 )
    {
      String::~String(v8 + 8);
      ___ZdlPv(v8);
    }
    *v7 = 0;
  }
  v9 = *(a1 + 72);
  if ( v9 )
  {
    String::~String(*(a1 + 72));
    ___ZdlPv(v9);
  }
  *(a1 + 72) = 0;
  LogicGemOfferContainer::destruct(a1);
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 37) = 0;
  *(a1 + 20) = 0;
  *(a1 + 56) = 0;
  *(a1 + 48) = -1;
  *v7 = 0;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 84) = -1;
  *(a1 + 88) = 0;
  *(a1 + 92) = 0;
  *(a1 + 100) = 0;
  return result;
}
// 508128: using guessed type _QWORD LogicGemOfferContainer::destruct(LogicGemOfferContainer *__hidden this);

//----- (00000000009AE144) ----------------------------------------------------
void __fastcall LogicOfferBundle::~LogicOfferBundle(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[1];
  *a1 = off_D32250;
  if ( v2 )
    ___ZdaPv(v2);
  ___ZdlPv(a1);
}
// D32250: using guessed type void (__fastcall *off_D32250[2])(LogicOfferBundle *__hidden this);

//----- (00000000009FCA60) ----------------------------------------------------
void __fastcall LogicOfferBundle::~LogicOfferBundle(_QWORD *a1)
{
  void *v1; // x0
  _QWORD *v2; // x19

  *a1 = off_D32250;
  v2 = a1 + 1;
  v1 = a1[1];
  if ( v1 )
    ___ZdaPv(v1);
  *v2 = 0;
  v2[1] = 0;
}
// D32250: using guessed type void (__fastcall *off_D32250[2])(LogicOfferBundle *__hidden this);

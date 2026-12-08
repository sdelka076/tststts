//
// Group: LogicDailyData
// Total functions: 86
//

//----- (000000000018F7D0) ----------------------------------------------------
__int64 *__fastcall LogicDailyData::getRelatedQuestCount(__int64 a1, __int64 a2)
{
  __int64 *result; // x0
  __int64 v4; // x9
  _QWORD *v6; // x8
  unsigned __int64 v7; // x11
  int v8; // w10
  int **v9; // x12
  unsigned __int64 v10; // x14
  int v11; // w13
  int *v12; // x15
  int *v13; // x16
  int v14; // w15
  int v15; // w16
  __int64 v16; // x12
  int **v17; // x11
  int *v18; // t1
  int v19; // w13
  _DWORD *v20; // x11
  char v21; // w1

  result = *(a1 + 384);
  if ( result )
  {
    v4 = *(a1 + 364);
    if ( v4 < 1 )
      goto LABEL_25;
    v6 = *(a1 + 352);
    if ( v4 == 1 )
    {
      v7 = 0;
      v8 = -1;
LABEL_15:
      v16 = v4 - v7;
      v17 = &v6[v7];
      do
      {
        v18 = *v17++;
        v19 = *v18;
        if ( *v18 > v8 )
          v8 = v19;
        --v16;
      }
      while ( v16 );
      goto LABEL_19;
    }
    v7 = v4 & 0xFFFFFFFFFFFFFFFELL;
    v9 = (v6 + 1);
    v8 = -1;
    v10 = v4 & 0xFFFFFFFFFFFFFFFELL;
    v11 = -1;
    do
    {
      v12 = *(v9 - 1);
      v13 = *v9;
      v9 += 2;
      v14 = *v12;
      v15 = *v13;
      if ( v14 > v8 )
        v8 = v14;
      if ( v15 > v11 )
        v11 = v15;
      v10 -= 2LL;
    }
    while ( v10 );
    if ( v8 <= v11 )
      v8 = v11;
    if ( v7 != v4 )
      goto LABEL_15;
LABEL_19:
    while ( 1 )
    {
      v20 = *v6;
      if ( **v6 == v8 )
        break;
      --v4;
      ++v6;
      if ( !v4 )
        goto LABEL_25;
    }
    if ( v20 )
      v21 = *(v20 + 24) != 0;
    else
LABEL_25:
      v21 = 0;
    return LogicQuests::getQuestCountFor(result, v21, a2);
  }
  return result;
}

//----- (00000000001C4998) ----------------------------------------------------
__int64 *__fastcall LogicDailyData::hasRelatedQuest(__int64 a1, __int64 a2)
{
  __int64 *result; // x0
  __int64 v4; // x9
  _QWORD *v6; // x8
  unsigned __int64 v7; // x11
  int v8; // w10
  int **v9; // x12
  unsigned __int64 v10; // x14
  int v11; // w13
  int *v12; // x15
  int *v13; // x16
  int v14; // w15
  int v15; // w16
  __int64 v16; // x12
  int **v17; // x11
  int *v18; // t1
  int v19; // w13
  _DWORD *v20; // x11
  char v21; // w1

  result = *(a1 + 384);
  if ( result )
  {
    v4 = *(a1 + 364);
    if ( v4 < 1 )
      goto LABEL_25;
    v6 = *(a1 + 352);
    if ( v4 == 1 )
    {
      v7 = 0;
      v8 = -1;
LABEL_15:
      v16 = v4 - v7;
      v17 = &v6[v7];
      do
      {
        v18 = *v17++;
        v19 = *v18;
        if ( *v18 > v8 )
          v8 = v19;
        --v16;
      }
      while ( v16 );
      goto LABEL_19;
    }
    v7 = v4 & 0xFFFFFFFFFFFFFFFELL;
    v9 = (v6 + 1);
    v8 = -1;
    v10 = v4 & 0xFFFFFFFFFFFFFFFELL;
    v11 = -1;
    do
    {
      v12 = *(v9 - 1);
      v13 = *v9;
      v9 += 2;
      v14 = *v12;
      v15 = *v13;
      if ( v14 > v8 )
        v8 = v14;
      if ( v15 > v11 )
        v11 = v15;
      v10 -= 2LL;
    }
    while ( v10 );
    if ( v8 <= v11 )
      v8 = v11;
    if ( v7 != v4 )
      goto LABEL_15;
LABEL_19:
    while ( 1 )
    {
      v20 = *v6;
      if ( **v6 == v8 )
        break;
      --v4;
      ++v6;
      if ( !v4 )
        goto LABEL_25;
    }
    if ( v20 )
      v21 = *(v20 + 24) != 0;
    else
LABEL_25:
      v21 = 0;
    return LogicQuests::hasQuestFor(result, v21, a2);
  }
  return result;
}

//----- (00000000001D05EC) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getMiniOfferCount(__int64 a1)
{
  __int64 *v1; // x9
  signed __int64 v2; // x8
  __int64 v3; // x9
  signed __int64 v4; // x10
  __int64 result; // x0
  int v6; // w11
  int v7; // w12
  __int64 *v8; // x13
  unsigned __int64 v9; // x14
  __int64 v10; // x15
  __int64 v11; // x16
  __int64 v12; // x11

  v1 = *(a1 + 240);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 0;
  v3 = *v1;
  if ( v2 == 1 )
  {
    v4 = 0;
    LODWORD(result) = 0;
    do
    {
LABEL_8:
      v12 = *(v3 + 8 * v4++);
      result = result + *(v12 + 56);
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
    v9 -= 2LL;
    v8 += 2;
    v6 += *(v10 + 56);
    v7 += *(v11 + 56);
  }
  while ( v9 );
  result = (v7 + v6);
  if ( v4 != v2 )
    goto LABEL_8;
  return result;
}

//----- (000000000023C538) ----------------------------------------------------
__int64 __fastcall LogicDailyData::setSkinSectionOffersState(__int64 result, unsigned int a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v5; // x20
  __int64 v6; // x22
  __int64 v7; // x21
  signed int v8; // w8

  v2 = *(result + 240);
  if ( *(v2 + 12) >= 1 )
  {
    v3 = result;
    if ( a2 <= 2 )
    {
      v6 = 0;
      do
      {
        v7 = *(*v2 + 8 * v6);
        result = LogicOfferBundle::isSkinSectionOffer(v7);
        if ( (result & 1) != 0 )
        {
          v8 = *(v7 + 36);
          if ( v8 < a2 )
            v8 = a2;
          *(v7 + 36) = v8;
        }
        v2 = *(v3 + 240);
        ++v6;
      }
      while ( v6 < *(v2 + 12) );
    }
    else
    {
      v5 = 0;
      do
      {
        result = LogicOfferBundle::isSkinSectionOffer(*(*v2 + 8 * v5));
        v2 = *(v3 + 240);
        ++v5;
      }
      while ( v5 < *(v2 + 12) );
    }
  }
  return result;
}

//----- (000000000023EED8) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getPastSeasonToShow(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  unsigned __int64 v6; // x10
  int v7; // w23
  int **v8; // x12
  int v9; // w11
  unsigned __int64 v10; // x14
  int v11; // w13
  int *v12; // x15
  int *v13; // x16
  int v14; // w15
  int v15; // w16
  __int64 v16; // x11
  int **v17; // x9
  int *v18; // t1
  int v19; // w10
  __int64 v20; // x24
  unsigned int v21; // w21
  int *v22; // x22

  v2 = *(a1 + 364);
  if ( v2 >= 1 )
  {
    v3 = *(a1 + 352);
    if ( v2 == 1 )
    {
      v6 = 0;
      v7 = -1;
    }
    else
    {
      v6 = v2 & 0xFFFFFFFFFFFFFFFELL;
      v8 = (v3 + 8);
      v9 = -1;
      v10 = v2 & 0xFFFFFFFFFFFFFFFELL;
      v11 = -1;
      do
      {
        v12 = *(v8 - 1);
        v13 = *v8;
        v8 += 2;
        v14 = *v12;
        v15 = *v13;
        if ( v14 > v9 )
          v9 = v14;
        if ( v15 > v11 )
          v11 = v15;
        v10 -= 2LL;
      }
      while ( v10 );
      if ( v9 <= v11 )
        v7 = v11;
      else
        v7 = v9;
      if ( v6 == v2 )
        goto LABEL_18;
    }
    v16 = v2 - v6;
    v17 = (v3 + 8 * v6);
    do
    {
      v18 = *v17++;
      v19 = *v18;
      if ( *v18 > v7 )
        v7 = v19;
      --v16;
    }
    while ( v16 );
LABEL_18:
    v20 = 0;
    v21 = -1;
    while ( 1 )
    {
      v22 = *(*(a1 + 352) + 8 * v20);
      if ( *v22 != v7 )
      {
        if ( (BrawlPassSeasonData::hasUnclaimedRewards(*(*(a1 + 352) + 8 * v20), a2) & 1) != 0 )
          return *v22;
        if ( v22[1] >= 1 )
          v21 = *v22;
      }
      if ( ++v20 >= *(a1 + 364) )
        return v21;
    }
  }
  return -1;
}
// 23EF88: conditional instruction was optimized away because w8.4>=1

//----- (000000000024FB30) ----------------------------------------------------
_DWORD *__fastcall LogicDailyData::getBrawlPassSeasonData(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  _DWORD *result; // x0

  v2 = *(a1 + 364);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 352);
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *result == a2 )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (0000000000250544) ----------------------------------------------------
__int64 *__fastcall LogicDailyData::hasRelatedQuest(__int64 a1, __int64 a2)
{
  __int64 *result; // x0
  __int64 v4; // x9
  _QWORD *v6; // x8
  unsigned __int64 v7; // x11
  int v8; // w10
  int **v9; // x12
  unsigned __int64 v10; // x14
  int v11; // w13
  int *v12; // x15
  int *v13; // x16
  int v14; // w15
  int v15; // w16
  __int64 v16; // x12
  int **v17; // x11
  int *v18; // t1
  int v19; // w13
  _DWORD *v20; // x11
  char v21; // w1

  result = *(a1 + 384);
  if ( result )
  {
    v4 = *(a1 + 364);
    if ( v4 < 1 )
      goto LABEL_25;
    v6 = *(a1 + 352);
    if ( v4 == 1 )
    {
      v7 = 0;
      v8 = -1;
LABEL_15:
      v16 = v4 - v7;
      v17 = &v6[v7];
      do
      {
        v18 = *v17++;
        v19 = *v18;
        if ( *v18 > v8 )
          v8 = v19;
        --v16;
      }
      while ( v16 );
      goto LABEL_19;
    }
    v7 = v4 & 0xFFFFFFFFFFFFFFFELL;
    v9 = (v6 + 1);
    v8 = -1;
    v10 = v4 & 0xFFFFFFFFFFFFFFFELL;
    v11 = -1;
    do
    {
      v12 = *(v9 - 1);
      v13 = *v9;
      v9 += 2;
      v14 = *v12;
      v15 = *v13;
      if ( v14 > v8 )
        v8 = v14;
      if ( v15 > v11 )
        v11 = v15;
      v10 -= 2LL;
    }
    while ( v10 );
    if ( v8 <= v11 )
      v8 = v11;
    if ( v7 != v4 )
      goto LABEL_15;
LABEL_19:
    while ( 1 )
    {
      v20 = *v6;
      if ( **v6 == v8 )
        break;
      --v4;
      ++v6;
      if ( !v4 )
        goto LABEL_25;
    }
    if ( v20 )
      v21 = *(v20 + 24) != 0;
    else
LABEL_25:
      v21 = 0;
    return LogicQuests::hasQuestFor(result, v21, a2);
  }
  return result;
}

//----- (000000000026E360) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getRelatedQuestCount(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x9
  _QWORD *v6; // x8
  unsigned __int64 v7; // x11
  int v8; // w10
  int **v9; // x12
  unsigned __int64 v10; // x14
  int v11; // w13
  int *v12; // x15
  int *v13; // x16
  int v14; // w15
  int v15; // w16
  __int64 v16; // x12
  int **v17; // x11
  int *v18; // t1
  int v19; // w13
  _DWORD *v20; // x11
  char v21; // w1

  result = *(a1 + 384);
  if ( result )
  {
    v4 = *(a1 + 364);
    if ( v4 < 1 )
      goto LABEL_25;
    v6 = *(a1 + 352);
    if ( v4 == 1 )
    {
      v7 = 0;
      v8 = -1;
LABEL_15:
      v16 = v4 - v7;
      v17 = &v6[v7];
      do
      {
        v18 = *v17++;
        v19 = *v18;
        if ( *v18 > v8 )
          v8 = v19;
        --v16;
      }
      while ( v16 );
      goto LABEL_19;
    }
    v7 = v4 & 0xFFFFFFFFFFFFFFFELL;
    v9 = (v6 + 1);
    v8 = -1;
    v10 = v4 & 0xFFFFFFFFFFFFFFFELL;
    v11 = -1;
    do
    {
      v12 = *(v9 - 1);
      v13 = *v9;
      v9 += 2;
      v14 = *v12;
      v15 = *v13;
      if ( v14 > v8 )
        v8 = v14;
      if ( v15 > v11 )
        v11 = v15;
      v10 -= 2LL;
    }
    while ( v10 );
    if ( v8 <= v11 )
      v8 = v11;
    if ( v7 != v4 )
      goto LABEL_15;
LABEL_19:
    while ( 1 )
    {
      v20 = *v6;
      if ( **v6 == v8 )
        break;
      --v4;
      ++v6;
      if ( !v4 )
        goto LABEL_25;
    }
    if ( v20 )
      v21 = *(v20 + 24) != 0;
    else
LABEL_25:
      v21 = 0;
    return LogicQuests::getQuestCountFor(result, v21, a2);
  }
  return result;
}

//----- (00000000002A8864) ----------------------------------------------------
__int64 __fastcall LogicDailyData::shopHasFreeOfferTicker(__int64 a1)
{
  __int64 *v1; // x9
  __int64 v2; // x8
  __int64 i; // x9

  v1 = *(a1 + 240);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 0;
  for ( i = *v1; *(*i + 24LL) || *(*i + 44LL); i += 8 )
  {
    if ( !--v2 )
      return 0;
  }
  return 1;
}

//----- (00000000002B14A4) ----------------------------------------------------
void __fastcall LogicDailyData::removeCooldown(__int64 a1, int a2, __int64 a3)
{
  int v3; // w11
  int v7; // w22
  __int64 v8; // x12
  _QWORD **v9; // x10
  _QWORD *v10; // x0
  int v11; // w8
  int v12; // w9
  unsigned __int64 v13; // x11
  _OWORD *v14; // x12
  __int64 v15; // x14
  __int128 v16; // q1
  _QWORD *v17; // x10

  v3 = *(a1 + 348);
  if ( v3 >= 1 )
  {
    v7 = 0;
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v8 = *(a1 + 336);
          v9 = (v8 + 8LL * v7);
          v10 = *v9;
          if ( **v9 == a2 && v10[1] == a3 )
            break;
          if ( ++v7 >= v3 )
            return;
        }
        v11 = v3 - 1;
        v12 = v3 - 1 - v7;
        *(a1 + 348) = v3 - 1;
        if ( v3 - 1 > v7 && v12 >= 1 )
        {
          v13 = (v3 - v7 - 2) + 1LL;
          if ( v13 < 4 )
            goto LABEL_12;
          v12 -= v13 & 0xFFFFFFFC;
          v9 += v13 & 0x1FFFFFFFCLL;
          v14 = (v8 + 8LL * v7 + 16);
          v15 = v13 & 0x1FFFFFFFCLL;
          do
          {
            v16 = *(v14 + 8);
            v15 -= 4;
            *(v14 - 1) = *(v14 - 8);
            *v14 = v16;
            v14 += 2;
          }
          while ( v15 );
          if ( v13 != (v13 & 0x1FFFFFFFCLL) )
          {
LABEL_12:
            v17 = v9 + 1;
            do
            {
              --v12;
              *(v17 - 1) = *v17;
              ++v17;
            }
            while ( v12 > 0 );
          }
          if ( !v10 )
            break;
        }
        ___ZdlPv(v10);
        v3 = *(a1 + 348);
        if ( v7 >= v3 )
          return;
      }
      v3 = v11;
    }
    while ( v7 < v11 );
  }
}

//----- (00000000002B1D88) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getRelatedQuestCount(__int64 a1, int a2)
{
  __int64 result; // x0
  __int64 v4; // x9
  _QWORD *v6; // x8
  unsigned __int64 v7; // x11
  int v8; // w10
  int **v9; // x12
  unsigned __int64 v10; // x14
  int v11; // w13
  int *v12; // x15
  int *v13; // x16
  int v14; // w15
  int v15; // w16
  __int64 v16; // x12
  int **v17; // x11
  int *v18; // t1
  int v19; // w13
  _DWORD *v20; // x11
  char v21; // w1

  result = *(a1 + 384);
  if ( result )
  {
    v4 = *(a1 + 364);
    if ( v4 < 1 )
      goto LABEL_25;
    v6 = *(a1 + 352);
    if ( v4 == 1 )
    {
      v7 = 0;
      v8 = -1;
LABEL_15:
      v16 = v4 - v7;
      v17 = &v6[v7];
      do
      {
        v18 = *v17++;
        v19 = *v18;
        if ( *v18 > v8 )
          v8 = v19;
        --v16;
      }
      while ( v16 );
      goto LABEL_19;
    }
    v7 = v4 & 0xFFFFFFFFFFFFFFFELL;
    v9 = (v6 + 1);
    v8 = -1;
    v10 = v4 & 0xFFFFFFFFFFFFFFFELL;
    v11 = -1;
    do
    {
      v12 = *(v9 - 1);
      v13 = *v9;
      v9 += 2;
      v14 = *v12;
      v15 = *v13;
      if ( v14 > v8 )
        v8 = v14;
      if ( v15 > v11 )
        v11 = v15;
      v10 -= 2LL;
    }
    while ( v10 );
    if ( v8 <= v11 )
      v8 = v11;
    if ( v7 != v4 )
      goto LABEL_15;
LABEL_19:
    while ( 1 )
    {
      v20 = *v6;
      if ( **v6 == v8 )
        break;
      --v4;
      ++v6;
      if ( !v4 )
        goto LABEL_25;
    }
    if ( v20 )
      v21 = *(v20 + 24) != 0;
    else
LABEL_25:
      v21 = 0;
    return LogicQuests::getQuestCountFor(result, v21, a2);
  }
  return result;
}

//----- (00000000002B9478) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getVideoAdOfferBundleIndex(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x19
  __int64 v4; // x0

  v1 = *(a1 + 240);
  if ( *(v1 + 12) >= 1 )
  {
    for ( i = 0; i < *(v1 + 12); ++i )
    {
      v4 = *(*v1 + 8 * i);
      if ( *(v4 + 28) == 2 )
      {
        if ( LogicOfferBundle::isAdBoxOffer(v4) )
          return i;
        v1 = *(a1 + 240);
      }
    }
  }
  LODWORD(i) = -1;
  return i;
}

//----- (00000000002BD370) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getOfferBundleByChronosEventId(__int64 a1, int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 result; // x0

  v2 = *(a1 + 240);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *v2;
  v5 = 0;
  while ( 1 )
  {
    result = *(v4 + 8 * v5);
    if ( *(result + 48) == a2 )
      break;
    if ( ++v5 >= v3 )
      return 0;
  }
  return result;
}

//----- (00000000002CB258) ----------------------------------------------------
void __fastcall LogicDailyData::setCountryChangedToday(__int64 a1)
{
  _QWORD *v2; // x20
  int v3; // w22
  int v4; // w23
  __int64 v5; // x0
  unsigned __int64 v6; // x0
  __int64 *v7; // x8
  __int64 v8; // x9
  unsigned __int64 v9; // x21
  __int64 v10; // x11
  int v11; // w9
  _QWORD *v12; // x10
  __int64 v13; // x9
  bool v14; // cc
  __int64 v15; // x10
  _OWORD *v16; // x14
  __int64 *v17; // x13
  __int128 *v18; // x8
  __int64 v19; // x15
  __int128 v20; // q0
  __int128 v21; // q1
  __int64 v22; // t1
  __int64 v23; // x8

  v2 = ___Znwm(8u);
  *v2 = 0x100000002LL;
  v3 = *(a1 + 332);
  if ( v3 != *(a1 + 328) )
    goto LABEL_22;
  v4 = 2 * v3 ? 2 * v3 : 5;
  if ( v3 >= v4 )
    goto LABEL_22;
  if ( v4 >> 61 )
    v5 = -1;
  else
    v5 = 8LL * v4;
  v6 = ___Znam(v5);
  v7 = *(a1 + 320);
  v8 = (v3 - 1);
  v9 = v6;
  if ( v3 >= 1 )
  {
    v10 = v8 + 1;
    if ( (v8 + 1) >= 4 )
    {
      v13 = 8 * v8 + 8;
      if ( v6 >= v7 + v13 || (v14 = v6 + v13 > v7, v11 = v3, v12 = v6, !v14) )
      {
        v15 = v10 & 0x1FFFFFFFCLL;
        v16 = (v6 + 16);
        v11 = v3 - (v10 & 0xFFFFFFFC);
        v17 = &v7[v15];
        v12 = (v6 + v15 * 8);
        v18 = (v7 + 2);
        v19 = v10 & 0x1FFFFFFFCLL;
        do
        {
          v20 = *(v18 - 1);
          v21 = *v18;
          v19 -= 4;
          v18 += 2;
          *(v16 - 1) = v20;
          *v16 = v21;
          v16 += 2;
        }
        while ( v19 );
        v7 = v17;
        if ( v10 == (v10 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v11 = v3;
      v12 = v6;
    }
    do
    {
      v22 = *v7++;
      --v11;
      *v12++ = v22;
    }
    while ( v11 > 0 );
LABEL_18:
    v7 = *(a1 + 320);
  }
  if ( v7 )
  {
    ___ZdaPv(v7);
    v3 = *(a1 + 332);
  }
  *(a1 + 320) = v9;
  *(a1 + 328) = v4;
LABEL_22:
  v23 = *(a1 + 320);
  *(a1 + 332) = v3 + 1;
  *(v23 + 8LL * v3) = v2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002D4C44) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getLowestSkinSectionOfferState(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x22
  int v4; // w20
  __int64 v5; // x21

  v1 = *(a1 + 240);
  if ( *(v1 + 12) < 1 )
  {
    return 2;
  }
  else
  {
    v3 = 0;
    v4 = 2;
    do
    {
      v5 = *(*v1 + 8 * v3);
      if ( LogicOfferBundle::isSkinSectionOffer(v5) && *(v5 + 36) < v4 )
        v4 = *(v5 + 36);
      v1 = *(a1 + 240);
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  return v4;
}

//----- (00000000002D9000) ----------------------------------------------------
__int64 __fastcall LogicDailyData::setOfferState(__int64 result, int a2, int a3, unsigned int a4)
{
  __int64 **v4; // x8
  int v5; // w9
  __int64 *v6; // x10
  __int64 v7; // x12
  __int64 v8; // x11
  signed int v9; // w8
  unsigned int v10; // w9

  v4 = *(result + 240);
  v5 = *(v4 + 3);
  if ( v5 < 1 )
    goto LABEL_7;
  v6 = *v4;
  v7 = *(v4 + 3);
  while ( 1 )
  {
    v8 = *v6;
    if ( *(*v6 + 48) == a2 )
      break;
    --v7;
    ++v6;
    if ( !v7 )
      goto LABEL_7;
  }
  if ( !v8 )
  {
LABEL_7:
    if ( a3 < 0 )
      return result;
    if ( v5 <= a3 )
      return result;
    v8 = (*v4)[a3];
    if ( !v8 )
      return result;
  }
  v9 = *(v8 + 36);
  if ( a4 <= 2 )
    v10 = a4;
  else
    v10 = *(v8 + 36);
  if ( v9 < a4 )
    v9 = v10;
  *(v8 + 36) = v9;
  return result;
}

//----- (0000000000355D58) ----------------------------------------------------
__int64 __fastcall LogicDailyData::setStarPointSectionOffersState(__int64 result, unsigned int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x11
  signed int v8; // w12

  v2 = *(result + 240);
  v3 = *(v2 + 3);
  if ( v3 >= 1 && a2 <= 2 )
  {
    v5 = *v2;
    v6 = 0;
    do
    {
      v7 = *(v5 + 8 * v6);
      if ( *(v7 + 28) == 3 )
      {
        v8 = *(v7 + 36);
        if ( v8 < a2 )
          v8 = a2;
        *(v7 + 36) = v8;
      }
      ++v6;
    }
    while ( v6 < v3 );
  }
  return result;
}

//----- (00000000003635C0) ----------------------------------------------------
bool __fastcall LogicDailyData::areHeroLvlUpMaterialPacksVisible(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x20
  __int64 Home; // x0
  __int64 ConfData; // x19

  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
  Home = LogicHomeMode::getHome(a2);
  ConfData = LogicClientHome::getConfData(Home);
  LODWORD(PlayerAvatar) = LogicDataTables::getHeroCount(PlayerAvatar);
  return PlayerAvatar >= LogicConfData::getIntValue(ConfData, 10012);
}

//----- (0000000000363E50) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getLowestStarPointPricedOfferState(__int64 a1)
{
  int v1; // w17
  __int64 *v2; // x9
  signed __int64 v3; // x8
  __int64 v4; // x9
  signed __int64 v5; // x10
  __int64 result; // x0
  __int64 v7; // x12
  int v8; // w11
  unsigned __int64 v9; // x14
  int v10; // w13
  __int64 v13; // x1
  int v14; // w16
  int v15; // w15
  __int64 v16; // x11
  int v17; // w11

  v2 = *(a1 + 240);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 2;
  v4 = *v2;
  if ( v3 == 1 )
  {
    v5 = 0;
    result = 2;
    do
    {
LABEL_27:
      v16 = *(v4 + 8 * v5);
      if ( *(v16 + 28) == 3 )
      {
        v17 = *(v16 + 36);
        if ( v17 >= result )
          result = result;
        else
          result = v17;
      }
      ++v5;
    }
    while ( v5 < v3 );
    return result;
  }
  v5 = v3 & 0xFFFFFFFFFFFFFFFELL;
  v7 = v4 + 8;
  v8 = 2;
  v9 = v3 & 0xFFFFFFFFFFFFFFFELL;
  v10 = 2;
  do
  {
    v13 = *(v7 - 8);
    v14 = *(v13 + 28);
    v15 = *(*v7 + 28LL);
    if ( v14 == 3 )
      v1 = *(v13 + 36);
    if ( v15 == 3 )
      LODWORD(v13) = *(*v7 + 36LL);
    if ( v1 < v8 && v14 == 3 )
      v8 = v1;
    if ( v13 < v10 && v15 == 3 )
      v10 = v13;
    v9 -= 2LL;
    v7 += 16;
  }
  while ( v9 );
  if ( v8 >= v10 )
    result = v10;
  else
    result = v8;
  if ( v5 != v3 )
    goto LABEL_27;
  return result;
}
// 363E9C: variable 'v1' is possibly undefined

//----- (00000000003E5204) ----------------------------------------------------
void __fastcall LogicDailyData::getPastSeasonsWithUnclaimedRewards(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  unsigned __int64 v8; // x10
  int v9; // w23
  int **v10; // x12
  int v11; // w11
  unsigned __int64 v12; // x14
  int v13; // w13
  int *v14; // x15
  int *v15; // x16
  int v16; // w15
  int v17; // w16
  __int64 v18; // x11
  int **v19; // x9
  int *v20; // t1
  int v21; // w10
  __int64 v22; // x24
  int v23; // w27
  int *v24; // x8
  int *v25; // x22
  int v26; // w26
  int v27; // w28
  __int64 v28; // x0
  unsigned __int64 v29; // x0
  int *v30; // x8
  __int64 v31; // x9
  unsigned __int64 v32; // x22
  __int64 v33; // x11
  int *v34; // x9
  _DWORD *v35; // x10
  __int64 v36; // x9
  bool v37; // cc
  __int64 v38; // x10
  _OWORD *v39; // x13
  __int128 *v40; // x14
  __int64 v41; // x15
  __int128 v42; // q0
  __int128 v43; // q1
  int v44; // t1

  v3 = *(a1 + 364);
  if ( v3 >= 1 )
  {
    v4 = *(a1 + 352);
    if ( v3 == 1 )
    {
      v8 = 0;
      v9 = -1;
    }
    else
    {
      v8 = v3 & 0xFFFFFFFFFFFFFFFELL;
      v10 = (v4 + 8);
      v11 = -1;
      v12 = v3 & 0xFFFFFFFFFFFFFFFELL;
      v13 = -1;
      do
      {
        v14 = *(v10 - 1);
        v15 = *v10;
        v10 += 2;
        v16 = *v14;
        v17 = *v15;
        if ( v16 > v11 )
          v11 = v16;
        if ( v17 > v13 )
          v13 = v17;
        v12 -= 2LL;
      }
      while ( v12 );
      if ( v11 <= v13 )
        v9 = v13;
      else
        v9 = v11;
      if ( v8 == v3 )
        goto LABEL_18;
    }
    v18 = v3 - v8;
    v19 = (v4 + 8 * v8);
    do
    {
      v20 = *v19++;
      v21 = *v20;
      if ( *v20 > v9 )
        v9 = v21;
      --v18;
    }
    while ( v18 );
LABEL_18:
    v22 = 0;
    while ( 1 )
    {
      v25 = *(*(a1 + 352) + 8 * v22);
      if ( *v25 == v9 || (BrawlPassSeasonData::hasUnclaimedRewards(*(*(a1 + 352) + 8 * v22), a2) & 1) == 0 )
        goto LABEL_21;
      v23 = *(a3 + 12);
      v26 = *v25;
      if ( v23 == *(a3 + 8) )
      {
        v27 = 2 * v23 ? 2 * v23 : 5;
        if ( v23 < v27 )
          break;
      }
LABEL_20:
      v24 = *a3;
      *(a3 + 12) = v23 + 1;
      v24[v23] = v26;
LABEL_21:
      if ( ++v22 >= *(a1 + 364) )
        return;
    }
    if ( v27 >> 62 )
      v28 = -1;
    else
      v28 = 4LL * v27;
    v29 = ___Znam(v28);
    v30 = *a3;
    v31 = (v23 - 1);
    v32 = v29;
    if ( v23 >= 1 )
    {
      v33 = v31 + 1;
      if ( (v31 + 1) >= 8 )
      {
        v36 = v31;
        if ( v29 >= &v30[v36 + 1] || (v37 = v29 + v36 * 4 + 4 > v30, v34 = *a3, v35 = v29, !v37) )
        {
          v38 = v33 & 0x1FFFFFFF8LL;
          v39 = (v29 + 16);
          v23 -= v33 & 0xFFFFFFF8;
          v34 = &v30[v38];
          v35 = (v29 + v38 * 4);
          v40 = (v30 + 4);
          v41 = v33 & 0x1FFFFFFF8LL;
          do
          {
            v42 = *(v40 - 1);
            v43 = *v40;
            v41 -= 8;
            v40 += 2;
            *(v39 - 1) = v42;
            *v39 = v43;
            v39 += 2;
          }
          while ( v41 );
          if ( v33 == (v33 & 0x1FFFFFFF8LL) )
            goto LABEL_41;
        }
      }
      else
      {
        v34 = *a3;
        v35 = v29;
      }
      do
      {
        v44 = *v34++;
        --v23;
        *v35++ = v44;
      }
      while ( v23 > 0 );
    }
LABEL_41:
    if ( v30 )
      ___ZdaPv(v30);
    v23 = *(a3 + 12);
    *a3 = v32;
    *(a3 + 8) = v27;
    goto LABEL_20;
  }
}
// 3E52C0: conditional instruction was optimized away because w8.4>=1
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003F8BA4) ----------------------------------------------------
bool __fastcall LogicDailyData::isClanCreatedToday(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 332);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 320); **i != 1; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL) == 1;
}

//----- (00000000003FF730) ----------------------------------------------------
void __fastcall LogicDailyData::setSelectedSkin(__int64 a1, __int64 a2)
{
  __int64 v2; // x22
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x9
  int v8; // w22
  int v9; // w23
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int64 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x21
  __int64 v15; // x11
  int v16; // w9
  _QWORD *v17; // x10
  __int64 *v18; // x8
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  __int64 v29; // x8

  v2 = *(a1 + 76);
  v5 = *(*(a2 + 168) + 88LL);
  LogicDailyData::setSelectedGroupSkin(a1, a2);
  if ( v2 < 1 )
  {
LABEL_5:
    v8 = *(a1 + 76);
    if ( v8 != *(a1 + 72) || (2 * v8 ? (v9 = 2 * v8) : (v9 = 5), v8 >= v9) )
    {
LABEL_27:
      v29 = *(a1 + 64);
      *(a1 + 76) = v8 + 1;
      v18 = (v29 + 8LL * v8);
      goto LABEL_28;
    }
    if ( v9 >> 61 )
      v10 = -1;
    else
      v10 = 8LL * v9;
    v11 = ___Znam(v10);
    v12 = *(a1 + 64);
    v13 = (v8 - 1);
    v14 = v11;
    if ( v8 < 1 )
    {
LABEL_24:
      if ( v12 )
      {
        ___ZdaPv(v12);
        v8 = *(a1 + 76);
      }
      *(a1 + 64) = v14;
      *(a1 + 72) = v9;
      goto LABEL_27;
    }
    v15 = v13 + 1;
    if ( (v13 + 1) >= 4 )
    {
      v19 = 8 * v13 + 8;
      if ( v11 >= v12 + v19 || (v20 = v11 + v19 > v12, v16 = v8, v17 = v11, !v20) )
      {
        v21 = v15 & 0x1FFFFFFFCLL;
        v22 = (v11 + 16);
        v16 = v8 - (v15 & 0xFFFFFFFC);
        v23 = &v12[v21];
        v17 = (v11 + v21 * 8);
        v24 = (v12 + 2);
        v25 = v15 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 4;
          v24 += 2;
          *(v22 - 1) = v26;
          *v22 = v27;
          v22 += 2;
        }
        while ( v25 );
        v12 = v23;
        if ( v15 == (v15 & 0x1FFFFFFFCLL) )
          goto LABEL_23;
      }
    }
    else
    {
      v16 = v8;
      v17 = v11;
    }
    do
    {
      v28 = *v12++;
      --v16;
      *v17++ = v28;
    }
    while ( v16 > 0 );
LABEL_23:
    v12 = *(a1 + 64);
    goto LABEL_24;
  }
  v6 = *(a1 + 64);
  v7 = 0;
  while ( *(*(*(v6 + 8 * v7) + 168LL) + 88LL) != v5 )
  {
    if ( v2 == ++v7 )
      goto LABEL_5;
  }
  v18 = (v6 + 8LL * v7);
LABEL_28:
  *v18 = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000004114C4) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getFirstMiniOfferBundle(__int64 a1)
{
  __int64 *v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 result; // x0

  v1 = *(a1 + 240);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 0;
  v3 = *v1;
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *(result + 56) )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (0000000000429288) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getCooldown(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 result; // x0

  v3 = *(a1 + 348);
  if ( v3 < 1 )
    return 0;
  v4 = *(a1 + 336);
  v5 = 0;
  while ( 1 )
  {
    result = *(v4 + 8 * v5);
    if ( *result == a2 && *(result + 8) == a3 )
      break;
    if ( ++v5 >= v3 )
      return 0;
  }
  return result;
}

//----- (00000000004356A4) ----------------------------------------------------
__int64 __fastcall LogicDailyData::decode(__int64 a1, __int64 a2)
{
  int v4; // w0
  int v5; // w21
  int v6; // w24
  int v7; // w26
  __int64 v8; // x8
  int v9; // w0
  int v10; // w22
  int v11; // w27
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int128 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x23
  __int64 v17; // x11
  int *v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x13
  __int128 *v24; // x14
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  int v28; // t1
  int v29; // w0
  int v30; // w21
  int v31; // w24
  __int64 v32; // x8
  __int64 DataReference; // x0
  int v34; // w26
  __int64 v35; // x22
  int v36; // w27
  __int64 v37; // x0
  unsigned __int64 v38; // x0
  __int64 *v39; // x8
  __int64 v40; // x9
  unsigned __int64 v41; // x23
  __int64 v42; // x11
  int v43; // w9
  _QWORD *v44; // x10
  __int64 v45; // x9
  __int64 v46; // x10
  _OWORD *v47; // x14
  __int64 *v48; // x13
  __int128 *v49; // x8
  __int64 v50; // x15
  __int128 v51; // q0
  __int128 v52; // q1
  __int64 v53; // t1
  int v54; // w22
  int v55; // w21
  int v56; // w25
  __int64 **v57; // x26
  __int64 *v58; // x1
  __int64 v59; // x0
  __int64 *v60; // x28
  __int64 v61; // x23
  __int64 **v62; // x27
  int v63; // w8
  __int64 *v64; // x24
  __int64 v65; // x0
  __int64 v66; // x8
  int v67; // w24
  __int64 v68; // x8
  __int64 v69; // x0
  int v70; // w26
  __int64 v71; // x22
  int v72; // w27
  __int64 v73; // x0
  unsigned __int64 v74; // x0
  __int64 *v75; // x8
  __int64 v76; // x9
  unsigned __int64 v77; // x23
  __int64 v78; // x11
  int v79; // w9
  _QWORD *v80; // x10
  __int64 v81; // x9
  __int64 v82; // x10
  _OWORD *v83; // x14
  __int64 *v84; // x13
  __int128 *v85; // x8
  __int64 v86; // x15
  __int128 v87; // q0
  __int128 v88; // q1
  __int64 v89; // t1
  int v90; // w21
  __int64 v91; // x0
  unsigned __int64 v92; // x0
  int v93; // w9
  __int64 *v94; // x8
  unsigned __int64 v95; // x22
  __int64 v96; // x10
  __int64 v97; // x11
  _QWORD *v98; // x10
  __int64 v99; // x10
  __int64 v100; // x10
  _OWORD *v101; // x14
  __int64 *v102; // x13
  __int128 *v103; // x8
  __int64 v104; // x15
  __int128 v105; // q0
  __int128 v106; // q1
  __int64 v107; // t1
  int v108; // w24
  __int64 v109; // x8
  __int64 v110; // x0
  int v111; // w26
  __int64 v112; // x22
  int v113; // w27
  __int64 v114; // x0
  unsigned __int64 v115; // x0
  __int64 *v116; // x8
  __int64 v117; // x9
  unsigned __int64 v118; // x23
  __int64 v119; // x11
  int v120; // w9
  _QWORD *v121; // x10
  __int64 v122; // x9
  __int64 v123; // x10
  _OWORD *v124; // x14
  __int64 *v125; // x13
  __int128 *v126; // x8
  __int64 v127; // x15
  __int128 v128; // q0
  __int128 v129; // q1
  __int64 v130; // t1
  int v131; // w0
  int v132; // w21
  int v133; // w24
  __int64 v134; // x8
  __int64 v135; // x0
  int v136; // w26
  __int64 v137; // x22
  int v138; // w27
  __int64 v139; // x0
  unsigned __int64 v140; // x0
  __int64 *v141; // x8
  __int64 v142; // x9
  unsigned __int64 v143; // x23
  __int64 v144; // x11
  int v145; // w9
  _QWORD *v146; // x10
  __int64 v147; // x9
  __int64 v148; // x10
  _OWORD *v149; // x14
  __int64 *v150; // x13
  __int128 *v151; // x8
  __int64 v152; // x15
  __int128 v153; // q0
  __int128 v154; // q1
  __int64 v155; // t1
  __int64 v156; // x21
  __int64 v157; // x21
  __int64 v158; // x21
  _QWORD *v159; // x0
  int v160; // w0
  int v161; // w21
  int v162; // w24
  __int64 *v163; // x8
  __int64 v164; // x22
  __int64 v165; // x26
  int v166; // w27
  int v167; // w28
  __int64 v168; // x0
  unsigned __int64 v169; // x0
  __int64 *v170; // x8
  __int64 v171; // x9
  unsigned __int64 v172; // x23
  __int64 v173; // x11
  int v174; // w9
  _QWORD *v175; // x10
  __int64 v176; // x9
  __int64 v177; // x10
  _OWORD *v178; // x14
  __int64 *v179; // x13
  __int128 *v180; // x8
  __int64 v181; // x15
  __int128 v182; // q0
  __int128 v183; // q1
  __int64 v184; // t1
  _QWORD *v185; // x0
  int v186; // w0
  int v187; // w21
  int v188; // w24
  __int64 *v189; // x8
  _DWORD *v190; // x22
  __int64 v191; // x26
  int v192; // w27
  int v193; // w28
  __int64 v194; // x0
  unsigned __int64 v195; // x0
  __int64 *v196; // x8
  __int64 v197; // x9
  unsigned __int64 v198; // x23
  __int64 v199; // x11
  int v200; // w9
  _QWORD *v201; // x10
  __int64 v202; // x9
  __int64 v203; // x10
  _OWORD *v204; // x14
  __int64 *v205; // x13
  __int128 *v206; // x8
  __int64 v207; // x15
  __int128 v208; // q0
  __int128 v209; // q1
  __int64 v210; // t1
  int v211; // w0
  int v212; // w21
  int v213; // w24
  int v214; // w26
  __int64 v215; // x8
  int v216; // w0
  int v217; // w22
  int v218; // w27
  __int64 v219; // x0
  unsigned __int64 v220; // x0
  __int128 *v221; // x8
  __int64 v222; // x9
  unsigned __int64 v223; // x23
  __int64 v224; // x11
  int *v225; // x9
  _DWORD *v226; // x10
  __int64 v227; // x9
  __int64 v228; // x10
  _OWORD *v229; // x13
  __int128 *v230; // x14
  __int64 v231; // x15
  __int128 v232; // q0
  __int128 v233; // q1
  int v234; // t1
  int v235; // w0
  int v236; // w21
  int v237; // w24
  __int64 v238; // x8
  __int64 v239; // x22
  int v240; // w26
  int v241; // w27
  __int64 v242; // x0
  unsigned __int64 v243; // x0
  __int64 *v244; // x8
  __int64 v245; // x9
  unsigned __int64 v246; // x23
  __int64 v247; // x11
  int v248; // w9
  _QWORD *v249; // x10
  __int64 v250; // x9
  __int64 v251; // x10
  _OWORD *v252; // x14
  __int64 *v253; // x13
  __int128 *v254; // x8
  __int64 v255; // x15
  __int128 v256; // q0
  __int128 v257; // q1
  __int64 v258; // t1
  int v259; // w0
  int v260; // w21
  int v261; // w24
  __int64 v262; // x8
  __int64 v263; // x22
  int v264; // w26
  int v265; // w27
  __int64 v266; // x0
  unsigned __int64 v267; // x0
  __int64 *v268; // x8
  __int64 v269; // x9
  unsigned __int64 v270; // x23
  __int64 v271; // x11
  int v272; // w9
  _QWORD *v273; // x10
  __int64 v274; // x9
  __int64 v275; // x10
  _OWORD *v276; // x14
  __int64 *v277; // x13
  __int128 *v278; // x8
  __int64 v279; // x15
  __int128 v280; // q0
  __int128 v281; // q1
  __int64 v282; // t1
  int v283; // w0
  int v284; // w21
  int v285; // w24
  __int64 v286; // x8
  __int64 v287; // x22
  int v288; // w26
  int v289; // w27
  __int64 v290; // x0
  unsigned __int64 v291; // x0
  __int64 *v292; // x8
  __int64 v293; // x9
  unsigned __int64 v294; // x23
  __int64 v295; // x11
  int v296; // w9
  _QWORD *v297; // x10
  __int64 v298; // x9
  __int64 v299; // x10
  _OWORD *v300; // x14
  __int64 *v301; // x13
  __int128 *v302; // x8
  __int64 v303; // x15
  __int128 v304; // q0
  __int128 v305; // q1
  __int64 v306; // t1
  int v307; // w0
  int v308; // w21
  int v309; // w24
  __int64 v310; // x8
  __int64 v311; // x22
  int v312; // w26
  int v313; // w27
  __int64 v314; // x0
  unsigned __int64 v315; // x0
  __int64 *v316; // x8
  __int64 v317; // x9
  unsigned __int64 v318; // x23
  __int64 v319; // x11
  int v320; // w9
  _QWORD *v321; // x10
  __int64 v322; // x9
  __int64 v323; // x10
  _OWORD *v324; // x14
  __int64 *v325; // x13
  __int128 *v326; // x8
  __int64 v327; // x15
  __int128 v328; // q0
  __int128 v329; // q1
  __int64 v330; // t1
  unsigned __int64 *v331; // x21
  unsigned __int64 *v332; // x21
  __int64 v333; // x21
  __int64 result; // x0

  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  *(a1 + 12) = (*(*a2 + 248LL))(a2);
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  *(a1 + 20) = (*(*a2 + 248LL))(a2);
  *(a1 + 24) = (*(*a2 + 248LL))(a2);
  *(a1 + 32) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 40) = ByteStreamHelper::readDataReference(a2);
  v4 = (*(*a2 + 248LL))(a2);
  if ( v4 >= 1 )
  {
    v5 = v4;
    v6 = 0;
    while ( 1 )
    {
      v9 = (*(*a2 + 248LL))(a2);
      v7 = *(a1 + 60);
      v10 = v9;
      if ( v7 == *(a1 + 56) )
      {
        v11 = 2 * v7 ? 2 * v7 : 5;
        if ( v7 < v11 )
          break;
      }
LABEL_4:
      v8 = *(a1 + 48);
      ++v6;
      *(a1 + 60) = v7 + 1;
      *(v8 + 4LL * v7) = v10;
      if ( v6 == v5 )
        goto LABEL_24;
    }
    if ( v11 >> 62 )
      v12 = -1;
    else
      v12 = 4LL * v11;
    v13 = ___Znam(v12);
    v14 = *(a1 + 48);
    v15 = (v7 - 1);
    v16 = v13;
    if ( v7 >= 1 )
    {
      v17 = v15 + 1;
      if ( (v15 + 1) >= 8 )
      {
        v20 = 4 * v15;
        if ( v13 >= v14 + v20 + 4 || (v21 = v13 + v20 + 4 > v14, v18 = *(a1 + 48), v19 = v13, !v21) )
        {
          v22 = 4 * (v17 & 0x1FFFFFFF8LL);
          v23 = (v13 + 16);
          v7 -= v17 & 0xFFFFFFF8;
          v18 = (v14 + v22);
          v19 = (v13 + v22);
          v24 = v14 + 1;
          v25 = v17 & 0x1FFFFFFF8LL;
          do
          {
            v26 = *(v24 - 1);
            v27 = *v24;
            v25 -= 8;
            v24 += 2;
            *(v23 - 1) = v26;
            *v23 = v27;
            v23 += 2;
          }
          while ( v25 );
          if ( v17 == (v17 & 0x1FFFFFFF8LL) )
            goto LABEL_22;
        }
      }
      else
      {
        v18 = *(a1 + 48);
        v19 = v13;
      }
      do
      {
        v28 = *v18++;
        --v7;
        *v19++ = v28;
      }
      while ( v7 > 0 );
    }
LABEL_22:
    if ( v14 )
      ___ZdaPv(v14);
    v7 = *(a1 + 60);
    *(a1 + 48) = v16;
    *(a1 + 56) = v11;
    goto LABEL_4;
  }
LABEL_24:
  v29 = (*(*a2 + 248LL))(a2);
  if ( v29 >= 1 )
  {
    v30 = v29;
    v31 = 0;
    while ( 1 )
    {
      DataReference = ByteStreamHelper::readDataReference(a2);
      v34 = *(a1 + 76);
      v35 = DataReference;
      if ( v34 == *(a1 + 72) )
      {
        v36 = 2 * v34 ? 2 * v34 : 5;
        if ( v34 < v36 )
          break;
      }
LABEL_27:
      v32 = *(a1 + 64);
      ++v31;
      *(a1 + 76) = v34 + 1;
      *(v32 + 8LL * v34) = v35;
      if ( v31 == v30 )
        goto LABEL_48;
    }
    if ( v36 >> 61 )
      v37 = -1;
    else
      v37 = 8LL * v36;
    v38 = ___Znam(v37);
    v39 = *(a1 + 64);
    v40 = (v34 - 1);
    v41 = v38;
    if ( v34 < 1 )
    {
LABEL_46:
      if ( v39 )
      {
        ___ZdaPv(v39);
        v34 = *(a1 + 76);
      }
      *(a1 + 64) = v41;
      *(a1 + 72) = v36;
      goto LABEL_27;
    }
    v42 = v40 + 1;
    if ( (v40 + 1) >= 4 )
    {
      v45 = v40;
      if ( v38 >= &v39[v45 + 1] || (v21 = v38 + v45 * 8 + 8 > v39, v43 = v34, v44 = v38, !v21) )
      {
        v46 = v42 & 0x1FFFFFFFCLL;
        v47 = (v38 + 16);
        v43 = v34 - (v42 & 0xFFFFFFFC);
        v48 = &v39[v46];
        v44 = (v38 + v46 * 8);
        v49 = (v39 + 2);
        v50 = v42 & 0x1FFFFFFFCLL;
        do
        {
          v51 = *(v49 - 1);
          v52 = *v49;
          v50 -= 4;
          v49 += 2;
          *(v47 - 1) = v51;
          *v47 = v52;
          v47 += 2;
        }
        while ( v50 );
        v39 = v48;
        if ( v42 == (v42 & 0x1FFFFFFFCLL) )
          goto LABEL_45;
      }
    }
    else
    {
      v43 = v34;
      v44 = v38;
    }
    do
    {
      v53 = *v39++;
      --v43;
      *v44++ = v53;
    }
    while ( v43 > 0 );
LABEL_45:
    v39 = *(a1 + 64);
    goto LABEL_46;
  }
LABEL_48:
  v54 = (*(*a2 + 248LL))(a2);
  v55 = (*(*a2 + 248LL))(a2);
  if ( v54 >= 1 )
  {
    v56 = 0;
    v57 = (a1 + 88);
    do
    {
      v59 = ByteStreamHelper::readDataReference(a2);
      v60 = *v57;
      v61 = v59;
      if ( *v57 )
      {
        v62 = (a1 + 88);
        while ( 1 )
        {
          while ( 1 )
          {
            v63 = *(v60 + 8);
            if ( v55 < v63 )
              break;
            if ( v63 >= v55 )
              goto LABEL_62;
            v62 = (v60 + 1);
            if ( !v60[1] )
              goto LABEL_62;
            v60 = v60[1];
          }
          if ( !*v60 )
            break;
          v62 = v60;
          v60 = *v60;
        }
        v62 = v60;
      }
      else
      {
        v60 = (a1 + 88);
        v62 = (a1 + 88);
LABEL_62:
        v64 = *v62;
        if ( *v62 )
          goto LABEL_52;
      }
      v65 = ___Znwm(0x30u);
      *(v65 + 32) = v55;
      *(v65 + 40) = 0;
      *v65 = 0;
      *(v65 + 8) = 0;
      *(v65 + 16) = v60;
      *v62 = v65;
      v64 = v65;
      v66 = **(a1 + 80);
      if ( v66 )
      {
        *(a1 + 80) = v66;
        v58 = *v62;
      }
      else
      {
        v58 = v65;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 88), v58);
      ++*(a1 + 96);
LABEL_52:
      v64[5] = v61;
      ++v56;
      v55 = (*(*a2 + 248LL))(a2);
    }
    while ( v56 != v54 );
  }
  if ( v55 >= 1 )
  {
    v67 = 0;
    while ( 1 )
    {
      v69 = ByteStreamHelper::readDataReference(a2);
      v70 = *(a1 + 116);
      v71 = v69;
      if ( v70 == *(a1 + 112) )
      {
        v72 = 2 * v70 ? 2 * v70 : 5;
        if ( v70 < v72 )
          break;
      }
LABEL_69:
      v68 = *(a1 + 104);
      ++v67;
      *(a1 + 116) = v70 + 1;
      *(v68 + 8LL * v70) = v71;
      if ( v67 == v55 )
        goto LABEL_90;
    }
    if ( v72 >> 61 )
      v73 = -1;
    else
      v73 = 8LL * v72;
    v74 = ___Znam(v73);
    v75 = *(a1 + 104);
    v76 = (v70 - 1);
    v77 = v74;
    if ( v70 < 1 )
    {
LABEL_88:
      if ( v75 )
      {
        ___ZdaPv(v75);
        v70 = *(a1 + 116);
      }
      *(a1 + 104) = v77;
      *(a1 + 112) = v72;
      goto LABEL_69;
    }
    v78 = v76 + 1;
    if ( (v76 + 1) >= 4 )
    {
      v81 = v76;
      if ( v74 >= &v75[v81 + 1] || (v21 = v74 + v81 * 8 + 8 > v75, v79 = v70, v80 = v74, !v21) )
      {
        v82 = v78 & 0x1FFFFFFFCLL;
        v83 = (v74 + 16);
        v79 = v70 - (v78 & 0xFFFFFFFC);
        v84 = &v75[v82];
        v80 = (v74 + v82 * 8);
        v85 = (v75 + 2);
        v86 = v78 & 0x1FFFFFFFCLL;
        do
        {
          v87 = *(v85 - 1);
          v88 = *v85;
          v86 -= 4;
          v85 += 2;
          *(v83 - 1) = v87;
          *v83 = v88;
          v83 += 2;
        }
        while ( v86 );
        v75 = v84;
        if ( v78 == (v78 & 0x1FFFFFFFCLL) )
          goto LABEL_87;
      }
    }
    else
    {
      v79 = v70;
      v80 = v74;
    }
    do
    {
      v89 = *v75++;
      --v79;
      *v80++ = v89;
    }
    while ( v79 > 0 );
LABEL_87:
    v75 = *(a1 + 104);
    goto LABEL_88;
  }
LABEL_90:
  v90 = (*(*a2 + 248LL))(a2);
  if ( *(a1 + 128) < v90 )
  {
    if ( v90 >> 61 )
      v91 = -1;
    else
      v91 = 8LL * v90;
    v92 = ___Znam(v91);
    v93 = *(a1 + 132);
    v94 = *(a1 + 120);
    v95 = v92;
    v96 = (v93 - 1);
    if ( v93 < 1 )
      goto LABEL_104;
    v97 = v96 + 1;
    if ( (v96 + 1) >= 4 )
    {
      v99 = 8 * v96 + 8;
      if ( v92 >= v94 + v99 || (v21 = v92 + v99 > v94, v98 = v92, !v21) )
      {
        v100 = v97 & 0x1FFFFFFFCLL;
        v101 = (v92 + 16);
        v93 -= v97 & 0xFFFFFFFC;
        v102 = &v94[v100];
        v98 = (v92 + v100 * 8);
        v103 = (v94 + 2);
        v104 = v97 & 0x1FFFFFFFCLL;
        do
        {
          v105 = *(v103 - 1);
          v106 = *v103;
          v104 -= 4;
          v103 += 2;
          *(v101 - 1) = v105;
          *v101 = v106;
          v101 += 2;
        }
        while ( v104 );
        v94 = v102;
        if ( v97 == (v97 & 0x1FFFFFFFCLL) )
          goto LABEL_103;
      }
    }
    else
    {
      v98 = v92;
    }
    do
    {
      v107 = *v94++;
      --v93;
      *v98++ = v107;
    }
    while ( v93 > 0 );
LABEL_103:
    v94 = *(a1 + 120);
LABEL_104:
    if ( v94 )
      ___ZdaPv(v94);
    *(a1 + 120) = v95;
    *(a1 + 128) = v90;
  }
  if ( v90 >= 1 )
  {
    v108 = 0;
    while ( 1 )
    {
      v110 = ByteStreamHelper::readDataReference(a2);
      v111 = *(a1 + 132);
      v112 = v110;
      if ( v111 == *(a1 + 128) )
      {
        v113 = 2 * v111 ? 2 * v111 : 5;
        if ( v111 < v113 )
          break;
      }
LABEL_110:
      v109 = *(a1 + 120);
      ++v108;
      *(a1 + 132) = v111 + 1;
      *(v109 + 8LL * v111) = v112;
      if ( v108 == v90 )
        goto LABEL_131;
    }
    if ( v113 >> 61 )
      v114 = -1;
    else
      v114 = 8LL * v113;
    v115 = ___Znam(v114);
    v116 = *(a1 + 120);
    v117 = (v111 - 1);
    v118 = v115;
    if ( v111 < 1 )
    {
LABEL_129:
      if ( v116 )
      {
        ___ZdaPv(v116);
        v111 = *(a1 + 132);
      }
      *(a1 + 120) = v118;
      *(a1 + 128) = v113;
      goto LABEL_110;
    }
    v119 = v117 + 1;
    if ( (v117 + 1) >= 4 )
    {
      v122 = v117;
      if ( v115 >= &v116[v122 + 1] || (v21 = v115 + v122 * 8 + 8 > v116, v120 = v111, v121 = v115, !v21) )
      {
        v123 = v119 & 0x1FFFFFFFCLL;
        v124 = (v115 + 16);
        v120 = v111 - (v119 & 0xFFFFFFFC);
        v125 = &v116[v123];
        v121 = (v115 + v123 * 8);
        v126 = (v116 + 2);
        v127 = v119 & 0x1FFFFFFFCLL;
        do
        {
          v128 = *(v126 - 1);
          v129 = *v126;
          v127 -= 4;
          v126 += 2;
          *(v124 - 1) = v128;
          *v124 = v129;
          v124 += 2;
        }
        while ( v127 );
        v116 = v125;
        if ( v119 == (v119 & 0x1FFFFFFFCLL) )
          goto LABEL_128;
      }
    }
    else
    {
      v120 = v111;
      v121 = v115;
    }
    do
    {
      v130 = *v116++;
      --v120;
      *v121++ = v130;
    }
    while ( v120 > 0 );
LABEL_128:
    v116 = *(a1 + 120);
    goto LABEL_129;
  }
LABEL_131:
  v131 = (*(*a2 + 248LL))(a2);
  if ( v131 >= 1 )
  {
    v132 = v131;
    v133 = 0;
    while ( 1 )
    {
      v135 = ByteStreamHelper::readDataReference(a2);
      v136 = *(a1 + 148);
      v137 = v135;
      if ( v136 == *(a1 + 144) )
      {
        v138 = 2 * v136 ? 2 * v136 : 5;
        if ( v136 < v138 )
          break;
      }
LABEL_134:
      v134 = *(a1 + 136);
      ++v133;
      *(a1 + 148) = v136 + 1;
      *(v134 + 8LL * v136) = v137;
      if ( v133 == v132 )
        goto LABEL_155;
    }
    if ( v138 >> 61 )
      v139 = -1;
    else
      v139 = 8LL * v138;
    v140 = ___Znam(v139);
    v141 = *(a1 + 136);
    v142 = (v136 - 1);
    v143 = v140;
    if ( v136 < 1 )
    {
LABEL_153:
      if ( v141 )
      {
        ___ZdaPv(v141);
        v136 = *(a1 + 148);
      }
      *(a1 + 136) = v143;
      *(a1 + 144) = v138;
      goto LABEL_134;
    }
    v144 = v142 + 1;
    if ( (v142 + 1) >= 4 )
    {
      v147 = v142;
      if ( v140 >= &v141[v147 + 1] || (v21 = v140 + v147 * 8 + 8 > v141, v145 = v136, v146 = v140, !v21) )
      {
        v148 = v144 & 0x1FFFFFFFCLL;
        v149 = (v140 + 16);
        v145 = v136 - (v144 & 0xFFFFFFFC);
        v150 = &v141[v148];
        v146 = (v140 + v148 * 8);
        v151 = (v141 + 2);
        v152 = v144 & 0x1FFFFFFFCLL;
        do
        {
          v153 = *(v151 - 1);
          v154 = *v151;
          v152 -= 4;
          v151 += 2;
          *(v149 - 1) = v153;
          *v149 = v154;
          v149 += 2;
        }
        while ( v152 );
        v141 = v150;
        if ( v144 == (v144 & 0x1FFFFFFFCLL) )
          goto LABEL_152;
      }
    }
    else
    {
      v145 = v136;
      v146 = v140;
    }
    do
    {
      v155 = *v141++;
      --v145;
      *v146++ = v155;
    }
    while ( v145 > 0 );
LABEL_152:
    v141 = *(a1 + 136);
    goto LABEL_153;
  }
LABEL_155:
  *(a1 + 156) = (*(*a2 + 248LL))(a2);
  *(a1 + 160) = (*(*a2 + 248LL))(a2);
  *(a1 + 164) = (*(*a2 + 248LL))(a2);
  *(a1 + 168) = (*(*a2 + 248LL))(a2);
  *(a1 + 152) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 172) = (*(*a2 + 248LL))(a2);
  *(a1 + 176) = (*(*a2 + 248LL))(a2);
  *(a1 + 180) = (*(*a2 + 248LL))(a2);
  *(a1 + 184) = (*(*a2 + 248LL))(a2);
  v156 = ___Znwm(0x18u);
  ForcedDrops::ForcedDrops(v156, a2);
  *(a1 + 192) = v156;
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v157 = ___Znwm(0x10u);
    TimedOffer::TimedOffer(v157, a2);
    *(a1 + 200) = v157;
  }
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v158 = ___Znwm(0x10u);
    TimedOffer::TimedOffer(v158, a2);
    *(a1 + 208) = v158;
  }
  *(a1 + 216) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 220) = (*(*a2 + 248LL))(a2);
  *(a1 + 224) = (*(*a2 + 248LL))(a2);
  *(a1 + 228) = (*(*a2 + 248LL))(a2);
  *(a1 + 232) = (*(*a2 + 248LL))(a2);
  *(a1 + 236) = (*(*a2 + 248LL))(a2);
  v159 = ___Znwm(0x10u);
  *v159 = 0;
  v159[1] = 0;
  *(a1 + 240) = v159;
  v160 = (*(*a2 + 248LL))(a2);
  if ( v160 >= 1 )
  {
    v161 = v160;
    v162 = 0;
    while ( 1 )
    {
      v164 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v164, a2);
      v165 = *(a1 + 240);
      v166 = *(v165 + 12);
      if ( v166 == *(v165 + 8) )
      {
        v167 = 2 * v166 ? 2 * v166 : 5;
        if ( v166 < v167 )
          break;
      }
LABEL_162:
      v163 = *v165;
      ++v162;
      *(v165 + 12) = v166 + 1;
      v163[v166] = v164;
      if ( v162 == v161 )
        goto LABEL_183;
    }
    if ( v167 >> 61 )
      v168 = -1;
    else
      v168 = 8LL * v167;
    v169 = ___Znam(v168);
    v170 = *v165;
    v171 = (v166 - 1);
    v172 = v169;
    if ( v166 < 1 )
    {
LABEL_181:
      if ( v170 )
      {
        ___ZdaPv(v170);
        v166 = *(v165 + 12);
      }
      *v165 = v172;
      *(v165 + 8) = v167;
      goto LABEL_162;
    }
    v173 = v171 + 1;
    if ( (v171 + 1) >= 4 )
    {
      v176 = v171;
      if ( v169 >= &v170[v176 + 1] || (v21 = v169 + v176 * 8 + 8 > v170, v174 = v166, v175 = v169, !v21) )
      {
        v177 = v173 & 0x1FFFFFFFCLL;
        v178 = (v169 + 16);
        v174 = v166 - (v173 & 0xFFFFFFFC);
        v179 = &v170[v177];
        v175 = (v169 + v177 * 8);
        v180 = (v170 + 2);
        v181 = v173 & 0x1FFFFFFFCLL;
        do
        {
          v182 = *(v180 - 1);
          v183 = *v180;
          v181 -= 4;
          v180 += 2;
          *(v178 - 1) = v182;
          *v178 = v183;
          v178 += 2;
        }
        while ( v181 );
        v170 = v179;
        if ( v173 == (v173 & 0x1FFFFFFFCLL) )
          goto LABEL_180;
      }
    }
    else
    {
      v174 = v166;
      v175 = v169;
    }
    do
    {
      v184 = *v170++;
      --v174;
      *v175++ = v184;
    }
    while ( v174 > 0 );
LABEL_180:
    v170 = *v165;
    goto LABEL_181;
  }
LABEL_183:
  v185 = ___Znwm(0x10u);
  *v185 = 0;
  v185[1] = 0;
  *(a1 + 248) = v185;
  v186 = (*(*a2 + 248LL))(a2);
  if ( v186 >= 1 )
  {
    v187 = v186;
    v188 = 0;
    while ( 1 )
    {
      v190 = ___Znwm(0xCu);
      *v190 = 0;
      v190[2] = 0;
      AdStatus::decode(v190, a2);
      v191 = *(a1 + 248);
      v192 = *(v191 + 12);
      if ( v192 == *(v191 + 8) )
      {
        v193 = 2 * v192 ? 2 * v192 : 5;
        if ( v192 < v193 )
          break;
      }
LABEL_186:
      v189 = *v191;
      ++v188;
      *(v191 + 12) = v192 + 1;
      v189[v192] = v190;
      if ( v188 == v187 )
        goto LABEL_207;
    }
    if ( v193 >> 61 )
      v194 = -1;
    else
      v194 = 8LL * v193;
    v195 = ___Znam(v194);
    v196 = *v191;
    v197 = (v192 - 1);
    v198 = v195;
    if ( v192 < 1 )
    {
LABEL_205:
      if ( v196 )
      {
        ___ZdaPv(v196);
        v192 = *(v191 + 12);
      }
      *v191 = v198;
      *(v191 + 8) = v193;
      goto LABEL_186;
    }
    v199 = v197 + 1;
    if ( (v197 + 1) >= 4 )
    {
      v202 = v197;
      if ( v195 >= &v196[v202 + 1] || (v21 = v195 + v202 * 8 + 8 > v196, v200 = v192, v201 = v195, !v21) )
      {
        v203 = v199 & 0x1FFFFFFFCLL;
        v204 = (v195 + 16);
        v200 = v192 - (v199 & 0xFFFFFFFC);
        v205 = &v196[v203];
        v201 = (v195 + v203 * 8);
        v206 = (v196 + 2);
        v207 = v199 & 0x1FFFFFFFCLL;
        do
        {
          v208 = *(v206 - 1);
          v209 = *v206;
          v207 -= 4;
          v206 += 2;
          *(v204 - 1) = v208;
          *v204 = v209;
          v204 += 2;
        }
        while ( v207 );
        v196 = v205;
        if ( v199 == (v199 & 0x1FFFFFFFCLL) )
          goto LABEL_204;
      }
    }
    else
    {
      v200 = v192;
      v201 = v195;
    }
    do
    {
      v210 = *v196++;
      --v200;
      *v201++ = v210;
    }
    while ( v200 > 0 );
LABEL_204:
    v196 = *v191;
    goto LABEL_205;
  }
LABEL_207:
  *(a1 + 256) = (*(*a2 + 248LL))(a2);
  *(a1 + 260) = (*(*a2 + 248LL))(a2);
  v211 = (*(*a2 + 248LL))(a2);
  if ( v211 >= 1 )
  {
    v212 = v211;
    v213 = 0;
    while ( 1 )
    {
      v216 = (*(*a2 + 248LL))(a2);
      v214 = *(a1 + 276);
      v217 = v216;
      if ( v214 == *(a1 + 272) )
      {
        v218 = 2 * v214 ? 2 * v214 : 5;
        if ( v214 < v218 )
          break;
      }
LABEL_210:
      v215 = *(a1 + 264);
      ++v213;
      *(a1 + 276) = v214 + 1;
      *(v215 + 4LL * v214) = v217;
      if ( v213 == v212 )
        goto LABEL_230;
    }
    if ( v218 >> 62 )
      v219 = -1;
    else
      v219 = 4LL * v218;
    v220 = ___Znam(v219);
    v221 = *(a1 + 264);
    v222 = (v214 - 1);
    v223 = v220;
    if ( v214 >= 1 )
    {
      v224 = v222 + 1;
      if ( (v222 + 1) >= 8 )
      {
        v227 = 4 * v222;
        if ( v220 >= v221 + v227 + 4 || (v21 = v220 + v227 + 4 > v221, v225 = *(a1 + 264), v226 = v220, !v21) )
        {
          v228 = 4 * (v224 & 0x1FFFFFFF8LL);
          v229 = (v220 + 16);
          v214 -= v224 & 0xFFFFFFF8;
          v225 = (v221 + v228);
          v226 = (v220 + v228);
          v230 = v221 + 1;
          v231 = v224 & 0x1FFFFFFF8LL;
          do
          {
            v232 = *(v230 - 1);
            v233 = *v230;
            v231 -= 8;
            v230 += 2;
            *(v229 - 1) = v232;
            *v229 = v233;
            v229 += 2;
          }
          while ( v231 );
          if ( v224 == (v224 & 0x1FFFFFFF8LL) )
            goto LABEL_228;
        }
      }
      else
      {
        v225 = *(a1 + 264);
        v226 = v220;
      }
      do
      {
        v234 = *v225++;
        --v214;
        *v226++ = v234;
      }
      while ( v214 > 0 );
    }
LABEL_228:
    if ( v221 )
      ___ZdaPv(v221);
    v214 = *(a1 + 276);
    *(a1 + 264) = v223;
    *(a1 + 272) = v218;
    goto LABEL_210;
  }
LABEL_230:
  *(a1 + 280) = (*(*a2 + 248LL))(a2);
  *(a1 + 284) = (*(*a2 + 248LL))(a2);
  *(a1 + 288) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 304) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 312) = (*(*a2 + 176LL))(a2, 900000);
  v235 = (*(*a2 + 248LL))(a2);
  if ( v235 >= 1 )
  {
    v236 = v235;
    v237 = 0;
    while ( 1 )
    {
      v239 = ___Znwm(8u);
      IntValueEntry::IntValueEntry(v239, a2);
      v240 = *(a1 + 332);
      if ( v240 == *(a1 + 328) )
      {
        v241 = 2 * v240 ? 2 * v240 : 5;
        if ( v240 < v241 )
          break;
      }
LABEL_233:
      v238 = *(a1 + 320);
      ++v237;
      *(a1 + 332) = v240 + 1;
      *(v238 + 8LL * v240) = v239;
      if ( v237 == v236 )
        goto LABEL_254;
    }
    if ( v241 >> 61 )
      v242 = -1;
    else
      v242 = 8LL * v241;
    v243 = ___Znam(v242);
    v244 = *(a1 + 320);
    v245 = (v240 - 1);
    v246 = v243;
    if ( v240 < 1 )
    {
LABEL_252:
      if ( v244 )
      {
        ___ZdaPv(v244);
        v240 = *(a1 + 332);
      }
      *(a1 + 320) = v246;
      *(a1 + 328) = v241;
      goto LABEL_233;
    }
    v247 = v245 + 1;
    if ( (v245 + 1) >= 4 )
    {
      v250 = v245;
      if ( v243 >= &v244[v250 + 1] || (v21 = v243 + v250 * 8 + 8 > v244, v248 = v240, v249 = v243, !v21) )
      {
        v251 = v247 & 0x1FFFFFFFCLL;
        v252 = (v243 + 16);
        v248 = v240 - (v247 & 0xFFFFFFFC);
        v253 = &v244[v251];
        v249 = (v243 + v251 * 8);
        v254 = (v244 + 2);
        v255 = v247 & 0x1FFFFFFFCLL;
        do
        {
          v256 = *(v254 - 1);
          v257 = *v254;
          v255 -= 4;
          v254 += 2;
          *(v252 - 1) = v256;
          *v252 = v257;
          v252 += 2;
        }
        while ( v255 );
        v244 = v253;
        if ( v247 == (v247 & 0x1FFFFFFFCLL) )
          goto LABEL_251;
      }
    }
    else
    {
      v248 = v240;
      v249 = v243;
    }
    do
    {
      v258 = *v244++;
      --v248;
      *v249++ = v258;
    }
    while ( v248 > 0 );
LABEL_251:
    v244 = *(a1 + 320);
    goto LABEL_252;
  }
LABEL_254:
  v259 = (*(*a2 + 248LL))(a2);
  if ( v259 >= 1 )
  {
    v260 = v259;
    v261 = 0;
    while ( 1 )
    {
      v263 = ___Znwm(0x20u);
      CooldownEntry::CooldownEntry(v263, a2);
      v264 = *(a1 + 348);
      if ( v264 == *(a1 + 344) )
      {
        v265 = 2 * v264 ? 2 * v264 : 5;
        if ( v264 < v265 )
          break;
      }
LABEL_257:
      v262 = *(a1 + 336);
      ++v261;
      *(a1 + 348) = v264 + 1;
      *(v262 + 8LL * v264) = v263;
      if ( v261 == v260 )
        goto LABEL_278;
    }
    if ( v265 >> 61 )
      v266 = -1;
    else
      v266 = 8LL * v265;
    v267 = ___Znam(v266);
    v268 = *(a1 + 336);
    v269 = (v264 - 1);
    v270 = v267;
    if ( v264 < 1 )
    {
LABEL_276:
      if ( v268 )
      {
        ___ZdaPv(v268);
        v264 = *(a1 + 348);
      }
      *(a1 + 336) = v270;
      *(a1 + 344) = v265;
      goto LABEL_257;
    }
    v271 = v269 + 1;
    if ( (v269 + 1) >= 4 )
    {
      v274 = v269;
      if ( v267 >= &v268[v274 + 1] || (v21 = v267 + v274 * 8 + 8 > v268, v272 = v264, v273 = v267, !v21) )
      {
        v275 = v271 & 0x1FFFFFFFCLL;
        v276 = (v267 + 16);
        v272 = v264 - (v271 & 0xFFFFFFFC);
        v277 = &v268[v275];
        v273 = (v267 + v275 * 8);
        v278 = (v268 + 2);
        v279 = v271 & 0x1FFFFFFFCLL;
        do
        {
          v280 = *(v278 - 1);
          v281 = *v278;
          v279 -= 4;
          v278 += 2;
          *(v276 - 1) = v280;
          *v276 = v281;
          v276 += 2;
        }
        while ( v279 );
        v268 = v277;
        if ( v271 == (v271 & 0x1FFFFFFFCLL) )
          goto LABEL_275;
      }
    }
    else
    {
      v272 = v264;
      v273 = v267;
    }
    do
    {
      v282 = *v268++;
      --v272;
      *v273++ = v282;
    }
    while ( v272 > 0 );
LABEL_275:
    v268 = *(a1 + 336);
    goto LABEL_276;
  }
LABEL_278:
  v283 = (*(*a2 + 248LL))(a2);
  if ( v283 >= 1 )
  {
    v284 = v283;
    v285 = 0;
    while ( 1 )
    {
      v287 = ___Znwm(0x28u);
      BrawlPassSeasonData::BrawlPassSeasonData(v287, a2);
      v288 = *(a1 + 364);
      if ( v288 == *(a1 + 360) )
      {
        v289 = 2 * v288 ? 2 * v288 : 5;
        if ( v288 < v289 )
          break;
      }
LABEL_281:
      v286 = *(a1 + 352);
      ++v285;
      *(a1 + 364) = v288 + 1;
      *(v286 + 8LL * v288) = v287;
      if ( v285 == v284 )
        goto LABEL_302;
    }
    if ( v289 >> 61 )
      v290 = -1;
    else
      v290 = 8LL * v289;
    v291 = ___Znam(v290);
    v292 = *(a1 + 352);
    v293 = (v288 - 1);
    v294 = v291;
    if ( v288 < 1 )
    {
LABEL_300:
      if ( v292 )
      {
        ___ZdaPv(v292);
        v288 = *(a1 + 364);
      }
      *(a1 + 352) = v294;
      *(a1 + 360) = v289;
      goto LABEL_281;
    }
    v295 = v293 + 1;
    if ( (v293 + 1) >= 4 )
    {
      v298 = v293;
      if ( v291 >= &v292[v298 + 1] || (v21 = v291 + v298 * 8 + 8 > v292, v296 = v288, v297 = v291, !v21) )
      {
        v299 = v295 & 0x1FFFFFFFCLL;
        v300 = (v291 + 16);
        v296 = v288 - (v295 & 0xFFFFFFFC);
        v301 = &v292[v299];
        v297 = (v291 + v299 * 8);
        v302 = (v292 + 2);
        v303 = v295 & 0x1FFFFFFFCLL;
        do
        {
          v304 = *(v302 - 1);
          v305 = *v302;
          v303 -= 4;
          v302 += 2;
          *(v300 - 1) = v304;
          *v300 = v305;
          v300 += 2;
        }
        while ( v303 );
        v292 = v301;
        if ( v295 == (v295 & 0x1FFFFFFFCLL) )
          goto LABEL_299;
      }
    }
    else
    {
      v296 = v288;
      v297 = v291;
    }
    do
    {
      v306 = *v292++;
      --v296;
      *v297++ = v306;
    }
    while ( v296 > 0 );
LABEL_299:
    v292 = *(a1 + 352);
    goto LABEL_300;
  }
LABEL_302:
  v307 = (*(*a2 + 248LL))(a2);
  if ( v307 >= 1 )
  {
    v308 = v307;
    v309 = 0;
    while ( 1 )
    {
      v311 = ___Znwm(8u);
      ProLeagueSeasonData::ProLeagueSeasonData(v311, a2);
      v312 = *(a1 + 380);
      if ( v312 == *(a1 + 376) )
      {
        v313 = 2 * v312 ? 2 * v312 : 5;
        if ( v312 < v313 )
          break;
      }
LABEL_305:
      v310 = *(a1 + 368);
      ++v309;
      *(a1 + 380) = v312 + 1;
      *(v310 + 8LL * v312) = v311;
      if ( v309 == v308 )
        goto LABEL_326;
    }
    if ( v313 >> 61 )
      v314 = -1;
    else
      v314 = 8LL * v313;
    v315 = ___Znam(v314);
    v316 = *(a1 + 368);
    v317 = (v312 - 1);
    v318 = v315;
    if ( v312 < 1 )
    {
LABEL_324:
      if ( v316 )
      {
        ___ZdaPv(v316);
        v312 = *(a1 + 380);
      }
      *(a1 + 368) = v318;
      *(a1 + 376) = v313;
      goto LABEL_305;
    }
    v319 = v317 + 1;
    if ( (v317 + 1) >= 4 )
    {
      v322 = v317;
      if ( v315 >= &v316[v322 + 1] || (v21 = v315 + v322 * 8 + 8 > v316, v320 = v312, v321 = v315, !v21) )
      {
        v323 = v319 & 0x1FFFFFFFCLL;
        v324 = (v315 + 16);
        v320 = v312 - (v319 & 0xFFFFFFFC);
        v325 = &v316[v323];
        v321 = (v315 + v323 * 8);
        v326 = (v316 + 2);
        v327 = v319 & 0x1FFFFFFFCLL;
        do
        {
          v328 = *(v326 - 1);
          v329 = *v326;
          v327 -= 4;
          v326 += 2;
          *(v324 - 1) = v328;
          *v324 = v329;
          v324 += 2;
        }
        while ( v327 );
        v316 = v325;
        if ( v319 == (v319 & 0x1FFFFFFFCLL) )
          goto LABEL_323;
      }
    }
    else
    {
      v320 = v312;
      v321 = v315;
    }
    do
    {
      v330 = *v316++;
      --v320;
      *v321++ = v330;
    }
    while ( v320 > 0 );
LABEL_323:
    v316 = *(a1 + 368);
    goto LABEL_324;
  }
LABEL_326:
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v331 = ___Znwm(0x10u);
    LogicQuests::LogicQuests(v331, a2);
    *(a1 + 384) = v331;
  }
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v332 = ___Znwm(0x10u);
    VanityItems::VanityItems(v332, a2);
    *(a1 + 392) = v332;
  }
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v333 = ___Znwm(0x48u);
    LogicPlayerRankedSeasonData::LogicPlayerRankedSeasonData(v333);
    *(a1 + 400) = v333;
    LogicPlayerRankedSeasonData::decode(v333, a2);
  }
  result = (*(*a2 + 216LL))(a2);
  *(a1 + 408) = result;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000004437F0) ----------------------------------------------------
void __fastcall LogicDailyData::setStarterPack(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x0
  void *v5; // x0

  v3 = *(a1 + 200);
  if ( v3 )
  {
    TimedOffer::destruct(v3);
    v5 = *(a1 + 200);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 200) = 0;
  }
  *(a1 + 200) = a2;
}

//----- (00000000004477D0) ----------------------------------------------------
__int64 __fastcall LogicDailyData::shopHasTimedOffer(__int64 a1)
{
  __int64 *v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x11

  v1 = *(a1 + 240);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 0;
  v3 = *v1;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(v3 + 8 * v4);
    if ( !*(v5 + 56) && !*(v5 + 44) )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return 1;
}

//----- (000000000044DDD4) ----------------------------------------------------
__int64 LogicDailyData::areTicketPacksVisible()
{
  return 0;
}

//----- (000000000045A0F4) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getTotalNewItemCount(__int64 a1)
{
  return *(a1 + 148);
}

//----- (0000000000469CE4) ----------------------------------------------------
__int64 __fastcall LogicDailyData::setMiniOffersState(__int64 result, unsigned int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x11
  signed int v8; // w12

  v2 = *(result + 240);
  v3 = *(v2 + 3);
  if ( v3 >= 1 && a2 <= 2 )
  {
    v5 = *v2;
    v6 = 0;
    do
    {
      v7 = *(v5 + 8 * v6);
      if ( *(v7 + 56) )
      {
        v8 = *(v7 + 36);
        if ( v8 < a2 )
          v8 = a2;
        *(v7 + 36) = v8;
      }
      ++v6;
    }
    while ( v6 < v3 );
  }
  return result;
}

//----- (0000000000491ABC) ----------------------------------------------------
void __fastcall LogicDailyData::addCooldown(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 348);
  if ( v2 != *(a1 + 344) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 336);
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
    v8 = *(a1 + 336);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 348);
  }
  *(a1 + 336) = v10;
  *(a1 + 344) = v5;
LABEL_22:
  v24 = *(a1 + 336);
  *(a1 + 348) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000509FB8) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getSkin(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 *i; // x9
  __int64 result; // x0

  v2 = *(a1 + 76);
  if ( v2 < 1 )
    return 0;
  for ( i = *(a1 + 64); ; ++i )
  {
    result = *i;
    if ( *(*(*i + 168) + 88LL) == a2 )
      break;
    if ( !--v2 )
      return 0;
  }
  return result;
}

//----- (000000000053CA48) ----------------------------------------------------
_DWORD *__fastcall LogicDailyData::getAdStatus(__int64 a1, int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  _DWORD *result; // x0

  v2 = *(a1 + 248);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *v2;
  v5 = 0;
  while ( 1 )
  {
    result = *(v4 + 8 * v5);
    if ( *result == a2 )
      break;
    if ( ++v5 >= v3 )
      return 0;
  }
  return result;
}

//----- (000000000053FAF8) ----------------------------------------------------
__int64 __fastcall LogicDailyData::setTicketPackOfferState(__int64 result, unsigned int a2)
{
  signed int v2; // w8
  unsigned int v3; // w9

  v2 = *(result + 224);
  if ( a2 <= 2 )
    v3 = a2;
  else
    v3 = *(result + 224);
  if ( v2 < a2 )
    v2 = v3;
  *(result + 224) = v2;
  return result;
}

//----- (000000000054ACD8) ----------------------------------------------------
void __fastcall LogicDailyData::destructOffers(__int64 a1)
{
  __int64 **v1; // x21
  int v2; // w9
  char *v4; // x12
  int v5; // w8
  __int64 v6; // x20
  unsigned __int64 v7; // x10
  char *v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9

  v1 = *(a1 + 240);
  if ( !v1 )
    return;
  v2 = *(v1 + 3);
  if ( !v2 )
  {
LABEL_16:
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
    goto LABEL_19;
  }
  do
  {
    v4 = *v1;
    v5 = v2 - 1;
    v6 = **v1;
    *(v1 + 3) = v2 - 1;
    if ( v2 - 1 < 1 )
      goto LABEL_13;
    v7 = (v2 - 2) + 1LL;
    if ( v7 < 4 )
    {
      v8 = v4;
LABEL_11:
      v12 = v8 + 8;
      do
      {
        --v5;
        *(v12 - 1) = *v12;
        ++v12;
      }
      while ( v5 > 0 );
      goto LABEL_13;
    }
    v5 -= (v2 - 1) & 0xFFFFFFFC;
    v8 = &v4[8 * (v7 & 0x1FFFFFFFCLL)];
    v9 = v4 + 16;
    v10 = v7 & 0x1FFFFFFFCLL;
    do
    {
      v11 = *(v9 + 8);
      v10 -= 4;
      *(v9 - 1) = *(v9 - 8);
      *v9 = v11;
      v9 += 2;
    }
    while ( v10 );
    if ( v7 != (v7 & 0x1FFFFFFFCLL) )
      goto LABEL_11;
LABEL_13:
    if ( v6 )
    {
      (*(*v6 + 16LL))(v6);
      (*(*v6 + 8LL))(v6);
    }
    v1 = *(a1 + 240);
    v2 = *(v1 + 3);
  }
  while ( v2 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  *(a1 + 240) = 0;
}

//----- (00000000005769E8) ----------------------------------------------------
void __fastcall LogicDailyData::addUnlockedSkinPurchaseOption(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 132);
  if ( v2 != *(a1 + 128) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 120);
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
    v8 = *(a1 + 120);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 132);
  }
  *(a1 + 120) = v10;
  *(a1 + 128) = v5;
LABEL_22:
  v24 = *(a1 + 120);
  *(a1 + 132) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005CEDF0) ----------------------------------------------------
_DWORD *__fastcall LogicDailyData::getProLeagueSeasonData(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  _DWORD *result; // x0

  v2 = *(a1 + 380);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 368);
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *result == a2 )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (00000000005D22C8) ----------------------------------------------------
void __fastcall LogicDailyData::setQuests(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void **v5; // x21

  v3 = *(a1 + 384);
  if ( v3 )
  {
    LogicQuests::destruct(v3);
    v5 = *(a1 + 384);
    if ( v5 )
    {
      if ( *v5 )
        ___ZdaPv(*v5);
      ___ZdlPv(v5);
    }
    *(a1 + 384) = 0;
  }
  *(a1 + 384) = a2;
}

//----- (00000000005D4810) ----------------------------------------------------
__int64 __fastcall LogicDailyData::shopHasFreeOffer(__int64 a1)
{
  __int64 *v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x11

  v1 = *(a1 + 240);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 0;
  v3 = *v1;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(v3 + 8 * v4);
    if ( !*(v5 + 24) && !*(v5 + 44) )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return 1;
}

//----- (00000000005EC8E4) ----------------------------------------------------
__int64 __fastcall LogicDailyData::setStarPointSectionOfferViewed(__int64 result)
{
  __int64 *v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x11

  v1 = *(result + 240);
  v2 = *(v1 + 3);
  if ( v2 >= 1 )
  {
    v3 = *v1;
    v4 = 0;
    while ( 1 )
    {
      v5 = *(v3 + 8 * v4);
      if ( *(v5 + 28) == 3 && !*(v5 + 36) )
        break;
      if ( ++v4 >= v2 )
        return result;
    }
    *(v5 + 36) = 1;
  }
  return result;
}

//----- (00000000005F1CE8) ----------------------------------------------------
__int64 __fastcall LogicDailyData::hasSkinOfferFor(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x23

  v2 = *(a1 + 240);
  if ( *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*v2 + 8 * v5);
    if ( *(v6 + 20) >= 1 )
      break;
LABEL_3:
    if ( ++v5 >= *(v2 + 12) )
      return 0;
  }
  v7 = 0;
  while ( LogicGemOffer::getSkin(*(*(v6 + 8) + 8 * v7)) != a2 )
  {
    if ( ++v7 >= *(v6 + 20) )
    {
      v2 = *(a1 + 240);
      goto LABEL_3;
    }
  }
  return 1;
}

//----- (00000000005F6870) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getIntValue(__int64 a1, int a2, unsigned int a3)
{
  __int64 v3; // x8
  __int64 v4; // x10
  _DWORD *v5; // x11

  v3 = *(a1 + 332);
  if ( v3 < 1 )
    return a3;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 320) + 8 * v4);
    if ( *v5 == a2 )
      break;
    if ( ++v4 >= v3 )
      return a3;
  }
  return v5[1];
}

//----- (00000000006030E0) ----------------------------------------------------
void __fastcall LogicDailyData::setSeasonalOffer(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x0
  void *v5; // x0

  v3 = *(a1 + 208);
  if ( v3 )
  {
    TimedOffer::destruct(v3);
    v5 = *(a1 + 208);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 208) = 0;
  }
  *(a1 + 208) = a2;
}

//----- (0000000000603120) ----------------------------------------------------
__int64 __fastcall LogicDailyData::shopHasAdOffer(__int64 a1)
{
  __int64 *v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x11

  v1 = *(a1 + 240);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 0;
  v3 = *v1;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(v3 + 8 * v4);
    if ( *(v5 + 56) )
    {
      if ( *(v5 + 28) == 2 && !*(v5 + 44) )
        break;
    }
    if ( ++v4 >= v2 )
      return 0;
  }
  return 1;
}

//----- (000000000060F208) ----------------------------------------------------
void __fastcall LogicDailyData::addIntValue(__int64 a1, int a2, int a3)
{
  _DWORD *v6; // x0
  int v7; // w22
  _DWORD *v8; // x20
  int v9; // w23
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int64 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x21
  __int64 v15; // x11
  int v16; // w9
  _QWORD *v17; // x10
  __int64 v18; // x9
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x14
  __int64 *v22; // x13
  __int128 *v23; // x8
  __int64 v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // t1
  __int64 v28; // x8

  v6 = ___Znwm(8u);
  *v6 = a2;
  v6[1] = a3;
  v7 = *(a1 + 332);
  v8 = v6;
  if ( v7 != *(a1 + 328) )
    goto LABEL_22;
  v9 = 2 * v7 ? 2 * v7 : 5;
  if ( v7 >= v9 )
    goto LABEL_22;
  if ( v9 >> 61 )
    v10 = -1;
  else
    v10 = 8LL * v9;
  v11 = ___Znam(v10);
  v12 = *(a1 + 320);
  v13 = (v7 - 1);
  v14 = v11;
  if ( v7 >= 1 )
  {
    v15 = v13 + 1;
    if ( (v13 + 1) >= 4 )
    {
      v18 = 8 * v13 + 8;
      if ( v11 >= v12 + v18 || (v19 = v11 + v18 > v12, v16 = v7, v17 = v11, !v19) )
      {
        v20 = v15 & 0x1FFFFFFFCLL;
        v21 = (v11 + 16);
        v16 = v7 - (v15 & 0xFFFFFFFC);
        v22 = &v12[v20];
        v17 = (v11 + v20 * 8);
        v23 = (v12 + 2);
        v24 = v15 & 0x1FFFFFFFCLL;
        do
        {
          v25 = *(v23 - 1);
          v26 = *v23;
          v24 -= 4;
          v23 += 2;
          *(v21 - 1) = v25;
          *v21 = v26;
          v21 += 2;
        }
        while ( v24 );
        v12 = v22;
        if ( v15 == (v15 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v16 = v7;
      v17 = v11;
    }
    do
    {
      v27 = *v12++;
      --v16;
      *v17++ = v27;
    }
    while ( v16 > 0 );
LABEL_18:
    v12 = *(a1 + 320);
  }
  if ( v12 )
  {
    ___ZdaPv(v12);
    v7 = *(a1 + 332);
  }
  *(a1 + 320) = v14;
  *(a1 + 328) = v9;
LABEL_22:
  v28 = *(a1 + 320);
  *(a1 + 332) = v7 + 1;
  *(v28 + 8LL * v7) = v8;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000062B274) ----------------------------------------------------
__int64 __fastcall LogicDailyData::removeNewItem(__int64 result, __int64 a2)
{
  int v2; // w12
  int v3; // w8
  __int64 v4; // x13
  _QWORD *v5; // x11
  int v6; // w9
  int v7; // w10
  unsigned __int64 v8; // x12
  _OWORD *v9; // x13
  __int64 v10; // x15
  __int128 v11; // q1
  _QWORD *v12; // x11

  v2 = *(result + 148);
  if ( v2 >= 1 )
  {
    v3 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v4 = *(result + 136);
        v5 = (v4 + 8LL * v3);
        if ( *v5 == a2 )
          break;
        if ( ++v3 >= v2 )
          return result;
      }
      v6 = v2 - 1;
      v7 = v2 - 1 - v3;
      *(result + 148) = v2 - 1;
      if ( v2 - 1 <= v3 )
        break;
      if ( v7 < 1 )
      {
        --v2;
        if ( v3 >= v6 )
          return result;
      }
      else
      {
        v8 = (v2 - v3 - 2) + 1LL;
        if ( v8 < 4 )
          goto LABEL_14;
        v7 -= v8 & 0xFFFFFFFC;
        v5 += v8 & 0x1FFFFFFFCLL;
        v9 = (v4 + 8LL * v3 + 16);
        v10 = v8 & 0x1FFFFFFFCLL;
        do
        {
          v11 = *(v9 + 8);
          v10 -= 4;
          *(v9 - 1) = *(v9 - 8);
          *v9 = v11;
          v9 += 2;
        }
        while ( v10 );
        if ( v8 == (v8 & 0x1FFFFFFFCLL) )
        {
          v2 = v6;
          if ( v3 >= v6 )
            return result;
        }
        else
        {
LABEL_14:
          v12 = v5 + 1;
          do
          {
            --v7;
            *(v12 - 1) = *v12;
            ++v12;
          }
          while ( v7 > 0 );
          v2 = v6;
          if ( v3 >= v6 )
            return result;
        }
      }
    }
  }
  return result;
}

//----- (0000000000651748) ----------------------------------------------------
__int64 __fastcall LogicDailyData::shopHasTimedOfferTicker(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x20
  __int64 v4; // x0

  v1 = *(a1 + 240);
  if ( *(v1 + 12) < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*v1 + 8 * v3);
    if ( *(v4 + 56) || *(v4 + 36) > 1 )
      goto LABEL_3;
    if ( (LogicOfferBundle::isBuyOptionUnlocked(v4, a1) & 1) != 0 )
      return 1;
    v1 = *(a1 + 240);
LABEL_3:
    if ( ++v3 >= *(v1 + 12) )
      return 0;
  }
}

//----- (0000000000654FA0) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getOfferIndex(__int64 a1, __int64 a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 result; // x0

  v2 = *(a1 + 240);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0xFFFFFFFFLL;
  v4 = *v2;
  result = 0;
  while ( *(v4 + 8 * result) != a2 )
  {
    if ( ++result >= v3 )
      return 0xFFFFFFFFLL;
  }
  return result;
}

//----- (000000000065B948) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getLowestMiniOfferState(__int64 a1)
{
  int v1; // w17
  __int64 *v2; // x9
  signed __int64 v3; // x8
  __int64 v4; // x9
  signed __int64 v5; // x10
  __int64 result; // x0
  __int64 v7; // x12
  int v8; // w11
  unsigned __int64 v9; // x14
  int v10; // w13
  __int64 v13; // x1
  int v14; // w16
  __int64 v15; // x11
  int v16; // w11

  v2 = *(a1 + 240);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 2;
  v4 = *v2;
  if ( v3 == 1 )
  {
    v5 = 0;
    result = 2;
    do
    {
LABEL_27:
      v15 = *(v4 + 8 * v5);
      if ( *(v15 + 56) )
      {
        v16 = *(v15 + 36);
        if ( v16 >= result )
          result = result;
        else
          result = v16;
      }
      ++v5;
    }
    while ( v5 < v3 );
    return result;
  }
  v5 = v3 & 0xFFFFFFFFFFFFFFFELL;
  v7 = v4 + 8;
  v8 = 2;
  v9 = v3 & 0xFFFFFFFFFFFFFFFELL;
  v10 = 2;
  do
  {
    v13 = *(v7 - 8);
    v14 = *(v13 + 56);
    if ( *(v13 + 56) )
      v1 = *(v13 + 36);
    if ( *(*v7 + 56LL) )
      LODWORD(v13) = *(*v7 + 36LL);
    if ( v1 < v8 && v14 != 0 )
      v8 = v1;
    if ( v13 < v10 && *(*v7 + 56LL) != 0 )
      v10 = v13;
    v9 -= 2LL;
    v7 += 16;
  }
  while ( v9 );
  if ( v8 >= v10 )
    result = v10;
  else
    result = v8;
  if ( v5 != v3 )
    goto LABEL_27;
  return result;
}
// 65B994: variable 'v1' is possibly undefined

//----- (0000000000660D74) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getNumNewItems(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x24
  unsigned int v7; // w22
  __int64 v8; // x23

  if ( *(a1 + 148) < 1 )
  {
    return 0;
  }
  else
  {
    v6 = 0;
    v7 = 0;
    do
    {
      v8 = *(*(a1 + 136) + 8 * v6);
      if ( LogicCardData::getTarget(v8) == a2 )
        v7 += (a3 == -1) | (LogicCardData::getMetaType(v8) == a3);
      ++v6;
    }
    while ( v6 < *(a1 + 148) );
  }
  return v7;
}

//----- (00000000006985DC) ----------------------------------------------------
__int64 __fastcall LogicDailyData::encode(unsigned int *a1, _QWORD *a2)
{
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 *Keys; // x0
  int v7; // w8
  __int64 *v8; // x21
  _DWORD *v9; // x0
  __int64 v10; // x23
  unsigned int *v11; // x24
  __int64 v12; // x1
  signed int v13; // w22
  unsigned int *v14; // x9
  unsigned int *v15; // x8
  __int64 v16; // x21
  __int64 v17; // x21
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x21
  __int64 v23; // x8
  __int64 v24; // x21
  __int64 v25; // x21
  __int64 v26; // x21
  __int64 v27; // x21
  __int64 v28; // x21
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0

  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[1]);
  (*(*a2 + 128LL))(a2, a1[2]);
  (*(*a2 + 128LL))(a2, a1[3]);
  (*(*a2 + 128LL))(a2, a1[4]);
  (*(*a2 + 128LL))(a2, a1[5]);
  (*(*a2 + 128LL))(a2, a1[6]);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 4));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 5));
  (*(*a2 + 128LL))(a2, a1[15]);
  if ( a1[15] >= 1 )
  {
    v4 = 0;
    do
      (*(*a2 + 128LL))(a2, *(*(a1 + 6) + 4 * v4++));
    while ( v4 < a1[15] );
  }
  (*(*a2 + 128LL))(a2, a1[19]);
  if ( a1[19] >= 1 )
  {
    v5 = 0;
    do
      ByteStreamHelper::writeDataReference(a2, *(*(a1 + 8) + 8 * v5++));
    while ( v5 < a1[19] );
  }
  (*(*a2 + 128LL))(a2, a1[24]);
  if ( a1[24] > 0 )
  {
    Keys = LogicMapInt<LogicSkinData const*>::getKeys(a1 + 10);
    v7 = *(Keys + 3);
    v8 = Keys;
    v9 = *Keys;
    if ( v7 >= 1 )
    {
      v10 = 0;
      v11 = a1 + 22;
      do
      {
        v13 = v9[v10];
        (*(*a2 + 128LL))(a2, v13);
        v14 = *v11;
        if ( !*v11 )
          goto LABEL_10;
        v15 = a1 + 22;
        do
        {
          if ( v14[8] >= v13 )
            v15 = v14;
          v14 = *&v14[2 * (v14[8] < v13)];
        }
        while ( v14 );
        if ( v15 == v11 || v13 < v15[8] )
LABEL_10:
          v12 = 0;
        else
          v12 = *(v15 + 5);
        ByteStreamHelper::writeDataReference(a2, v12);
        v9 = *v8;
        ++v10;
      }
      while ( v10 < *(v8 + 3) );
    }
    if ( v9 )
      ___ZdaPv(v9);
    ___ZdlPv(v8);
  }
  (*(*a2 + 128LL))(a2, a1[29]);
  if ( a1[29] >= 1 )
  {
    v16 = 0;
    do
      ByteStreamHelper::writeDataReference(a2, *(*(a1 + 13) + 8 * v16++));
    while ( v16 < a1[29] );
  }
  (*(*a2 + 128LL))(a2, a1[33]);
  if ( a1[33] >= 1 )
  {
    v17 = 0;
    do
      ByteStreamHelper::writeDataReference(a2, *(*(a1 + 15) + 8 * v17++));
    while ( v17 < a1[33] );
  }
  (*(*a2 + 128LL))(a2, a1[37]);
  if ( a1[37] >= 1 )
  {
    v18 = 0;
    do
      ByteStreamHelper::writeDataReference(a2, *(*(a1 + 17) + 8 * v18++));
    while ( v18 < a1[37] );
  }
  (*(*a2 + 128LL))(a2, a1[39]);
  (*(*a2 + 128LL))(a2, a1[40]);
  (*(*a2 + 128LL))(a2, a1[41]);
  (*(*a2 + 128LL))(a2, a1[42]);
  (*(*a2 + 64LL))(a2, *(a1 + 152));
  (*(*a2 + 128LL))(a2, a1[43]);
  (*(*a2 + 128LL))(a2, a1[44]);
  (*(*a2 + 128LL))(a2, a1[45]);
  (*(*a2 + 128LL))(a2, a1[46]);
  ForcedDrops::encode(*(a1 + 24), a2);
  (*(*a2 + 64LL))(a2, *(a1 + 25) != 0);
  v19 = *(a1 + 25);
  if ( v19 )
    TimedOffer::encode(v19, a2);
  (*(*a2 + 64LL))(a2, *(a1 + 26) != 0);
  v20 = *(a1 + 26);
  if ( v20 )
    TimedOffer::encode(v20, a2);
  (*(*a2 + 64LL))(a2, *(a1 + 216));
  (*(*a2 + 128LL))(a2, a1[55]);
  (*(*a2 + 128LL))(a2, a1[56]);
  (*(*a2 + 128LL))(a2, a1[57]);
  (*(*a2 + 128LL))(a2, a1[58]);
  (*(*a2 + 128LL))(a2, a1[59]);
  (*(*a2 + 128LL))(a2, *(*(a1 + 30) + 12LL));
  v21 = *(a1 + 30);
  if ( *(v21 + 12) >= 1 )
  {
    v22 = 0;
    do
    {
      LogicOfferBundle::encode(*(*v21 + 8 * v22), a2);
      v21 = *(a1 + 30);
      ++v22;
    }
    while ( v22 < *(v21 + 12) );
  }
  (*(*a2 + 128LL))(a2, *(*(a1 + 31) + 12LL));
  v23 = *(a1 + 31);
  if ( *(v23 + 12) >= 1 )
  {
    v24 = 0;
    do
    {
      AdStatus::encode(*(*v23 + 8 * v24), a2);
      v23 = *(a1 + 31);
      ++v24;
    }
    while ( v24 < *(v23 + 12) );
  }
  (*(*a2 + 128LL))(a2, a1[64]);
  (*(*a2 + 128LL))(a2, a1[65]);
  (*(*a2 + 128LL))(a2, a1[69]);
  if ( a1[69] >= 1 )
  {
    v25 = 0;
    do
      (*(*a2 + 128LL))(a2, *(*(a1 + 33) + 4 * v25++));
    while ( v25 < a1[69] );
  }
  (*(*a2 + 128LL))(a2, a1[70]);
  (*(*a2 + 128LL))(a2, a1[71]);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 36));
  (*(*a2 + 56LL))(a2, *(a1 + 38));
  (*(*a2 + 56LL))(a2, *(a1 + 39));
  (*(*a2 + 128LL))(a2, a1[83]);
  if ( a1[83] >= 1 )
  {
    v26 = 0;
    do
      IntValueEntry::encode(*(*(a1 + 40) + 8 * v26++), a2);
    while ( v26 < a1[83] );
  }
  (*(*a2 + 128LL))(a2, a1[87]);
  if ( a1[87] >= 1 )
  {
    v27 = 0;
    do
      CooldownEntry::encode(*(*(a1 + 42) + 8 * v27++), a2);
    while ( v27 < a1[87] );
  }
  (*(*a2 + 128LL))(a2, a1[91]);
  if ( a1[91] >= 1 )
  {
    v28 = 0;
    do
      BrawlPassSeasonData::encode(*(*(a1 + 44) + 8 * v28++), a2);
    while ( v28 < a1[91] );
  }
  (*(*a2 + 128LL))(a2, a1[95]);
  if ( a1[95] >= 1 )
  {
    v29 = 0;
    do
      ProLeagueSeasonData::encode(*(*(a1 + 46) + 8 * v29++), a2);
    while ( v29 < a1[95] );
  }
  (*(*a2 + 64LL))(a2, *(a1 + 48) != 0);
  v30 = *(a1 + 48);
  if ( v30 )
    LogicQuests::encode(v30, a2);
  (*(*a2 + 64LL))(a2, *(a1 + 49) != 0);
  v31 = *(a1 + 49);
  if ( v31 )
    VanityItems::encode(v31, a2);
  (*(*a2 + 64LL))(a2, *(a1 + 50) != 0);
  v32 = *(a1 + 50);
  if ( v32 )
    LogicPlayerRankedSeasonData::encode(v32, a2);
  return (*(*a2 + 72LL))(a2, a1[102]);
}

//----- (00000000006A0A8C) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getCurrentProLeagueSeason(__int64 a1)
{
  signed __int64 v1; // x8
  __int64 v2; // x9
  signed __int64 v3; // x10
  __int64 result; // x0
  int **v5; // x12
  int v6; // w11
  unsigned __int64 v7; // x14
  int v8; // w13
  int *v9; // x15
  int *v10; // x16
  int v11; // w15
  int v12; // w16
  int *v13; // x11
  int v14; // w11

  v1 = *(a1 + 380);
  if ( v1 < 1 )
    return 0xFFFFFFFFLL;
  v2 = *(a1 + 368);
  if ( v1 == 1 )
  {
    v3 = 0;
    LODWORD(result) = -1;
    do
    {
LABEL_15:
      v13 = *(v2 + 8 * v3++);
      v14 = *v13;
      if ( v14 <= result )
        result = result;
      else
        result = v14;
    }
    while ( v3 < v1 );
    return result;
  }
  v3 = v1 & 0xFFFFFFFFFFFFFFFELL;
  v5 = (v2 + 8);
  v6 = -1;
  v7 = v1 & 0xFFFFFFFFFFFFFFFELL;
  v8 = -1;
  do
  {
    v9 = *(v5 - 1);
    v10 = *v5;
    v5 += 2;
    v11 = *v9;
    v12 = *v10;
    if ( v11 > v6 )
      v6 = v11;
    if ( v12 > v8 )
      v8 = v12;
    v7 -= 2LL;
  }
  while ( v7 );
  if ( v6 <= v8 )
    result = v8;
  else
    result = v6;
  if ( v3 != v1 )
    goto LABEL_15;
  return result;
}

//----- (00000000006AC514) ----------------------------------------------------
__int64 __fastcall LogicDailyData::onReceive(__int64 result, __int64 a2)
{
  signed __int64 v2; // x8
  __int64 v3; // x9
  signed __int64 i; // x10
  __int64 *v5; // x11
  unsigned __int64 v6; // x12
  __int64 v7; // x13
  __int64 v8; // x14
  __int64 v9; // x11

  v2 = *(result + 348);
  if ( v2 >= 1 )
  {
    v3 = *(result + 336);
    if ( v2 == 1 )
    {
      for ( i = 0; i < v2; ++i )
      {
LABEL_7:
        v9 = *(v3 + 8 * i);
        *(v9 + 24) = a2;
      }
      return result;
    }
    i = v2 & 0xFFFFFFFFFFFFFFFELL;
    v5 = (v3 + 8);
    v6 = v2 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      v7 = *(v5 - 1);
      v8 = *v5;
      v6 -= 2LL;
      v5 += 2;
      *(v7 + 24) = a2;
      *(v8 + 24) = a2;
    }
    while ( v6 );
    if ( i != v2 )
      goto LABEL_7;
  }
  return result;
}

//----- (00000000006D8560) ----------------------------------------------------
void __fastcall LogicDailyData::addNewItem(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 148);
  if ( v2 != *(a1 + 144) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 136);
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
    v8 = *(a1 + 136);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 148);
  }
  *(a1 + 136) = v10;
  *(a1 + 144) = v5;
LABEL_22:
  v24 = *(a1 + 136);
  *(a1 + 148) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006ED450) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getCurrentBrawlPassSeason(__int64 a1)
{
  signed __int64 v1; // x8
  __int64 v2; // x9
  signed __int64 v3; // x10
  __int64 result; // x0
  int **v5; // x12
  int v6; // w11
  unsigned __int64 v7; // x14
  int v8; // w13
  int *v9; // x15
  int *v10; // x16
  int v11; // w15
  int v12; // w16
  int *v13; // x11
  int v14; // w11

  v1 = *(a1 + 364);
  if ( v1 < 1 )
    return 0xFFFFFFFFLL;
  v2 = *(a1 + 352);
  if ( v1 == 1 )
  {
    v3 = 0;
    LODWORD(result) = -1;
    do
    {
LABEL_15:
      v13 = *(v2 + 8 * v3++);
      v14 = *v13;
      if ( v14 <= result )
        result = result;
      else
        result = v14;
    }
    while ( v3 < v1 );
    return result;
  }
  v3 = v1 & 0xFFFFFFFFFFFFFFFELL;
  v5 = (v2 + 8);
  v6 = -1;
  v7 = v1 & 0xFFFFFFFFFFFFFFFELL;
  v8 = -1;
  do
  {
    v9 = *(v5 - 1);
    v10 = *v5;
    v5 += 2;
    v11 = *v9;
    v12 = *v10;
    if ( v11 > v6 )
      v6 = v11;
    if ( v12 > v8 )
      v8 = v12;
    v7 -= 2LL;
  }
  while ( v7 );
  if ( v6 <= v8 )
    result = v8;
  else
    result = v6;
  if ( v3 != v1 )
    goto LABEL_15;
  return result;
}

//----- (0000000000700870) ----------------------------------------------------
void __fastcall LogicDailyData::addProLeagueSeasonData(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 380);
  if ( v2 != *(a1 + 376) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 368);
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
    v8 = *(a1 + 368);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 380);
  }
  *(a1 + 368) = v10;
  *(a1 + 376) = v5;
LABEL_22:
  v24 = *(a1 + 368);
  *(a1 + 380) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000701D20) ----------------------------------------------------
bool __fastcall LogicDailyData::isBrawlPassPremiumUnlocked(__int64 a1)
{
  __int64 v1; // x8
  _QWORD *v2; // x9
  unsigned __int64 v3; // x11
  int v4; // w10
  int **v5; // x12
  unsigned __int64 v6; // x14
  int v7; // w13
  int *v8; // x15
  int *v9; // x16
  int v10; // w15
  int v11; // w16
  __int64 v12; // x12
  int **v13; // x11
  int *v14; // t1
  int v15; // w13
  _DWORD *v16; // x11

  v1 = *(a1 + 364);
  if ( v1 < 1 )
    return 0;
  v2 = *(a1 + 352);
  if ( v1 == 1 )
  {
    v3 = 0;
    v4 = -1;
LABEL_13:
    v12 = v1 - v3;
    v13 = &v2[v3];
    do
    {
      v14 = *v13++;
      v15 = *v14;
      if ( *v14 > v4 )
        v4 = v15;
      --v12;
    }
    while ( v12 );
    goto LABEL_17;
  }
  v3 = v1 & 0xFFFFFFFFFFFFFFFELL;
  v5 = (v2 + 1);
  v4 = -1;
  v6 = v1 & 0xFFFFFFFFFFFFFFFELL;
  v7 = -1;
  do
  {
    v8 = *(v5 - 1);
    v9 = *v5;
    v5 += 2;
    v10 = *v8;
    v11 = *v9;
    if ( v10 > v4 )
      v4 = v10;
    if ( v11 > v7 )
      v7 = v11;
    v6 -= 2LL;
  }
  while ( v6 );
  if ( v4 <= v7 )
    v4 = v7;
  if ( v3 != v1 )
    goto LABEL_13;
LABEL_17:
  while ( 1 )
  {
    v16 = *v2;
    if ( **v2 == v4 )
      break;
    --v1;
    ++v2;
    if ( !v1 )
      return 0;
  }
  return v16 && *(v16 + 24) != 0;
}

//----- (0000000000704EBC) ----------------------------------------------------
void __fastcall LogicDailyData::addUnlockedSkin(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 116);
  if ( v2 != *(a1 + 112) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 104);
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
    v8 = *(a1 + 104);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 116);
  }
  *(a1 + 104) = v10;
  *(a1 + 112) = v5;
LABEL_22:
  v24 = *(a1 + 104);
  *(a1 + 116) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000070CEAC) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getShopTickerCount(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 ConfData; // x0
  int v6; // w25
  __int64 v7; // x23
  __int64 v8; // x0
  _BOOL4 isTickerState; // w21
  __int64 v10; // x0
  _BOOL4 v11; // w8
  unsigned int v12; // w21
  __int64 PlayerAvatar; // x22
  __int64 v14; // x0
  __int64 v15; // x24
  int IntValue; // w22
  int v17; // w0
  __int64 v18; // x8
  int v19; // w23
  __int64 v20; // x25
  __int64 v21; // x9
  __int64 v22; // x24
  __int64 v23; // x25
  __int64 v24; // x24
  __int64 *v25; // x8
  __int64 v26; // x22

  Home = LogicHomeMode::getHome(a2);
  ConfData = LogicClientHome::getConfData(Home);
  v6 = *(ConfData + 104);
  v7 = ConfData;
  if ( !*(ConfData + 104) )
  {
    v12 = 0;
    if ( *(a1 + 216) )
      goto LABEL_10;
    goto LABEL_12;
  }
  v8 = *(a1 + 200);
  if ( v8 )
  {
    isTickerState = TimedOffer::isTickerState(v8);
    v10 = *(a1 + 208);
    if ( v10 )
    {
LABEL_4:
      v11 = TimedOffer::isTickerState(v10);
      goto LABEL_9;
    }
  }
  else
  {
    isTickerState = 0;
    v10 = *(a1 + 208);
    if ( v10 )
      goto LABEL_4;
  }
  v11 = 0;
LABEL_9:
  v12 = v11 + isTickerState;
  if ( *(a1 + 216) )
  {
LABEL_10:
    if ( *(a1 + 220) < 2 )
      ++v12;
  }
LABEL_12:
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
  v14 = LogicHomeMode::getHome(a2);
  v15 = LogicClientHome::getConfData(v14);
  LODWORD(PlayerAvatar) = LogicDataTables::getHeroCount(PlayerAvatar);
  if ( PlayerAvatar >= LogicConfData::getIntValue(v15, 10012) && *(a1 + 228) < 2 )
    ++v12;
  IntValue = LogicConfData::getIntValue(v7, 12, 0);
  v17 = LogicConfData::getIntValue(v7, 13, 0);
  v18 = *(a1 + 240);
  if ( *(v18 + 12) < 1 )
    return v12;
  v19 = v17;
  if ( v6 )
  {
    v20 = 0;
    do
    {
      v22 = *(*v18 + 8 * v20);
      if ( !*(v22 + 56)
        && *(v22 + 36) <= 1
        && (LogicOfferBundle::isBuyOptionUnlocked(v22, a1) & 1) != 0
        && LogicHomeMode::isPurchaseResourceUnlocked(a2, v22)
        && (IntValue != 1 || !LogicOfferBundle::isSkinSectionOffer(v22))
        && (v19 != 1 || *(v22 + 28) != 3) )
      {
        ++v12;
      }
      v18 = *(a1 + 240);
      ++v20;
      v21 = *(v18 + 12);
    }
    while ( v20 < v21 );
  }
  else
  {
    v23 = 0;
    do
    {
      v24 = *(*v18 + 8 * v23);
      if ( !*(v24 + 56)
        && *(v24 + 36) <= 1
        && (LogicOfferBundle::isBuyOptionUnlocked(v24, a1) & 1) != 0
        && (LogicOfferBundle::isNonFreeGatchaOffer(v24) & 1) == 0
        && LogicHomeMode::isPurchaseResourceUnlocked(a2, v24)
        && (IntValue != 1 || !LogicOfferBundle::isSkinSectionOffer(v24))
        && (v19 != 1 || *(v24 + 28) != 3) )
      {
        ++v12;
      }
      v18 = *(a1 + 240);
      ++v23;
      v21 = *(v18 + 12);
    }
    while ( v23 < v21 );
  }
  if ( v21 < 1 )
    return v12;
  v25 = *v18;
  v21 = v21;
  while ( 1 )
  {
    v26 = *v25;
    if ( *(*v25 + 56) )
      break;
    --v21;
    ++v25;
    if ( !v21 )
      return v12;
  }
  if ( v26 && *(v26 + 36) <= 1 && (LogicOfferBundle::isBuyOptionUnlocked(v26, a1) & 1) != 0 )
    return v12 + (LogicOfferBundle::isValid(v26, a2) & 1);
  else
    return v12;
}

//----- (000000000071C260) ----------------------------------------------------
__int64 __fastcall LogicDailyData::setHeroLvlUpMaterialPackOfferState(__int64 result, unsigned int a2)
{
  signed int v2; // w8
  unsigned int v3; // w9

  v2 = *(result + 228);
  if ( a2 <= 2 )
    v3 = a2;
  else
    v3 = *(result + 228);
  if ( v2 < a2 )
    v2 = v3;
  *(result + 228) = v2;
  return result;
}

//----- (000000000072E1B0) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getFreeOfferBundleIndex(__int64 a1)
{
  __int64 *v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 result; // x0

  v1 = *(a1 + 240);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 0xFFFFFFFFLL;
  v3 = *v1;
  result = 0;
  while ( *(*(v3 + 8 * result) + 24LL) )
  {
    if ( ++result >= v2 )
      return 0xFFFFFFFFLL;
  }
  return result;
}

//----- (000000000073C364) ----------------------------------------------------
void __fastcall LogicDailyData::setForcedDrops(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x0
  _QWORD *v5; // x21
  void *v6; // x0

  v3 = *(a1 + 192);
  if ( v3 )
  {
    ForcedDrops::destruct(v3);
    v5 = *(a1 + 192);
    if ( v5 )
    {
      v6 = v5[1];
      if ( v6 )
        ___ZdaPv(v6);
      ___ZdlPv(v5);
    }
    *(a1 + 192) = 0;
  }
  *(a1 + 192) = a2;
}

//----- (000000000073D00C) ----------------------------------------------------
bool __fastcall LogicDailyData::hasEventCoolDown(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  _QWORD *v3; // x9
  _DWORD *v4; // x10

  if ( !a2 || (*(a2 + 4) | 1) != 0xF )
    return 0;
  v2 = *(a1 + 348);
  if ( v2 < 1 )
  {
LABEL_10:
    v4 = 0;
  }
  else
  {
    v3 = *(a1 + 336);
    while ( 1 )
    {
      v4 = *v3;
      if ( **v3 == 2 && !*(v4 + 1) )
        break;
      --v2;
      ++v3;
      if ( !v2 )
        goto LABEL_10;
    }
  }
  return v4 != 0;
}

//----- (000000000073F428) ----------------------------------------------------
__int64 __fastcall LogicDailyData::setCoinDoublerOfferState(__int64 result, unsigned int a2)
{
  signed int v2; // w8
  unsigned int v3; // w9

  v2 = *(result + 220);
  if ( a2 <= 2 )
    v3 = a2;
  else
    v3 = *(result + 220);
  if ( v2 < a2 )
    v2 = v3;
  *(result + 220) = v2;
  return result;
}

//----- (0000000000762518) ----------------------------------------------------
bool __fastcall LogicDailyData::isCountryChangedToday(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 332);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 320); **i != 2; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL) == 1;
}

//----- (0000000000768560) ----------------------------------------------------
__int64 __fastcall LogicDailyData::setMiniOfferViewed(__int64 result)
{
  __int64 *v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x11

  v1 = *(result + 240);
  v2 = *(v1 + 3);
  if ( v2 >= 1 )
  {
    v3 = *v1;
    v4 = 0;
    while ( 1 )
    {
      v5 = *(v3 + 8 * v4);
      if ( *(v5 + 56) )
      {
        if ( !*(v5 + 36) )
          break;
      }
      if ( ++v4 >= v2 )
        return result;
    }
    *(v5 + 36) = 1;
  }
  return result;
}

//----- (00000000007CC284) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getOfferWithPopupNotification(__int64 a1)
{
  __int64 *v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 result; // x0

  v1 = *(a1 + 240);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 0;
  v3 = *v1;
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *(result + 88) )
    {
      if ( !*(result + 44) && !*(result + 36) )
        break;
    }
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (00000000007D9954) ----------------------------------------------------
void __fastcall LogicDailyData::addBrawlPassSeasonData(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 364);
  if ( v2 != *(a1 + 360) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 352);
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
    v8 = *(a1 + 352);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 364);
  }
  *(a1 + 352) = v10;
  *(a1 + 360) = v5;
LABEL_22:
  v24 = *(a1 + 352);
  *(a1 + 364) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007DEF74) ----------------------------------------------------
long double __fastcall LogicDailyData::destruct(__int64 a1)
{
  ForcedDrops *v2; // x0
  __int64 v3; // x22
  _QWORD *v4; // x20
  void *v5; // x0
  TimedOffer *v6; // x0
  void *v7; // x0
  TimedOffer *v8; // x0
  void *v9; // x0
  __int64 **v10; // x21
  int v11; // w9
  char *v12; // x12
  int v13; // w8
  __int64 v14; // x20
  unsigned __int64 v15; // x10
  char *v16; // x9
  _OWORD *v17; // x12
  __int64 v18; // x13
  __int128 v19; // q1
  _QWORD *v20; // x9
  AdStatus **v21; // x12
  int v22; // w8
  AdStatus *v23; // x20
  unsigned __int64 v24; // x10
  AdStatus **v25; // x9
  _OWORD *v26; // x12
  __int64 v27; // x13
  __int128 v28; // q1
  _QWORD *v29; // x9
  __int64 v30; // x10
  int v31; // w9
  int v32; // w9
  int v33; // w9
  int v34; // w9
  int v35; // w9
  void **v36; // x20
  void *v37; // x20
  void *v38; // x20
  LogicQuests *v39; // x0
  void ***v40; // x21
  void **v41; // x20
  VanityItems *v42; // x0
  void **v43; // x20
  LogicPlayerRankedSeasonData *v44; // x0
  __int64 v45; // x0
  long double result; // q0
  void **v47; // x13
  int v48; // w8
  void *v49; // x0
  unsigned __int64 v50; // x10
  int v51; // w9
  void **v52; // x11
  _OWORD *v53; // x13
  __int64 v54; // x14
  __int128 v55; // q1
  _QWORD *v56; // x10
  void **v57; // x13
  int v58; // w8
  void *v59; // x0
  unsigned __int64 v60; // x10
  int v61; // w9
  void **v62; // x11
  _OWORD *v63; // x13
  __int64 v64; // x14
  __int128 v65; // q1
  _QWORD *v66; // x10
  BrawlPassSeasonData **v67; // x13
  int v68; // w8
  BrawlPassSeasonData *v69; // x20
  unsigned __int64 v70; // x10
  int v71; // w9
  BrawlPassSeasonData **v72; // x11
  _OWORD *v73; // x13
  __int64 v74; // x14
  __int128 v75; // q1
  _QWORD *v76; // x10
  ProLeagueSeasonData **v77; // x13
  int v78; // w8
  ProLeagueSeasonData *v79; // x20
  unsigned __int64 v80; // x10
  int v81; // w9
  ProLeagueSeasonData **v82; // x11
  _OWORD *v83; // x13
  __int64 v84; // x14
  __int128 v85; // q1
  _QWORD *v86; // x10

  v3 = a1 + 192;
  v2 = *(a1 + 192);
  if ( v2 )
  {
    ForcedDrops::destruct(v2);
    v4 = *v3;
    if ( *v3 )
    {
      v5 = v4[1];
      if ( v5 )
        ___ZdaPv(v5);
      ___ZdlPv(v4);
    }
    *v3 = 0;
  }
  v6 = *(a1 + 200);
  if ( v6 )
  {
    TimedOffer::destruct(v6);
    v7 = *(a1 + 200);
    if ( v7 )
      ___ZdlPv(v7);
    *(a1 + 200) = 0;
  }
  v8 = *(a1 + 208);
  if ( v8 )
  {
    TimedOffer::destruct(v8);
    v9 = *(a1 + 208);
    if ( v9 )
      ___ZdlPv(v9);
    *(a1 + 208) = 0;
  }
  v10 = *(a1 + 240);
  if ( v10 )
  {
    v11 = *(v10 + 3);
    if ( !v11 )
    {
LABEL_30:
      if ( *v10 )
        ___ZdaPv(*v10);
      ___ZdlPv(v10);
      goto LABEL_33;
    }
    while ( 1 )
    {
      v12 = *v10;
      v13 = v11 - 1;
      v14 = **v10;
      *(v10 + 3) = v11 - 1;
      if ( v11 - 1 >= 1 )
      {
        v15 = (v11 - 2) + 1LL;
        if ( v15 >= 4 )
        {
          v13 -= (v11 - 1) & 0xFFFFFFFC;
          v16 = &v12[8 * (v15 & 0x1FFFFFFFCLL)];
          v17 = v12 + 16;
          v18 = v15 & 0x1FFFFFFFCLL;
          do
          {
            v19 = *(v17 + 8);
            v18 -= 4;
            *(v17 - 1) = *(v17 - 8);
            *v17 = v19;
            v17 += 2;
          }
          while ( v18 );
          if ( v15 == (v15 & 0x1FFFFFFFCLL) )
            goto LABEL_27;
        }
        else
        {
          v16 = v12;
        }
        v20 = v16 + 8;
        do
        {
          --v13;
          *(v20 - 1) = *v20;
          ++v20;
        }
        while ( v13 > 0 );
      }
LABEL_27:
      if ( v14 )
      {
        (*(*v14 + 16LL))(v14);
        (*(*v14 + 8LL))(v14);
      }
      v10 = *(a1 + 240);
      v11 = *(v10 + 3);
      if ( !v11 )
      {
        if ( v10 )
          goto LABEL_30;
LABEL_33:
        *(a1 + 240) = 0;
        break;
      }
    }
  }
  while ( 1 )
  {
    v30 = *(a1 + 248);
    v31 = *(v30 + 12);
    if ( !v31 )
      break;
    v21 = *v30;
    v22 = v31 - 1;
    v23 = **v30;
    *(v30 + 12) = v31 - 1;
    if ( v31 - 1 >= 1 )
    {
      v24 = (v31 - 2) + 1LL;
      if ( v24 >= 4 )
      {
        v22 -= (v31 - 1) & 0xFFFFFFFC;
        v25 = &v21[v24 & 0x1FFFFFFFCLL];
        v26 = v21 + 2;
        v27 = v24 & 0x1FFFFFFFCLL;
        do
        {
          v28 = *(v26 + 8);
          v27 -= 4;
          *(v26 - 1) = *(v26 - 8);
          *v26 = v28;
          v26 += 2;
        }
        while ( v27 );
        if ( v24 == (v24 & 0x1FFFFFFFCLL) )
          goto LABEL_42;
      }
      else
      {
        v25 = v21;
      }
      v29 = v25 + 1;
      do
      {
        --v22;
        *(v29 - 1) = *v29;
        ++v29;
      }
      while ( v22 > 0 );
    }
LABEL_42:
    if ( v23 )
    {
      AdStatus::destruct(v23);
      ___ZdlPv(v23);
    }
  }
  v32 = *(a1 + 332);
  if ( v32 )
  {
    do
    {
      v47 = *(a1 + 320);
      v48 = v32 - 1;
      v49 = *v47;
      *(a1 + 332) = v32 - 1;
      if ( v32 - 1 >= 1 )
      {
        v50 = (v32 - 2) + 1LL;
        v51 = v32 - 1;
        v52 = v47;
        if ( v50 < 4 )
          goto LABEL_80;
        v51 = v48 - (v50 & 0xFFFFFFFC);
        v52 = &v47[v50 & 0x1FFFFFFFCLL];
        v53 = v47 + 2;
        v54 = v50 & 0x1FFFFFFFCLL;
        do
        {
          v55 = *(v53 + 8);
          v54 -= 4;
          *(v53 - 1) = *(v53 - 8);
          *v53 = v55;
          v53 += 2;
        }
        while ( v54 );
        if ( v50 != (v50 & 0x1FFFFFFFCLL) )
        {
LABEL_80:
          v56 = v52 + 1;
          do
          {
            --v51;
            *(v56 - 1) = *v56;
            ++v56;
          }
          while ( v51 > 0 );
        }
      }
      if ( v49 )
      {
        ___ZdlPv(v49);
        v48 = *(a1 + 332);
      }
      v32 = v48;
    }
    while ( v48 );
  }
  v33 = *(a1 + 348);
  if ( v33 )
  {
    do
    {
      v57 = *(a1 + 336);
      v58 = v33 - 1;
      v59 = *v57;
      *(a1 + 348) = v33 - 1;
      if ( v33 - 1 >= 1 )
      {
        v60 = (v33 - 2) + 1LL;
        v61 = v33 - 1;
        v62 = v57;
        if ( v60 < 4 )
          goto LABEL_90;
        v61 = v58 - (v60 & 0xFFFFFFFC);
        v62 = &v57[v60 & 0x1FFFFFFFCLL];
        v63 = v57 + 2;
        v64 = v60 & 0x1FFFFFFFCLL;
        do
        {
          v65 = *(v63 + 8);
          v64 -= 4;
          *(v63 - 1) = *(v63 - 8);
          *v63 = v65;
          v63 += 2;
        }
        while ( v64 );
        if ( v60 != (v60 & 0x1FFFFFFFCLL) )
        {
LABEL_90:
          v66 = v62 + 1;
          do
          {
            --v61;
            *(v66 - 1) = *v66;
            ++v66;
          }
          while ( v61 > 0 );
        }
      }
      if ( v59 )
      {
        ___ZdlPv(v59);
        v58 = *(a1 + 348);
      }
      v33 = v58;
    }
    while ( v58 );
  }
  v34 = *(a1 + 364);
  if ( v34 )
  {
    do
    {
      v67 = *(a1 + 352);
      v68 = v34 - 1;
      v69 = *v67;
      *(a1 + 364) = v34 - 1;
      if ( v34 - 1 >= 1 )
      {
        v70 = (v34 - 2) + 1LL;
        v71 = v34 - 1;
        v72 = v67;
        if ( v70 < 4 )
          goto LABEL_100;
        v71 = v68 - (v70 & 0xFFFFFFFC);
        v72 = &v67[v70 & 0x1FFFFFFFCLL];
        v73 = v67 + 2;
        v74 = v70 & 0x1FFFFFFFCLL;
        do
        {
          v75 = *(v73 + 8);
          v74 -= 4;
          *(v73 - 1) = *(v73 - 8);
          *v73 = v75;
          v73 += 2;
        }
        while ( v74 );
        if ( v70 != (v70 & 0x1FFFFFFFCLL) )
        {
LABEL_100:
          v76 = v72 + 1;
          do
          {
            --v71;
            *(v76 - 1) = *v76;
            ++v76;
          }
          while ( v71 > 0 );
        }
      }
      if ( v69 )
      {
        BrawlPassSeasonData::destruct(v69);
        ___ZdlPv(v69);
        v68 = *(a1 + 364);
      }
      v34 = v68;
    }
    while ( v68 );
  }
  v35 = *(a1 + 380);
  if ( v35 )
  {
    do
    {
      v77 = *(a1 + 368);
      v78 = v35 - 1;
      v79 = *v77;
      *(a1 + 380) = v35 - 1;
      if ( v35 - 1 >= 1 )
      {
        v80 = (v35 - 2) + 1LL;
        v81 = v35 - 1;
        v82 = v77;
        if ( v80 < 4 )
          goto LABEL_110;
        v81 = v78 - (v80 & 0xFFFFFFFC);
        v82 = &v77[v80 & 0x1FFFFFFFCLL];
        v83 = v77 + 2;
        v84 = v80 & 0x1FFFFFFFCLL;
        do
        {
          v85 = *(v83 + 8);
          v84 -= 4;
          *(v83 - 1) = *(v83 - 8);
          *v83 = v85;
          v83 += 2;
        }
        while ( v84 );
        if ( v80 != (v80 & 0x1FFFFFFFCLL) )
        {
LABEL_110:
          v86 = v82 + 1;
          do
          {
            --v81;
            *(v86 - 1) = *v86;
            ++v86;
          }
          while ( v81 > 0 );
        }
      }
      if ( v79 )
      {
        ProLeagueSeasonData::destruct(v79);
        ___ZdlPv(v79);
        v78 = *(a1 + 380);
      }
      v35 = v78;
    }
    while ( v78 );
  }
  v36 = *(a1 + 248);
  if ( v36 )
  {
    if ( *v36 )
      ___ZdaPv(*v36);
    ___ZdlPv(v36);
  }
  v37 = *(a1 + 304);
  *(a1 + 248) = 0;
  if ( v37 )
  {
    String::~String(v37);
    ___ZdlPv(v37);
  }
  v38 = *(a1 + 312);
  *(a1 + 304) = 0;
  if ( v38 )
  {
    String::~String(v38);
    ___ZdlPv(v38);
  }
  v39 = *(a1 + 384);
  v40 = (a1 + 384);
  *(a1 + 312) = 0;
  if ( v39 )
  {
    LogicQuests::destruct(v39);
    v41 = *v40;
    if ( *v40 )
    {
      if ( *v41 )
        ___ZdaPv(*v41);
      ___ZdlPv(v41);
    }
    *v40 = 0;
  }
  v42 = *(a1 + 392);
  if ( v42 )
  {
    VanityItems::destruct(v42);
    v43 = *(a1 + 392);
    if ( v43 )
    {
      if ( *v43 )
        ___ZdaPv(*v43);
      ___ZdlPv(v43);
    }
    *(a1 + 392) = 0;
  }
  v44 = *(a1 + 400);
  if ( v44 )
  {
    LogicPlayerRankedSeasonData::destruct(v44);
    v45 = *(a1 + 400);
    if ( v45 )
      (*(*v45 + 8LL))(v45);
    *(a1 + 400) = 0;
  }
  *(a1 + 8) = -1;
  *(a1 + 16) = -1;
  *a1 = -1;
  *(a1 + 24) = -1;
  *(a1 + 152) = 1;
  *(a1 + 180) = 0;
  *(a1 + 172) = 0;
  *(a1 + 32) = 0u;
  *(a1 + 156) = 0u;
  *(v3 + 24) = 0;
  *(v3 + 8) = 0;
  *(v3 + 16) = 0;
  *v3 = 0;
  *(a1 + 248) = 0u;
  *(a1 + 236) = 0u;
  *(a1 + 220) = 0u;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 312) = 0;
  *v40 = 0;
  *(a1 + 392) = 0;
  *(a1 + 408) = 0;
  *(a1 + 400) = 0;
  *&result = 0u;
  return result;
}
// 2DFFC4: using guessed type _QWORD VanityItems::destruct(VanityItems *__hidden this);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 40B554: using guessed type _QWORD LogicPlayerRankedSeasonData::destruct(LogicPlayerRankedSeasonData *__hidden this);
// 51B194: using guessed type _QWORD ProLeagueSeasonData::destruct(ProLeagueSeasonData *__hidden this);
// 5564A4: using guessed type _QWORD TimedOffer::destruct(TimedOffer *__hidden this);
// 628D7C: using guessed type _QWORD LogicQuests::destruct(LogicQuests *__hidden this);
// 66876C: using guessed type _QWORD BrawlPassSeasonData::destruct(BrawlPassSeasonData *__hidden this);
// 86E818: using guessed type _QWORD AdStatus::destruct(AdStatus *__hidden this);
// 93FDC0: using guessed type _QWORD ForcedDrops::destruct(ForcedDrops *__hidden this);

//----- (00000000008645B0) ----------------------------------------------------
__int64 __fastcall LogicDailyData::setSelectedGroupSkin(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 **v5; // x23
  __int64 *v6; // x24
  int v7; // w21
  int v8; // w8
  __int64 *v9; // x22
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 *v12; // x1

  result = LogicSkinData::getSkinGroupId(a2);
  if ( result >= 1 )
  {
    result = LogicSkinData::getSkinGroupId(a2);
    v5 = (a1 + 88);
    v6 = *(a1 + 88);
    v7 = result;
    if ( v6 )
    {
      v5 = (a1 + 88);
      while ( 1 )
      {
        while ( 1 )
        {
          v8 = *(v6 + 8);
          if ( result < v8 )
            break;
          if ( v8 >= result )
            goto LABEL_11;
          v5 = (v6 + 1);
          if ( !v6[1] )
            goto LABEL_11;
          v6 = v6[1];
        }
        if ( !*v6 )
          break;
        v5 = v6;
        v6 = *v6;
      }
      v5 = v6;
    }
    else
    {
      v6 = (a1 + 88);
LABEL_11:
      v9 = *v5;
      if ( *v5 )
        goto LABEL_17;
    }
    v10 = ___Znwm(0x30u);
    *(v10 + 32) = v7;
    *(v10 + 40) = 0;
    *v10 = 0;
    *(v10 + 8) = 0;
    *(v10 + 16) = v6;
    *v5 = v10;
    v9 = v10;
    v11 = **(a1 + 80);
    if ( v11 )
    {
      *(a1 + 80) = v11;
      v12 = *v5;
    }
    else
    {
      v12 = v10;
    }
    result = std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 88), v12);
    ++*(a1 + 96);
LABEL_17:
    v9[5] = a2;
  }
  return result;
}

//----- (00000000008A032C) ----------------------------------------------------
__int64 __fastcall LogicDailyData::setSkinSectionOfferViewed(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x21
  __int64 v4; // x20

  v1 = *(result + 240);
  if ( *(v1 + 12) >= 1 )
  {
    v2 = result;
    v3 = 0;
    while ( 1 )
    {
      v4 = *(*v1 + 8 * v3);
      result = LogicOfferBundle::isSkinSectionOffer(v4);
      if ( (result & 1) != 0 && !*(v4 + 36) )
        break;
      v1 = *(v2 + 240);
      if ( ++v3 >= *(v1 + 12) )
        return result;
    }
    *(v4 + 36) = 1;
  }
  return result;
}

//----- (00000000008BA8FC) ----------------------------------------------------
// Alternative name is '_ZN14LogicDailyDataC1EiiiiiiiPK24LogicPlayerThumbnailDataiiiibiiiiP10TimedOfferS4_biiiP14LogicArrayListIP16LogicOfferBundleEPS5_IP8AdStatusEiiiiPK18LogicCharacterDataP6StringPK18LogicNameColorDataSI_i'
long double __fastcall LogicDailyData::LogicDailyData(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        int a10,
        int a11,
        int a12,
        int a13,
        char a14,
        int a15,
        int a16,
        int a17,
        int a18,
        __int64 a19,
        __int64 a20,
        char a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        __int64 a26,
        int a27,
        int a28,
        int a29,
        int a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        int a35)
{
  long double result; // q0

  *(a1 + 88) = 0;
  *(a1 + 80) = a1 + 88;
  *(a1 + 156) = a10;
  *(a1 + 160) = a11;
  *(a1 + 164) = a12;
  *(a1 + 168) = a13;
  *(a1 + 172) = a15;
  *(a1 + 176) = a16;
  *(a1 + 180) = a17;
  *(a1 + 184) = a18;
  *(a1 + 200) = a19;
  *(a1 + 208) = a20;
  *(a1 + 220) = a22;
  *(a1 + 224) = a23;
  *(a1 + 228) = a24;
  *(a1 + 240) = a25;
  *(a1 + 248) = a26;
  *(a1 + 256) = a27;
  *(a1 + 260) = a28;
  *(a1 + 280) = a29;
  *(a1 + 284) = a30;
  *(a1 + 288) = a31;
  *(a1 + 32) = a9;
  *(a1 + 40) = a33;
  *(a1 + 304) = a32;
  *(a1 + 312) = a34;
  *(a1 + 408) = a35;
  *a1 = a2;
  *(a1 + 4) = a3;
  *(a1 + 8) = a4;
  *(a1 + 12) = a5;
  *(a1 + 16) = a6;
  *(a1 + 20) = a7;
  *(a1 + 24) = a8;
  *(a1 + 152) = a14 & 1;
  *(a1 + 216) = a21 & 1;
  *(a1 + 192) = 0;
  *(a1 + 232) = 0;
  *(a1 + 96) = 0;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 320) = 0u;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  *(a1 + 296) = 0;
  *(a1 + 400) = 0;
  *&result = 0u;
  return result;
}

//----- (00000000008C0A6C) ----------------------------------------------------
bool __fastcall LogicDailyData::areTicketsUnlocked(__int64 a1, __int64 a2)
{
  __int64 *Home; // x0

  Home = LogicHomeMode::getHome(a2);
  return (LogicClientHome::isEventSlotLocked(Home, 7) & 1) == 0;
}

//----- (00000000008CA470) ----------------------------------------------------
__int64 *__fastcall LogicDailyData::getChronosQuest(__int64 a1)
{
  __int64 *result; // x0

  result = *(a1 + 384);
  if ( result )
    return LogicQuests::getChronosQuest(result);
  return result;
}

//----- (00000000008EBD0C) ----------------------------------------------------
__int64 *__fastcall LogicDailyData::hasRelatedQuest(__int64 a1, int a2)
{
  __int64 *result; // x0
  __int64 v4; // x9
  _QWORD *v6; // x8
  unsigned __int64 v7; // x11
  int v8; // w10
  int **v9; // x12
  unsigned __int64 v10; // x14
  int v11; // w13
  int *v12; // x15
  int *v13; // x16
  int v14; // w15
  int v15; // w16
  __int64 v16; // x12
  int **v17; // x11
  int *v18; // t1
  int v19; // w13
  _DWORD *v20; // x11
  char v21; // w1

  result = *(a1 + 384);
  if ( result )
  {
    v4 = *(a1 + 364);
    if ( v4 < 1 )
      goto LABEL_25;
    v6 = *(a1 + 352);
    if ( v4 == 1 )
    {
      v7 = 0;
      v8 = -1;
LABEL_15:
      v16 = v4 - v7;
      v17 = &v6[v7];
      do
      {
        v18 = *v17++;
        v19 = *v18;
        if ( *v18 > v8 )
          v8 = v19;
        --v16;
      }
      while ( v16 );
      goto LABEL_19;
    }
    v7 = v4 & 0xFFFFFFFFFFFFFFFELL;
    v9 = (v6 + 1);
    v8 = -1;
    v10 = v4 & 0xFFFFFFFFFFFFFFFELL;
    v11 = -1;
    do
    {
      v12 = *(v9 - 1);
      v13 = *v9;
      v9 += 2;
      v14 = *v12;
      v15 = *v13;
      if ( v14 > v8 )
        v8 = v14;
      if ( v15 > v11 )
        v11 = v15;
      v10 -= 2LL;
    }
    while ( v10 );
    if ( v8 <= v11 )
      v8 = v11;
    if ( v7 != v4 )
      goto LABEL_15;
LABEL_19:
    while ( 1 )
    {
      v20 = *v6;
      if ( **v6 == v8 )
        break;
      --v4;
      ++v6;
      if ( !v4 )
        goto LABEL_25;
    }
    if ( v20 )
      v21 = *(v20 + 24) != 0;
    else
LABEL_25:
      v21 = 0;
    return LogicQuests::hasQuestFor(result, v21, a2);
  }
  return result;
}

//----- (00000000008F6C6C) ----------------------------------------------------
__int64 __fastcall LogicDailyData::hasUnlockedSkin(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  _QWORD *i; // x9

  if ( LogicCharacterData::getDefaultSkin(*(*(a2 + 168) + 88LL)) != a2 )
  {
    v4 = *(a1 + 116);
    if ( v4 < 1 )
      return 0;
    for ( i = *(a1 + 104); *i != a2; ++i )
    {
      if ( !--v4 )
        return 0;
    }
  }
  return 1;
}

//----- (00000000008FC138) ----------------------------------------------------
__int64 __fastcall LogicDailyData::setLatestPlayerRankedSeasonData(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  long double v5; // q0

  result = *(a1 + 400);
  if ( result )
  {
    v5 = LogicPlayerRankedSeasonData::destruct(result);
    result = *(a1 + 400);
    if ( result )
      result = (*(*result + 8LL))(result, v5);
    *(a1 + 400) = 0;
  }
  *(a1 + 400) = a2;
  return result;
}

//----- (000000000090E4B8) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getFirstPastSeasonWithUnclaimedRewards(__int64 a1, __int64 a2)
{
  int v2; // w8
  __int64 v3; // x9
  unsigned __int64 v6; // x11
  int v7; // w22
  int **v8; // x13
  int v9; // w12
  unsigned __int64 v10; // x15
  int v11; // w14
  int *v12; // x16
  int *v13; // x17
  int v14; // w16
  int v15; // w17
  unsigned __int64 v16; // x10
  int **v17; // x9
  int *v18; // t1
  int v19; // w11
  __int64 v20; // x23
  unsigned int *v21; // x21

  v2 = *(a1 + 364);
  if ( v2 < 1 )
    return 0xFFFFFFFFLL;
  v3 = *(a1 + 352);
  if ( v2 == 1 )
  {
    v6 = 0;
    v7 = -1;
  }
  else
  {
    v6 = v2 & 0xFFFFFFFFFFFFFFFELL;
    v8 = (v3 + 8);
    v9 = -1;
    v10 = v6;
    v11 = -1;
    do
    {
      v12 = *(v8 - 1);
      v13 = *v8;
      v8 += 2;
      v14 = *v12;
      v15 = *v13;
      if ( v14 > v9 )
        v9 = v14;
      if ( v15 > v11 )
        v11 = v15;
      v10 -= 2LL;
    }
    while ( v10 );
    if ( v9 <= v11 )
      v7 = v11;
    else
      v7 = v9;
    if ( v6 == v2 )
      goto LABEL_18;
  }
  v16 = v2 - v6;
  v17 = (v3 + 8 * v6);
  do
  {
    v18 = *v17++;
    v19 = *v18;
    if ( *v18 > v7 )
      v7 = v19;
    --v16;
  }
  while ( v16 );
LABEL_18:
  v20 = 0;
  while ( 1 )
  {
    v21 = *(*(a1 + 352) + 8 * v20);
    if ( *v21 != v7 )
      break;
LABEL_19:
    if ( ++v20 >= v2 )
      return 0xFFFFFFFFLL;
  }
  if ( (BrawlPassSeasonData::hasUnclaimedRewards(*(*(a1 + 352) + 8 * v20), a2) & 1) == 0 )
  {
    v2 = *(a1 + 364);
    goto LABEL_19;
  }
  return *v21;
}
// 90E56C: conditional instruction was optimized away because w8.4>=1

//----- (0000000000913B4C) ----------------------------------------------------
void __fastcall LogicDailyData::removeIntValue(__int64 a1, int a2)
{
  int v2; // w11
  int v5; // w21
  __int64 v6; // x12
  _DWORD **v7; // x10
  _DWORD *v8; // x0
  int v9; // w8
  int v10; // w9
  unsigned __int64 v11; // x11
  _OWORD *v12; // x12
  __int64 v13; // x14
  __int128 v14; // q1
  _QWORD *v15; // x10

  v2 = *(a1 + 332);
  if ( v2 >= 1 )
  {
    v5 = 0;
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v6 = *(a1 + 320);
          v7 = (v6 + 8LL * v5);
          v8 = *v7;
          if ( **v7 == a2 )
            break;
          if ( ++v5 >= v2 )
            return;
        }
        v9 = v2 - 1;
        v10 = v2 - 1 - v5;
        *(a1 + 332) = v2 - 1;
        if ( v2 - 1 > v5 && v10 >= 1 )
        {
          v11 = (v2 - v5 - 2) + 1LL;
          if ( v11 < 4 )
            goto LABEL_11;
          v10 -= v11 & 0xFFFFFFFC;
          v7 += v11 & 0x1FFFFFFFCLL;
          v12 = (v6 + 8LL * v5 + 16);
          v13 = v11 & 0x1FFFFFFFCLL;
          do
          {
            v14 = *(v12 + 8);
            v13 -= 4;
            *(v12 - 1) = *(v12 - 8);
            *v12 = v14;
            v12 += 2;
          }
          while ( v13 );
          if ( v11 != (v11 & 0x1FFFFFFFCLL) )
          {
LABEL_11:
            v15 = v7 + 1;
            do
            {
              --v10;
              *(v15 - 1) = *v15;
              ++v15;
            }
            while ( v10 > 0 );
          }
        }
        if ( !v8 )
          break;
        ___ZdlPv(v8);
        v2 = *(a1 + 332);
        if ( v5 >= v2 )
          return;
      }
      v2 = v9;
    }
    while ( v5 < v9 );
  }
}

//----- (000000000092EC90) ----------------------------------------------------
__int64 __fastcall LogicDailyData::hasUnlockedSkinPurchaseOption(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  _QWORD *i; // x9

  v2 = *(a1 + 132);
  if ( v2 < 1 )
    return 0;
  for ( i = *(a1 + 120); *i != a2; ++i )
  {
    if ( !--v2 )
      return 0;
  }
  return 1;
}

//----- (000000000093ABBC) ----------------------------------------------------
void __fastcall LogicDailyData::setClanCreatedToday(__int64 a1)
{
  _QWORD *v2; // x0
  int v3; // w22
  _QWORD *v4; // x20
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

  v2 = ___Znwm(8u);
  *v2 = 0x100000001LL;
  v3 = *(a1 + 332);
  v4 = v2;
  if ( v3 != *(a1 + 328) )
    goto LABEL_22;
  v5 = 2 * v3 ? 2 * v3 : 5;
  if ( v3 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 320);
  v9 = (v3 - 1);
  v10 = v7;
  if ( v3 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v3, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v3 - (v11 & 0xFFFFFFFC);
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
      v12 = v3;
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
    v8 = *(a1 + 320);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v3 = *(a1 + 332);
  }
  *(a1 + 320) = v10;
  *(a1 + 328) = v5;
LABEL_22:
  v24 = *(a1 + 320);
  *(a1 + 332) = v3 + 1;
  *(v24 + 8LL * v3) = v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000093E3B8) ----------------------------------------------------
bool __fastcall LogicDailyData::shopHasOfferTicker(_QWORD *a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 i; // x21
  __int64 v6; // x0
  __int64 Home; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  v2 = a1[30];
  if ( *(v2 + 12) >= 1 )
  {
    for ( i = 0; i < *(v2 + 12); ++i )
    {
      v6 = *(*v2 + 8 * i);
      if ( !*(v6 + 56) && *(v6 + 36) <= 1 )
      {
        if ( (LogicOfferBundle::isBuyOptionUnlocked(v6, a1) & 1) != 0 )
          return 1;
        v2 = a1[30];
      }
    }
  }
  Home = LogicHomeMode::getHome(a2);
  return *(LogicClientHome::getConfData(Home) + 104)
      && ((v8 = a1[25]) != 0 && TimedOffer::isTickerState(v8) || (v9 = a1[26]) != 0 && TimedOffer::isTickerState(v9));
}

//----- (0000000000949870) ----------------------------------------------------
// Alternative name is '_ZN14LogicDailyDataC1Ev'
long double __fastcall LogicDailyData::LogicDailyData(__int64 a1)
{
  long double result; // q0

  *(a1 + 88) = 0;
  *a1 = -1;
  *(a1 + 8) = -1;
  *(a1 + 16) = -1;
  *(a1 + 24) = -1;
  *(a1 + 80) = a1 + 88;
  *(a1 + 152) = 1;
  *(a1 + 96) = 0;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 320) = 0u;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 164) = 0;
  *(a1 + 156) = 0;
  *(a1 + 172) = 0;
  *(a1 + 180) = 0;
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  *(a1 + 192) = 0;
  *(a1 + 216) = 0;
  *(a1 + 220) = 0u;
  *(a1 + 236) = 0u;
  *(a1 + 248) = 0u;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 312) = 0;
  *(a1 + 392) = 0;
  *(a1 + 400) = 0;
  *(a1 + 408) = 0;
  *(a1 + 384) = 0;
  *&result = 0u;
  return result;
}

//----- (00000000009591B4) ----------------------------------------------------
__int64 __fastcall LogicDailyData::isNewItem(__int64 a1, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(a1 + 148);
  while ( v2 >= 1 )
  {
    if ( *(*(a1 + 136) + 8 * v2-- - 8) == a2 )
      return 1;
  }
  return 0;
}

//----- (0000000000963E44) ----------------------------------------------------
__int64 __fastcall LogicDailyData::getSoloSkinOfferFor(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  __int64 v6; // x21

  v2 = *(a1 + 240);
  if ( *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*v2 + 8 * v5);
    if ( LogicOfferBundle::isSoloSkinOffer(v6) && LogicGemOffer::getSkin(**(v6 + 8)) == a2 )
      break;
    v2 = *(a1 + 240);
    if ( ++v5 >= *(v2 + 12) )
      return 0;
  }
  return v6;
}

//----- (0000000000A4141C) ----------------------------------------------------
void __fastcall LogicDailyData::~LogicDailyData(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  void *v9; // x0
  void *v10; // x0
  void *v11; // x0
  _QWORD *v12; // x19
  void *v13; // t1

  v2 = a1[46];
  if ( v2 )
    ___ZdaPv(v2);
  a1[46] = 0;
  a1[47] = 0;
  v3 = a1[44];
  if ( v3 )
    ___ZdaPv(v3);
  a1[44] = 0;
  a1[45] = 0;
  v4 = a1[42];
  if ( v4 )
    ___ZdaPv(v4);
  a1[42] = 0;
  a1[43] = 0;
  v5 = a1[40];
  if ( v5 )
    ___ZdaPv(v5);
  a1[40] = 0;
  a1[41] = 0;
  v6 = a1[33];
  if ( v6 )
    ___ZdaPv(v6);
  a1[33] = 0;
  a1[34] = 0;
  v7 = a1[17];
  if ( v7 )
    ___ZdaPv(v7);
  a1[17] = 0;
  a1[18] = 0;
  v8 = a1[15];
  if ( v8 )
    ___ZdaPv(v8);
  a1[15] = 0;
  a1[16] = 0;
  v9 = a1[13];
  if ( v9 )
    ___ZdaPv(v9);
  a1[13] = 0;
  a1[14] = 0;
  std::__tree<std::__value_type<int,LogicSkinData const*>,std::__map_value_compare<int,std::__value_type<int,LogicSkinData const*>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicSkinData const*>>>::destroy(
    a1 + 10,
    a1[11]);
  v10 = a1[8];
  if ( v10 )
    ___ZdaPv(v10);
  a1[8] = 0;
  a1[9] = 0;
  v13 = a1[6];
  v12 = a1 + 6;
  v11 = v13;
  if ( v13 )
    ___ZdaPv(v11);
  *v12 = 0;
  v12[1] = 0;
}
// 9BBD88: using guessed type __int64 __fastcall std::__tree<std::__value_type<int,LogicSkinData const*>,std::__map_value_compare<int,std::__value_type<int,LogicSkinData const*>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicSkinData const*>>>::destroy(_QWORD, _QWORD);

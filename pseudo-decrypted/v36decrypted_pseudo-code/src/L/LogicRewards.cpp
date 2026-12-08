//
// Group: LogicRewards
// Total functions: 15
//

//----- (00000000002C2FAC) ----------------------------------------------------
__int64 __fastcall LogicRewards::encode(__int64 a1, _QWORD *a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  result = (*(*a2 + 128LL))(a2, *(a1 + 20));
  if ( *(a1 + 20) >= 1 )
  {
    v5 = 0;
    do
      result = LogicGemOffer::encode(*(*(a1 + 8) + 8 * v5++), a2);
    while ( v5 < *(a1 + 20) );
  }
  return result;
}

//----- (00000000002DFDF0) ----------------------------------------------------
__int64 __fastcall LogicRewards::containsSkin(__int64 a1, __int64 a2)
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

//----- (00000000003E91C4) ----------------------------------------------------
void __fastcall LogicRewards::decode(__int64 a1, __int64 a2)
{
  int v4; // w0
  int v5; // w21
  int v6; // w24
  __int64 v7; // x8
  __int64 v8; // x22
  int v9; // w26
  int v10; // w27
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x23
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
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

  *(a1 + 20) = 0;
  v4 = (*(*a2 + 248LL))(a2);
  if ( v4 >= 1 )
  {
    v5 = v4;
    v6 = 0;
    while ( 1 )
    {
      v8 = ___Znwm(0x18u);
      LogicGemOffer::LogicGemOffer(v8, a2);
      v9 = *(a1 + 20);
      if ( v9 != *(a1 + 16) )
        goto LABEL_4;
      v10 = 2 * v9 ? 2 * v9 : 5;
      if ( v9 >= v10 )
        goto LABEL_4;
      v11 = v10 >> 61 ? -1LL : 8LL * v10;
      v12 = ___Znam(v11);
      v13 = *(a1 + 8);
      v14 = (v9 - 1);
      v15 = v12;
      if ( v9 >= 1 )
        break;
LABEL_23:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(a1 + 20);
      }
      *(a1 + 8) = v15;
      *(a1 + 16) = v10;
LABEL_4:
      v7 = *(a1 + 8);
      ++v6;
      *(a1 + 20) = v9 + 1;
      *(v7 + 8LL * v9) = v8;
      if ( v6 == v5 )
        return;
    }
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = v14;
      if ( v12 >= &v13[v19 + 1] || (v20 = v12 + v19 * 8 + 8 > v13, v17 = v9, v18 = v12, !v20) )
      {
        v21 = v16 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v17 = v9 - (v16 & 0xFFFFFFFC);
        v23 = &v13[v21];
        v18 = (v12 + v21 * 8);
        v24 = (v13 + 2);
        v25 = v16 & 0x1FFFFFFFCLL;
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
        v13 = v23;
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v17 = v9;
      v18 = v12;
    }
    do
    {
      v28 = *v13++;
      --v17;
      *v18++ = v28;
    }
    while ( v17 > 0 );
LABEL_22:
    v13 = *(a1 + 8);
    goto LABEL_23;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003F3E7C) ----------------------------------------------------
__int64 __fastcall LogicRewards::hasItemOfType(__int64 a1, int a2)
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

//----- (0000000000532168) ----------------------------------------------------
__int64 __fastcall LogicRewards::getItemCountInType(__int64 a1, int a2)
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

//----- (0000000000683414) ----------------------------------------------------
__int64 __fastcall LogicRewards::getHeroCountInRarity(__int64 a1, int a2, int a3)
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

//----- (0000000000710628) ----------------------------------------------------
__int64 __fastcall LogicRewards::getCountInType(__int64 a1, int a2)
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
// 710670: variable 'v2' is possibly undefined

//----- (000000000075D7F0) ----------------------------------------------------
__int64 __fastcall LogicRewards::getFirstValidReward(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x23
  __int64 v7; // x22

  if ( *(a1 + 20) < 1 )
    return 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(*(a1 + 8) + 8 * v6);
    if ( (LogicGemOffer::isValid(v7, a2, a3) & 1) != 0 )
      break;
    if ( ++v6 >= *(a1 + 20) )
      return 0;
  }
  return v7;
}

//----- (0000000000893024) ----------------------------------------------------
__int64 __fastcall LogicRewards::destruct(__int64 a1)
{
  int v1; // w8
  __int64 i; // x21
  __int64 v4; // x9
  void *v5; // x20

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
  return LogicGemOfferContainer::destruct(a1);
}
// 508128: using guessed type _QWORD LogicGemOfferContainer::destruct(LogicGemOfferContainer *__hidden this);

//----- (00000000008975E8) ----------------------------------------------------
__int64 __fastcall LogicRewards::getFirstValidReward(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x21

  if ( *(a1 + 20) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 8) + 8 * v4);
    if ( (LogicGemOffer::isValid(v5, a2, a1) & 1) != 0 )
      break;
    if ( ++v4 >= *(a1 + 20) )
      return 0;
  }
  return v5;
}

//----- (00000000008DAE0C) ----------------------------------------------------
// Alternative name is '_ZN12LogicRewardsC1Ev'
_QWORD *__fastcall LogicRewards::LogicRewards(_QWORD *a1)
{
  _QWORD *result; // x0

  result = LogicGemOfferContainer::LogicGemOfferContainer(a1);
  a1[1] = 0;
  a1[2] = 0;
  *a1 = off_D3BA78;
  return result;
}
// D3BA78: using guessed type void (__fastcall *off_D3BA78[2])(LogicRewards *__hidden this);

//----- (00000000008DD9A0) ----------------------------------------------------
__int64 __fastcall LogicRewards::getRewardForTrackDisplay(__int64 a1)
{
  return **(a1 + 8);
}

//----- (0000000000914040) ----------------------------------------------------
__int64 __fastcall LogicRewards::containsHero(__int64 a1, __int64 a2)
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

//----- (00000000009C2AEC) ----------------------------------------------------
void __fastcall LogicRewards::~LogicRewards(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[1];
  *a1 = off_D3BA78;
  if ( v2 )
    ___ZdaPv(v2);
  ___ZdlPv(a1);
}
// D3BA78: using guessed type void (__fastcall *off_D3BA78[2])(LogicRewards *__hidden this);

//----- (00000000009DB7AC) ----------------------------------------------------
void __fastcall LogicRewards::~LogicRewards(_QWORD *a1)
{
  void *v1; // x0
  _QWORD *v2; // x19

  *a1 = off_D3BA78;
  v2 = a1 + 1;
  v1 = a1[1];
  if ( v1 )
    ___ZdaPv(v1);
  *v2 = 0;
  v2[1] = 0;
}
// D3BA78: using guessed type void (__fastcall *off_D3BA78[2])(LogicRewards *__hidden this);

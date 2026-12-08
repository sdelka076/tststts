//
// Group: ChallengeRewardNotification
// Total functions: 10
//

//----- (000000000043B59C) ----------------------------------------------------
__int64 __fastcall ChallengeRewardNotification::encode(__int64 a1, _QWORD *a2)
{
  BaseNotification::encode(a1, a2);
  LogicRewards::encode(*(a1 + 56), a2);
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  (*(*a2 + 128LL))(a2, *(a1 + 64));
  return (*(*a2 + 56LL))(a2, *(a1 + 72));
}

//----- (0000000000478FF0) ----------------------------------------------------
__int64 __fastcall ChallengeRewardNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  LogicRewards::decode(*(a1 + 56), a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  *(a1 + 64) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 72) = result;
  return result;
}

//----- (00000000005E8A24) ----------------------------------------------------
void __fastcall ChallengeRewardNotification::addReward(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  int v4; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x20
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

  v2 = *(a1 + 56);
  v4 = *(v2 + 20);
  if ( v4 != *(v2 + 16) )
    goto LABEL_22;
  v5 = 2 * v4 ? 2 * v4 : 5;
  if ( v4 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(v2 + 8);
  v9 = (v4 - 1);
  v10 = v7;
  if ( v4 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v4, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v4 - (v11 & 0xFFFFFFFC);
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
      v12 = v4;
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
    v8 = *(v2 + 8);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v4 = *(v2 + 20);
  }
  *(v2 + 8) = v10;
  *(v2 + 16) = v5;
LABEL_22:
  v24 = *(v2 + 8);
  *(v2 + 20) = v4 + 1;
  *(v24 + 8LL * v4) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000610E5C) ----------------------------------------------------
// Alternative name is '_ZN27ChallengeRewardNotificationC1EP12LogicRewardsiiP6String'
__int64 __fastcall ChallengeRewardNotification::ChallengeRewardNotification(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5)
{
  __int64 result; // x0

  result = BaseNotification::BaseNotification(a1);
  *(a1 + 48) = a3;
  *(a1 + 56) = a2;
  *(a1 + 64) = a4;
  *a1 = off_D22930;
  *(a1 + 72) = a5;
  return result;
}
// D22930: using guessed type void (__fastcall *off_D22930[2])(BaseNotification *__hidden this);

//----- (0000000000658F78) ----------------------------------------------------
__int64 __fastcall ChallengeRewardNotification::setLocalizedName(__int64 result, __int64 a2)
{
  *(result + 72) = a2;
  return result;
}

//----- (000000000088EE40) ----------------------------------------------------
__int64 __fastcall ChallengeRewardNotification::getRewards(__int64 a1)
{
  return *(a1 + 56);
}

//----- (000000000089194C) ----------------------------------------------------
void __fastcall ChallengeRewardNotification::destruct(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 56);
  if ( v2 )
  {
    (*(*v2 + 16LL))(v2);
    v3 = *(a1 + 56);
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    *(a1 + 56) = 0;
  }
  BaseNotification::destruct(a1);
  *(a1 + 56) = 0;
  *(a1 + 48) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
}

//----- (000000000089D108) ----------------------------------------------------
__int64 __fastcall ChallengeRewardNotification::getLocalizedName(__int64 a1)
{
  return *(a1 + 72);
}

//----- (0000000000909E38) ----------------------------------------------------
// Alternative name is '_ZN27ChallengeRewardNotificationC1Ei'
_QWORD *__fastcall ChallengeRewardNotification::ChallengeRewardNotification(__int64 a1, int a2)
{
  _QWORD *v4; // x19
  _QWORD *result; // x0

  BaseNotification::BaseNotification(a1);
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *a1 = off_D22930;
  *(a1 + 48) = a2;
  v4 = ___Znwm(0x18u);
  result = LogicRewards::LogicRewards(v4);
  *(a1 + 56) = v4;
  return result;
}
// D22930: using guessed type void (__fastcall *off_D22930[2])(BaseNotification *__hidden this);

//----- (0000000000993CF8) ----------------------------------------------------
__int64 __fastcall ChallengeRewardNotification::getNotificationType(__int64 a1)
{
  if ( *(a1 + 64) )
    return 63;
  else
    return 70;
}

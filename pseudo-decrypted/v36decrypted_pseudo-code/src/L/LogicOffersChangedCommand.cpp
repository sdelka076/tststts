//
// Group: LogicOffersChangedCommand
// Total functions: 7
//

//----- (00000000002B1EA0) ----------------------------------------------------
void __fastcall LogicOffersChangedCommand::destruct(__int64 a1)
{
  __int64 **v1; // x21
  int v3; // w9
  char *v4; // x12
  int v5; // w8
  __int64 v6; // x20
  unsigned __int64 v7; // x10
  char *v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9

  v1 = *(a1 + 32);
  if ( !v1 )
    goto LABEL_20;
  v3 = *(v1 + 3);
  if ( !v3 )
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
    v5 = v3 - 1;
    v6 = **v1;
    *(v1 + 3) = v3 - 1;
    if ( v3 - 1 < 1 )
      goto LABEL_13;
    v7 = (v3 - 2) + 1LL;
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
    v5 -= (v3 - 1) & 0xFFFFFFFC;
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
    v1 = *(a1 + 32);
    v3 = *(v1 + 3);
  }
  while ( v3 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  *(a1 + 32) = 0;
LABEL_20:
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (00000000005617B0) ----------------------------------------------------
__int64 __fastcall LogicOffersChangedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 v5; // x21
  __int64 GameListener; // x0
  __int64 PlayerData; // x0
  __int64 v8; // x22
  __int64 v9; // x21
  __int64 v10; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  v5 = Home;
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 248LL))(GameListener, *(a1 + 32));
  PlayerData = LogicClientHome::getPlayerData(v5);
  v8 = *(a1 + 32);
  v9 = PlayerData;
  LogicDailyData::destructOffers(PlayerData);
  *(v9 + 240) = v8;
  *(a1 + 32) = 0;
  v10 = LogicHomeMode::getGameListener(a2);
  (*(*v10 + 256LL))(v10);
  return 0;
}

//----- (00000000005DAD38) ----------------------------------------------------
__int64 __fastcall LogicOffersChangedCommand::encode(__int64 a1, _QWORD *a2)
{
  __int64 v2; // x8
  __int64 v5; // x8
  __int64 v6; // x21

  v2 = *(a1 + 32);
  if ( v2 )
  {
    (*(*a2 + 128LL))(a2, *(v2 + 12));
    v5 = *(a1 + 32);
    if ( *(v5 + 12) >= 1 )
    {
      v6 = 0;
      do
      {
        LogicOfferBundle::encode(*(*v5 + 8 * v6), a2);
        v5 = *(a1 + 32);
        ++v6;
      }
      while ( v6 < *(v5 + 12) );
    }
  }
  else
  {
    (*(*a2 + 128LL))(a2, 0);
  }
  return LogicServerCommand::encode(a1, a2);
}

//----- (00000000005FB70C) ----------------------------------------------------
// Alternative name is '_ZN25LogicOffersChangedCommandC1Ev'
void __fastcall LogicOffersChangedCommand::LogicOffersChangedCommand(_QWORD *a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D37B58;
  a1[4] = 0;
}
// D37B58: using guessed type __int64 (__fastcall *off_D37B58)(LogicOffersChangedCommand *__hidden this);

//----- (0000000000719810) ----------------------------------------------------
// Alternative name is '_ZN25LogicOffersChangedCommandC1EP14LogicArrayListIP16LogicOfferBundleE'
void __fastcall LogicOffersChangedCommand::LogicOffersChangedCommand(_QWORD *a1, __int64 a2)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D37B58;
  a1[4] = a2;
}
// D37B58: using guessed type __int64 (__fastcall *off_D37B58)(LogicOffersChangedCommand *__hidden this);

//----- (000000000074E5A4) ----------------------------------------------------
void __fastcall LogicOffersChangedCommand::decode(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x0
  int v5; // w0
  int v6; // w21
  int v7; // w24
  __int64 *v8; // x8
  __int64 v9; // x22
  __int64 v10; // x26
  int v11; // w27
  int v12; // w28
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x23
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1

  v4 = ___Znwm(0x10u);
  *v4 = 0;
  v4[1] = 0;
  *(a1 + 32) = v4;
  v5 = (*(*a2 + 248LL))(a2);
  if ( v5 >= 1 )
  {
    v6 = v5;
    v7 = 0;
    while ( 1 )
    {
      v9 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v9, a2);
      v10 = *(a1 + 32);
      v11 = *(v10 + 12);
      if ( v11 == *(v10 + 8) )
      {
        v12 = 2 * v11 ? 2 * v11 : 5;
        if ( v11 < v12 )
          break;
      }
LABEL_4:
      v8 = *v10;
      ++v7;
      *(v10 + 12) = v11 + 1;
      v8[v11] = v9;
      if ( v7 == v6 )
        goto LABEL_25;
    }
    if ( v12 >> 61 )
      v13 = -1;
    else
      v13 = 8LL * v12;
    v14 = ___Znam(v13);
    v15 = *v10;
    v16 = (v11 - 1);
    v17 = v14;
    if ( v11 < 1 )
    {
LABEL_23:
      if ( v15 )
      {
        ___ZdaPv(v15);
        v11 = *(v10 + 12);
      }
      *v10 = v17;
      *(v10 + 8) = v12;
      goto LABEL_4;
    }
    v18 = v16 + 1;
    if ( (v16 + 1) >= 4 )
    {
      v21 = v16;
      if ( v14 >= &v15[v21 + 1] || (v22 = v14 + v21 * 8 + 8 > v15, v19 = v11, v20 = v14, !v22) )
      {
        v23 = v18 & 0x1FFFFFFFCLL;
        v24 = (v14 + 16);
        v19 = v11 - (v18 & 0xFFFFFFFC);
        v25 = &v15[v23];
        v20 = (v14 + v23 * 8);
        v26 = (v15 + 2);
        v27 = v18 & 0x1FFFFFFFCLL;
        do
        {
          v28 = *(v26 - 1);
          v29 = *v26;
          v27 -= 4;
          v26 += 2;
          *(v24 - 1) = v28;
          *v24 = v29;
          v24 += 2;
        }
        while ( v27 );
        v15 = v25;
        if ( v18 == (v18 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v19 = v11;
      v20 = v14;
    }
    do
    {
      v30 = *v15++;
      --v19;
      *v20++ = v30;
    }
    while ( v19 > 0 );
LABEL_22:
    v15 = *v10;
    goto LABEL_23;
  }
LABEL_25:
  LogicServerCommand::decode(a1, a2);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007DC328) ----------------------------------------------------
__int64 LogicOffersChangedCommand::getCommandType()
{
  return 211;
}

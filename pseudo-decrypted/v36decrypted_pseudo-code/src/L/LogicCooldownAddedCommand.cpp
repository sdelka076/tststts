//
// Group: LogicCooldownAddedCommand
// Total functions: 7
//

//----- (0000000000447734) ----------------------------------------------------
void __fastcall LogicCooldownAddedCommand::destruct(__int64 a1)
{
  __int64 v2; // x20
  int v3; // w8
  int v4; // w8
  void *v5; // x0

  LogicServerCommand::destruct(a1);
  v2 = *(a1 + 32);
  if ( v2 )
  {
    v3 = *(v2 + 12);
    if ( v3 < 1 )
      goto LABEL_15;
    do
    {
      v4 = v3 - 1;
      v5 = *(*v2 + 8LL * v4);
      *(v2 + 12) = v4;
      if ( v5 )
      {
        ___ZdlPv(v5);
        v2 = *(a1 + 32);
      }
      v3 = *(v2 + 12);
    }
    while ( v3 > 0 );
    if ( v2 )
    {
LABEL_15:
      if ( *v2 )
        ___ZdaPv(*v2);
      ___ZdlPv(v2);
    }
    *(a1 + 32) = 0;
  }
  *(a1 + 32) = 0;
}

//----- (000000000066F214) ----------------------------------------------------
__int64 __fastcall LogicCooldownAddedCommand::encode(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x8
  __int64 result; // x0
  __int64 v6; // x8
  __int64 v7; // x21

  LogicServerCommand::encode(a1, a2);
  v4 = *(a1 + 32);
  if ( !v4 )
    return (*(*a2 + 128LL))(a2, 0xFFFFFFFFLL);
  result = (*(*a2 + 128LL))(a2, *(v4 + 12));
  v6 = *(a1 + 32);
  if ( *(v6 + 12) >= 1 )
  {
    v7 = 0;
    do
    {
      result = CooldownEntry::encode(*(*v6 + 8 * v7), a2);
      v6 = *(a1 + 32);
      ++v7;
    }
    while ( v7 < *(v6 + 12) );
  }
  return result;
}

//----- (00000000006CAEEC) ----------------------------------------------------
void __fastcall LogicCooldownAddedCommand::decode(__int64 a1, __int64 a2)
{
  int v4; // w0
  int v5; // w21
  _QWORD *v6; // x22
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

  LogicServerCommand::decode(a1, a2);
  v4 = (*(*a2 + 248LL))(a2);
  if ( (v4 & 0x80000000) == 0 )
  {
    v5 = v4;
    v6 = ___Znwm(0x10u);
    *v6 = 0;
    v6[1] = 0;
    *(v6 + 2) = v5;
    *v6 = ___Znam(8LL * v5);
    *(a1 + 32) = v6;
    if ( v5 )
    {
      v7 = 0;
      while ( 1 )
      {
        v9 = ___Znwm(0x20u);
        CooldownEntry::CooldownEntry(v9, a2);
        v10 = *(a1 + 32);
        v11 = *(v10 + 12);
        if ( v11 != *(v10 + 8) )
          goto LABEL_5;
        v12 = 2 * v11 ? 2 * v11 : 5;
        if ( v11 >= v12 )
          goto LABEL_5;
        v13 = v12 >> 61 ? -1LL : 8LL * v12;
        v14 = ___Znam(v13);
        v15 = *v10;
        v16 = (v11 - 1);
        v17 = v14;
        if ( v11 >= 1 )
          break;
LABEL_24:
        if ( v15 )
        {
          ___ZdaPv(v15);
          v11 = *(v10 + 12);
        }
        *v10 = v17;
        *(v10 + 8) = v12;
LABEL_5:
        v8 = *v10;
        ++v7;
        *(v10 + 12) = v11 + 1;
        v8[v11] = v9;
        if ( v7 == v5 )
          return;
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
            goto LABEL_23;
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
LABEL_23:
      v15 = *v10;
      goto LABEL_24;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006F8F1C) ----------------------------------------------------
// Alternative name is '_ZN25LogicCooldownAddedCommandC1Ev'
void __fastcall LogicCooldownAddedCommand::LogicCooldownAddedCommand(_QWORD *a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D62BA0;
  a1[4] = 0;
}
// D62BA0: using guessed type __int64 (__fastcall *off_D62BA0)(LogicCooldownAddedCommand *__hidden this);

//----- (000000000088FACC) ----------------------------------------------------
__int64 __fastcall LogicCooldownAddedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 v5; // x8
  __int64 v6; // x21
  int v7; // w9
  bool v8; // vf
  int v9; // w9
  __int64 v10; // x22
  __int64 PlayerData; // x0
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  v5 = *(a1 + 32);
  if ( v5 )
  {
    v6 = Home;
    do
    {
      v7 = *(v5 + 12);
      v8 = __OFSUB__(v7, 1);
      v9 = v7 - 1;
      if ( v9 < 0 != v8 )
        break;
      v10 = *(*v5 + 8LL * v9);
      *(v5 + 12) = v9;
      PlayerData = LogicClientHome::getPlayerData(v6);
      LogicDailyData::addCooldown(PlayerData, v10);
      GameListener = LogicHomeMode::getGameListener(a2);
      (*(*GameListener + 488LL))(GameListener, v10);
      v5 = *(a1 + 32);
    }
    while ( v5 );
  }
  return 0;
}

//----- (000000000091D644) ----------------------------------------------------
void __fastcall LogicCooldownAddedCommand::addCooldownEntry(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // x20
  int v5; // w22
  int v6; // w23
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  __int64 *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x21
  __int64 v12; // x11
  int v13; // w9
  _QWORD *v14; // x10
  __int64 v15; // x9
  bool v16; // cc
  __int64 v17; // x10
  _OWORD *v18; // x14
  __int64 *v19; // x13
  __int128 *v20; // x8
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // t1
  unsigned __int64 v25; // x8

  v2 = *(a1 + 32);
  if ( !v2 )
  {
    v2 = ___Znwm(0x10u);
    *v2 = 0;
    v2[1] = 0;
    *(a1 + 32) = v2;
  }
  v5 = *(v2 + 3);
  if ( v5 == *(v2 + 2) )
  {
    v6 = 2 * v5 ? 2 * v5 : 5;
    if ( v5 < v6 )
    {
      if ( v6 >> 61 )
        v7 = -1;
      else
        v7 = 8LL * v6;
      v8 = ___Znam(v7);
      v9 = *v2;
      v10 = (v5 - 1);
      v11 = v8;
      if ( v5 < 1 )
      {
LABEL_21:
        if ( v9 )
        {
          ___ZdaPv(v9);
          v5 = *(v2 + 3);
        }
        *v2 = v11;
        *(v2 + 2) = v6;
        goto LABEL_24;
      }
      v12 = v10 + 1;
      if ( (v10 + 1) >= 4 )
      {
        v15 = 8 * v10 + 8;
        if ( v8 >= v9 + v15 || (v16 = v8 + v15 > v9, v13 = v5, v14 = v8, !v16) )
        {
          v17 = v12 & 0x1FFFFFFFCLL;
          v18 = (v8 + 16);
          v13 = v5 - (v12 & 0xFFFFFFFC);
          v19 = &v9[v17];
          v14 = (v8 + v17 * 8);
          v20 = (v9 + 2);
          v21 = v12 & 0x1FFFFFFFCLL;
          do
          {
            v22 = *(v20 - 1);
            v23 = *v20;
            v21 -= 4;
            v20 += 2;
            *(v18 - 1) = v22;
            *v18 = v23;
            v18 += 2;
          }
          while ( v21 );
          v9 = v19;
          if ( v12 == (v12 & 0x1FFFFFFFCLL) )
            goto LABEL_20;
        }
      }
      else
      {
        v13 = v5;
        v14 = v8;
      }
      do
      {
        v24 = *v9++;
        --v13;
        *v14++ = v24;
      }
      while ( v13 > 0 );
LABEL_20:
      v9 = *v2;
      goto LABEL_21;
    }
  }
LABEL_24:
  v25 = *v2;
  *(v2 + 3) = v5 + 1;
  *(v25 + 8LL * v5) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000987174) ----------------------------------------------------
__int64 LogicCooldownAddedCommand::getCommandType()
{
  return 223;
}

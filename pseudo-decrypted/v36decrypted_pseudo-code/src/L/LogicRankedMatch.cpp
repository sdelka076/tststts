//
// Group: LogicRankedMatch
// Total functions: 8
//

//----- (0000000000400E0C) ----------------------------------------------------
__int64 __fastcall LogicRankedMatch::encode(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x21

  LogicUuid::encode(a1 + 8, a2);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 32));
  (*(*a2 + 64LL))(a2, *(a1 + 40));
  v4 = *(a1 + 48);
  if ( v4 )
  {
    (*(*a2 + 128LL))(a2, *(v4 + 12));
    v5 = *(a1 + 48);
    if ( *(v5 + 12) >= 1 )
    {
      v6 = 0;
      do
      {
        LogicRankedMatchPlayer::encode(*(*v5 + 8 * v6), a2);
        v5 = *(a1 + 48);
        ++v6;
      }
      while ( v6 < *(v5 + 12) );
    }
  }
  else
  {
    (*(*a2 + 128LL))(a2, 0xFFFFFFFFLL);
  }
  return (*(*a2 + 128LL))(a2, *(a1 + 56));
}

//----- (000000000047C4C8) ----------------------------------------------------
__int64 __fastcall LogicRankedMatch::decode(__int64 a1, __int64 a2)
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
  __int64 result; // x0

  LogicUuid::decode(a1 + 8, a2);
  *(a1 + 32) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 40) = (*(*a2 + 208LL))(a2) & 1;
  v4 = (*(*a2 + 248LL))(a2);
  if ( (v4 & 0x80000000) == 0 )
  {
    v5 = v4;
    v6 = ___Znwm(0x10u);
    *v6 = 0;
    v6[1] = 0;
    *(v6 + 2) = v5;
    *v6 = ___Znam(8LL * v5);
    *(a1 + 48) = v6;
    if ( v5 )
    {
      v7 = 0;
      while ( 1 )
      {
        v9 = ___Znwm(0x58u);
        LogicRankedMatchPlayer::LogicRankedMatchPlayer(v9);
        LogicRankedMatchPlayer::decode(v9, a2);
        v10 = *(a1 + 48);
        v11 = *(v10 + 12);
        if ( v11 == *(v10 + 8) )
        {
          v12 = 2 * v11 ? 2 * v11 : 5;
          if ( v11 < v12 )
            break;
        }
LABEL_5:
        v8 = *v10;
        ++v7;
        *(v10 + 12) = v11 + 1;
        v8[v11] = v9;
        if ( v7 == v5 )
          goto LABEL_26;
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
LABEL_24:
        if ( v15 )
        {
          ___ZdaPv(v15);
          v11 = *(v10 + 12);
        }
        *v10 = v17;
        *(v10 + 8) = v12;
        goto LABEL_5;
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
LABEL_26:
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 56) = result;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005394BC) ----------------------------------------------------
__int64 __fastcall LogicRankedMatch::getPlayer(__int64 a1, int a2, int a3)
{
  __int64 *v3; // x9
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 result; // x0

  v3 = *(a1 + 48);
  if ( !v3 )
    return 0;
  v4 = *(v3 + 3);
  if ( v4 < 1 )
    return 0;
  v5 = *v3;
  v6 = 0;
  while ( 1 )
  {
    result = *(v5 + 8 * v6);
    if ( *(result + 28) == a2 && *(result + 32) == a3 )
      break;
    if ( ++v6 >= v4 )
      return 0;
  }
  return result;
}

//----- (000000000069317C) ----------------------------------------------------
__int64 __fastcall LogicRankedMatch::getPlayer(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  __int64 v6; // x21

  v2 = *(a1 + 48);
  if ( !v2 || *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*v2 + 8 * v5);
    if ( LogicLong::equals((v6 + 8), a2) )
      break;
    v2 = *(a1 + 48);
    if ( ++v5 >= *(v2 + 12) )
      return 0;
  }
  return v6;
}

//----- (00000000006B7BA0) ----------------------------------------------------
void __fastcall LogicRankedMatch::destruct(__int64 a1)
{
  int *v1; // x20
  __int64 v3; // x22
  __int64 v4; // x21
  void *v5; // x0

  v1 = *(a1 + 48);
  if ( v1 )
  {
    if ( v1[3] < 1 )
    {
      v1[3] = 0;
      v5 = *v1;
      if ( !*v1 )
        goto LABEL_10;
    }
    else
    {
      v3 = 0;
      do
      {
        v4 = *(*v1 + 8 * v3);
        if ( v4 )
        {
          LogicRankedMatchPlayer::destruct(*(*v1 + 8 * v3));
          (*(*v4 + 8LL))(v4);
          v1 = *(a1 + 48);
        }
        ++v3;
      }
      while ( v3 < v1[3] );
      v1[3] = 0;
      if ( !v1 )
        goto LABEL_11;
      v5 = *v1;
      if ( !*v1 )
      {
LABEL_10:
        ___ZdlPv(v1);
LABEL_11:
        *(a1 + 48) = 0;
        goto LABEL_12;
      }
    }
    ___ZdaPv(v5);
    goto LABEL_10;
  }
LABEL_12:
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 48) = 0;
  *(a1 + 40) = 1;
  *(a1 + 56) = 0;
}

//----- (00000000007D9808) ----------------------------------------------------
// Alternative name is '_ZN16LogicRankedMatchC1Ev'
_QWORD *__fastcall LogicRankedMatch::LogicRankedMatch(__int64 a1)
{
  _QWORD *result; // x0

  *a1 = off_D776F0;
  result = LogicUuid::LogicUuid((a1 + 8));
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 48) = 0;
  *(a1 + 40) = 1;
  *(a1 + 56) = 0;
  return result;
}
// D776F0: using guessed type void (__fastcall *off_D776F0[2])(LogicRankedMatch *__hidden this);

//----- (00000000008B3064) ----------------------------------------------------
__int64 __fastcall LogicRankedMatch::refreshPlayer(__int64 result, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 *v4; // x9
  __int64 v5; // x11
  _DWORD *v6; // x19
  __int64 v7; // x0

  v2 = *(result + 48);
  if ( v2 )
  {
    v3 = *(v2 + 12);
    if ( v3 >= 1 )
    {
      v4 = *v2;
      v5 = 0;
      while ( 1 )
      {
        v6 = *v4;
        if ( *(*v4 + 28) == *(a2 + 28) && v6[8] == *(a2 + 32) )
          break;
        ++v5;
        ++v4;
        if ( v5 >= v3 )
          return result;
      }
      v7 = *v4;
      *v4 = a2;
      LogicRankedMatchPlayer::destruct(v7);
      return (*(*v6 + 8LL))(v6);
    }
  }
  return result;
}

//----- (00000000008FD028) ----------------------------------------------------
void __fastcall LogicRankedMatch::addPlayer(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 48);
  if ( !v2 )
  {
    v2 = ___Znwm(0x10u);
    *v2 = 0;
    v2[1] = 0;
    *(a1 + 48) = v2;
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

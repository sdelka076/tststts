//
// Group: TeamEntry
// Total functions: 27
//

//----- (0000000000233480) ----------------------------------------------------
__int64 __fastcall TeamEntry::getBattlingOwner(__int64 a1)
{
  __int64 *v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 result; // x0

  v1 = *(a1 + 48);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 0;
  v3 = *v1;
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *(result + 44) == 1 )
    {
      if ( *result )
        break;
    }
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (000000000031FD54) ----------------------------------------------------
void __fastcall TeamEntry::setLocation(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0

  if ( a2 )
  {
    v3 = *(a1 + 88);
    if ( v3 )
    {
      LogicBattlePlayerMap::destruct(v3);
      v5 = *(a1 + 88);
      if ( v5 )
        ___ZdlPv(v5);
      *(a1 + 88) = 0;
    }
    *(a1 + 40) = a2;
  }
}

//----- (00000000003283D8) ----------------------------------------------------
long double __fastcall TeamEntry::TeamEntry(__int64 a1)
{
  long double result; // q0

  *(a1 + 73) = 257;
  *(a1 + 8) = 0;
  *a1 = 0;
  *(a1 + 3) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 96) = -1;
  *(a1 + 104) = 0;
  *&result = 0u;
  return result;
}

//----- (000000000035C220) ----------------------------------------------------
__int64 __fastcall TeamEntry::getGameModeVariation(__int64 a1)
{
  if ( *(a1 + 88) )
    return LogicBattlePlayerMap::getGameModeVariation(*(a1 + 88));
  if ( *(a1 + 40) )
    return LogicLocationData::getGameModeVariation(*(a1 + 40));
  return *(a1 + 96);
}

//----- (000000000040EFFC) ----------------------------------------------------
void **__fastcall TeamEntry::getMembersForSide(__int64 a1, int a2)
{
  void **result; // x0
  __int64 v5; // x8
  _QWORD *v6; // x22
  unsigned __int64 v7; // x1
  void *v8; // x23
  unsigned __int64 v9; // x21
  _QWORD *v10; // x20
  int v11; // w27
  int v12; // w26
  __int64 v13; // x24
  int v14; // w25
  __int64 v15; // x28
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x10
  __int64 v20; // x8
  __int64 *v21; // x8
  _QWORD *v22; // x9
  __int64 v23; // t1
  __int64 v24; // x9
  _OWORD *v25; // x12
  __int128 *v26; // x13
  __int64 v27; // x14
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // [xsp+0h] [xbp-60h]
  void **v31; // [xsp+8h] [xbp-58h]

  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  v5 = *(a1 + 48);
  v30 = a1;
  if ( *(v5 + 12) >= 1 )
  {
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v31 = result;
    while ( 1 )
    {
      v15 = *(*v5 + 8 * v13);
      if ( *(v15 + 48) != a2 )
        goto LABEL_5;
      if ( v12 == v11 )
      {
        v14 = 2 * v11 ? 2 * v11 : 5;
        if ( v11 < v14 )
          break;
      }
      v14 = v11;
LABEL_4:
      *(result + 3) = v12 + 1;
      v6[v12] = v15;
      v8 = v6;
      v9 = v7;
      v10 = v6;
      v11 = v14;
      ++v12;
LABEL_5:
      if ( ++v13 >= *(v5 + 12) )
        return result;
    }
    if ( v14 >> 61 )
      v16 = -1;
    else
      v16 = 8LL * v14;
    v17 = ___Znam(v16);
    v18 = (v11 - 1);
    v6 = v17;
    if ( v11 < 1 )
    {
      result = v31;
      if ( !v10 )
        goto LABEL_23;
      goto LABEL_22;
    }
    v19 = v18 + 1;
    if ( (v18 + 1) >= 4 && ((v20 = v18, v17 >= &v10[v20 + 1]) || v9 >= v17 + v20 * 8 + 8) )
    {
      v24 = v19 & 0x1FFFFFFFCLL;
      v25 = (v17 + 16);
      v11 -= v19 & 0xFFFFFFFC;
      v21 = &v10[v24];
      v22 = (v17 + v24 * 8);
      v26 = (v10 + 2);
      v27 = v19 & 0x1FFFFFFFCLL;
      do
      {
        v28 = *(v26 - 1);
        v29 = *v26;
        v27 -= 4;
        v26 += 2;
        *(v25 - 1) = v28;
        *v25 = v29;
        v25 += 2;
      }
      while ( v27 );
      if ( v19 == (v19 & 0x1FFFFFFFCLL) )
      {
LABEL_21:
        result = v31;
        v8 = *v31;
        if ( !*v31 )
        {
LABEL_23:
          *result = v6;
          *(result + 2) = v14;
          v7 = v6;
          v5 = *(v30 + 48);
          goto LABEL_4;
        }
LABEL_22:
        ___ZdaPv(v8);
        result = v31;
        goto LABEL_23;
      }
    }
    else
    {
      v21 = v10;
      v22 = v17;
    }
    do
    {
      v23 = *v21++;
      --v11;
      *v22++ = v23;
    }
    while ( v11 > 0 );
    goto LABEL_21;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000004648EC) ----------------------------------------------------
bool __fastcall TeamEntry::hasRoomForInvite(__int64 a1)
{
  return *(*(a1 + 56) + 12LL) + *(*(a1 + 48) + 12LL) < *(a1 + 8);
}

//----- (000000000048CE6C) ----------------------------------------------------
__int64 __fastcall TeamEntry::encode(unsigned int *a1, _QWORD *a2)
{
  __int64 v4; // x21
  __int64 i; // x22
  __int64 v6; // x21
  __int64 j; // x22
  __int64 v8; // x21
  __int64 k; // x22
  __int64 v10; // x21
  __int64 m; // x22

  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 64LL))(a2, *(a1 + 4));
  (*(*a2 + 128LL))(a2, a1[2]);
  (*(*a2 + 152LL))(a2, *(a1 + 2));
  (*(*a2 + 128LL))(a2, a1[6]);
  (*(*a2 + 64LL))(a2, *(a1 + 5));
  (*(*a2 + 64LL))(a2, *(a1 + 6));
  (*(*a2 + 128LL))(a2, a1[7]);
  (*(*a2 + 128LL))(a2, a1[8]);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 5));
  ByteStreamHelper::writeBattlePlayerMap(a2, *(a1 + 11));
  v4 = *(*(a1 + 6) + 12LL);
  (*(*a2 + 128LL))(a2, v4);
  if ( v4 >= 1 )
  {
    for ( i = 0; i != v4; ++i )
      TeamMemberEntry::encode(*(**(a1 + 6) + 8 * i), a2);
  }
  v6 = *(*(a1 + 7) + 12LL);
  (*(*a2 + 128LL))(a2, v6);
  if ( v6 >= 1 )
  {
    for ( j = 0; j != v6; ++j )
      TeamInviteEntry::encode(*(**(a1 + 7) + 8 * j), a2);
  }
  v8 = *(*(a1 + 8) + 12LL);
  (*(*a2 + 128LL))(a2, v8);
  if ( v8 >= 1 )
  {
    for ( k = 0; k != v8; ++k )
      TeamJoinRequest::encode(*(**(a1 + 8) + 8 * k), a2);
  }
  v10 = *(*(a1 + 10) + 12LL);
  (*(*a2 + 128LL))(a2, v10);
  if ( v10 >= 1 )
  {
    for ( m = 0; m != v10; ++m )
      (*(*a2 + 128LL))(a2, *(**(a1 + 10) + 4 * m));
  }
  (*(*a2 + 64LL))(a2, *(a1 + 72));
  (*(*a2 + 64LL))(a2, *(a1 + 73));
  (*(*a2 + 64LL))(a2, *(a1 + 74));
  return ByteStreamHelper::writeIntList(a2, *(a1 + 13));
}

//----- (000000000051EF00) ----------------------------------------------------
__int64 __fastcall TeamEntry::getMemberCountSide(__int64 a1, int a2)
{
  __int64 *v2; // x9
  signed __int64 v3; // x8
  __int64 v4; // x9
  signed __int64 v5; // x10
  __int64 result; // x0
  int v7; // w11
  int v8; // w12
  __int64 *v9; // x13
  unsigned __int64 v10; // x14
  __int64 v11; // x15
  __int64 v12; // x16
  int v13; // w16
  __int64 v14; // x11

  v2 = *(a1 + 48);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *v2;
  if ( v3 == 1 )
  {
    v5 = 0;
    LODWORD(result) = 0;
    do
    {
LABEL_12:
      v14 = *(v4 + 8 * v5++);
      if ( *(v14 + 48) == a2 )
        result = (result + 1);
      else
        result = result;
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
    v11 = *(v9 - 1);
    v12 = *v9;
    v9 += 2;
    v13 = *(v12 + 48);
    if ( *(v11 + 48) == a2 )
      ++v7;
    if ( v13 == a2 )
      ++v8;
    v10 -= 2LL;
  }
  while ( v10 );
  result = (v8 + v7);
  if ( v5 != v3 )
    goto LABEL_12;
  return result;
}

//----- (0000000000572210) ----------------------------------------------------
__int64 __fastcall TeamEntry::getInviteFor(__int64 a1, int a2, int a3)
{
  __int64 *v3; // x9
  __int64 v4; // x8
  __int64 v5; // x9
  unsigned __int64 v6; // x10
  int v7; // w11
  int v8; // w11
  int v9; // w12
  __int64 *v10; // x13
  unsigned __int64 v11; // x14
  __int64 v12; // x15
  __int64 v13; // x16
  int v14; // w16
  __int64 v15; // x8
  __int64 *v16; // x9
  __int64 v17; // t1
  __int64 *v18; // x10
  __int64 v19; // x8
  __int64 v20; // x10
  __int64 v21; // x9
  int v22; // w11
  __int64 result; // x0

  v3 = *(a1 + 48);
  v4 = *(v3 + 3);
  if ( v4 < 1 )
  {
    v7 = 0;
    goto LABEL_16;
  }
  v5 = *v3;
  if ( v4 == 1 )
  {
    v6 = 0;
    v7 = 0;
LABEL_12:
    v15 = v4 - v6;
    v16 = (v5 + 8 * v6);
    do
    {
      v17 = *v16++;
      if ( *(v17 + 48) == a2 )
        ++v7;
      --v15;
    }
    while ( v15 );
    goto LABEL_16;
  }
  v6 = v4 & 0xFFFFFFFFFFFFFFFELL;
  v8 = 0;
  v9 = 0;
  v10 = (v5 + 8);
  v11 = v4 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    v12 = *(v10 - 1);
    v13 = *v10;
    v10 += 2;
    v14 = *(v13 + 48);
    if ( *(v12 + 48) == a2 )
      ++v8;
    if ( v14 == a2 )
      ++v9;
    v11 -= 2LL;
  }
  while ( v11 );
  v7 = v9 + v8;
  if ( v6 != v4 )
    goto LABEL_12;
LABEL_16:
  v18 = *(a1 + 56);
  v19 = *(v18 + 3);
  if ( v19 >= 1 )
  {
    v20 = *v18;
    v21 = 0;
    v22 = a3 - v7;
    do
    {
      result = *(v20 + 8 * v21);
      if ( *(result + 28) == a2 )
      {
        if ( !v22 )
          return result;
        --v22;
      }
      ++v21;
    }
    while ( v21 < v19 );
  }
  return 0;
}

//----- (0000000000576740) ----------------------------------------------------
void __fastcall TeamEntry::setPlayerMap(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0

  if ( a2 )
  {
    v3 = *(a1 + 88);
    *(a1 + 40) = 0;
    if ( v3 )
    {
      LogicBattlePlayerMap::destruct(v3);
      v5 = *(a1 + 88);
      if ( v5 )
        ___ZdlPv(v5);
      *(a1 + 88) = 0;
    }
    *(a1 + 88) = a2;
  }
}

//----- (000000000058FE44) ----------------------------------------------------
// Alternative name is '_ZN9TeamEntryC1EibiP9LogicLongibbPK17LogicLocationDataP14LogicArrayListIP15TeamMemberEntryEPS5_IP15TeamInviteEntryEPS5_IP15TeamJoinRequestEPS5_IiEP20LogicBattlePlayerMap'
long double __fastcall TeamEntry::TeamEntry(
        __int64 a1,
        int a2,
        char a3,
        int a4,
        __int64 a5,
        int a6,
        char a7,
        char a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        long double a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21)
{
  *(a1 + 16) = a5;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *a1 = a2;
  *(a1 + 104) = 0;
  *(a1 + 8) = a4;
  *(a1 + 24) = a6;
  *(a1 + 72) = 256;
  *(a1 + 74) = 1;
  *(a1 + 96) = -1;
  *(a1 + 4) = a3 & 1;
  *(a1 + 5) = a7 & 1;
  *(a1 + 6) = a8 & 1;
  *(a1 + 40) = a17;
  *(a1 + 56) = a18;
  *(a1 + 64) = a19;
  *(a1 + 80) = a20;
  *(a1 + 88) = a21;
  return a17;
}

//----- (0000000000599578) ----------------------------------------------------
void __fastcall TeamEntry::setCustomModifiers(__int64 a1, __int64 a2)
{
  void **v2; // x21

  v2 = *(a1 + 104);
  if ( v2 )
  {
    if ( *v2 )
      ___ZdaPv(*v2);
    ___ZdlPv(v2);
  }
  *(a1 + 104) = a2;
}

//----- (00000000005C6E80) ----------------------------------------------------
__int64 __fastcall TeamEntry::getJoinRequestFor(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  __int64 v6; // x21

  v2 = *(a1 + 64);
  if ( *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*v2 + 8 * v5);
    if ( LogicLong::equals(*(v6 + 8), a2) )
      break;
    v2 = *(a1 + 64);
    if ( ++v5 >= *(v2 + 12) )
      return 0;
  }
  return v6;
}

//----- (00000000005D08EC) ----------------------------------------------------
__int64 __fastcall TeamEntry::getMember(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  __int64 v6; // x21

  v2 = *(a1 + 48);
  if ( *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*v2 + 8 * v5);
    if ( LogicLong::equals(*(v6 + 8), a2) )
      break;
    v2 = *(a1 + 48);
    if ( ++v5 >= *(v2 + 12) )
      return 0;
  }
  return v6;
}

//----- (0000000000628B38) ----------------------------------------------------
__int64 __fastcall TeamEntry::getMemberOfSide(__int64 a1, int a2, int a3)
{
  __int64 *v3; // x9
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 i; // x10
  __int64 result; // x0

  v3 = *(a1 + 48);
  v4 = *(v3 + 3);
  if ( v4 >= 1 )
  {
    v5 = *v3;
    for ( i = 0; i < v4; ++i )
    {
      result = *(v5 + 8 * i);
      if ( *(result + 48) == a2 )
      {
        if ( !a3 )
          return result;
        --a3;
      }
    }
  }
  return 0;
}

//----- (000000000062C3BC) ----------------------------------------------------
long double __fastcall TeamEntry::destruct(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x22
  __int64 v4; // x20
  __int64 v5; // x23
  void *v6; // x21
  __int64 v7; // x20
  __int64 v8; // x23
  void *v9; // x21
  __int64 v10; // x20
  __int64 v11; // x23
  void *v12; // x21
  void **v13; // x20
  __int64 v14; // x0
  void *v15; // x0
  void **v16; // x20
  long double result; // q0

  v3 = a1 + 16;
  v2 = *(a1 + 16);
  if ( v2 )
    ___ZdlPv(v2);
  v4 = *(a1 + 48);
  *(a1 + 16) = 0;
  if ( v4 )
  {
    if ( *(v4 + 12) < 1 )
      goto LABEL_51;
    v5 = 0;
    do
    {
      v6 = *(*v4 + 8 * v5);
      if ( v6 )
      {
        TeamMemberEntry::destruct(*(*v4 + 8 * v5));
        ___ZdlPv(v6);
        v4 = *(a1 + 48);
      }
      ++v5;
    }
    while ( v5 < *(v4 + 12) );
    if ( v4 )
    {
LABEL_51:
      if ( *v4 )
        ___ZdaPv(*v4);
      ___ZdlPv(v4);
    }
    *(a1 + 48) = 0;
  }
  v7 = *(a1 + 56);
  if ( v7 )
  {
    if ( *(v7 + 12) < 1 )
      goto LABEL_52;
    v8 = 0;
    do
    {
      v9 = *(*v7 + 8 * v8);
      if ( v9 )
      {
        TeamInviteEntry::destruct(*(*v7 + 8 * v8));
        ___ZdlPv(v9);
        v7 = *(a1 + 56);
      }
      ++v8;
    }
    while ( v8 < *(v7 + 12) );
    if ( v7 )
    {
LABEL_52:
      if ( *v7 )
        ___ZdaPv(*v7);
      ___ZdlPv(v7);
    }
    *(a1 + 56) = 0;
  }
  v10 = *(a1 + 64);
  if ( v10 )
  {
    if ( *(v10 + 12) < 1 )
      goto LABEL_53;
    v11 = 0;
    do
    {
      v12 = *(*v10 + 8 * v11);
      if ( v12 )
      {
        TeamJoinRequest::destruct(*(*v10 + 8 * v11));
        ___ZdlPv(v12);
        v10 = *(a1 + 64);
      }
      ++v11;
    }
    while ( v11 < *(v10 + 12) );
    if ( v10 )
    {
LABEL_53:
      if ( *v10 )
        ___ZdaPv(*v10);
      ___ZdlPv(v10);
    }
    *(a1 + 64) = 0;
  }
  v13 = *(a1 + 80);
  if ( v13 )
  {
    if ( *v13 )
      ___ZdaPv(*v13);
    ___ZdlPv(v13);
  }
  v14 = *(a1 + 88);
  *(a1 + 80) = 0;
  if ( v14 )
  {
    LogicBattlePlayerMap::destruct(v14);
    v15 = *(a1 + 88);
    if ( v15 )
      ___ZdlPv(v15);
    *(a1 + 88) = 0;
  }
  v16 = *(a1 + 104);
  if ( v16 )
  {
    if ( *v16 )
      ___ZdaPv(*v16);
    ___ZdlPv(v16);
  }
  *(a1 + 8) = 0;
  *a1 = 0;
  *(a1 + 3) = 0;
  *v3 = 0;
  *(v3 + 8) = 0;
  *(v3 + 16) = 0;
  *(a1 + 72) = 256;
  *(a1 + 74) = 1;
  *(a1 + 56) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 96) = -1;
  *(a1 + 104) = 0;
  *&result = 0u;
  return result;
}

//----- (000000000066C704) ----------------------------------------------------
bool __fastcall TeamEntry::isReady(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v5; // x21
  __int64 v6; // x22

  v2 = *(a1 + 48);
  if ( *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*v2 + 8 * v5);
    if ( LogicLong::equals(*(v6 + 8), a2) )
      break;
    v2 = *(a1 + 48);
    if ( ++v5 >= *(v2 + 12) )
      return 0;
  }
  return v6 && *(v6 + 1) != 0;
}

//----- (0000000000674898) ----------------------------------------------------
__int64 __fastcall TeamEntry::getReadyMemberCount(__int64 a1)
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

  v1 = *(a1 + 48);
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
      result = result + *(v12 + 1);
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
    v6 += *(v10 + 1);
    v7 += *(v11 + 1);
  }
  while ( v9 );
  result = (v7 + v6);
  if ( v4 != v2 )
    goto LABEL_8;
  return result;
}

//----- (000000000069C4D0) ----------------------------------------------------
bool __fastcall TeamEntry::canPlayNonGreenlitPlayerMapsOnlyAlone(_DWORD *a1, __int64 a2)
{
  return a2 && !LogicConfData::isNonGreenlitMapPlayableWithFriends() && *a1 == 1;
}

//----- (000000000071A86C) ----------------------------------------------------
__int64 __fastcall TeamEntry::getBattlingPlayer(__int64 a1)
{
  __int64 *v1; // x10
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x9
  __int64 result; // x0
  __int64 v6; // x11

  v1 = *(a1 + 48);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 0;
  v3 = *v1;
  v4 = 0;
  result = 0;
  do
  {
    v6 = *(v3 + 8 * v4);
    if ( *(v6 + 44) == 1 )
    {
      result = *(v3 + 8 * v4);
      if ( *v6 )
        break;
    }
    ++v4;
  }
  while ( v4 < v2 );
  return result;
}

//----- (000000000076F608) ----------------------------------------------------
_BYTE *__fastcall TeamEntry::getOwner(__int64 a1)
{
  __int64 *v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  _BYTE *result; // x0

  v1 = *(a1 + 48);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 0;
  v3 = *v1;
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *result )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (00000000007C1A40) ----------------------------------------------------
__int64 __fastcall TeamEntry::decode(__int64 a1, __int64 a2)
{
  int v4; // w21
  _QWORD *v5; // x22
  __int64 v6; // x0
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
  int v31; // w21
  _QWORD *v32; // x22
  __int64 v33; // x0
  int v34; // w24
  __int64 *v35; // x8
  _QWORD *v36; // x22
  __int64 v37; // x26
  int v38; // w27
  int v39; // w28
  __int64 v40; // x0
  unsigned __int64 v41; // x0
  __int64 *v42; // x8
  __int64 v43; // x9
  unsigned __int64 v44; // x23
  __int64 v45; // x11
  int v46; // w9
  _QWORD *v47; // x10
  __int64 v48; // x9
  __int64 v49; // x10
  _OWORD *v50; // x14
  __int64 *v51; // x13
  __int128 *v52; // x8
  __int64 v53; // x15
  __int128 v54; // q0
  __int128 v55; // q1
  __int64 v56; // t1
  int v57; // w21
  _QWORD *v58; // x22
  __int64 v59; // x0
  int v60; // w24
  __int64 *v61; // x8
  _QWORD *v62; // x22
  __int64 v63; // x26
  int v64; // w27
  int v65; // w28
  __int64 v66; // x0
  unsigned __int64 v67; // x0
  __int64 *v68; // x8
  __int64 v69; // x9
  unsigned __int64 v70; // x23
  __int64 v71; // x11
  int v72; // w9
  _QWORD *v73; // x10
  __int64 v74; // x9
  __int64 v75; // x10
  _OWORD *v76; // x14
  __int64 *v77; // x13
  __int128 *v78; // x8
  __int64 v79; // x15
  __int128 v80; // q0
  __int128 v81; // q1
  __int64 v82; // t1
  int v83; // w21
  unsigned __int64 *v84; // x22
  __int64 v85; // x0
  int v86; // w25
  int v87; // w0
  int v88; // w27
  int v89; // w23
  int v90; // w28
  __int64 v91; // x0
  unsigned __int64 v92; // x0
  __int128 *v93; // x8
  __int64 v94; // x9
  unsigned __int64 v95; // x24
  __int64 v96; // x11
  int *v97; // x9
  _DWORD *v98; // x10
  __int64 v99; // x9
  __int64 v100; // x10
  _OWORD *v101; // x13
  __int128 *v102; // x14
  __int64 v103; // x15
  __int128 v104; // q0
  __int128 v105; // q1
  int v106; // t1
  unsigned __int64 v107; // x8
  __int64 result; // x0

  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  *(a1 + 16) = (*(*a2 + 272LL))(a2);
  *(a1 + 24) = (*(*a2 + 248LL))(a2);
  *(a1 + 5) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 6) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 28) = (*(*a2 + 248LL))(a2);
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  *(a1 + 40) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 88) = ByteStreamHelper::readBattlePlayerMap(a2);
  v4 = (*(*a2 + 248LL))(a2);
  v5 = ___Znwm(0x10u);
  *v5 = 0;
  v5[1] = 0;
  *(v5 + 2) = v4;
  if ( v4 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v4;
  *v5 = ___Znam(v6);
  *(a1 + 48) = v5;
  if ( v4 >= 1 )
  {
    v7 = 0;
    while ( 1 )
    {
      v9 = ___Znwm(0x68u);
      TeamMemberEntry::TeamMemberEntry(v9);
      v10 = *(a1 + 48);
      v11 = *(v10 + 12);
      if ( v11 == *(v10 + 8) )
      {
        v12 = 2 * v11 ? 2 * v11 : 5;
        if ( v11 < v12 )
          break;
      }
LABEL_7:
      v8 = *v10;
      *(v10 + 12) = v11 + 1;
      v8[v11] = v9;
      TeamMemberEntry::decode(v9, a2);
      if ( ++v7 == v4 )
        goto LABEL_28;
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
LABEL_26:
      if ( v15 )
      {
        ___ZdaPv(v15);
        v11 = *(v10 + 12);
      }
      *v10 = v17;
      *(v10 + 8) = v12;
      goto LABEL_7;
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
          goto LABEL_25;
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
LABEL_25:
    v15 = *v10;
    goto LABEL_26;
  }
LABEL_28:
  v31 = (*(*a2 + 248LL))(a2);
  v32 = ___Znwm(0x10u);
  *v32 = 0;
  v32[1] = 0;
  *(v32 + 2) = v31;
  if ( v31 >> 61 )
    v33 = -1;
  else
    v33 = 8LL * v31;
  *v32 = ___Znam(v33);
  *(a1 + 56) = v32;
  if ( v31 >= 1 )
  {
    v34 = 0;
    while ( 1 )
    {
      v36 = ___Znwm(0x20u);
      TeamInviteEntry::TeamInviteEntry(v36);
      v37 = *(a1 + 56);
      v38 = *(v37 + 12);
      if ( v38 == *(v37 + 8) )
      {
        v39 = 2 * v38 ? 2 * v38 : 5;
        if ( v38 < v39 )
          break;
      }
LABEL_34:
      v35 = *v37;
      *(v37 + 12) = v38 + 1;
      v35[v38] = v36;
      TeamInviteEntry::decode(v36, a2);
      if ( ++v34 == v31 )
        goto LABEL_55;
    }
    if ( v39 >> 61 )
      v40 = -1;
    else
      v40 = 8LL * v39;
    v41 = ___Znam(v40);
    v42 = *v37;
    v43 = (v38 - 1);
    v44 = v41;
    if ( v38 < 1 )
    {
LABEL_53:
      if ( v42 )
      {
        ___ZdaPv(v42);
        v38 = *(v37 + 12);
      }
      *v37 = v44;
      *(v37 + 8) = v39;
      goto LABEL_34;
    }
    v45 = v43 + 1;
    if ( (v43 + 1) >= 4 )
    {
      v48 = v43;
      if ( v41 >= &v42[v48 + 1] || (v22 = v41 + v48 * 8 + 8 > v42, v46 = v38, v47 = v41, !v22) )
      {
        v49 = v45 & 0x1FFFFFFFCLL;
        v50 = (v41 + 16);
        v46 = v38 - (v45 & 0xFFFFFFFC);
        v51 = &v42[v49];
        v47 = (v41 + v49 * 8);
        v52 = (v42 + 2);
        v53 = v45 & 0x1FFFFFFFCLL;
        do
        {
          v54 = *(v52 - 1);
          v55 = *v52;
          v53 -= 4;
          v52 += 2;
          *(v50 - 1) = v54;
          *v50 = v55;
          v50 += 2;
        }
        while ( v53 );
        v42 = v51;
        if ( v45 == (v45 & 0x1FFFFFFFCLL) )
          goto LABEL_52;
      }
    }
    else
    {
      v46 = v38;
      v47 = v41;
    }
    do
    {
      v56 = *v42++;
      --v46;
      *v47++ = v56;
    }
    while ( v46 > 0 );
LABEL_52:
    v42 = *v37;
    goto LABEL_53;
  }
LABEL_55:
  v57 = (*(*a2 + 248LL))(a2);
  v58 = ___Znwm(0x10u);
  *v58 = 0;
  v58[1] = 0;
  *(v58 + 2) = v57;
  if ( v57 >> 61 )
    v59 = -1;
  else
    v59 = 8LL * v57;
  *v58 = ___Znam(v59);
  *(a1 + 64) = v58;
  if ( v57 >= 1 )
  {
    v60 = 0;
    while ( 1 )
    {
      v62 = ___Znwm(0x18u);
      TeamJoinRequest::TeamJoinRequest(v62);
      v63 = *(a1 + 64);
      v64 = *(v63 + 12);
      if ( v64 == *(v63 + 8) )
      {
        v65 = 2 * v64 ? 2 * v64 : 5;
        if ( v64 < v65 )
          break;
      }
LABEL_61:
      v61 = *v63;
      *(v63 + 12) = v64 + 1;
      v61[v64] = v62;
      TeamJoinRequest::decode(v62, a2);
      if ( ++v60 == v57 )
        goto LABEL_82;
    }
    if ( v65 >> 61 )
      v66 = -1;
    else
      v66 = 8LL * v65;
    v67 = ___Znam(v66);
    v68 = *v63;
    v69 = (v64 - 1);
    v70 = v67;
    if ( v64 < 1 )
    {
LABEL_80:
      if ( v68 )
      {
        ___ZdaPv(v68);
        v64 = *(v63 + 12);
      }
      *v63 = v70;
      *(v63 + 8) = v65;
      goto LABEL_61;
    }
    v71 = v69 + 1;
    if ( (v69 + 1) >= 4 )
    {
      v74 = v69;
      if ( v67 >= &v68[v74 + 1] || (v22 = v67 + v74 * 8 + 8 > v68, v72 = v64, v73 = v67, !v22) )
      {
        v75 = v71 & 0x1FFFFFFFCLL;
        v76 = (v67 + 16);
        v72 = v64 - (v71 & 0xFFFFFFFC);
        v77 = &v68[v75];
        v73 = (v67 + v75 * 8);
        v78 = (v68 + 2);
        v79 = v71 & 0x1FFFFFFFCLL;
        do
        {
          v80 = *(v78 - 1);
          v81 = *v78;
          v79 -= 4;
          v78 += 2;
          *(v76 - 1) = v80;
          *v76 = v81;
          v76 += 2;
        }
        while ( v79 );
        v68 = v77;
        if ( v71 == (v71 & 0x1FFFFFFFCLL) )
          goto LABEL_79;
      }
    }
    else
    {
      v72 = v64;
      v73 = v67;
    }
    do
    {
      v82 = *v68++;
      --v72;
      *v73++ = v82;
    }
    while ( v72 > 0 );
LABEL_79:
    v68 = *v63;
    goto LABEL_80;
  }
LABEL_82:
  v83 = (*(*a2 + 248LL))(a2);
  v84 = ___Znwm(0x10u);
  *v84 = 0;
  v84[1] = 0;
  *(v84 + 2) = v83;
  if ( v83 >> 62 )
    v85 = -1;
  else
    v85 = 4LL * v83;
  *v84 = ___Znam(v85);
  *(a1 + 80) = v84;
  if ( v83 >= 1 )
  {
    v86 = 0;
    while ( 1 )
    {
      v87 = (*(*a2 + 248LL))(a2);
      v88 = *(v84 + 3);
      v89 = v87;
      if ( v88 != *(v84 + 2) )
        goto LABEL_107;
      v90 = 2 * v88 ? 2 * v88 : 5;
      if ( v88 >= v90 )
        goto LABEL_107;
      if ( v90 >> 62 )
        v91 = -1;
      else
        v91 = 4LL * v90;
      v92 = ___Znam(v91);
      v93 = *v84;
      v94 = (v88 - 1);
      v95 = v92;
      if ( v88 >= 1 )
      {
        v96 = v94 + 1;
        if ( (v94 + 1) < 8 )
        {
          v97 = *v84;
          v98 = v92;
          do
          {
LABEL_103:
            v106 = *v97++;
            --v88;
            *v98++ = v106;
          }
          while ( v88 > 0 );
          goto LABEL_104;
        }
        v99 = 4 * v94;
        if ( v92 < v93 + v99 + 4 )
        {
          v22 = v92 + v99 + 4 > v93;
          v97 = *v84;
          v98 = v92;
          if ( v22 )
            goto LABEL_103;
        }
        v100 = 4 * (v96 & 0x1FFFFFFF8LL);
        v101 = (v92 + 16);
        v88 -= v96 & 0xFFFFFFF8;
        v97 = (v93 + v100);
        v98 = (v92 + v100);
        v102 = v93 + 1;
        v103 = v96 & 0x1FFFFFFF8LL;
        do
        {
          v104 = *(v102 - 1);
          v105 = *v102;
          v103 -= 8;
          v102 += 2;
          *(v101 - 1) = v104;
          *v101 = v105;
          v101 += 2;
        }
        while ( v103 );
        if ( v96 != (v96 & 0x1FFFFFFF8LL) )
          goto LABEL_103;
      }
LABEL_104:
      if ( v93 )
        ___ZdaPv(v93);
      v88 = *(v84 + 3);
      *v84 = v95;
      *(v84 + 2) = v90;
LABEL_107:
      v107 = *v84;
      ++v86;
      *(v84 + 3) = v88 + 1;
      *(v107 + 4LL * v88) = v89;
      if ( v86 == v83 )
        break;
      v84 = *(a1 + 80);
    }
  }
  *(a1 + 72) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 73) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 74) = (*(*a2 + 208LL))(a2) & 1;
  result = ByteStreamHelper::readIntList(a2, 0);
  *(a1 + 104) = result;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000085C6FC) ----------------------------------------------------
bool __fastcall TeamEntry::isPlayingNonGreenlitPlayerMapsAllowed(__int64 a1, __int64 a2)
{
  if ( !a2 || LogicConfData::isNonGreenlitMapPlayableWithFriends() || *a1 != 1 )
    return 1;
  if ( *(*(a1 + 48) + 12LL) > 1 )
    return 0;
  return *(*(a1 + 56) + 12LL) == 0;
}

//----- (000000000089D1A4) ----------------------------------------------------
__int64 __fastcall TeamEntry::isLft(__int64 a1)
{
  __int64 *v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10

  v1 = *(a1 + 48);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 0;
  v3 = *v1;
  v4 = 0;
  while ( *(*(v3 + 8 * v4) + 96LL) != 8 )
  {
    if ( ++v4 >= v2 )
      return 0;
  }
  return 1;
}

//----- (00000000008A1BCC) ----------------------------------------------------
__int64 __fastcall TeamEntry::getLowestDifficultyLevel(__int64 a1)
{
  __int64 *v1; // x9
  signed __int64 v2; // x8
  __int64 v3; // x9
  signed __int64 v4; // x10
  __int64 result; // x0
  __int64 *v6; // x12
  int v7; // w11
  unsigned __int64 v8; // x14
  int v9; // w13
  __int64 v10; // x15
  __int64 v11; // x16
  int v12; // w15
  int v13; // w16
  __int64 v14; // x11
  int v15; // w11

  v1 = *(a1 + 48);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 1000;
  v3 = *v1;
  if ( v2 == 1 )
  {
    v4 = 0;
    LODWORD(result) = 1000;
    do
    {
LABEL_15:
      v14 = *(v3 + 8 * v4++);
      v15 = *(v14 + 52);
      if ( v15 >= result )
        result = result;
      else
        result = v15;
    }
    while ( v4 < v2 );
    return result;
  }
  v4 = v2 & 0xFFFFFFFFFFFFFFFELL;
  v6 = (v3 + 8);
  v7 = 1000;
  v8 = v2 & 0xFFFFFFFFFFFFFFFELL;
  v9 = 1000;
  do
  {
    v10 = *(v6 - 1);
    v11 = *v6;
    v6 += 2;
    v12 = *(v10 + 52);
    v13 = *(v11 + 52);
    if ( v12 < v7 )
      v7 = v12;
    if ( v13 < v9 )
      v9 = v13;
    v8 -= 2LL;
  }
  while ( v8 );
  if ( v7 >= v9 )
    result = v9;
  else
    result = v7;
  if ( v4 != v2 )
    goto LABEL_15;
  return result;
}

//----- (00000000008EC470) ----------------------------------------------------
__int64 __fastcall TeamEntry::getInviteFor(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  __int64 v6; // x21

  v2 = *(a1 + 56);
  if ( *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*v2 + 8 * v5);
    if ( LogicLong::equals(*(v6 + 8), a2) )
      break;
    v2 = *(a1 + 56);
    if ( ++v5 >= *(v2 + 12) )
      return 0;
  }
  return v6;
}

//----- (0000000000963988) ----------------------------------------------------
bool __fastcall TeamEntry::hasMember(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v5; // x21
  __int64 v6; // x22

  v2 = *(a1 + 48);
  if ( *(v2 + 12) < 1 )
  {
LABEL_5:
    v6 = 0;
  }
  else
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = *(*v2 + 8 * v5);
      if ( LogicLong::equals(*(v6 + 8), a2) )
        break;
      v2 = *(a1 + 48);
      if ( ++v5 >= *(v2 + 12) )
        goto LABEL_5;
    }
  }
  return v6 != 0;
}

//
// Group: LogicPlayerRankedSeasonData
// Total functions: 12
//

//----- (0000000000286950) ----------------------------------------------------
__int64 __fastcall LogicPlayerRankedSeasonData::encode(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  (*(*a2 + 128LL))(a2, *(a1 + 8));
  (*(*a2 + 128LL))(a2, *(a1 + 12));
  (*(*a2 + 128LL))(a2, *(a1 + 16));
  (*(*a2 + 128LL))(a2, *(a1 + 20));
  (*(*a2 + 128LL))(a2, *(a1 + 24));
  (*(*a2 + 128LL))(a2, *(a1 + 28));
  (*(*a2 + 128LL))(a2, *(a1 + 32));
  (*(*a2 + 128LL))(a2, *(a1 + 36));
  (*(*a2 + 128LL))(a2, *(a1 + 40));
  (*(*a2 + 128LL))(a2, *(a1 + 44));
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  result = (*(*a2 + 128LL))(a2, *(a1 + 68));
  if ( *(a1 + 68) >= 1 )
  {
    v5 = 0;
    do
      result = LogicPlayerRewardData::encode(*(*(a1 + 56) + 8 * v5++), a2);
    while ( v5 < *(a1 + 68) );
  }
  return result;
}

//----- (00000000002DFA04) ----------------------------------------------------
void __fastcall LogicPlayerRankedSeasonData::addRewardData(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 68);
  if ( v2 != *(a1 + 64) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 56);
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
    v8 = *(a1 + 56);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 68);
  }
  *(a1 + 56) = v10;
  *(a1 + 64) = v5;
LABEL_22:
  v24 = *(a1 + 56);
  *(a1 + 68) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000040B554) ----------------------------------------------------
long double __fastcall LogicPlayerRankedSeasonData::destruct(__int64 a1)
{
  int v1; // w8
  __int64 i; // x21
  __int64 v4; // x9
  __int64 v5; // x20
  long double result; // q0

  v1 = *(a1 + 68);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(a1 + 56);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        LogicPlayerRewardData::destruct(*(v4 + 8 * i));
        (*(*v5 + 8LL))(v5);
        v1 = *(a1 + 68);
      }
    }
  }
  *(a1 + 68) = 0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 36) = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000041C078) ----------------------------------------------------
__int64 __fastcall LogicPlayerRankedSeasonData::getRewardByRewardConfig(__int64 a1, __int64 a2)
{
  int v2; // w8
  __int64 i; // x22
  __int64 v6; // x21

  v2 = *(a1 + 68);
  if ( v2 >= 1 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v6 = *(*(a1 + 56) + 8 * i);
      if ( v6 )
      {
        if ( LogicRewardConfig::isSame(*(v6 + 8), a2) )
          return v6;
        v2 = *(a1 + 68);
      }
    }
  }
  return 0;
}

//----- (000000000044DF7C) ----------------------------------------------------
void __fastcall LogicPlayerRankedSeasonData::updateRewardData(__int64 a1, __int64 a2, int a3)
{
  int v3; // w8
  __int64 i; // x23
  __int64 v8; // x21
  _QWORD *v9; // x0
  int v10; // w23
  int v11; // w24
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x22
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

  v3 = *(a1 + 68);
  if ( v3 >= 1 )
  {
    for ( i = 0; i < v3; ++i )
    {
      v8 = *(*(a1 + 56) + 8 * i);
      if ( v8 )
      {
        if ( LogicRewardConfig::isSame(*(v8 + 8), a2) )
          goto LABEL_29;
        v3 = *(a1 + 68);
      }
    }
  }
  v8 = ___Znwm(0x18u);
  LogicPlayerRewardData::LogicPlayerRewardData(v8);
  v9 = LogicRewardConfig::copy(a2);
  LogicPlayerRewardData::setRewardConfig(v8, v9);
  v10 = *(a1 + 68);
  if ( v10 == *(a1 + 64) )
  {
    v11 = 2 * v10 ? 2 * v10 : 5;
    if ( v10 < v11 )
    {
      if ( v11 >> 61 )
        v12 = -1;
      else
        v12 = 8LL * v11;
      v13 = ___Znam(v12);
      v14 = *(a1 + 56);
      v15 = (v10 - 1);
      v16 = v13;
      if ( v10 < 1 )
      {
LABEL_25:
        if ( v14 )
        {
          ___ZdaPv(v14);
          v10 = *(a1 + 68);
        }
        *(a1 + 56) = v16;
        *(a1 + 64) = v11;
        goto LABEL_28;
      }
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
            goto LABEL_24;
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
LABEL_24:
      v14 = *(a1 + 56);
      goto LABEL_25;
    }
  }
LABEL_28:
  v30 = *(a1 + 56);
  *(a1 + 68) = v10 + 1;
  *(v30 + 8LL * v10) = v8;
LABEL_29:
  *(v8 + 16) += a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005650CC) ----------------------------------------------------
__int64 __fastcall LogicPlayerRankedSeasonData::getSeasonHighestPermillage(_DWORD *a1)
{
  int v1; // w9
  int v2; // w10
  __int64 result; // x0
  int v5; // w8

  v1 = a1[7];
  v2 = a1[9];
  if ( v1 > v2 )
    return a1[8];
  result = a1[10];
  if ( v2 <= v1 )
  {
    v5 = a1[8];
    if ( result >= v5 )
      return result;
    else
      return v5;
  }
  return result;
}

//----- (0000000000733A78) ----------------------------------------------------
bool __fastcall LogicPlayerRankedSeasonData::isSoloHighestRank(_DWORD *a1)
{
  int v1; // w8
  int v2; // w9

  v1 = a1[7];
  v2 = a1[9];
  if ( v1 > v2 )
    return 1;
  if ( v2 == v1 )
    return a1[8] > a1[10];
  return 0;
}

//----- (00000000007D03BC) ----------------------------------------------------
__int64 __fastcall LogicPlayerRankedSeasonData::getSeasonHighestRank(__int64 a1)
{
  return LogicMath::max(*(a1 + 28), *(a1 + 36));
}

//----- (00000000008CDE88) ----------------------------------------------------
// Alternative name is '_ZN27LogicPlayerRankedSeasonDataC1Ev'
long double __fastcall LogicPlayerRankedSeasonData::LogicPlayerRankedSeasonData(__int64 a1)
{
  long double result; // q0

  *a1 = off_D767D8;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 36) = 0u;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *&result = 0u;
  return result;
}
// D767D8: using guessed type void (__fastcall *off_D767D8[2])(LogicPlayerRankedSeasonData *__hidden this);

//----- (000000000097ACD8) ----------------------------------------------------
void __fastcall LogicPlayerRankedSeasonData::decode(__int64 a1, __int64 a2)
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

  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  *(a1 + 12) = (*(*a2 + 248LL))(a2);
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  *(a1 + 20) = (*(*a2 + 248LL))(a2);
  *(a1 + 24) = (*(*a2 + 248LL))(a2);
  *(a1 + 28) = (*(*a2 + 248LL))(a2);
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  *(a1 + 36) = (*(*a2 + 248LL))(a2);
  *(a1 + 40) = (*(*a2 + 248LL))(a2);
  *(a1 + 44) = (*(*a2 + 248LL))(a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  v4 = (*(*a2 + 248LL))(a2);
  if ( v4 >= 1 )
  {
    v5 = v4;
    v6 = 0;
    while ( 1 )
    {
      v8 = ___Znwm(0x18u);
      LogicPlayerRewardData::LogicPlayerRewardData(v8);
      LogicPlayerRewardData::decode(v8, a2);
      v9 = *(a1 + 68);
      if ( v9 != *(a1 + 64) )
        goto LABEL_4;
      v10 = 2 * v9 ? 2 * v9 : 5;
      if ( v9 >= v10 )
        goto LABEL_4;
      v11 = v10 >> 61 ? -1LL : 8LL * v10;
      v12 = ___Znam(v11);
      v13 = *(a1 + 56);
      v14 = (v9 - 1);
      v15 = v12;
      if ( v9 >= 1 )
        break;
LABEL_23:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(a1 + 68);
      }
      *(a1 + 56) = v15;
      *(a1 + 64) = v10;
LABEL_4:
      v7 = *(a1 + 56);
      ++v6;
      *(a1 + 68) = v9 + 1;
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
    v13 = *(a1 + 56);
    goto LABEL_23;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009A64D0) ----------------------------------------------------
void __fastcall LogicPlayerRankedSeasonData::~LogicPlayerRankedSeasonData(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[7];
  *a1 = off_D767D8;
  if ( v2 )
    ___ZdaPv(v2);
  ___ZdlPv(a1);
}
// D767D8: using guessed type void (__fastcall *off_D767D8[2])(LogicPlayerRankedSeasonData *__hidden this);

//----- (00000000009B4C50) ----------------------------------------------------
void __fastcall LogicPlayerRankedSeasonData::~LogicPlayerRankedSeasonData(_QWORD *a1)
{
  void *v1; // x0
  _QWORD *v2; // x19

  *a1 = off_D767D8;
  v2 = a1 + 7;
  v1 = a1[7];
  if ( v1 )
    ___ZdaPv(v1);
  *v2 = 0;
  v2[1] = 0;
}
// D767D8: using guessed type void (__fastcall *off_D767D8[2])(LogicPlayerRankedSeasonData *__hidden this);

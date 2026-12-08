//
// Group: LogicRankedSeason
// Total functions: 8
//

//----- (00000000001C9C48) ----------------------------------------------------
__int64 __fastcall LogicRankedSeason::getSeasonEndRewardConfig(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 result; // x0

  v2 = *(a1 + 60);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 48);
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *(result + 8) == a2 )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (00000000002652E0) ----------------------------------------------------
void __fastcall LogicRankedSeason::setNameTID(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 16);
  if ( v2 )
  {
    String::~String(*(a1 + 16));
    ___ZdlPv(v2);
  }
  *(a1 + 16) = a2;
}

//----- (00000000002A66B0) ----------------------------------------------------
__int64 __fastcall LogicRankedSeason::encode(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x21

  (*(*a2 + 128LL))(a2, *(a1 + 8));
  (*(*a2 + 56LL))(a2, *(a1 + 16));
  (*(*a2 + 128LL))(a2, *(a1 + 24));
  (*(*a2 + 128LL))(a2, *(a1 + 28));
  (*(*a2 + 128LL))(a2, *(a1 + 44));
  if ( *(a1 + 44) >= 1 )
  {
    v4 = 0;
    do
      LogicRewardConfig::encode(*(*(a1 + 32) + 8 * v4++), a2);
    while ( v4 < *(a1 + 44) );
  }
  result = (*(*a2 + 128LL))(a2, *(a1 + 60));
  if ( *(a1 + 60) >= 1 )
  {
    v6 = 0;
    do
      result = LogicRankRewardConfig::encode(*(*(a1 + 48) + 8 * v6++), a2);
    while ( v6 < *(a1 + 60) );
  }
  return result;
}

//----- (00000000002C302C) ----------------------------------------------------
// Alternative name is '_ZN17LogicRankedSeasonC1Ev'
long double __fastcall LogicRankedSeason::LogicRankedSeason(__int64 a1)
{
  long double result; // q0

  *(a1 + 8) = 0;
  *a1 = off_D7A188;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *&result = 0u;
  return result;
}
// D7A188: using guessed type void (__fastcall *off_D7A188[2])(LogicRankedSeason *__hidden this);

//----- (00000000003639C8) ----------------------------------------------------
void __fastcall LogicRankedSeason::destruct(__int64 a1)
{
  void *v1; // x20
  _QWORD *v2; // x21
  int v4; // w8
  __int64 i; // x22
  __int64 v6; // x9
  __int64 v7; // x20
  int v8; // w8
  __int64 j; // x22
  __int64 v10; // x9
  __int64 v11; // x20

  v2 = (a1 + 16);
  v1 = *(a1 + 16);
  if ( v1 )
  {
    String::~String(*(a1 + 16));
    ___ZdlPv(v1);
  }
  v4 = *(a1 + 60);
  *(a1 + 16) = 0;
  if ( v4 >= 1 )
  {
    for ( i = 0; i < v4; ++i )
    {
      v6 = *(a1 + 48);
      v7 = *(v6 + 8 * i);
      if ( v7 )
      {
        LogicRankRewardConfig::destruct(*(v6 + 8 * i));
        (*(*v7 + 8LL))(v7);
        v4 = *(a1 + 60);
      }
    }
  }
  v8 = *(a1 + 44);
  *(a1 + 60) = 0;
  if ( v8 >= 1 )
  {
    for ( j = 0; j < v8; ++j )
    {
      v10 = *(a1 + 32);
      v11 = *(v10 + 8 * j);
      if ( v11 )
      {
        LogicRewardConfig::destruct(*(v10 + 8 * j));
        (*(*v11 + 8LL))(v11);
        v8 = *(a1 + 44);
      }
    }
  }
  *(a1 + 8) = 0;
  *(a1 + 44) = 0;
  *(a1 + 60) = 0;
  *v2 = 0;
  v2[1] = 0;
}

//----- (0000000000968380) ----------------------------------------------------
void __fastcall LogicRankedSeason::decode(__int64 a1, __int64 a2)
{
  int v4; // w0
  int v5; // w21
  int v6; // w24
  __int64 v7; // x8
  _QWORD *v8; // x22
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
  int v29; // w0
  int v30; // w21
  int v31; // w24
  __int64 v32; // x8
  _QWORD *v33; // x22
  int v34; // w26
  int v35; // w27
  __int64 v36; // x0
  unsigned __int64 v37; // x0
  __int64 *v38; // x8
  __int64 v39; // x9
  unsigned __int64 v40; // x23
  __int64 v41; // x11
  int v42; // w9
  _QWORD *v43; // x10
  __int64 v44; // x9
  __int64 v45; // x10
  _OWORD *v46; // x14
  __int64 *v47; // x13
  __int128 *v48; // x8
  __int64 v49; // x15
  __int128 v50; // q0
  __int128 v51; // q1
  __int64 v52; // t1

  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  *(a1 + 16) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 24) = (*(*a2 + 248LL))(a2);
  *(a1 + 28) = (*(*a2 + 248LL))(a2);
  v4 = (*(*a2 + 248LL))(a2);
  if ( v4 >= 1 )
  {
    v5 = v4;
    v6 = 0;
    while ( 1 )
    {
      v8 = ___Znwm(0x18u);
      LogicRewardConfig::LogicRewardConfig(v8);
      LogicRewardConfig::decode(v8, a2);
      v9 = *(a1 + 44);
      if ( v9 == *(a1 + 40) )
      {
        v10 = 2 * v9 ? 2 * v9 : 5;
        if ( v9 < v10 )
          break;
      }
LABEL_4:
      v7 = *(a1 + 32);
      ++v6;
      *(a1 + 44) = v9 + 1;
      *(v7 + 8LL * v9) = v8;
      if ( v6 == v5 )
        goto LABEL_25;
    }
    if ( v10 >> 61 )
      v11 = -1;
    else
      v11 = 8LL * v10;
    v12 = ___Znam(v11);
    v13 = *(a1 + 32);
    v14 = (v9 - 1);
    v15 = v12;
    if ( v9 < 1 )
    {
LABEL_23:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(a1 + 44);
      }
      *(a1 + 32) = v15;
      *(a1 + 40) = v10;
      goto LABEL_4;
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
    v13 = *(a1 + 32);
    goto LABEL_23;
  }
LABEL_25:
  v29 = (*(*a2 + 248LL))(a2);
  if ( v29 >= 1 )
  {
    v30 = v29;
    v31 = 0;
    while ( 1 )
    {
      v33 = ___Znwm(0x10u);
      LogicRankRewardConfig::LogicRankRewardConfig(v33);
      LogicRankRewardConfig::decode(v33, a2);
      v34 = *(a1 + 60);
      if ( v34 != *(a1 + 56) )
        goto LABEL_28;
      v35 = 2 * v34 ? 2 * v34 : 5;
      if ( v34 >= v35 )
        goto LABEL_28;
      v36 = v35 >> 61 ? -1LL : 8LL * v35;
      v37 = ___Znam(v36);
      v38 = *(a1 + 48);
      v39 = (v34 - 1);
      v40 = v37;
      if ( v34 >= 1 )
        break;
LABEL_47:
      if ( v38 )
      {
        ___ZdaPv(v38);
        v34 = *(a1 + 60);
      }
      *(a1 + 48) = v40;
      *(a1 + 56) = v35;
LABEL_28:
      v32 = *(a1 + 48);
      ++v31;
      *(a1 + 60) = v34 + 1;
      *(v32 + 8LL * v34) = v33;
      if ( v31 == v30 )
        return;
    }
    v41 = v39 + 1;
    if ( (v39 + 1) >= 4 )
    {
      v44 = v39;
      if ( v37 >= &v38[v44 + 1] || (v20 = v37 + v44 * 8 + 8 > v38, v42 = v34, v43 = v37, !v20) )
      {
        v45 = v41 & 0x1FFFFFFFCLL;
        v46 = (v37 + 16);
        v42 = v34 - (v41 & 0xFFFFFFFC);
        v47 = &v38[v45];
        v43 = (v37 + v45 * 8);
        v48 = (v38 + 2);
        v49 = v41 & 0x1FFFFFFFCLL;
        do
        {
          v50 = *(v48 - 1);
          v51 = *v48;
          v49 -= 4;
          v48 += 2;
          *(v46 - 1) = v50;
          *v46 = v51;
          v46 += 2;
        }
        while ( v49 );
        v38 = v47;
        if ( v41 == (v41 & 0x1FFFFFFFCLL) )
          goto LABEL_46;
      }
    }
    else
    {
      v42 = v34;
      v43 = v37;
    }
    do
    {
      v52 = *v38++;
      --v42;
      *v43++ = v52;
    }
    while ( v42 > 0 );
LABEL_46:
    v38 = *(a1 + 48);
    goto LABEL_47;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000987074) ----------------------------------------------------
void __fastcall LogicRankedSeason::~LogicRankedSeason(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  _QWORD *v5; // x19
  void *v6; // t1

  *a1 = off_D7A188;
  v3 = a1 + 6;
  v2 = a1[6];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v6 = a1[4];
  v5 = a1 + 4;
  v4 = v6;
  if ( v6 )
    ___ZdaPv(v4);
  *v5 = 0;
  v5[1] = 0;
}
// D7A188: using guessed type void (__fastcall *off_D7A188[2])(LogicRankedSeason *__hidden this);

//----- (0000000000A0EECC) ----------------------------------------------------
void __fastcall LogicRankedSeason::~LogicRankedSeason(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0

  *a1 = off_D7A188;
  v3 = a1 + 6;
  v2 = a1[6];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v4 = a1[4];
  if ( v4 )
    ___ZdaPv(v4);
  ___ZdlPv(a1);
}
// D7A188: using guessed type void (__fastcall *off_D7A188[2])(LogicRankedSeason *__hidden this);

//
// Group: LogicRankedMatchRoundState
// Total functions: 10
//

//----- (000000000032293C) ----------------------------------------------------
__int64 __fastcall LogicRankedMatchRoundState::setUnlockedSeasonEndReward(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 72);
  if ( result )
  {
    LogicRankRewardConfig::destruct(result);
    result = *(a1 + 72);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 72) = 0;
  }
  *(a1 + 72) = a2;
  return result;
}

//----- (0000000000326180) ----------------------------------------------------
long double __fastcall LogicRankedMatchRoundState::destruct(__int64 a1)
{
  int *v1; // x20
  __int64 v2; // x22
  __int64 v4; // x23
  __int64 v5; // x21
  void *v6; // x0
  int *v7; // x20
  __int64 v8; // x23
  __int64 v9; // x21
  void *v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  _QWORD *v13; // x0
  __int64 v14; // x0
  long double result; // q0

  v2 = a1 + 56;
  v1 = *(a1 + 56);
  if ( v1 )
  {
    if ( v1[3] < 1 )
    {
      v1[3] = 0;
      v6 = *v1;
      if ( !*v1 )
        goto LABEL_10;
    }
    else
    {
      v4 = 0;
      do
      {
        v5 = *(*v1 + 8 * v4);
        if ( v5 )
        {
          LogicPlayerRewardData::destruct(*(*v1 + 8 * v4));
          (*(*v5 + 8LL))(v5);
          v1 = *v2;
        }
        ++v4;
      }
      while ( v4 < v1[3] );
      v1[3] = 0;
      if ( !v1 )
        goto LABEL_11;
      v6 = *v1;
      if ( !*v1 )
      {
LABEL_10:
        ___ZdlPv(v1);
LABEL_11:
        *v2 = 0;
        goto LABEL_12;
      }
    }
    ___ZdaPv(v6);
    goto LABEL_10;
  }
LABEL_12:
  v7 = *(a1 + 64);
  if ( !v7 )
    goto LABEL_23;
  if ( v7[3] < 1 )
  {
    v7[3] = 0;
    v10 = *v7;
    if ( !*v7 )
      goto LABEL_21;
    goto LABEL_20;
  }
  v8 = 0;
  do
  {
    v9 = *(*v7 + 8 * v8);
    if ( v9 )
    {
      LogicPlayerRewardData::destruct(*(*v7 + 8 * v8));
      (*(*v9 + 8LL))(v9);
      v7 = *(a1 + 64);
    }
    ++v8;
  }
  while ( v8 < v7[3] );
  v7[3] = 0;
  if ( !v7 )
    goto LABEL_22;
  v10 = *v7;
  if ( *v7 )
LABEL_20:
    ___ZdaPv(v10);
LABEL_21:
  ___ZdlPv(v7);
LABEL_22:
  *(a1 + 64) = 0;
LABEL_23:
  v11 = *(a1 + 72);
  if ( v11 )
  {
    LogicRankRewardConfig::destruct(v11);
    v12 = *(a1 + 72);
    if ( v12 )
      (*(*v12 + 8LL))(v12);
    *(a1 + 72) = 0;
  }
  v13 = *(a1 + 80);
  if ( v13 )
  {
    LogicRankedMatchResultDebugInfo::destruct(v13);
    v14 = *(a1 + 80);
    if ( v14 )
      (*(*v14 + 8LL))(v14);
    *(a1 + 80) = 0;
  }
  *(a1 + 36) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *v2 = 0u;
  *(v2 + 16) = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000003ED15C) ----------------------------------------------------
// Alternative name is '_ZN26LogicRankedMatchRoundStateC1EP10ByteStream'
__int64 __fastcall LogicRankedMatchRoundState::LogicRankedMatchRoundState(__int64 a1, __int64 a2)
{
  *a1 = off_D77EB0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 36) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  return LogicRankedMatchRoundState::decode(a1, a2);
}
// D77EB0: using guessed type void (__fastcall *off_D77EB0[2])(LogicRankedMatchRoundState *__hidden this);

//----- (0000000000572B88) ----------------------------------------------------
__int64 __fastcall LogicRankedMatchRoundState::decode(__int64 a1, __int64 a2)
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
  int v31; // w0
  int v32; // w21
  _QWORD *v33; // x22
  int v34; // w24
  __int64 *v35; // x8
  __int64 v36; // x22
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
  _QWORD *v57; // x21
  __int64 result; // x0
  _QWORD *v59; // x21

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
  if ( (v4 & 0x80000000) == 0 )
  {
    v5 = v4;
    v6 = ___Znwm(0x10u);
    *v6 = 0;
    v6[1] = 0;
    *(v6 + 2) = v5;
    *v6 = ___Znam(8LL * v5);
    *(a1 + 56) = v6;
    if ( v5 )
    {
      v7 = 0;
      while ( 1 )
      {
        v9 = ___Znwm(0x18u);
        LogicPlayerRewardData::LogicPlayerRewardData(v9);
        LogicPlayerRewardData::decode(v9, a2);
        v10 = *(a1 + 56);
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
  v31 = (*(*a2 + 248LL))(a2);
  if ( (v31 & 0x80000000) == 0 )
  {
    v32 = v31;
    v33 = ___Znwm(0x10u);
    *v33 = 0;
    v33[1] = 0;
    *(v33 + 2) = v32;
    *v33 = ___Znam(8LL * v32);
    *(a1 + 64) = v33;
    if ( v32 )
    {
      v34 = 0;
      while ( 1 )
      {
        v36 = ___Znwm(0x18u);
        LogicPlayerRewardData::LogicPlayerRewardData(v36);
        LogicPlayerRewardData::decode(v36, a2);
        v37 = *(a1 + 64);
        v38 = *(v37 + 12);
        if ( v38 == *(v37 + 8) )
        {
          v39 = 2 * v38 ? 2 * v38 : 5;
          if ( v38 < v39 )
            break;
        }
LABEL_30:
        v35 = *v37;
        ++v34;
        *(v37 + 12) = v38 + 1;
        v35[v38] = v36;
        if ( v34 == v32 )
          goto LABEL_51;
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
LABEL_49:
        if ( v42 )
        {
          ___ZdaPv(v42);
          v38 = *(v37 + 12);
        }
        *v37 = v44;
        *(v37 + 8) = v39;
        goto LABEL_30;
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
            goto LABEL_48;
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
LABEL_48:
      v42 = *v37;
      goto LABEL_49;
    }
  }
LABEL_51:
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v57 = ___Znwm(0x10u);
    LogicRankRewardConfig::LogicRankRewardConfig(v57);
    *(a1 + 72) = v57;
    LogicRankRewardConfig::decode(v57, a2);
  }
  result = (*(*a2 + 208LL))(a2);
  if ( (result & 1) != 0 )
  {
    v59 = ___Znwm(0x20u);
    LogicRankedMatchResultDebugInfo::LogicRankedMatchResultDebugInfo(v59);
    *(a1 + 80) = v59;
    return LogicRankedMatchResultDebugInfo::decode(v59, a2);
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006034B8) ----------------------------------------------------
__int64 __fastcall LogicRankedMatchRoundState::findMatchingMidSeasonRewardBefore(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v3; // x8
  __int64 i; // x22
  __int64 v7; // x0

  v2 = 0;
  if ( a2 )
  {
    v3 = *(a1 + 56);
    if ( v3 )
    {
      if ( *(a2 + 8) && *(v3 + 12) >= 1 )
      {
        for ( i = 0; i < *(v3 + 12); ++i )
        {
          v2 = *(*v3 + 8 * i);
          if ( v2 )
          {
            v7 = *(v2 + 8);
            if ( v7 )
            {
              if ( LogicRewardConfig::isSame(v7, *(a2 + 8)) )
                return v2;
              v3 = *(a1 + 56);
            }
          }
        }
      }
      return 0;
    }
  }
  return v2;
}

//----- (000000000061A5DC) ----------------------------------------------------
_QWORD *__fastcall LogicRankedMatchRoundState::setDebugInfo(__int64 a1, __int64 a2)
{
  _QWORD *result; // x0

  result = *(a1 + 80);
  if ( result )
  {
    LogicRankedMatchResultDebugInfo::destruct(result);
    result = *(a1 + 80);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 80) = 0;
  }
  *(a1 + 80) = a2;
  return result;
}

//----- (000000000073E0D8) ----------------------------------------------------
void __fastcall LogicRankedMatchRoundState::addMidSeasonRewardDataBefore(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 56);
  if ( !v2 )
  {
    v2 = ___Znwm(0x10u);
    *v2 = 0;
    v2[1] = 0;
    *(a1 + 56) = v2;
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

//----- (000000000085CBE8) ----------------------------------------------------
void __fastcall LogicRankedMatchRoundState::addMidSeasonRewardData(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 64);
  if ( !v2 )
  {
    v2 = ___Znwm(0x10u);
    *v2 = 0;
    v2[1] = 0;
    *(a1 + 64) = v2;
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

//----- (000000000087B5F8) ----------------------------------------------------
// Alternative name is '_ZN26LogicRankedMatchRoundStateC1Ev'
long double __fastcall LogicRankedMatchRoundState::LogicRankedMatchRoundState(__int64 a1)
{
  long double result; // q0

  *a1 = off_D77EB0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 36) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *&result = 0u;
  return result;
}
// D77EB0: using guessed type void (__fastcall *off_D77EB0[2])(LogicRankedMatchRoundState *__hidden this);

//----- (00000000008E26BC) ----------------------------------------------------
__int64 __fastcall LogicRankedMatchRoundState::encode(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x21
  void (__fastcall *v10)(__int64, __int64); // x8
  __int64 (__fastcall *v11)(__int64, __int64); // x2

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
  v4 = *(a1 + 56);
  if ( v4 )
  {
    (*(*a2 + 128LL))(a2, *(v4 + 12));
    v5 = *(a1 + 56);
    if ( *(v5 + 12) >= 1 )
    {
      v6 = 0;
      do
      {
        LogicPlayerRewardData::encode(*(*v5 + 8 * v6), a2);
        v5 = *(a1 + 56);
        ++v6;
      }
      while ( v6 < *(v5 + 12) );
    }
    v7 = *(a1 + 64);
    if ( v7 )
      goto LABEL_6;
LABEL_11:
    (*(*a2 + 128LL))(a2, 0xFFFFFFFFLL);
    goto LABEL_12;
  }
  (*(*a2 + 128LL))(a2, 0xFFFFFFFFLL);
  v7 = *(a1 + 64);
  if ( !v7 )
    goto LABEL_11;
LABEL_6:
  (*(*a2 + 128LL))(a2, *(v7 + 12));
  v8 = *(a1 + 64);
  if ( *(v8 + 12) >= 1 )
  {
    v9 = 0;
    do
    {
      LogicPlayerRewardData::encode(*(*v8 + 8 * v9), a2);
      v8 = *(a1 + 64);
      ++v9;
    }
    while ( v9 < *(v8 + 12) );
  }
LABEL_12:
  v10 = *(*a2 + 64LL);
  if ( *(a1 + 72) )
  {
    v10(a2, 1);
    LogicRankRewardConfig::encode(*(a1 + 72), a2);
  }
  else
  {
    v10(a2, 0);
  }
  v11 = *(*a2 + 64LL);
  if ( !*(a1 + 80) )
    return v11(a2, 0);
  v11(a2, 1);
  return LogicRankedMatchResultDebugInfo::encode(*(a1 + 80), a2);
}

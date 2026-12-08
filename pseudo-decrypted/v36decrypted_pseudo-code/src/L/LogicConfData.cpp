//
// Group: LogicConfData
// Total functions: 44
//

//----- (00000000001A17A0) ----------------------------------------------------
__int64 __fastcall LogicConfData::getTimeUntilNextEvent(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x11
  __int64 v3; // x10
  __int64 v4; // x12
  int v5; // w12

  v1 = *(result + 52);
  if ( v1 < 1 )
    return 0xFFFFFFFFLL;
  v2 = *(result + 40);
  v3 = 0;
  LODWORD(result) = -1;
  do
  {
    v4 = *(v2 + 8 * v3++);
    v5 = *(v4 + 8);
    if ( v5 < result || result == -1 )
      result = v5;
    else
      result = result;
  }
  while ( v3 < v1 );
  return result;
}

//----- (00000000001AEB20) ----------------------------------------------------
__int64 __fastcall LogicConfData::getCurrentChallenegeMap(__int64 a1)
{
  int v1; // w9
  __int64 *v2; // x8
  __int64 v3; // x10
  __int64 v4; // x11
  __int64 v5; // x11
  __int64 v6; // x12
  int v7; // w14
  int v8; // w15
  __int64 *v9; // x16
  __int64 v10; // x17
  __int64 v11; // x8
  bool v12; // cc

  v1 = *(a1 + 36);
  if ( v1 < 1 )
    goto LABEL_8;
  v2 = *(a1 + 24);
  v3 = *(a1 + 36);
  do
  {
    v4 = *v2;
    if ( *(*v2 + 4) == 20 )
      break;
    --v3;
    ++v2;
  }
  while ( v3 );
  if ( v4 )
    LODWORD(v3) = *(v4 + 80);
  else
LABEL_8:
    LODWORD(v3) = 0;
  v5 = *(a1 + 20);
  if ( v5 < 1 || v1 < 1 )
    return 0;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = **(*(a1 + 8) + 8 * v6);
    if ( (v8 - 20) <= 4 )
    {
      v9 = *(a1 + 24);
      v10 = *(a1 + 36);
      while ( 1 )
      {
        v11 = *v9;
        if ( *(*v9 + 4) == v8 )
          break;
        --v10;
        ++v9;
        if ( !v10 )
          goto LABEL_12;
      }
      if ( v11 )
      {
        v12 = v3 < v7;
        v7 += *(v11 + 56);
        if ( !v12 && v3 < v7 )
          return *v9;
      }
    }
LABEL_12:
    if ( ++v6 >= v5 )
      return 0;
  }
}

//----- (000000000023BB08) ----------------------------------------------------
bool __fastcall LogicConfData::isSupportDisabled(__int64 a1)
{
  __int64 v1; // x8
  _QWORD *v2; // x9
  _DWORD *v3; // x10
  int v4; // w8

  v1 = *(a1 + 140);
  if ( v1 < 1 )
    goto LABEL_8;
  v2 = *(a1 + 128);
  while ( 1 )
  {
    v3 = *v2;
    if ( **v2 == 61 )
      break;
    --v1;
    ++v2;
    if ( !v1 )
      goto LABEL_8;
  }
  if ( v3 )
    v4 = v3[1];
  else
LABEL_8:
    v4 = -1;
  return v4 > 36218;
}

//----- (000000000026187C) ----------------------------------------------------
__int64 __fastcall LogicConfData::getIntValue(__int64 a1, int a2, unsigned int a3)
{
  __int64 v3; // x8
  _QWORD *i; // x9
  _DWORD *v5; // x10

  v3 = *(a1 + 140);
  if ( v3 >= 1 )
  {
    for ( i = *(a1 + 128); ; ++i )
    {
      v5 = *i;
      if ( **i == a2 )
        break;
      if ( !--v3 )
        return a3;
    }
    if ( v5 )
      return v5[1];
  }
  return a3;
}

//----- (00000000002A7964) ----------------------------------------------------
__int64 __fastcall LogicConfData::getChallengeLivesPurchasesRemaining(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x9
  __int64 *v5; // x8
  __int64 v6; // x11
  __int64 v7; // x12
  __int64 v8; // x11
  int v9; // w8
  int v10; // w12
  __int64 v11; // x11
  _QWORD *v12; // x12
  _DWORD *v13; // x14
  bool v14; // cc
  __int64 v15; // x11
  __int64 v16; // x12

  if ( a2 )
  {
    LODWORD(v2) = *(a2 + 92);
    if ( !v2 )
      return v2;
    v3 = *(a1 + 36);
    v4 = *(a2 + 60);
    if ( v3 < 1 )
      goto LABEL_12;
    v5 = *(a1 + 24);
    v6 = *(a1 + 36);
    while ( 1 )
    {
      v7 = *v5;
      if ( *(*v5 + 4) == 20 )
        break;
      --v6;
      ++v5;
      if ( !v6 )
        goto LABEL_12;
    }
    if ( v7 )
    {
      v8 = *(v7 + 72);
      v9 = 0;
      v10 = *(v8 + 12);
      if ( v10 && v10 > v4 )
        v9 = *(*v8 + 4 * v4);
    }
    else
    {
LABEL_12:
      v9 = 0;
    }
    v11 = *(a1 + 140);
    if ( v11 < 1 )
      goto LABEL_20;
    v12 = *(a1 + 128);
    do
    {
      v13 = *v12;
      if ( **v12 == 10039 )
        break;
      --v11;
      ++v12;
    }
    while ( v11 );
    if ( v13 )
      LOBYTE(v11) = v13[1] < 1;
    else
LABEL_20:
      LOBYTE(v11) = 0;
    v14 = v9 < 1;
    LODWORD(v2) = 0;
    if ( v14 || (v11 & 1) != 0 || v3 < 1 )
      return v2;
    v15 = 0;
    while ( 1 )
    {
      v16 = *(*(a1 + 24) + 8 * v15);
      if ( *(v16 + 4) == 20 )
        break;
      if ( ++v15 >= v3 )
        return 0;
    }
    if ( v16 )
    {
      v2 = *(v16 + 72);
      if ( v2 )
        LODWORD(v2) = *(v2 + 12) - v4;
      return v2;
    }
  }
  return 0;
}

//----- (00000000002CB6D4) ----------------------------------------------------
__int64 __fastcall LogicConfData::isFutureEvent(__int64 a1, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(a1 + 52);
  while ( v2 >= 1 )
  {
    if ( *(*(a1 + 40) + 8 * v2-- - 8) == a2 )
      return 1;
  }
  return 0;
}

//----- (00000000002DD094) ----------------------------------------------------
_DWORD *__fastcall LogicConfData::getTimedIntValue(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  _DWORD *result; // x0

  v2 = *(a1 + 156);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 144);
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

//----- (0000000000317ACC) ----------------------------------------------------
__int64 __fastcall LogicConfData::getFutureEventForSlot(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 result; // x0

  v2 = *(a1 + 52);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 40);
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *(result + 4) == a2 )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (0000000000366354) ----------------------------------------------------
__int64 __fastcall LogicConfData::findEventByGmv(__int64 a1, int a2)
{
  __int64 v4; // x22
  __int64 v5; // x21

  if ( *(a1 + 36) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 24) + 8 * v4);
    if ( EventData::getGameModeVariation(v5) == a2 )
      break;
    if ( ++v4 >= *(a1 + 36) )
      return 0;
  }
  return v5;
}

//----- (00000000003EB468) ----------------------------------------------------
// Alternative name is '_ZN13LogicConfDataC1Ev'
long double __fastcall LogicConfData::LogicConfData(__int64 a1)
{
  long double result; // q0

  *a1 = -1;
  *(a1 + 88) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 104) = 1;
  *&result = 0u;
  return result;
}

//----- (00000000003FEA44) ----------------------------------------------------
__int64 __fastcall LogicConfData::getPriceForChallengeLives(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 *i; // x9
  __int64 v4; // x10
  __int64 v5; // x8
  __int64 result; // x0
  int v7; // w9

  v2 = *(a1 + 36);
  if ( v2 < 1 )
    return 0;
  for ( i = *(a1 + 24); ; ++i )
  {
    v4 = *i;
    if ( *(*i + 4) == 20 )
      break;
    if ( !--v2 )
      return 0;
  }
  if ( !v4 )
    return 0;
  v5 = *(v4 + 72);
  result = 0;
  v7 = *(v5 + 12);
  if ( v7 )
  {
    if ( v7 > a2 )
      return *(*v5 + 4LL * a2);
  }
  return result;
}

//----- (000000000040ED90) ----------------------------------------------------
void __fastcall LogicConfData::addIntValue(__int64 a1, int a2, int a3)
{
  int *v6; // x0
  int v7; // w22
  int *v8; // x20
  int v9; // w23
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int64 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x21
  __int64 v15; // x11
  int v16; // w9
  _QWORD *v17; // x10
  int *v18; // x0
  __int64 v19; // x0
  unsigned __int64 v20; // x0
  __int64 v21; // x9
  __int64 v22; // x11
  int v23; // w9
  _QWORD *v24; // x10
  __int64 v25; // x9
  bool v26; // cc
  __int64 v27; // x10
  _OWORD *v28; // x14
  __int64 *v29; // x13
  __int128 *v30; // x8
  __int64 v31; // x15
  __int128 v32; // q0
  __int128 v33; // q1
  __int64 v34; // t1
  __int64 v35; // x9
  __int64 v36; // x10
  _OWORD *v37; // x14
  __int64 *v38; // x13
  __int128 *v39; // x8
  __int64 v40; // x15
  __int128 v41; // q0
  __int128 v42; // q1
  __int64 v43; // t1
  __int64 v44; // x8

  if ( (a2 - 10000) >= 0x15F91 )
  {
    v6 = ___Znwm(8u);
    *v6 = a2;
    v6[1] = a3;
    v7 = *(a1 + 140);
    v8 = v6;
    if ( v7 != *(a1 + 136) )
      goto LABEL_42;
    v9 = 2 * v7 ? 2 * v7 : 5;
    if ( v7 >= v9 )
      goto LABEL_42;
    if ( v9 >> 61 )
      v10 = -1;
    else
      v10 = 8LL * v9;
    v11 = ___Znam(v10);
    v12 = *(a1 + 128);
    v13 = (v7 - 1);
    v14 = v11;
    if ( v7 < 1 )
      goto LABEL_39;
    v15 = v13 + 1;
    if ( (v13 + 1) >= 4 )
    {
      v25 = 8 * v13 + 8;
      if ( v11 >= v12 + v25 || (v26 = v11 + v25 > v12, v16 = v7, v17 = v11, !v26) )
      {
        v27 = v15 & 0x1FFFFFFFCLL;
        v28 = (v11 + 16);
        v16 = v7 - (v15 & 0xFFFFFFFC);
        v29 = &v12[v27];
        v17 = (v11 + v27 * 8);
        v30 = (v12 + 2);
        v31 = v15 & 0x1FFFFFFFCLL;
        do
        {
          v32 = *(v30 - 1);
          v33 = *v30;
          v31 -= 4;
          v30 += 2;
          *(v28 - 1) = v32;
          *v28 = v33;
          v28 += 2;
        }
        while ( v31 );
        v12 = v29;
        if ( v15 == (v15 & 0x1FFFFFFFCLL) )
          goto LABEL_38;
      }
    }
    else
    {
      v16 = v7;
      v17 = v11;
    }
    do
    {
      v34 = *v12++;
      --v16;
      *v17++ = v34;
    }
    while ( v16 > 0 );
LABEL_38:
    v12 = *(a1 + 128);
LABEL_39:
    if ( v12 )
    {
      ___ZdaPv(v12);
      v7 = *(a1 + 140);
    }
    *(a1 + 128) = v14;
    *(a1 + 136) = v9;
    goto LABEL_42;
  }
  if ( LogicConfData::getDefaultIntValue(a2) == a3 )
    return;
  v18 = ___Znwm(8u);
  *v18 = a2;
  v18[1] = a3;
  v7 = *(a1 + 140);
  v8 = v18;
  if ( v7 == *(a1 + 136) )
  {
    v9 = 2 * v7 ? 2 * v7 : 5;
    if ( v7 < v9 )
    {
      if ( v9 >> 61 )
        v19 = -1;
      else
        v19 = 8LL * v9;
      v20 = ___Znam(v19);
      v12 = *(a1 + 128);
      v21 = (v7 - 1);
      v14 = v20;
      if ( v7 < 1 )
        goto LABEL_39;
      v22 = v21 + 1;
      if ( (v21 + 1) >= 4 )
      {
        v35 = 8 * v21 + 8;
        if ( v20 >= v12 + v35 || (v26 = v20 + v35 > v12, v23 = v7, v24 = v20, !v26) )
        {
          v36 = v22 & 0x1FFFFFFFCLL;
          v37 = (v20 + 16);
          v23 = v7 - (v22 & 0xFFFFFFFC);
          v38 = &v12[v36];
          v24 = (v20 + v36 * 8);
          v39 = (v12 + 2);
          v40 = v22 & 0x1FFFFFFFCLL;
          do
          {
            v41 = *(v39 - 1);
            v42 = *v39;
            v40 -= 4;
            v39 += 2;
            *(v37 - 1) = v41;
            *v37 = v42;
            v37 += 2;
          }
          while ( v40 );
          v12 = v38;
          if ( v22 == (v22 & 0x1FFFFFFFCLL) )
            goto LABEL_38;
        }
      }
      else
      {
        v23 = v7;
        v24 = v20;
      }
      do
      {
        v43 = *v12++;
        --v23;
        *v24++ = v43;
      }
      while ( v23 > 0 );
      goto LABEL_38;
    }
  }
LABEL_42:
  v44 = *(a1 + 128);
  *(a1 + 140) = v7 + 1;
  *(v44 + 8LL * v7) = v8;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000041F460) ----------------------------------------------------
bool LogicConfData::isNonGreenlitMapPlayableWithFriends()
{
  return (LogicVersion::isChinaVersion() & 1) == 0;
}

//----- (000000000042DF94) ----------------------------------------------------
void __fastcall LogicConfData::decodeIntList(__int64 a1, __int64 a2)
{
  int v4; // w0
  int v5; // w21
  int i; // w24
  int v7; // w26
  int *v8; // x8
  int v9; // w0
  int v10; // w22
  int v11; // w27
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  int *v14; // x8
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

  *(a2 + 12) = 0;
  v4 = (*(*a1 + 248LL))(a1);
  if ( v4 >= 1 )
  {
    v5 = v4;
    for ( i = 0; i != v5; ++i )
    {
      v9 = (*(*a1 + 248LL))(a1);
      v7 = *(a2 + 12);
      v10 = v9;
      if ( v7 != *(a2 + 8) )
        goto LABEL_4;
      v11 = 2 * v7 ? 2 * v7 : 5;
      if ( v7 >= v11 )
        goto LABEL_4;
      if ( v11 >> 62 )
        v12 = -1;
      else
        v12 = 4LL * v11;
      v13 = ___Znam(v12);
      v14 = *a2;
      v15 = (v7 - 1);
      v16 = v13;
      if ( v7 >= 1 )
      {
        v17 = v15 + 1;
        if ( (v15 + 1) >= 8 )
        {
          v20 = v15;
          if ( v13 >= &v14[v20 + 1] || (v21 = v13 + v20 * 4 + 4 > v14, v18 = *a2, v19 = v13, !v21) )
          {
            v22 = v17 & 0x1FFFFFFF8LL;
            v23 = (v13 + 16);
            v7 -= v17 & 0xFFFFFFF8;
            v18 = &v14[v22];
            v19 = (v13 + v22 * 4);
            v24 = (v14 + 4);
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
          v18 = *a2;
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
      v7 = *(a2 + 12);
      *a2 = v16;
      *(a2 + 8) = v11;
LABEL_4:
      v8 = *a2;
      *(a2 + 12) = v7 + 1;
      v8[v7] = v10;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000458C60) ----------------------------------------------------
void __fastcall LogicConfData::copyIntList(int *a1, __int64 a2)
{
  __int64 i; // x22
  int v5; // w25
  int v6; // w8
  int *v7; // x9
  __int64 v8; // x24
  int v9; // w26
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  int *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x21
  __int64 v15; // x11
  int *v16; // x9
  _DWORD *v17; // x10
  __int64 v18; // x9
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x13
  __int128 *v22; // x14
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  int v26; // t1

  if ( a1[3] >= 1 )
  {
    for ( i = 0; i < a1[3]; ++i )
    {
      v5 = *(a2 + 12);
      v8 = *a1;
      if ( v5 != *(a2 + 8) )
        goto LABEL_4;
      v9 = 2 * v5 ? 2 * v5 : 5;
      if ( v5 >= v9 )
        goto LABEL_4;
      if ( v9 >> 62 )
        v10 = -1;
      else
        v10 = 4LL * v9;
      v11 = ___Znam(v10);
      v12 = *a2;
      v13 = (v5 - 1);
      v14 = v11;
      if ( v5 >= 1 )
      {
        v15 = v13 + 1;
        if ( (v13 + 1) >= 8 )
        {
          v18 = v13;
          if ( v11 >= &v12[v18 + 1] || (v19 = v11 + v18 * 4 + 4 > v12, v16 = *a2, v17 = v11, !v19) )
          {
            v20 = v15 & 0x1FFFFFFF8LL;
            v21 = (v11 + 16);
            v5 -= v15 & 0xFFFFFFF8;
            v16 = &v12[v20];
            v17 = (v11 + v20 * 4);
            v22 = (v12 + 4);
            v23 = v15 & 0x1FFFFFFF8LL;
            do
            {
              v24 = *(v22 - 1);
              v25 = *v22;
              v23 -= 8;
              v22 += 2;
              *(v21 - 1) = v24;
              *v21 = v25;
              v21 += 2;
            }
            while ( v23 );
            if ( v15 == (v15 & 0x1FFFFFFF8LL) )
              goto LABEL_22;
          }
        }
        else
        {
          v16 = *a2;
          v17 = v11;
        }
        do
        {
          v26 = *v16++;
          --v5;
          *v17++ = v26;
        }
        while ( v5 > 0 );
      }
LABEL_22:
      if ( v12 )
        ___ZdaPv(v12);
      v5 = *(a2 + 12);
      *a2 = v14;
      *(a2 + 8) = v9;
LABEL_4:
      v6 = *(v8 + 4 * i);
      v7 = *a2;
      *(a2 + 12) = v5 + 1;
      v7[v5] = v6;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000004698D8) ----------------------------------------------------
_DWORD *__fastcall LogicConfData::getIntValueEntry(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  _DWORD *result; // x0

  v2 = *(a1 + 140);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 128);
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

//----- (0000000000513DF0) ----------------------------------------------------
bool __fastcall LogicConfData::isModuloOn(__int64 a1, int a2, int a3)
{
  __int64 v3; // x8
  _QWORD *i; // x9
  _DWORD *v5; // x10
  int v6; // w8

  v3 = *(a1 + 140);
  if ( v3 < 1 )
    return 0;
  for ( i = *(a1 + 128); ; ++i )
  {
    v5 = *i;
    if ( **i == a3 )
      break;
    if ( !--v3 )
      return 0;
  }
  if ( v5 && (v6 = v5[1], v6 >= 1) )
    return a2 % (0x186A0u / v6) == 0;
  else
    return 0;
}

//----- (000000000051A1F0) ----------------------------------------------------
__int64 __fastcall LogicConfData::getIntValue(__int64 a1, int a2)
{
  __int64 v2; // x8
  _QWORD *i; // x9
  _DWORD *v4; // x10

  v2 = *(a1 + 140);
  if ( v2 < 1 )
    return LogicConfData::getDefaultIntValue(a2);
  for ( i = *(a1 + 128); ; ++i )
  {
    v4 = *i;
    if ( **i == a2 )
      break;
    if ( !--v2 )
      return LogicConfData::getDefaultIntValue(a2);
  }
  if ( v4 )
    return v4[1];
  else
    return LogicConfData::getDefaultIntValue(a2);
}

//----- (000000000058EB78) ----------------------------------------------------
double LogicConfData::createBrawlPassTailReward()
{
  __int64 v0; // x0
  double result; // d0

  v0 = ___Znwm(0x18u);
  *(v0 + 8) = 0;
  *(v0 + 16) = 0;
  *v0 = 0x10000000ELL;
  *&result = 0x10000000ELL;
  return result;
}

//----- (0000000000595528) ----------------------------------------------------
__int64 __fastcall LogicConfData::getChallengeWins(__int64 a1)
{
  __int64 v1; // x8
  __int64 *i; // x9
  __int64 v3; // x10

  v1 = *(a1 + 36);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 24); ; ++i )
  {
    v3 = *i;
    if ( *(*i + 4) == 20 )
      break;
    if ( !--v1 )
      return 0;
  }
  if ( v3 )
    return *(v3 + 80);
  else
    return 0;
}

//----- (00000000005E63B8) ----------------------------------------------------
void __fastcall LogicConfData::addTimedIntValue(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 156);
  if ( v2 != *(a1 + 152) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 144);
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
    v8 = *(a1 + 144);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 156);
  }
  *(a1 + 144) = v10;
  *(a1 + 152) = v5;
LABEL_22:
  v24 = *(a1 + 144);
  *(a1 + 156) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000621964) ----------------------------------------------------
void __fastcall LogicConfData::destruct(__int64 a1)
{
  int v1; // w8
  __int64 i; // x21
  __int64 v4; // x9
  void *v5; // x20
  int v6; // w8
  __int64 j; // x21
  __int64 v8; // x9
  void *v9; // x20
  int v10; // w8
  __int64 k; // x21
  __int64 v12; // x9
  void *v13; // x20
  int v14; // w9
  int v15; // w9
  int v16; // w9
  int v17; // w9
  _QWORD **v18; // x13
  int v19; // w8
  _QWORD *v20; // x20
  unsigned __int64 v21; // x10
  int v22; // w9
  _QWORD **v23; // x11
  _OWORD *v24; // x13
  __int64 v25; // x14
  __int128 v26; // q1
  _QWORD *v27; // x10
  void **v28; // x13
  int v29; // w8
  void *v30; // x0
  unsigned __int64 v31; // x10
  int v32; // w9
  void **v33; // x11
  _OWORD *v34; // x13
  __int64 v35; // x14
  __int128 v36; // q1
  _QWORD *v37; // x10
  _QWORD **v38; // x13
  int v39; // w8
  _QWORD *v40; // x20
  unsigned __int64 v41; // x10
  int v42; // w9
  _QWORD **v43; // x11
  _OWORD *v44; // x13
  __int64 v45; // x14
  __int128 v46; // q1
  _QWORD *v47; // x10
  void **v48; // x13
  int v49; // w8
  void *v50; // x20
  unsigned __int64 v51; // x10
  int v52; // w9
  void **v53; // x11
  _OWORD *v54; // x13
  __int64 v55; // x14
  __int128 v56; // q1
  _QWORD *v57; // x10

  v1 = *(a1 + 20);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(a1 + 8);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        EventSlot::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
        v1 = *(a1 + 20);
      }
    }
  }
  v6 = *(a1 + 36);
  if ( v6 >= 1 )
  {
    for ( j = 0; j < v6; ++j )
    {
      v8 = *(a1 + 24);
      v9 = *(v8 + 8 * j);
      if ( v9 )
      {
        EventData::destruct(*(v8 + 8 * j));
        ___ZdlPv(v9);
        v6 = *(a1 + 36);
      }
    }
  }
  v10 = *(a1 + 52);
  if ( v10 >= 1 )
  {
    for ( k = 0; k < v10; ++k )
    {
      v12 = *(a1 + 40);
      v13 = *(v12 + 8 * k);
      if ( v13 )
      {
        EventData::destruct(*(v12 + 8 * k));
        ___ZdlPv(v13);
        v10 = *(a1 + 52);
      }
    }
  }
  v14 = *(a1 + 124);
  if ( v14 )
  {
    do
    {
      v18 = *(a1 + 112);
      v19 = v14 - 1;
      v20 = *v18;
      *(a1 + 124) = v14 - 1;
      if ( v14 - 1 >= 1 )
      {
        v21 = (v14 - 2) + 1LL;
        v22 = v14 - 1;
        v23 = v18;
        if ( v21 < 4 )
          goto LABEL_27;
        v22 = v19 - (v21 & 0xFFFFFFFC);
        v23 = &v18[v21 & 0x1FFFFFFFCLL];
        v24 = v18 + 2;
        v25 = v21 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 + 8);
          v25 -= 4;
          *(v24 - 1) = *(v24 - 8);
          *v24 = v26;
          v24 += 2;
        }
        while ( v25 );
        if ( v21 != (v21 & 0x1FFFFFFFCLL) )
        {
LABEL_27:
          v27 = v23 + 1;
          do
          {
            --v22;
            *(v27 - 1) = *v27;
            ++v27;
          }
          while ( v22 > 0 );
        }
      }
      if ( v20 )
      {
        ReleaseEntry::destruct(v20);
        ___ZdlPv(v20);
        v19 = *(a1 + 124);
      }
      v14 = v19;
    }
    while ( v19 );
  }
  v15 = *(a1 + 140);
  if ( v15 )
  {
    do
    {
      v28 = *(a1 + 128);
      v29 = v15 - 1;
      v30 = *v28;
      *(a1 + 140) = v15 - 1;
      if ( v15 - 1 >= 1 )
      {
        v31 = (v15 - 2) + 1LL;
        v32 = v15 - 1;
        v33 = v28;
        if ( v31 < 4 )
          goto LABEL_37;
        v32 = v29 - (v31 & 0xFFFFFFFC);
        v33 = &v28[v31 & 0x1FFFFFFFCLL];
        v34 = v28 + 2;
        v35 = v31 & 0x1FFFFFFFCLL;
        do
        {
          v36 = *(v34 + 8);
          v35 -= 4;
          *(v34 - 1) = *(v34 - 8);
          *v34 = v36;
          v34 += 2;
        }
        while ( v35 );
        if ( v31 != (v31 & 0x1FFFFFFFCLL) )
        {
LABEL_37:
          v37 = v33 + 1;
          do
          {
            --v32;
            *(v37 - 1) = *v37;
            ++v37;
          }
          while ( v32 > 0 );
        }
      }
      if ( v30 )
      {
        ___ZdlPv(v30);
        v29 = *(a1 + 140);
      }
      v15 = v29;
    }
    while ( v29 );
  }
  v16 = *(a1 + 156);
  if ( v16 )
  {
    do
    {
      v38 = *(a1 + 144);
      v39 = v16 - 1;
      v40 = *v38;
      *(a1 + 156) = v16 - 1;
      if ( v16 - 1 >= 1 )
      {
        v41 = (v16 - 2) + 1LL;
        v42 = v16 - 1;
        v43 = v38;
        if ( v41 < 4 )
          goto LABEL_47;
        v42 = v39 - (v41 & 0xFFFFFFFC);
        v43 = &v38[v41 & 0x1FFFFFFFCLL];
        v44 = v38 + 2;
        v45 = v41 & 0x1FFFFFFFCLL;
        do
        {
          v46 = *(v44 + 8);
          v45 -= 4;
          *(v44 - 1) = *(v44 - 8);
          *v44 = v46;
          v44 += 2;
        }
        while ( v45 );
        if ( v41 != (v41 & 0x1FFFFFFFCLL) )
        {
LABEL_47:
          v47 = v43 + 1;
          do
          {
            --v42;
            *(v47 - 1) = *v47;
            ++v47;
          }
          while ( v42 > 0 );
        }
      }
      if ( v40 )
      {
        TimedIntValueEntry::destruct(v40);
        ___ZdlPv(v40);
        v39 = *(a1 + 156);
      }
      v16 = v39;
    }
    while ( v39 );
  }
  v17 = *(a1 + 172);
  if ( v17 )
  {
    do
    {
      v48 = *(a1 + 160);
      v49 = v17 - 1;
      v50 = *v48;
      *(a1 + 172) = v17 - 1;
      if ( v17 - 1 >= 1 )
      {
        v51 = (v17 - 2) + 1LL;
        v52 = v17 - 1;
        v53 = v48;
        if ( v51 < 4 )
          goto LABEL_57;
        v52 = v49 - (v51 & 0xFFFFFFFC);
        v53 = &v48[v51 & 0x1FFFFFFFCLL];
        v54 = v48 + 2;
        v55 = v51 & 0x1FFFFFFFCLL;
        do
        {
          v56 = *(v54 + 8);
          v55 -= 4;
          *(v54 - 1) = *(v54 - 8);
          *v54 = v56;
          v54 += 2;
        }
        while ( v55 );
        if ( v51 != (v51 & 0x1FFFFFFFCLL) )
        {
LABEL_57:
          v57 = v53 + 1;
          do
          {
            --v52;
            *(v57 - 1) = *v57;
            ++v57;
          }
          while ( v52 > 0 );
        }
      }
      if ( v50 )
      {
        CustomEvent::destruct(v50);
        ___ZdlPv(v50);
        v49 = *(a1 + 172);
      }
      v17 = v49;
    }
    while ( v49 );
  }
  *a1 = -1;
  *(a1 + 104) = 1;
}

//----- (0000000000653B94) ----------------------------------------------------
__int64 __fastcall LogicConfData::encode(unsigned int *a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x21
  __int64 v9; // x21
  __int64 v10; // x21
  __int64 v11; // x21
  __int64 v12; // x21
  __int64 result; // x0
  __int64 v14; // x21

  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[5]);
  if ( a1[5] >= 1 )
  {
    v4 = 0;
    do
      EventSlot::encode(*(*(a1 + 1) + 8 * v4++), a2);
    while ( v4 < a1[5] );
  }
  (*(*a2 + 128LL))(a2, a1[9]);
  if ( a1[9] >= 1 )
  {
    v5 = 0;
    do
      EventData::encode(*(*(a1 + 3) + 8 * v5++), a2);
    while ( v5 < a1[9] );
  }
  (*(*a2 + 128LL))(a2, a1[13]);
  if ( a1[13] >= 1 )
  {
    v6 = 0;
    do
      EventData::encode(*(*(a1 + 5) + 8 * v6++), a2);
    while ( v6 < a1[13] );
  }
  (*(*a2 + 128LL))(a2, a1[17]);
  if ( a1[17] >= 1 )
  {
    v7 = 0;
    do
      (*(*a2 + 128LL))(a2, *(*(a1 + 7) + 4 * v7++));
    while ( v7 < a1[17] );
  }
  (*(*a2 + 128LL))(a2, a1[21]);
  if ( a1[21] >= 1 )
  {
    v8 = 0;
    do
      (*(*a2 + 128LL))(a2, *(*(a1 + 9) + 4 * v8++));
    while ( v8 < a1[21] );
  }
  (*(*a2 + 128LL))(a2, a1[25]);
  if ( a1[25] >= 1 )
  {
    v9 = 0;
    do
      (*(*a2 + 128LL))(a2, *(*(a1 + 11) + 4 * v9++));
    while ( v9 < a1[25] );
  }
  (*(*a2 + 64LL))(a2, *(a1 + 104));
  (*(*a2 + 128LL))(a2, a1[31]);
  if ( a1[31] >= 1 )
  {
    v10 = 0;
    do
      ReleaseEntry::encode(*(*(a1 + 14) + 8 * v10++), a2);
    while ( v10 < a1[31] );
  }
  (*(*a2 + 128LL))(a2, a1[35]);
  if ( a1[35] >= 1 )
  {
    v11 = 0;
    do
      IntValueEntry::encode(*(*(a1 + 16) + 8 * v11++), a2);
    while ( v11 < a1[35] );
  }
  (*(*a2 + 128LL))(a2, a1[39]);
  if ( a1[39] >= 1 )
  {
    v12 = 0;
    do
      TimedIntValueEntry::encode(*(*(a1 + 18) + 8 * v12++), a2);
    while ( v12 < a1[39] );
  }
  result = (*(*a2 + 128LL))(a2, a1[43]);
  if ( a1[43] >= 1 )
  {
    v14 = 0;
    do
      result = CustomEvent::encode(*(*(a1 + 20) + 8 * v14++), a2);
    while ( v14 < a1[43] );
  }
  return result;
}
// 3EF33C: using guessed type __int64 __fastcall ReleaseEntry::encode(_QWORD, _QWORD);
// 587BB8: using guessed type __int64 __fastcall EventSlot::encode(_QWORD, _QWORD);
// 6B0790: using guessed type __int64 __fastcall IntValueEntry::encode(_QWORD, _QWORD);
// 6E4EE8: using guessed type __int64 __fastcall TimedIntValueEntry::encode(_QWORD, _QWORD);
// 911588: using guessed type __int64 __fastcall CustomEvent::encode(_QWORD, _QWORD);

//----- (0000000000692680) ----------------------------------------------------
// Alternative name is '_ZN13LogicConfDataC1EiP14LogicArrayListIiES2_S2_b'
void __fastcall LogicConfData::LogicConfData(__int64 a1, int a2, int *a3, int *a4, int *a5, char a6)
{
  int v9; // w19
  char *v10; // x24
  char *v11; // x28
  int v12; // w8
  __int64 v13; // x26
  int v14; // w27
  char *v15; // x25
  int v16; // w9
  __int64 v17; // x22
  __int64 v18; // x0
  unsigned __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x10
  __int64 v22; // x8
  int *v23; // x8
  _DWORD *v24; // x9
  int v25; // t1
  __int64 v26; // x9
  _OWORD *v27; // x12
  __int128 *v28; // x13
  __int64 v29; // x14
  __int128 v30; // q0
  __int128 v31; // q1
  __int64 v32; // x24
  int v33; // w26
  int v34; // w8
  __int64 v35; // x9
  __int64 v36; // x19
  int v37; // w27
  __int64 v38; // x0
  unsigned __int64 v39; // x0
  __int128 *v40; // x8
  __int64 v41; // x9
  unsigned __int64 v42; // x22
  __int64 v43; // x11
  int *v44; // x9
  _DWORD *v45; // x10
  __int64 v46; // x9
  bool v47; // cc
  __int64 v48; // x10
  _OWORD *v49; // x13
  __int128 *v50; // x14
  __int64 v51; // x15
  __int128 v52; // q0
  __int128 v53; // q1
  int v54; // t1
  __int64 v55; // x22
  int v56; // w25
  int v57; // w8
  __int64 v58; // x9
  __int64 v59; // x19
  int v60; // w26
  __int64 v61; // x0
  unsigned __int64 v62; // x0
  __int128 *v63; // x8
  __int64 v64; // x9
  unsigned __int64 v65; // x21
  __int64 v66; // x11
  int *v67; // x9
  _DWORD *v68; // x10
  __int64 v69; // x9
  __int64 v70; // x10
  _OWORD *v71; // x13
  __int128 *v72; // x14
  __int64 v73; // x15
  __int128 v74; // q0
  __int128 v75; // q1
  int v76; // t1
  unsigned __int64 v79; // [xsp+18h] [xbp-58h]

  *(a1 + 88) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 104) = 1;
  *a1 = a2;
  if ( a3[3] >= 1 )
  {
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v79 = 0;
    do
    {
      v17 = *a3;
      if ( v12 == v9 )
      {
        if ( 2 * v9 )
          v14 = 2 * v9;
        else
          v14 = 5;
        if ( v9 < v14 )
        {
          if ( v14 >> 62 )
            v18 = -1;
          else
            v18 = 4LL * v14;
          v19 = ___Znam(v18);
          v20 = (v9 - 1);
          v15 = v19;
          if ( v9 >= 1 )
          {
            v21 = v20 + 1;
            if ( (v20 + 1) < 8 || (v22 = 4 * v20, v19 < &v11[v22 + 4]) && v79 < v19 + v22 + 4 )
            {
              v23 = v11;
              v24 = v19;
              goto LABEL_18;
            }
            v26 = 4 * (v21 & 0x1FFFFFFF8LL);
            v27 = (v19 + 16);
            v9 -= v21 & 0xFFFFFFF8;
            v23 = &v11[v26];
            v24 = (v19 + v26);
            v28 = (v11 + 16);
            v29 = v21 & 0x1FFFFFFF8LL;
            do
            {
              v30 = *(v28 - 1);
              v31 = *v28;
              v29 -= 8;
              v28 += 2;
              *(v27 - 1) = v30;
              *v27 = v31;
              v27 += 2;
            }
            while ( v29 );
            if ( v21 != (v21 & 0x1FFFFFFF8LL) )
            {
              do
              {
LABEL_18:
                v25 = *v23++;
                --v9;
                *v24++ = v25;
              }
              while ( v9 > 0 );
            }
          }
          if ( v11 )
            ___ZdaPv(v10);
          v12 = *(a1 + 68);
          v11 = v15;
          *(a1 + 56) = v15;
          *(a1 + 64) = v14;
          v79 = v15;
          goto LABEL_4;
        }
        v14 = v9;
        v15 = v10;
        v12 = v9;
      }
      else
      {
        v14 = v9;
        v15 = v10;
      }
LABEL_4:
      v16 = *(v17 + 4 * v13);
      *(a1 + 68) = v12 + 1;
      ++v13;
      *&v11[4 * v12] = v16;
      v9 = v14;
      v10 = v15;
      ++v12;
    }
    while ( v13 < a3[3] );
  }
  if ( a4[3] >= 1 )
  {
    v32 = 0;
    while ( 1 )
    {
      v33 = *(a1 + 84);
      v36 = *a4;
      if ( v33 == *(a1 + 80) )
      {
        v37 = 2 * v33 ? 2 * v33 : 5;
        if ( v33 < v37 )
          break;
      }
LABEL_30:
      v34 = *(v36 + 4 * v32);
      v35 = *(a1 + 72);
      *(a1 + 84) = v33 + 1;
      ++v32;
      *(v35 + 4LL * v33) = v34;
      if ( v32 >= a4[3] )
        goto LABEL_50;
    }
    if ( v37 >> 62 )
      v38 = -1;
    else
      v38 = 4LL * v37;
    v39 = ___Znam(v38);
    v40 = *(a1 + 72);
    v41 = (v33 - 1);
    v42 = v39;
    if ( v33 >= 1 )
    {
      v43 = v41 + 1;
      if ( (v41 + 1) >= 8 )
      {
        v46 = 4 * v41;
        if ( v39 >= v40 + v46 + 4 || (v47 = v39 + v46 + 4 > v40, v44 = *(a1 + 72), v45 = v39, !v47) )
        {
          v48 = 4 * (v43 & 0x1FFFFFFF8LL);
          v49 = (v39 + 16);
          v33 -= v43 & 0xFFFFFFF8;
          v44 = (v40 + v48);
          v45 = (v39 + v48);
          v50 = v40 + 1;
          v51 = v43 & 0x1FFFFFFF8LL;
          do
          {
            v52 = *(v50 - 1);
            v53 = *v50;
            v51 -= 8;
            v50 += 2;
            *(v49 - 1) = v52;
            *v49 = v53;
            v49 += 2;
          }
          while ( v51 );
          if ( v43 == (v43 & 0x1FFFFFFF8LL) )
            goto LABEL_48;
        }
      }
      else
      {
        v44 = *(a1 + 72);
        v45 = v39;
      }
      do
      {
        v54 = *v44++;
        --v33;
        *v45++ = v54;
      }
      while ( v33 > 0 );
    }
LABEL_48:
    if ( v40 )
      ___ZdaPv(v40);
    v33 = *(a1 + 84);
    *(a1 + 72) = v42;
    *(a1 + 80) = v37;
    goto LABEL_30;
  }
LABEL_50:
  if ( a5[3] >= 1 )
  {
    v55 = 0;
    while ( 1 )
    {
      v56 = *(a1 + 100);
      v59 = *a5;
      if ( v56 == *(a1 + 96) )
      {
        v60 = 2 * v56 ? 2 * v56 : 5;
        if ( v56 < v60 )
          break;
      }
LABEL_53:
      v57 = *(v59 + 4 * v55);
      v58 = *(a1 + 88);
      *(a1 + 100) = v56 + 1;
      ++v55;
      *(v58 + 4LL * v56) = v57;
      if ( v55 >= a5[3] )
        goto LABEL_73;
    }
    if ( v60 >> 62 )
      v61 = -1;
    else
      v61 = 4LL * v60;
    v62 = ___Znam(v61);
    v63 = *(a1 + 88);
    v64 = (v56 - 1);
    v65 = v62;
    if ( v56 >= 1 )
    {
      v66 = v64 + 1;
      if ( (v64 + 1) < 8 )
      {
        v67 = *(a1 + 88);
        v68 = v62;
        do
        {
LABEL_70:
          v76 = *v67++;
          --v56;
          *v68++ = v76;
        }
        while ( v56 > 0 );
        goto LABEL_71;
      }
      v69 = 4 * v64;
      if ( v62 < v63 + v69 + 4 )
      {
        v47 = v62 + v69 + 4 > v63;
        v67 = *(a1 + 88);
        v68 = v62;
        if ( v47 )
          goto LABEL_70;
      }
      v70 = 4 * (v66 & 0x1FFFFFFF8LL);
      v71 = (v62 + 16);
      v56 -= v66 & 0xFFFFFFF8;
      v67 = (v63 + v70);
      v68 = (v62 + v70);
      v72 = v63 + 1;
      v73 = v66 & 0x1FFFFFFF8LL;
      do
      {
        v74 = *(v72 - 1);
        v75 = *v72;
        v73 -= 8;
        v72 += 2;
        *(v71 - 1) = v74;
        *v71 = v75;
        v71 += 2;
      }
      while ( v73 );
      if ( v66 != (v66 & 0x1FFFFFFF8LL) )
        goto LABEL_70;
    }
LABEL_71:
    if ( v63 )
      ___ZdaPv(v63);
    v56 = *(a1 + 100);
    *(a1 + 88) = v65;
    *(a1 + 96) = v60;
    goto LABEL_53;
  }
LABEL_73:
  *(a1 + 104) = a6 & 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006AC594) ----------------------------------------------------
_QWORD *__fastcall LogicConfData::getReleaseEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  _QWORD *result; // x0

  v2 = *(a1 + 124);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 112);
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

//----- (00000000006B2E50) ----------------------------------------------------
__int64 __fastcall LogicConfData::isSkinGroupActiveForCampaign(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x19
  __int64 v5; // x8
  _QWORD *v6; // x9
  _DWORD *v7; // x10
  int v8; // w20

  if ( !a2 )
    return 0;
  result = LogicDataTables::getSeasonalSkinSectionByCampaign(a2);
  if ( !result )
    return result;
  v4 = result;
  if ( !LogicSeasonalSkinSectionData::isGroupCampaign(result) )
    return 0;
  v5 = *(a1 + 140);
  if ( v5 < 1 )
    goto LABEL_12;
  v6 = *(a1 + 128);
  while ( 1 )
  {
    v7 = *v6;
    if ( **v6 == 29 )
      break;
    --v5;
    ++v6;
    if ( !v5 )
      goto LABEL_12;
  }
  if ( v7 )
    v8 = v7[1];
  else
LABEL_12:
    v8 = 0;
  return LogicSeasonalSkinSectionData::getMode(v4) == v8;
}

//----- (00000000006BC5D8) ----------------------------------------------------
__int64 __fastcall LogicConfData::encodeIntList(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  result = (*(*a1 + 128LL))(a1, *(a2 + 12));
  if ( *(a2 + 12) >= 1 )
  {
    v5 = 0;
    do
      result = (*(*a1 + 128LL))(a1, *(*a2 + 4 * v5++));
    while ( v5 < *(a2 + 12) );
  }
  return result;
}

//----- (00000000006F3A28) ----------------------------------------------------
_DWORD *__fastcall LogicConfData::findEventById(__int64 a1, int a2)
{
  __int64 v2; // x9
  __int64 v3; // x11
  _DWORD *v4; // x8
  __int64 v5; // x9
  __int64 v6; // x11

  v2 = *(a1 + 36);
  if ( v2 < 1 )
  {
LABEL_5:
    v5 = *(a1 + 52);
    if ( v5 < 1 )
      return 0;
    v6 = 0;
    while ( 1 )
    {
      v4 = *(*(a1 + 40) + 8 * v6);
      if ( *v4 == a2 )
        break;
      if ( ++v6 >= v5 )
        return 0;
    }
  }
  else
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(*(a1 + 24) + 8 * v3);
      if ( *v4 == a2 )
        break;
      if ( ++v3 >= v2 )
        goto LABEL_5;
    }
  }
  return v4;
}

//----- (00000000006F63FC) ----------------------------------------------------
void __fastcall LogicConfData::removeIntValue(__int64 a1, int a2)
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

  v2 = *(a1 + 140);
  if ( v2 >= 1 )
  {
    v5 = 0;
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v6 = *(a1 + 128);
          v7 = (v6 + 8LL * v5);
          v8 = *v7;
          if ( **v7 == a2 )
            break;
          if ( ++v5 >= v2 )
            return;
        }
        v9 = v2 - 1;
        v10 = v2 - 1 - v5;
        *(a1 + 140) = v2 - 1;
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
        v2 = *(a1 + 140);
        if ( v5 >= v2 )
          return;
      }
      v2 = v9;
    }
    while ( v5 < v9 );
  }
}

//----- (00000000006F6508) ----------------------------------------------------
void __fastcall LogicConfData::decode(__int64 a1, ByteStream *a2)
{
  int v4; // w0
  int v5; // w21
  int v6; // w24
  __int64 v7; // x8
  EventSlot *v8; // x22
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
  int v31; // w25
  __int64 v32; // x8
  __int64 v33; // x22
  _QWORD *v34; // x0
  int v35; // w28
  int v36; // w24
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
  int v54; // w0
  int v55; // w21
  int v56; // w25
  __int64 v57; // x8
  __int64 v58; // x22
  _QWORD *v59; // x0
  int v60; // w27
  int v61; // w28
  __int64 v62; // x0
  unsigned __int64 v63; // x0
  __int64 *v64; // x8
  __int64 v65; // x9
  unsigned __int64 v66; // x23
  __int64 v67; // x11
  int v68; // w9
  _QWORD *v69; // x10
  __int64 v70; // x9
  __int64 v71; // x10
  _OWORD *v72; // x14
  __int64 *v73; // x13
  __int128 *v74; // x8
  __int64 v75; // x15
  __int128 v76; // q0
  __int128 v77; // q1
  __int64 v78; // t1
  int v79; // w0
  int v80; // w21
  int v81; // w24
  __int64 v82; // x8
  ReleaseEntry *v83; // x22
  int v84; // w26
  int v85; // w27
  __int64 v86; // x0
  unsigned __int64 v87; // x0
  __int64 *v88; // x8
  __int64 v89; // x9
  unsigned __int64 v90; // x23
  __int64 v91; // x11
  int v92; // w9
  _QWORD *v93; // x10
  __int64 v94; // x9
  __int64 v95; // x10
  _OWORD *v96; // x14
  __int64 *v97; // x13
  __int128 *v98; // x8
  __int64 v99; // x15
  __int128 v100; // q0
  __int128 v101; // q1
  __int64 v102; // t1
  int v103; // w0
  int v104; // w21
  int v105; // w24
  __int64 v106; // x8
  IntValueEntry *v107; // x22
  int v108; // w26
  int v109; // w27
  __int64 v110; // x0
  unsigned __int64 v111; // x0
  __int64 *v112; // x8
  __int64 v113; // x9
  unsigned __int64 v114; // x23
  __int64 v115; // x11
  int v116; // w9
  _QWORD *v117; // x10
  __int64 v118; // x9
  __int64 v119; // x10
  _OWORD *v120; // x14
  __int64 *v121; // x13
  __int128 *v122; // x8
  __int64 v123; // x15
  __int128 v124; // q0
  __int128 v125; // q1
  __int64 v126; // t1
  int v127; // w0
  int v128; // w21
  int v129; // w24
  __int64 v130; // x8
  TimedIntValueEntry *v131; // x22
  int v132; // w26
  int v133; // w27
  __int64 v134; // x0
  unsigned __int64 v135; // x0
  __int64 *v136; // x8
  __int64 v137; // x9
  unsigned __int64 v138; // x23
  __int64 v139; // x11
  int v140; // w9
  _QWORD *v141; // x10
  __int64 v142; // x9
  __int64 v143; // x10
  _OWORD *v144; // x14
  __int64 *v145; // x13
  __int128 *v146; // x8
  __int64 v147; // x15
  __int128 v148; // q0
  __int128 v149; // q1
  __int64 v150; // t1
  int v151; // w0
  int v152; // w21
  int v153; // w24
  __int64 v154; // x8
  CustomEvent *v155; // x22
  int v156; // w26
  int v157; // w27
  __int64 v158; // x0
  unsigned __int64 v159; // x0
  __int64 *v160; // x8
  __int64 v161; // x9
  unsigned __int64 v162; // x23
  __int64 v163; // x11
  int v164; // w9
  _QWORD *v165; // x10
  __int64 v166; // x9
  __int64 v167; // x10
  _OWORD *v168; // x14
  __int64 *v169; // x13
  __int128 *v170; // x8
  __int64 v171; // x15
  __int128 v172; // q0
  __int128 v173; // q1
  __int64 v174; // t1

  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 20) = 0;
  v4 = (*(*a2 + 248LL))(a2);
  if ( v4 >= 1 )
  {
    v5 = v4;
    v6 = 0;
    while ( 1 )
    {
      v8 = ___Znwm(4u);
      *v8 = 0;
      EventSlot::decode(v8, a2);
      v9 = *(a1 + 20);
      if ( v9 == *(a1 + 16) )
      {
        v10 = 2 * v9 ? 2 * v9 : 5;
        if ( v9 < v10 )
          break;
      }
LABEL_4:
      v7 = *(a1 + 8);
      ++v6;
      *(a1 + 20) = v9 + 1;
      *(v7 + 8LL * v9) = v8;
      if ( v6 == v5 )
        goto LABEL_25;
    }
    if ( v10 >> 61 )
      v11 = -1;
    else
      v11 = 8LL * v10;
    v12 = ___Znam(v11);
    v13 = *(a1 + 8);
    v14 = (v9 - 1);
    v15 = v12;
    if ( v9 < 1 )
    {
LABEL_23:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(a1 + 20);
      }
      *(a1 + 8) = v15;
      *(a1 + 16) = v10;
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
    v13 = *(a1 + 8);
    goto LABEL_23;
  }
LABEL_25:
  *(a1 + 36) = 0;
  v29 = (*(*a2 + 248LL))(a2);
  if ( v29 >= 1 )
  {
    v30 = v29;
    v31 = 0;
    while ( 1 )
    {
      v33 = ___Znwm(0x90u);
      *(v33 + 16) = 0;
      *(v33 + 24) = 0;
      *v33 = xmmword_B99650;
      *(v33 + 32) = -1;
      *(v33 + 36) = 0u;
      *(v33 + 52) = 0u;
      *(v33 + 68) = 0u;
      *(v33 + 84) = 0u;
      *(v33 + 100) = 0u;
      *(v33 + 116) = 0u;
      *(v33 + 128) = 0u;
      v34 = ___Znwm(0x10u);
      *v34 = 0;
      v34[1] = 0;
      *(v33 + 64) = v34;
      EventData::decode(v33, a2);
      v35 = *(a1 + 36);
      if ( v35 == *(a1 + 32) )
      {
        v36 = 2 * v35 ? 2 * v35 : 5;
        if ( v35 < v36 )
          break;
      }
LABEL_28:
      v32 = *(a1 + 24);
      ++v31;
      *(a1 + 36) = v35 + 1;
      *(v32 + 8LL * v35) = v33;
      if ( v31 == v30 )
        goto LABEL_49;
    }
    if ( v36 >> 61 )
      v37 = -1;
    else
      v37 = 8LL * v36;
    v38 = ___Znam(v37);
    v39 = *(a1 + 24);
    v40 = (v35 - 1);
    v41 = v38;
    if ( v35 < 1 )
    {
LABEL_47:
      if ( v39 )
      {
        ___ZdaPv(v39);
        v35 = *(a1 + 36);
      }
      *(a1 + 24) = v41;
      *(a1 + 32) = v36;
      goto LABEL_28;
    }
    v42 = v40 + 1;
    if ( (v40 + 1) >= 4 )
    {
      v45 = v40;
      if ( v38 >= &v39[v45 + 1] || (v20 = v38 + v45 * 8 + 8 > v39, v43 = v35, v44 = v38, !v20) )
      {
        v46 = v42 & 0x1FFFFFFFCLL;
        v47 = (v38 + 16);
        v43 = v35 - (v42 & 0xFFFFFFFC);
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
          goto LABEL_46;
      }
    }
    else
    {
      v43 = v35;
      v44 = v38;
    }
    do
    {
      v53 = *v39++;
      --v43;
      *v44++ = v53;
    }
    while ( v43 > 0 );
LABEL_46:
    v39 = *(a1 + 24);
    goto LABEL_47;
  }
LABEL_49:
  *(a1 + 52) = 0;
  v54 = (*(*a2 + 248LL))(a2);
  if ( v54 >= 1 )
  {
    v55 = v54;
    v56 = 0;
    while ( 1 )
    {
      v58 = ___Znwm(0x90u);
      *(v58 + 16) = 0;
      *(v58 + 24) = 0;
      *v58 = xmmword_B99650;
      *(v58 + 32) = -1;
      *(v58 + 36) = 0u;
      *(v58 + 52) = 0u;
      *(v58 + 68) = 0u;
      *(v58 + 84) = 0u;
      *(v58 + 100) = 0u;
      *(v58 + 116) = 0u;
      *(v58 + 128) = 0u;
      v59 = ___Znwm(0x10u);
      *v59 = 0;
      v59[1] = 0;
      *(v58 + 64) = v59;
      EventData::decode(v58, a2);
      v60 = *(a1 + 52);
      if ( v60 == *(a1 + 48) )
      {
        v61 = 2 * v60 ? 2 * v60 : 5;
        if ( v60 < v61 )
          break;
      }
LABEL_52:
      v57 = *(a1 + 40);
      ++v56;
      *(a1 + 52) = v60 + 1;
      *(v57 + 8LL * v60) = v58;
      if ( v56 == v55 )
        goto LABEL_73;
    }
    if ( v61 >> 61 )
      v62 = -1;
    else
      v62 = 8LL * v61;
    v63 = ___Znam(v62);
    v64 = *(a1 + 40);
    v65 = (v60 - 1);
    v66 = v63;
    if ( v60 < 1 )
    {
LABEL_71:
      if ( v64 )
      {
        ___ZdaPv(v64);
        v60 = *(a1 + 52);
      }
      *(a1 + 40) = v66;
      *(a1 + 48) = v61;
      goto LABEL_52;
    }
    v67 = v65 + 1;
    if ( (v65 + 1) >= 4 )
    {
      v70 = v65;
      if ( v63 >= &v64[v70 + 1] || (v20 = v63 + v70 * 8 + 8 > v64, v68 = v60, v69 = v63, !v20) )
      {
        v71 = v67 & 0x1FFFFFFFCLL;
        v72 = (v63 + 16);
        v68 = v60 - (v67 & 0xFFFFFFFC);
        v73 = &v64[v71];
        v69 = (v63 + v71 * 8);
        v74 = (v64 + 2);
        v75 = v67 & 0x1FFFFFFFCLL;
        do
        {
          v76 = *(v74 - 1);
          v77 = *v74;
          v75 -= 4;
          v74 += 2;
          *(v72 - 1) = v76;
          *v72 = v77;
          v72 += 2;
        }
        while ( v75 );
        v64 = v73;
        if ( v67 == (v67 & 0x1FFFFFFFCLL) )
          goto LABEL_70;
      }
    }
    else
    {
      v68 = v60;
      v69 = v63;
    }
    do
    {
      v78 = *v64++;
      --v68;
      *v69++ = v78;
    }
    while ( v68 > 0 );
LABEL_70:
    v64 = *(a1 + 40);
    goto LABEL_71;
  }
LABEL_73:
  LogicConfData::decodeIntList(a2, a1 + 56);
  LogicConfData::decodeIntList(a2, a1 + 72);
  LogicConfData::decodeIntList(a2, a1 + 88);
  *(a1 + 104) = (*(*a2 + 208LL))(a2) & 1;
  v79 = (*(*a2 + 248LL))(a2);
  if ( v79 >= 1 )
  {
    v80 = v79;
    v81 = 0;
    while ( 1 )
    {
      v83 = ___Znwm(0x10u);
      ReleaseEntry::ReleaseEntry(v83, a2);
      v84 = *(a1 + 124);
      if ( v84 == *(a1 + 120) )
      {
        v85 = 2 * v84 ? 2 * v84 : 5;
        if ( v84 < v85 )
          break;
      }
LABEL_76:
      v82 = *(a1 + 112);
      ++v81;
      *(a1 + 124) = v84 + 1;
      *(v82 + 8LL * v84) = v83;
      if ( v81 == v80 )
        goto LABEL_97;
    }
    if ( v85 >> 61 )
      v86 = -1;
    else
      v86 = 8LL * v85;
    v87 = ___Znam(v86);
    v88 = *(a1 + 112);
    v89 = (v84 - 1);
    v90 = v87;
    if ( v84 < 1 )
    {
LABEL_95:
      if ( v88 )
      {
        ___ZdaPv(v88);
        v84 = *(a1 + 124);
      }
      *(a1 + 112) = v90;
      *(a1 + 120) = v85;
      goto LABEL_76;
    }
    v91 = v89 + 1;
    if ( (v89 + 1) >= 4 )
    {
      v94 = v89;
      if ( v87 >= &v88[v94 + 1] || (v20 = v87 + v94 * 8 + 8 > v88, v92 = v84, v93 = v87, !v20) )
      {
        v95 = v91 & 0x1FFFFFFFCLL;
        v96 = (v87 + 16);
        v92 = v84 - (v91 & 0xFFFFFFFC);
        v97 = &v88[v95];
        v93 = (v87 + v95 * 8);
        v98 = (v88 + 2);
        v99 = v91 & 0x1FFFFFFFCLL;
        do
        {
          v100 = *(v98 - 1);
          v101 = *v98;
          v99 -= 4;
          v98 += 2;
          *(v96 - 1) = v100;
          *v96 = v101;
          v96 += 2;
        }
        while ( v99 );
        v88 = v97;
        if ( v91 == (v91 & 0x1FFFFFFFCLL) )
          goto LABEL_94;
      }
    }
    else
    {
      v92 = v84;
      v93 = v87;
    }
    do
    {
      v102 = *v88++;
      --v92;
      *v93++ = v102;
    }
    while ( v92 > 0 );
LABEL_94:
    v88 = *(a1 + 112);
    goto LABEL_95;
  }
LABEL_97:
  v103 = (*(*a2 + 248LL))(a2);
  if ( v103 >= 1 )
  {
    v104 = v103;
    v105 = 0;
    while ( 1 )
    {
      v107 = ___Znwm(8u);
      IntValueEntry::IntValueEntry(v107, a2);
      v108 = *(a1 + 140);
      if ( v108 == *(a1 + 136) )
      {
        v109 = 2 * v108 ? 2 * v108 : 5;
        if ( v108 < v109 )
          break;
      }
LABEL_100:
      v106 = *(a1 + 128);
      ++v105;
      *(a1 + 140) = v108 + 1;
      *(v106 + 8LL * v108) = v107;
      if ( v105 == v104 )
        goto LABEL_121;
    }
    if ( v109 >> 61 )
      v110 = -1;
    else
      v110 = 8LL * v109;
    v111 = ___Znam(v110);
    v112 = *(a1 + 128);
    v113 = (v108 - 1);
    v114 = v111;
    if ( v108 < 1 )
    {
LABEL_119:
      if ( v112 )
      {
        ___ZdaPv(v112);
        v108 = *(a1 + 140);
      }
      *(a1 + 128) = v114;
      *(a1 + 136) = v109;
      goto LABEL_100;
    }
    v115 = v113 + 1;
    if ( (v113 + 1) >= 4 )
    {
      v118 = v113;
      if ( v111 >= &v112[v118 + 1] || (v20 = v111 + v118 * 8 + 8 > v112, v116 = v108, v117 = v111, !v20) )
      {
        v119 = v115 & 0x1FFFFFFFCLL;
        v120 = (v111 + 16);
        v116 = v108 - (v115 & 0xFFFFFFFC);
        v121 = &v112[v119];
        v117 = (v111 + v119 * 8);
        v122 = (v112 + 2);
        v123 = v115 & 0x1FFFFFFFCLL;
        do
        {
          v124 = *(v122 - 1);
          v125 = *v122;
          v123 -= 4;
          v122 += 2;
          *(v120 - 1) = v124;
          *v120 = v125;
          v120 += 2;
        }
        while ( v123 );
        v112 = v121;
        if ( v115 == (v115 & 0x1FFFFFFFCLL) )
          goto LABEL_118;
      }
    }
    else
    {
      v116 = v108;
      v117 = v111;
    }
    do
    {
      v126 = *v112++;
      --v116;
      *v117++ = v126;
    }
    while ( v116 > 0 );
LABEL_118:
    v112 = *(a1 + 128);
    goto LABEL_119;
  }
LABEL_121:
  v127 = (*(*a2 + 248LL))(a2);
  if ( v127 >= 1 )
  {
    v128 = v127;
    v129 = 0;
    while ( 1 )
    {
      v131 = ___Znwm(0x10u);
      TimedIntValueEntry::TimedIntValueEntry(v131, a2);
      v132 = *(a1 + 156);
      if ( v132 == *(a1 + 152) )
      {
        v133 = 2 * v132 ? 2 * v132 : 5;
        if ( v132 < v133 )
          break;
      }
LABEL_124:
      v130 = *(a1 + 144);
      ++v129;
      *(a1 + 156) = v132 + 1;
      *(v130 + 8LL * v132) = v131;
      if ( v129 == v128 )
        goto LABEL_145;
    }
    if ( v133 >> 61 )
      v134 = -1;
    else
      v134 = 8LL * v133;
    v135 = ___Znam(v134);
    v136 = *(a1 + 144);
    v137 = (v132 - 1);
    v138 = v135;
    if ( v132 < 1 )
    {
LABEL_143:
      if ( v136 )
      {
        ___ZdaPv(v136);
        v132 = *(a1 + 156);
      }
      *(a1 + 144) = v138;
      *(a1 + 152) = v133;
      goto LABEL_124;
    }
    v139 = v137 + 1;
    if ( (v137 + 1) >= 4 )
    {
      v142 = v137;
      if ( v135 >= &v136[v142 + 1] || (v20 = v135 + v142 * 8 + 8 > v136, v140 = v132, v141 = v135, !v20) )
      {
        v143 = v139 & 0x1FFFFFFFCLL;
        v144 = (v135 + 16);
        v140 = v132 - (v139 & 0xFFFFFFFC);
        v145 = &v136[v143];
        v141 = (v135 + v143 * 8);
        v146 = (v136 + 2);
        v147 = v139 & 0x1FFFFFFFCLL;
        do
        {
          v148 = *(v146 - 1);
          v149 = *v146;
          v147 -= 4;
          v146 += 2;
          *(v144 - 1) = v148;
          *v144 = v149;
          v144 += 2;
        }
        while ( v147 );
        v136 = v145;
        if ( v139 == (v139 & 0x1FFFFFFFCLL) )
          goto LABEL_142;
      }
    }
    else
    {
      v140 = v132;
      v141 = v135;
    }
    do
    {
      v150 = *v136++;
      --v140;
      *v141++ = v150;
    }
    while ( v140 > 0 );
LABEL_142:
    v136 = *(a1 + 144);
    goto LABEL_143;
  }
LABEL_145:
  v151 = (*(*a2 + 248LL))(a2);
  if ( v151 >= 1 )
  {
    v152 = v151;
    v153 = 0;
    while ( 1 )
    {
      v155 = ___Znwm(0x20u);
      CustomEvent::CustomEvent(v155, a2);
      v156 = *(a1 + 172);
      if ( v156 != *(a1 + 168) )
        goto LABEL_148;
      v157 = 2 * v156 ? 2 * v156 : 5;
      if ( v156 >= v157 )
        goto LABEL_148;
      v158 = v157 >> 61 ? -1LL : 8LL * v157;
      v159 = ___Znam(v158);
      v160 = *(a1 + 160);
      v161 = (v156 - 1);
      v162 = v159;
      if ( v156 >= 1 )
        break;
LABEL_167:
      if ( v160 )
      {
        ___ZdaPv(v160);
        v156 = *(a1 + 172);
      }
      *(a1 + 160) = v162;
      *(a1 + 168) = v157;
LABEL_148:
      v154 = *(a1 + 160);
      ++v153;
      *(a1 + 172) = v156 + 1;
      *(v154 + 8LL * v156) = v155;
      if ( v153 == v152 )
        return;
    }
    v163 = v161 + 1;
    if ( (v161 + 1) >= 4 )
    {
      v166 = v161;
      if ( v159 >= &v160[v166 + 1] || (v20 = v159 + v166 * 8 + 8 > v160, v164 = v156, v165 = v159, !v20) )
      {
        v167 = v163 & 0x1FFFFFFFCLL;
        v168 = (v159 + 16);
        v164 = v156 - (v163 & 0xFFFFFFFC);
        v169 = &v160[v167];
        v165 = (v159 + v167 * 8);
        v170 = (v160 + 2);
        v171 = v163 & 0x1FFFFFFFCLL;
        do
        {
          v172 = *(v170 - 1);
          v173 = *v170;
          v171 -= 4;
          v170 += 2;
          *(v168 - 1) = v172;
          *v168 = v173;
          v168 += 2;
        }
        while ( v171 );
        v160 = v169;
        if ( v163 == (v163 & 0x1FFFFFFFCLL) )
          goto LABEL_166;
      }
    }
    else
    {
      v164 = v156;
      v165 = v159;
    }
    do
    {
      v174 = *v160++;
      --v164;
      *v165++ = v174;
    }
    while ( v164 > 0 );
LABEL_166:
    v160 = *(a1 + 160);
    goto LABEL_167;
  }
}
// 17FEB0: using guessed type __int64 __fastcall _Znam(_QWORD);
// 1C9AB0: using guessed type ReleaseEntry *ReleaseEntry::ReleaseEntry(ReleaseEntry *__hidden this, ByteStream *);
// 237294: using guessed type _QWORD EventData::decode(EventData *__hidden this, ByteStream *);
// 3B4214: using guessed type TimedIntValueEntry *TimedIntValueEntry::TimedIntValueEntry(TimedIntValueEntry *__hidden this, ByteStream *);
// 42DF94: using guessed type __int64 __fastcall LogicConfData::decodeIntList(_QWORD, _QWORD);
// 530334: using guessed type CustomEvent *CustomEvent::CustomEvent(CustomEvent *__hidden this, ByteStream *);
// 63EB40: using guessed type _QWORD EventSlot::decode(EventSlot *__hidden this, ByteStream *);
// 96FED0: using guessed type IntValueEntry *IntValueEntry::IntValueEntry(IntValueEntry *__hidden this, ByteStream *);
// B99650: using guessed type __int128 xmmword_B99650;

//----- (000000000070550C) ----------------------------------------------------
bool __fastcall LogicConfData::canEventBeCollected(__int64 a1, __int64 *a2, _DWORD *a3)
{
  __int64 v3; // x9
  int v5; // w8
  int **i; // x10
  int *v7; // x20
  _BOOL8 result; // x0
  int v9; // w8
  __int64 v10; // x8
  _QWORD *v11; // x9
  _DWORD *v12; // x10
  __int64 v13; // x8
  _QWORD *j; // x9
  _DWORD *v15; // x10

  if ( a3[4] < 1 )
    return 0;
  if ( a3[9] > 1 )
    return 0;
  v3 = *(a1 + 20);
  if ( v3 < 1 )
    return 0;
  v5 = a3[1];
  for ( i = *(a1 + 8); ; ++i )
  {
    v7 = *i;
    if ( **i == v5 )
      break;
    if ( !--v3 )
      return 0;
  }
  if ( !v7 || (LogicClientHome::isEventSlotLocked(a2, v5) & 1) != 0 )
    return 0;
  v9 = *v7;
  result = 1;
  if ( *v7 >= 5 && v9 != 7 )
  {
    if ( v9 == 9 )
    {
      v13 = *(a1 + 140);
      if ( v13 >= 1 )
      {
        for ( j = *(a1 + 128); ; ++j )
        {
          v15 = *j;
          if ( **j == 35 )
            break;
          result = 0;
          if ( !--v13 )
            return result;
        }
        if ( v15 )
          return v15[1] == 0;
      }
    }
    else if ( v9 == 10 )
    {
      v10 = *(a1 + 140);
      if ( v10 < 1 )
        return 1;
      v11 = *(a1 + 128);
      result = 1;
      while ( 1 )
      {
        v12 = *v11;
        if ( **v11 == 22 )
          break;
        --v10;
        ++v11;
        if ( !v10 )
          return result;
      }
      if ( !v12 )
        return 1;
      return v12[1] == 1;
    }
    return 0;
  }
  return result;
}

//----- (0000000000708B44) ----------------------------------------------------
__int64 __fastcall LogicConfData::getLevelUpCost(__int64 a1, int a2)
{
  if ( *(a1 + 68) >= a2 )
    return *(*(a1 + 56) + 4LL * (a2 - 1));
  else
    return 0;
}

//----- (0000000000759678) ----------------------------------------------------
void __fastcall LogicConfData::addCustomEvent(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 172);
  if ( v2 != *(a1 + 168) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 160);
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
    v8 = *(a1 + 160);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 172);
  }
  *(a1 + 160) = v10;
  *(a1 + 168) = v5;
LABEL_22:
  v24 = *(a1 + 160);
  *(a1 + 172) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000765F64) ----------------------------------------------------
_DWORD *__fastcall LogicConfData::getCustomEvent(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  _DWORD *result; // x0

  v2 = *(a1 + 172);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 160);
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

//----- (00000000007BB534) ----------------------------------------------------
_DWORD *__fastcall LogicConfData::getEventSlot(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  _DWORD *result; // x0

  v2 = *(a1 + 20);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 8);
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

//----- (00000000007C9514) ----------------------------------------------------
__int64 __fastcall LogicConfData::getSkinUnlockCostInGems(__int64 a1, __int64 a2)
{
  return LogicSkinData::getCostInGems(a2);
}

//----- (00000000008AD7C0) ----------------------------------------------------
__int64 __fastcall LogicConfData::getActiveEventForSlot(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 result; // x0

  v2 = *(a1 + 36);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 24);
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *(result + 4) == a2 )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (00000000008D9E64) ----------------------------------------------------
__int64 __fastcall LogicConfData::getNewEventCount(__int64 a1, __int64 *a2)
{
  __int64 v4; // x22
  unsigned int v5; // w21
  bool canEventBeCollected; // w0

  if ( *(a1 + 36) < 1 )
  {
    return 0;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    do
    {
      canEventBeCollected = LogicConfData::canEventBeCollected(a1, a2, *(*(a1 + 24) + 8 * v4++));
      v5 += canEventBeCollected;
    }
    while ( v4 < *(a1 + 36) );
  }
  return v5;
}

//----- (00000000008F9108) ----------------------------------------------------
__int64 __fastcall LogicConfData::getHeroFlag(__int64 a1, __int64 a2)
{
  int GlobalID; // w0
  __int64 v4; // x8
  _QWORD *i; // x9
  _DWORD *v6; // x10

  GlobalID = LogicData::getGlobalID(a2);
  v4 = *(a1 + 140);
  if ( v4 < 1 )
    return 0;
  for ( i = *(a1 + 128); ; ++i )
  {
    v6 = *i;
    if ( **i == GlobalID )
      break;
    if ( !--v4 )
      return 0;
  }
  if ( v6 )
    return v6[1];
  else
    return 0;
}

//----- (00000000008FC2AC) ----------------------------------------------------
__int64 __fastcall LogicConfData::getSlotForEvent(__int64 a1, int a2)
{
  __int64 v4; // x22
  __int64 v5; // x21

  if ( *(a1 + 36) < 1 )
    return 4;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 24) + 8 * v4);
    if ( EventData::getGameModeVariation(v5) == a2 )
      break;
    if ( ++v4 >= *(a1 + 36) )
      return 4;
  }
  return *(v5 + 4);
}

//----- (000000000093BA00) ----------------------------------------------------
__int64 __fastcall LogicConfData::findAvailableEventByGmv(__int64 a1, int a2, __int64 *a3)
{
  __int64 v3; // x8
  _QWORD *v7; // x9
  __int64 v8; // x11
  _QWORD *v9; // x10
  _DWORD *v10; // x12
  bool v11; // w24
  char v12; // w23
  _QWORD *v13; // x10
  __int64 v14; // x11
  _DWORD *v15; // x12
  _DWORD *v16; // x10
  _BOOL4 v17; // w25
  __int64 i; // x26
  __int64 v19; // x22
  int v20; // w8
  __int64 v21; // x8
  __int64 *v22; // x9
  __int64 v23; // x0
  __int64 v24; // x8
  _QWORD *v25; // x9
  _DWORD *v26; // x10
  int v27; // w27
  int v28; // w8
  __int64 *v29; // x9
  __int64 v30; // x10
  __int64 v31; // x11
  int v32; // w9
  __int64 v33; // x10
  __int64 v34; // x11
  int v35; // w13
  int v36; // w14
  __int64 *v37; // x15
  __int64 v38; // x17
  __int64 v39; // x16
  bool v40; // cc

  v3 = *(a1 + 140);
  if ( v3 < 1 )
  {
    v11 = 0;
    v12 = 1;
  }
  else
  {
    v7 = *(a1 + 128);
    v8 = *(a1 + 140);
    v9 = v7;
    while ( 1 )
    {
      v10 = *v9;
      if ( **v9 == 22 )
        break;
      --v8;
      ++v9;
      if ( !v8 )
        goto LABEL_9;
    }
    if ( v10 )
    {
      v12 = v10[1] == 1;
      goto LABEL_10;
    }
LABEL_9:
    v12 = 1;
LABEL_10:
    v13 = *(a1 + 128);
    v14 = *(a1 + 140);
    while ( 1 )
    {
      v15 = *v13;
      if ( **v13 == 35 )
        break;
      --v14;
      ++v13;
      if ( !v14 )
      {
        v11 = 0;
        goto LABEL_17;
      }
    }
    if ( v15 )
      v11 = v15[1] == 0;
    else
      v11 = 0;
LABEL_17:
    while ( 1 )
    {
      v16 = *v7;
      if ( **v7 == 36 )
        break;
      --v3;
      ++v7;
      if ( !v3 )
        goto LABEL_22;
    }
    if ( v16 )
    {
      v17 = v16[1] == 0;
      goto LABEL_23;
    }
  }
LABEL_22:
  v17 = 1;
LABEL_23:
  if ( *(a1 + 36) >= 1 )
  {
    for ( i = 0; i < *(a1 + 36); ++i )
    {
      v19 = *(*(a1 + 24) + 8 * i);
      if ( EventData::getGameModeVariation(v19) == a2 && (LogicClientHome::isEventSlotLocked(a3, *(v19 + 4)) & 1) == 0 )
      {
        v20 = *(v19 + 4);
        if ( v20 == 10 )
        {
          if ( (v12 & 1) != 0 )
            return v19;
        }
        else if ( ((v20 == 11) & ~v12) == 0 && (v11 || v20 != 9) )
        {
          if ( (v20 - 20) > 4 )
            return v19;
          if ( v17 )
          {
            v21 = *(a1 + 36);
            if ( v21 < 1 )
            {
LABEL_38:
              v23 = 0;
            }
            else
            {
              v22 = *(a1 + 24);
              while ( 1 )
              {
                v23 = *v22;
                if ( *(*v22 + 4) == 20 )
                  break;
                --v21;
                ++v22;
                if ( !v21 )
                  goto LABEL_38;
              }
            }
            v24 = *(a1 + 140);
            if ( v24 < 1 )
              goto LABEL_46;
            v25 = *(a1 + 128);
            while ( 1 )
            {
              v26 = *v25;
              if ( **v25 == 28 )
                break;
              --v24;
              ++v25;
              if ( !v24 )
                goto LABEL_46;
            }
            if ( v26 )
              v27 = v26[1];
            else
LABEL_46:
              v27 = 3;
            if ( v27 > EventData::getGameModeVariation(v23) )
            {
              v28 = *(a1 + 36);
              if ( v28 < 1 )
                goto LABEL_55;
              v29 = *(a1 + 24);
              v30 = *(a1 + 36);
              while ( 1 )
              {
                v31 = *v29;
                if ( *(*v29 + 4) == 20 )
                  break;
                --v30;
                ++v29;
                if ( !v30 )
                  goto LABEL_55;
              }
              if ( v31 )
                v32 = *(v31 + 80);
              else
LABEL_55:
                v32 = 0;
              v33 = *(a1 + 20);
              if ( v33 >= 1 && v28 >= 1 )
              {
                v34 = 0;
                v35 = 0;
                while ( 1 )
                {
                  v36 = **(*(a1 + 8) + 8 * v34);
                  if ( (v36 - 20) <= 4 )
                  {
                    v37 = *(a1 + 24);
                    v38 = *(a1 + 36);
                    while ( 1 )
                    {
                      v39 = *v37;
                      if ( *(*v37 + 4) == v36 )
                        break;
                      --v38;
                      ++v37;
                      if ( !v38 )
                        goto LABEL_59;
                    }
                    if ( v39 )
                    {
                      v40 = v32 < v35;
                      v35 += *(v39 + 56);
                      if ( !v40 && v32 < v35 )
                        break;
                    }
                  }
LABEL_59:
                  if ( ++v34 == v33 )
                    goto LABEL_26;
                }
                if ( v39 == v19 )
                  return v19;
              }
            }
          }
        }
      }
LABEL_26:
      ;
    }
  }
  return 0;
}

//----- (000000000094A8F4) ----------------------------------------------------
__int64 __fastcall LogicConfData::getTimeUntilNextUnlockedEvent(__int64 a1, __int64 *a2)
{
  __int64 v4; // x23
  int v5; // w21

  if ( *(a1 + 52) < 1 )
  {
    return -1;
  }
  else
  {
    v4 = 0;
    v5 = -1;
    do
    {
      if ( (LogicClientHome::isEventSlotLocked(a2, *(*(*(a1 + 40) + 8 * v4) + 4LL)) & 1) == 0
        && (*(*(*(a1 + 40) + 8 * v4) + 8LL) < v5 || v5 == -1) )
      {
        v5 = *(*(*(a1 + 40) + 8 * v4) + 8LL);
      }
      ++v4;
    }
    while ( v4 < *(a1 + 52) );
  }
  return v5;
}

//----- (0000000000999C84) ----------------------------------------------------
__int64 __fastcall LogicConfData::getDefaultIntValue(int a1)
{
  int v1; // w8
  __int64 result; // x0

  v1 = a1 - 10000;
  result = 100;
  switch ( v1 )
  {
    case 0:
      return result;
    case 1:
    case 5:
    case 16:
    case 32:
    case 33:
      result = 10;
      break;
    case 2:
LABEL_11:
      result = 30;
      break;
    case 3:
LABEL_10:
      result = 3;
      break;
    case 4:
      result = 80;
      break;
    case 6:
      result = 40;
      break;
    case 7:
    case 27:
    case 28:
    case 35:
    case 36:
    case 37:
      result = 1000;
      break;
    case 8:
      result = 550;
      break;
    case 9:
    case 11:
    case 18:
    case 38:
    case 40:
LABEL_4:
      result = 0;
      break;
    case 10:
      result = 999900;
      break;
    case 12:
    case 39:
LABEL_7:
      result = 2;
      break;
    case 13:
      result = 200;
      break;
    case 14:
      result = 20;
      break;
    case 15:
      result = 8640;
      break;
    case 17:
    case 29:
      result = 5;
      break;
    case 19:
    case 20:
    case 23:
    case 24:
    case 25:
    case 26:
    case 30:
    case 31:
    case 41:
    case 42:
      result = 1;
      break;
    case 21:
    case 34:
      result = 50;
      break;
    case 22:
      result = 604800;
      break;
    case 43:
      result = 300;
      break;
    default:
      switch ( a1 )
      {
        case 28:
          goto LABEL_10;
        case 38:
          result = 169;
          break;
        case 39:
          result = 500;
          break;
        case 40:
          result = 249;
          break;
        case 41:
          goto LABEL_11;
        case 42:
          result = 2400;
          break;
        case 44:
          result = 15;
          break;
        case 49:
          goto LABEL_7;
        case 68:
          result = 7;
          break;
        default:
          goto LABEL_4;
      }
      break;
  }
  return result;
}

//----- (0000000000A58C18) ----------------------------------------------------
void __fastcall LogicConfData::~LogicConfData(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  void *v9; // x0
  void *v10; // x0
  void *v11; // x0
  void *v12; // x0
  _QWORD *v13; // x19
  void *v14; // t1

  v3 = a1 + 20;
  v2 = a1[20];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v4 = a1[18];
  if ( v4 )
    ___ZdaPv(v4);
  a1[18] = 0;
  a1[19] = 0;
  v5 = a1[16];
  if ( v5 )
    ___ZdaPv(v5);
  a1[16] = 0;
  a1[17] = 0;
  v6 = a1[14];
  if ( v6 )
    ___ZdaPv(v6);
  a1[14] = 0;
  a1[15] = 0;
  v7 = a1[11];
  if ( v7 )
    ___ZdaPv(v7);
  a1[11] = 0;
  a1[12] = 0;
  v8 = a1[9];
  if ( v8 )
    ___ZdaPv(v8);
  a1[9] = 0;
  a1[10] = 0;
  v9 = a1[7];
  if ( v9 )
    ___ZdaPv(v9);
  a1[7] = 0;
  a1[8] = 0;
  v10 = a1[5];
  if ( v10 )
    ___ZdaPv(v10);
  a1[5] = 0;
  a1[6] = 0;
  v11 = a1[3];
  if ( v11 )
    ___ZdaPv(v11);
  a1[3] = 0;
  a1[4] = 0;
  v14 = a1[1];
  v13 = a1 + 1;
  v12 = v14;
  if ( v14 )
    ___ZdaPv(v12);
  *v13 = 0;
  v13[1] = 0;
}

//
// Group: LogicQuests
// Total functions: 18
//

//----- (00000000001AE36C) ----------------------------------------------------
__int64 __fastcall LogicQuests::encode(__int64 a1, _QWORD *a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  result = (*(*a2 + 128LL))(a2, *(a1 + 12));
  if ( *(a1 + 12) >= 1 )
  {
    v5 = 0;
    do
      result = QuestData::encode(*(*a1 + 8 * v5++), a2);
    while ( v5 < *(a1 + 12) );
  }
  return result;
}

//----- (00000000003ED308) ----------------------------------------------------
__int64 __fastcall LogicQuests::markViewed(__int64 *a1)
{
  __int64 v1; // x8
  __int64 v2; // x10
  __int64 v3; // x9
  char v4; // w11
  __int64 v5; // x12

  v1 = *(a1 + 3);
  if ( v1 < 1 )
  {
    v4 = 0;
  }
  else
  {
    v2 = *a1;
    v3 = 0;
    v4 = 0;
    do
    {
      v5 = *(v2 + 8 * v3);
      if ( !*(v5 + 41) )
      {
        v4 = 1;
        *(v5 + 41) = 1;
      }
      ++v3;
    }
    while ( v3 < v1 );
  }
  return v4 & 1;
}

//----- (00000000003F2C84) ----------------------------------------------------
__int64 __fastcall LogicQuests::getQuestCountFor(__int64 a1, char a2, int a3)
{
  signed __int64 v3; // x8
  __int64 v4; // x9
  __int64 result; // x0
  signed __int64 v6; // x10
  int v7; // w11
  int v8; // w12
  __int64 *v9; // x13
  unsigned __int64 v10; // x14
  __int64 v11; // x15
  __int64 v12; // x16
  int v13; // w16
  __int64 v14; // x11
  signed __int64 v15; // x10
  int v16; // w11
  int v17; // w12
  __int64 v18; // x13
  unsigned __int64 v19; // x14
  unsigned __int8 v20; // w17
  bool v21; // zf
  int v22; // w16
  int v23; // w15
  __int64 v24; // x1
  int v25; // w16
  int v26; // w15
  __int64 v27; // x11

  v3 = *(a1 + 12);
  if ( v3 < 1 )
    return 0;
  v4 = *a1;
  if ( (a2 & 1) == 0 )
  {
    if ( v3 == 1 )
    {
      v15 = 0;
      result = 0;
    }
    else
    {
      v15 = v3 & 0xFFFFFFFFFFFFFFFELL;
      v16 = 0;
      v17 = 0;
      v18 = v4 + 8;
      v19 = v3 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        v24 = *(v18 - 8);
        v25 = *(v24 + 56);
        v26 = *(*v18 + 56LL);
        if ( v25 == a3 )
          LOBYTE(a1) = *(v24 + 40);
        if ( v26 == a3 )
          LOBYTE(v24) = *(*v18 + 40LL);
        v20 = a1 ^ 1;
        LOBYTE(a1) = v24 ^ 1;
        v21 = v25 == a3;
        v22 = v20;
        if ( !v21 )
          v22 = 0;
        if ( v26 == a3 )
          v23 = v24 ^ 1;
        else
          v23 = 0;
        v16 += v22;
        v19 -= 2LL;
        v17 += v23;
        v18 += 16;
      }
      while ( v19 );
      result = (v17 + v16);
      if ( v15 == v3 )
        return result;
    }
    do
    {
      v27 = *(v4 + 8 * v15);
      if ( *(v27 + 56) == a3 )
        result = result + (*(v27 + 40) ^ 1);
      ++v15;
    }
    while ( v15 < v3 );
    return result;
  }
  if ( v3 == 1 )
  {
    v6 = 0;
    LODWORD(result) = 0;
    do
    {
LABEL_16:
      v14 = *(v4 + 8 * v6++);
      if ( *(v14 + 56) == a3 )
        result = (result + 1);
      else
        result = result;
    }
    while ( v6 < v3 );
    return result;
  }
  v6 = v3 & 0xFFFFFFFFFFFFFFFELL;
  v7 = 0;
  v8 = 0;
  v9 = (v4 + 8);
  v10 = v3 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    v11 = *(v9 - 1);
    v12 = *v9;
    v9 += 2;
    v13 = *(v12 + 56);
    if ( *(v11 + 56) == a3 )
      ++v7;
    if ( v13 == a3 )
      ++v8;
    v10 -= 2LL;
  }
  while ( v10 );
  result = (v8 + v7);
  if ( v6 != v3 )
    goto LABEL_16;
  return result;
}

//----- (0000000000401BC0) ----------------------------------------------------
__int64 __fastcall LogicQuests::hasQuestFor(__int64 *a1, char a2, __int64 a3)
{
  int GameModeVariation; // w0
  __int64 v6; // x8
  __int64 v7; // x9

  if ( !a3 )
    return 0;
  GameModeVariation = EventData::getGameModeVariation(a3);
  if ( GameModeVariation == -1 )
    return 0;
  v6 = *(a1 + 3);
  if ( v6 < 1 )
    return 0;
  v7 = *a1;
  if ( (a2 & 1) != 0 )
  {
    while ( *(*v7 + 56LL) != GameModeVariation )
    {
      --v6;
      v7 += 8;
      if ( !v6 )
        return 0;
    }
  }
  else
  {
    while ( *(*v7 + 56LL) != GameModeVariation || *(*v7 + 40LL) )
    {
      --v6;
      v7 += 8;
      if ( !v6 )
        return 0;
    }
  }
  return 1;
}

//----- (0000000000511574) ----------------------------------------------------
__int64 __fastcall LogicQuests::hasQuestFor(__int64 *a1, char a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 v6; // x11

  v3 = *(a1 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *a1;
  v5 = 0;
  if ( (a2 & 1) != 0 )
  {
    while ( *(*(v4 + 8 * v5) + 48LL) != a3 )
    {
      if ( ++v5 >= v3 )
        return 0;
    }
  }
  else
  {
    while ( 1 )
    {
      v6 = *(v4 + 8 * v5);
      if ( *(v6 + 48) == a3 && !*(v6 + 40) )
        break;
      if ( ++v5 >= v3 )
        return 0;
    }
  }
  return 1;
}

//----- (000000000052F48C) ----------------------------------------------------
void __fastcall LogicQuests::moveAllQuestsTo(__int64 **a1, __int64 a2)
{
  int i; // w9
  __int64 *v5; // x8
  __int64 *v6; // x12
  int v7; // w8
  __int64 v8; // x23
  unsigned __int64 v9; // x10
  __int64 *v10; // x9
  _OWORD *v11; // x12
  __int64 v12; // x13
  __int128 v13; // q1
  _QWORD *v14; // x9
  int v15; // w24
  int v16; // w25
  __int64 v17; // x0
  unsigned __int64 v18; // x0
  __int64 *v19; // x8
  __int64 v20; // x9
  unsigned __int64 v21; // x21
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

  for ( i = *(a1 + 3); i; i = *(a1 + 3) )
  {
    v6 = *a1;
    v7 = i - 1;
    v8 = **a1;
    *(a1 + 3) = i - 1;
    if ( i - 1 >= 1 )
    {
      v9 = (i - 2) + 1LL;
      if ( v9 >= 4 )
      {
        v7 -= (i - 1) & 0xFFFFFFFC;
        v10 = &v6[v9 & 0x1FFFFFFFCLL];
        v11 = v6 + 2;
        v12 = v9 & 0x1FFFFFFFCLL;
        do
        {
          v13 = *(v11 + 8);
          v12 -= 4;
          *(v11 - 1) = *(v11 - 8);
          *v11 = v13;
          v11 += 2;
        }
        while ( v12 );
        if ( v9 == (v9 & 0x1FFFFFFFCLL) )
          goto LABEL_13;
      }
      else
      {
        v10 = v6;
      }
      v14 = v10 + 1;
      do
      {
        --v7;
        *(v14 - 1) = *v14;
        ++v14;
      }
      while ( v7 > 0 );
    }
LABEL_13:
    v15 = *(a2 + 12);
    if ( v15 != *(a2 + 8) )
      goto LABEL_4;
    v16 = 2 * v15 ? 2 * v15 : 5;
    if ( v15 >= v16 )
      goto LABEL_4;
    if ( v16 >> 61 )
      v17 = -1;
    else
      v17 = 8LL * v16;
    v18 = ___Znam(v17);
    v19 = *a2;
    v20 = (v15 - 1);
    v21 = v18;
    if ( v15 >= 1 )
    {
      v22 = v20 + 1;
      if ( (v20 + 1) < 4 )
      {
        v23 = v15;
        v24 = v18;
        goto LABEL_29;
      }
      v25 = v20;
      if ( v18 < &v19[v25 + 1] )
      {
        v26 = v18 + v25 * 8 + 8 > v19;
        v23 = v15;
        v24 = v18;
        if ( v26 )
          goto LABEL_35;
      }
      v27 = v22 & 0x1FFFFFFFCLL;
      v28 = (v18 + 16);
      v23 = v15 - (v22 & 0xFFFFFFFC);
      v29 = &v19[v27];
      v24 = (v18 + v27 * 8);
      v30 = (v19 + 2);
      v31 = v22 & 0x1FFFFFFFCLL;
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
      v19 = v29;
      if ( v22 != (v22 & 0x1FFFFFFFCLL) )
      {
LABEL_35:
        do
        {
LABEL_29:
          v34 = *v19++;
          --v23;
          *v24++ = v34;
        }
        while ( v23 > 0 );
      }
      v19 = *a2;
    }
    if ( v19 )
    {
      ___ZdaPv(v19);
      v15 = *(a2 + 12);
    }
    *a2 = v21;
    *(a2 + 8) = v16;
LABEL_4:
    v5 = *a2;
    *(a2 + 12) = v15 + 1;
    v5[v15] = v8;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000573E74) ----------------------------------------------------
void __fastcall LogicQuests::remove(__int64 *a1, int a2)
{
  int v2; // w11
  int v5; // w22
  __int64 v6; // x12
  _DWORD **v7; // x10
  _DWORD *v8; // x21
  int v9; // w8
  int v10; // w9
  unsigned __int64 v11; // x11
  _OWORD *v12; // x12
  __int64 v13; // x14
  __int128 v14; // q1
  _QWORD *v15; // x10

  v2 = *(a1 + 3);
  if ( v2 >= 1 )
  {
    v5 = 0;
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v6 = *a1;
          v7 = (*a1 + 8LL * v5);
          v8 = *v7;
          if ( **v7 == a2 )
            break;
          if ( ++v5 >= v2 )
            return;
        }
        v9 = v2 - 1;
        v10 = v2 - 1 - v5;
        *(a1 + 3) = v2 - 1;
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
        QuestData::destruct(v8);
        ___ZdlPv(v8);
        v2 = *(a1 + 3);
        if ( v5 >= v2 )
          return;
      }
      v2 = v9;
    }
    while ( v5 < v9 );
  }
}

//----- (000000000059E4E0) ----------------------------------------------------
__int64 __fastcall LogicQuests::getChronosQuest(__int64 *a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 result; // x0

  v1 = *(a1 + 3);
  if ( v1 < 1 )
    return 0;
  v2 = *a1;
  v3 = 0;
  while ( 1 )
  {
    result = *(v2 + 8 * v3);
    if ( *(result + 44) != -1 )
      break;
    if ( ++v3 >= v1 )
      return 0;
  }
  return result;
}

//----- (00000000005CEE68) ----------------------------------------------------
__int64 __fastcall LogicQuests::getProgressedCount(__int64 *a1)
{
  signed __int64 v1; // x8
  __int64 v2; // x9
  signed __int64 v3; // x10
  __int64 result; // x0
  int v5; // w11
  int v6; // w12
  _QWORD *v7; // x13
  unsigned __int64 v8; // x14
  _DWORD *v9; // x15
  _DWORD *v10; // x16
  _DWORD *v11; // x12
  int v12; // w11

  v1 = *(a1 + 3);
  if ( v1 < 1 )
    return 0;
  v2 = *a1;
  if ( v1 == 1 )
  {
    v3 = 0;
    result = 0;
  }
  else
  {
    v3 = v1 & 0xFFFFFFFFFFFFFFFELL;
    v5 = 0;
    v6 = 0;
    v7 = (v2 + 8);
    v8 = v1 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      v10 = *(v7 - 1);
      v9 = *v7;
      v7 += 2;
      v8 -= 2LL;
      v5 += v10[15] + v10[3] < v10[4] && v10[15] > 0;
      v6 += v9[15] + v9[3] < v9[4] && v9[15] > 0;
    }
    while ( v8 );
    result = (v6 + v5);
    if ( v3 == v1 )
      return result;
  }
  do
  {
    v11 = *(v2 + 8 * v3);
    v12 = v11[15];
    if ( v12 + v11[3] < v11[4] )
    {
      if ( v12 <= 0 )
        result = result;
      else
        result = (result + 1);
    }
    ++v3;
  }
  while ( v3 < v1 );
  return result;
}

//----- (00000000005F03DC) ----------------------------------------------------
__int64 __fastcall LogicQuests::getQuestCountFor(__int64 a1, char a2, __int64 a3)
{
  signed __int64 v3; // x8
  __int64 v4; // x9
  __int64 result; // x0
  signed __int64 v6; // x10
  int v7; // w11
  int v8; // w12
  __int64 *v9; // x13
  unsigned __int64 v10; // x14
  __int64 v11; // x15
  __int64 v12; // x16
  __int64 v13; // x16
  __int64 v14; // x11
  signed __int64 v15; // x10
  int v16; // w11
  int v17; // w12
  __int64 v18; // x13
  unsigned __int64 v19; // x14
  unsigned __int8 v20; // w17
  bool v21; // zf
  int v22; // w16
  int v23; // w15
  __int64 v24; // x16
  __int64 v25; // x15
  __int64 v26; // x1
  __int64 v27; // x11

  v3 = *(a1 + 12);
  if ( v3 < 1 )
    return 0;
  v4 = *a1;
  if ( (a2 & 1) == 0 )
  {
    if ( v3 == 1 )
    {
      v15 = 0;
      result = 0;
    }
    else
    {
      v15 = v3 & 0xFFFFFFFFFFFFFFFELL;
      v16 = 0;
      v17 = 0;
      v18 = v4 + 8;
      v19 = v3 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        v26 = *(v18 - 8);
        v24 = *(v26 + 48);
        v25 = *(*v18 + 48LL);
        if ( v24 == a3 )
          LOBYTE(a1) = *(v26 + 40);
        if ( v25 == a3 )
          LOBYTE(v26) = *(*v18 + 40LL);
        v20 = a1 ^ 1;
        LOBYTE(a1) = v26 ^ 1;
        v21 = v24 == a3;
        v22 = v20;
        if ( !v21 )
          v22 = 0;
        if ( v25 == a3 )
          v23 = v26 ^ 1;
        else
          v23 = 0;
        v16 += v22;
        v19 -= 2LL;
        v17 += v23;
        v18 += 16;
      }
      while ( v19 );
      result = (v17 + v16);
      if ( v15 == v3 )
        return result;
    }
    do
    {
      v27 = *(v4 + 8 * v15);
      if ( *(v27 + 48) == a3 )
        result = result + (*(v27 + 40) ^ 1);
      ++v15;
    }
    while ( v15 < v3 );
    return result;
  }
  if ( v3 == 1 )
  {
    v6 = 0;
    LODWORD(result) = 0;
    do
    {
LABEL_16:
      v14 = *(v4 + 8 * v6++);
      if ( *(v14 + 48) == a3 )
        result = (result + 1);
      else
        result = result;
    }
    while ( v6 < v3 );
    return result;
  }
  v6 = v3 & 0xFFFFFFFFFFFFFFFELL;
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
    if ( *(v11 + 48) == a3 )
      ++v7;
    if ( v13 == a3 )
      ++v8;
    v10 -= 2LL;
  }
  while ( v10 );
  result = (v8 + v7);
  if ( v6 != v3 )
    goto LABEL_16;
  return result;
}

//----- (00000000005FB804) ----------------------------------------------------
// Alternative name is '_ZN11LogicQuestsC1EP10ByteStream'
void __fastcall LogicQuests::LogicQuests(unsigned __int64 *a1, __int64 a2)
{
  int v4; // w0
  int v5; // w21
  int v6; // w24
  unsigned __int64 v7; // x8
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

  *a1 = 0;
  a1[1] = 0;
  v4 = (*(*a2 + 248LL))(a2);
  if ( v4 >= 1 )
  {
    v5 = v4;
    v6 = 0;
    while ( 1 )
    {
      v8 = ___Znwm(0x48u);
      QuestData::QuestData(v8, a2);
      v9 = *(a1 + 3);
      if ( v9 != *(a1 + 2) )
        goto LABEL_4;
      v10 = 2 * v9 ? 2 * v9 : 5;
      if ( v9 >= v10 )
        goto LABEL_4;
      v11 = v10 >> 61 ? -1LL : 8LL * v10;
      v12 = ___Znam(v11);
      v13 = *a1;
      v14 = (v9 - 1);
      v15 = v12;
      if ( v9 >= 1 )
        break;
LABEL_23:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(a1 + 3);
      }
      *a1 = v15;
      *(a1 + 2) = v10;
LABEL_4:
      v7 = *a1;
      ++v6;
      *(a1 + 3) = v9 + 1;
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
    v13 = *a1;
    goto LABEL_23;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000628D7C) ----------------------------------------------------
void __fastcall LogicQuests::destruct(__int64 a1)
{
  int v1; // w8
  __int64 i; // x21
  void *v4; // x20

  v1 = *(a1 + 12);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(*a1 + 8 * i);
      if ( v4 )
      {
        QuestData::destruct(*(*a1 + 8 * i));
        ___ZdlPv(v4);
        v1 = *(a1 + 12);
      }
    }
  }
}

//----- (000000000068C408) ----------------------------------------------------
// Alternative name is '_ZN11LogicQuestsC1Ev'
_QWORD *__fastcall LogicQuests::LogicQuests(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}

//----- (00000000006B6BB8) ----------------------------------------------------
__int64 *__fastcall LogicQuests::updateProgress(__int64 *result, int a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 i; // x10
  _DWORD *v6; // x11

  v3 = *(result + 3);
  if ( v3 >= 1 )
  {
    v4 = *result;
    for ( i = 0; i < v3; ++i )
    {
      v6 = *(v4 + 8 * i);
      if ( *v6 == a2 )
        v6[3] += a3;
    }
  }
  return result;
}

//----- (0000000000706614) ----------------------------------------------------
__int64 __fastcall LogicQuests::getQuestCountFor(__int64 *a1, char a2, __int64 a3)
{
  int GameModeVariation; // w0
  char v6; // w1
  __int64 v7; // x9
  __int64 v8; // x10
  unsigned int v9; // w8
  unsigned __int64 v11; // x11
  int v12; // w8
  int v13; // w12
  __int64 *v14; // x13
  unsigned __int64 v15; // x14
  __int64 v16; // x15
  __int64 v17; // x16
  int v18; // w16
  __int64 v19; // x9
  __int64 *v20; // x10
  __int64 v21; // t1
  unsigned __int64 v22; // x11
  int v23; // w8
  int v24; // w12
  __int64 v25; // x13
  unsigned __int64 v26; // x14
  unsigned __int8 v27; // w17
  bool v28; // zf
  int v29; // w16
  int v30; // w15
  __int64 v31; // x2
  int v32; // w16
  int v33; // w15
  __int64 v34; // x9
  __int64 v35; // x10

  if ( !a3 )
    return 0;
  GameModeVariation = EventData::getGameModeVariation(a3);
  v7 = *(a1 + 3);
  if ( v7 < 1 )
    return 0;
  v8 = *a1;
  if ( (a2 & 1) == 0 )
  {
    if ( v7 == 1 )
    {
      v22 = 0;
      v9 = 0;
    }
    else
    {
      v22 = v7 & 0xFFFFFFFFFFFFFFFELL;
      v23 = 0;
      v24 = 0;
      v25 = v8 + 8;
      v26 = v7 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        v31 = *(v25 - 8);
        v32 = *(v31 + 56);
        v33 = *(*v25 + 56LL);
        if ( v32 == GameModeVariation )
          v6 = *(v31 + 40);
        if ( v33 == GameModeVariation )
          LOBYTE(v31) = *(*v25 + 40LL);
        v27 = v6 ^ 1;
        v6 = v31 ^ 1;
        v28 = v32 == GameModeVariation;
        v29 = v27;
        if ( !v28 )
          v29 = 0;
        if ( v33 == GameModeVariation )
          v30 = v31 ^ 1;
        else
          v30 = 0;
        v23 += v29;
        v26 -= 2LL;
        v24 += v30;
        v25 += 16;
      }
      while ( v26 );
      v9 = v24 + v23;
      if ( v22 == v7 )
        return v9;
    }
    v34 = v7 - v22;
    v35 = v8 + 8 * v22;
    do
    {
      if ( *(*v35 + 56LL) == GameModeVariation )
        v9 += *(*v35 + 40LL) ^ 1;
      --v34;
      v35 += 8;
    }
    while ( v34 );
    return v9;
  }
  if ( v7 == 1 )
  {
    v11 = 0;
    v9 = 0;
LABEL_18:
    v19 = v7 - v11;
    v20 = (v8 + 8 * v11);
    do
    {
      v21 = *v20++;
      if ( *(v21 + 56) == GameModeVariation )
        ++v9;
      --v19;
    }
    while ( v19 );
    return v9;
  }
  v11 = v7 & 0xFFFFFFFFFFFFFFFELL;
  v12 = 0;
  v13 = 0;
  v14 = (v8 + 8);
  v15 = v7 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    v16 = *(v14 - 1);
    v17 = *v14;
    v14 += 2;
    v18 = *(v17 + 56);
    if ( *(v16 + 56) == GameModeVariation )
      ++v12;
    if ( v18 == GameModeVariation )
      ++v13;
    v15 -= 2LL;
  }
  while ( v15 );
  v9 = v13 + v12;
  if ( v11 != v7 )
    goto LABEL_18;
  return v9;
}
// 706704: variable 'v6' is possibly undefined

//----- (00000000007452EC) ----------------------------------------------------
__int64 __fastcall LogicQuests::hasNewQuests(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10

  v1 = *(a1 + 12);
  if ( v1 < 1 )
    return 0;
  v2 = 0;
  while ( *(*(*a1 + 8 * v2) + 41LL) )
  {
    if ( ++v2 >= v1 )
      return 0;
  }
  return 1;
}

//----- (000000000085B23C) ----------------------------------------------------
__int64 __fastcall LogicQuests::getCompletedCount(__int64 *a1)
{
  signed __int64 v1; // x8
  __int64 v2; // x9
  signed __int64 v3; // x10
  __int64 result; // x0
  int v5; // w11
  int v6; // w12
  _QWORD *v7; // x13
  unsigned __int64 v8; // x14
  _DWORD *v9; // x15
  _DWORD *v10; // x16
  int v11; // w2
  int v12; // w15
  int v13; // w17
  int v14; // w17
  _DWORD *v15; // x11

  v1 = *(a1 + 3);
  if ( v1 < 1 )
    return 0;
  v2 = *a1;
  if ( v1 == 1 )
  {
    v3 = 0;
    LODWORD(result) = 0;
    do
    {
LABEL_12:
      v15 = *(v2 + 8 * v3++);
      if ( v15[15] + v15[3] < v15[4] )
        result = result;
      else
        result = (result + 1);
    }
    while ( v3 < v1 );
    return result;
  }
  v3 = v1 & 0xFFFFFFFFFFFFFFFELL;
  v5 = 0;
  v6 = 0;
  v7 = (v2 + 8);
  v8 = v1 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    v10 = *(v7 - 1);
    v9 = *v7;
    v7 += 2;
    v11 = v9[15];
    v13 = v9[3];
    v12 = v9[4];
    v14 = v11 + v13;
    if ( v10[15] + v10[3] >= v10[4] )
      ++v5;
    if ( v14 >= v12 )
      ++v6;
    v8 -= 2LL;
  }
  while ( v8 );
  result = (v6 + v5);
  if ( v3 != v1 )
    goto LABEL_12;
  return result;
}

//----- (0000000000957AE0) ----------------------------------------------------
__int64 __fastcall LogicQuests::hasQuestFor(__int64 *a1, char a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 v6; // x11

  if ( a3 == -1 )
    return 0;
  v3 = *(a1 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *a1;
  v5 = 0;
  if ( (a2 & 1) != 0 )
  {
    while ( *(*(v4 + 8 * v5) + 56LL) != a3 )
    {
      if ( ++v5 >= v3 )
        return 0;
    }
  }
  else
  {
    while ( 1 )
    {
      v6 = *(v4 + 8 * v5);
      if ( *(v6 + 56) == a3 && !*(v6 + 40) )
        break;
      if ( ++v5 >= v3 )
        return 0;
    }
  }
  return 1;
}

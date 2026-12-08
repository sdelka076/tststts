//
// Group: EffectManager
// Total functions: 21
//

//----- (0000000000194EA4) ----------------------------------------------------
__int64 __fastcall EffectManager::addLoopingEffectScreen(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        __int64 a5,
        char a6,
        int a7,
        float a8,
        float a9)
{
  __int64 v16; // x19
  int v18; // [xsp+10h] [xbp-50h] BYREF
  int v19; // [xsp+14h] [xbp-4Ch] BYREF
  __int64 v20; // [xsp+18h] [xbp-48h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  RenderSystem::screenToLogic(*(a1 + 24), &v19, &v18, a8, a9);
  v16 = EffectManager::addEffect(a1, a2, v19, v18, 0, a3 & 1, a4 & 1, a5, a6 & 1, a7);
  (*(*v16 + 56LL))(v16, 1);
  return v16;
}

//----- (000000000025A4C4) ----------------------------------------------------
__int64 __fastcall EffectManager::endPlaybackAndStopSounds(__int64 result, int a2)
{
  __int64 v2; // x22
  _QWORD *v3; // x19
  __int64 v5; // x23
  __int64 v6; // x21

  v2 = *(result + 12);
  if ( v2 >= 1 )
  {
    v3 = result;
    v5 = 0;
    while ( 1 )
    {
      v6 = *(*v3 + 8 * v5);
      result = Effect::getEffectId(v6);
      if ( result == a2 )
        break;
      if ( v2 == ++v5 )
        return result;
    }
    return Effect::endPlaybackAndSilenceLoopingSounds(v6);
  }
  return result;
}

//----- (000000000026877C) ----------------------------------------------------
// Alternative name is '_ZN13EffectManagerD1Ev'
void __fastcall EffectManager::~EffectManager(char **a1)
{
  __int64 v1; // x8
  _QWORD *v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  int v6; // w9
  __int64 v7; // x22
  int v8; // w23
  int v9; // w21
  __int64 v10; // x24
  int i; // w25
  char *v12; // x12
  int v13; // w11
  char *v14; // x10
  __int64 v15; // x0
  int v16; // w8
  unsigned __int64 v17; // x11
  __int64 v18; // x9
  char *v19; // x12
  __int128 v20; // q1
  _QWORD *v21; // x9
  char *v22; // x0

  v1 = *(a1 + 13);
  v3 = a1 + 5;
  if ( v1 >= 1 )
  {
    do
    {
      v4 = v1 - 1;
      v5 = *(*v3 + 8 * v1 - 8);
      if ( v5 )
        (*(*v5 + 8LL))(v5);
      v1 = v4;
    }
    while ( v4 > 0 );
  }
  v6 = *(a1 + 3);
  *(a1 + 13) = 0;
  if ( v6 >= 1 )
  {
    v7 = v6;
    v8 = ~v6;
    v9 = 0;
    v10 = v6 + 1LL;
    for ( i = ~v6; ; ++i )
    {
      v12 = *a1;
      v13 = v7--;
      v14 = &(*a1)[8 * v7];
      v15 = *v14;
      *(a1 + 3) = v6 - 1;
      if ( v6 > v13 )
      {
        v16 = v6 - 1 - v7;
        if ( v16 >= 1 )
        {
          v17 = (v6 + v9 + v8) + 1LL;
          if ( v17 < 4 )
            goto LABEL_14;
          v16 -= v17 & 0xFFFFFFFC;
          v14 += 8 * (v17 & 0x1FFFFFFFCLL);
          v18 = ((v6 + i) + 1LL) & 0x1FFFFFFFCLL;
          v19 = &v12[8 * v10];
          do
          {
            v20 = *(v19 + 8);
            v18 -= 4;
            *(v19 - 1) = *(v19 - 8);
            *v19 = v20;
            v19 += 32;
          }
          while ( v18 );
          if ( v17 != (v17 & 0x1FFFFFFFCLL) )
          {
LABEL_14:
            v21 = v14 + 8;
            do
            {
              --v16;
              *(v21 - 1) = *v21;
              ++v21;
            }
            while ( v16 > 0 );
          }
        }
      }
      if ( v15 )
        (*(*v15 + 8LL))(v15);
      if ( v7 < 1 )
        break;
      v6 = *(a1 + 3);
      ++v9;
      --v10;
    }
  }
  v22 = a1[5];
  *(a1 + 3) = 0;
  *(a1 + 4) = 0;
  a1[3] = 0;
  *(a1 + 8) = -1;
  if ( v22 )
    ___ZdaPv(v22);
  *v3 = 0;
  v3[1] = 0;
  if ( *a1 )
    ___ZdaPv(*a1);
  *a1 = 0;
  a1[1] = 0;
}

//----- (00000000003243E8) ----------------------------------------------------
__int64 __fastcall EffectManager::endPlayback(__int64 result, int a2)
{
  __int64 v2; // x22
  _QWORD *v3; // x19
  __int64 v5; // x23
  __int64 v6; // x21

  v2 = *(result + 12);
  if ( v2 >= 1 )
  {
    v3 = result;
    v5 = 0;
    while ( 1 )
    {
      v6 = *(*v3 + 8 * v5);
      result = Effect::getEffectId(v6);
      if ( result == a2 )
        break;
      if ( v2 == ++v5 )
        return result;
    }
    return (*(*v6 + 16LL))(v6);
  }
  return result;
}

//----- (00000000003A0AD0) ----------------------------------------------------
__int64 __fastcall EffectManager::addEffectScreen(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        __int64 a5,
        char a6,
        int a7,
        float a8,
        float a9)
{
  int v17; // [xsp+10h] [xbp-50h] BYREF
  int v18; // [xsp+14h] [xbp-4Ch] BYREF
  __int64 v19; // [xsp+18h] [xbp-48h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  RenderSystem::screenToLogic(*(a1 + 24), &v18, &v17, a8, a9);
  return EffectManager::addEffect(a1, a2, v18, v17, 0, a3 & 1, a4 & 1, a5, a6 & 1, a7);
}

//----- (0000000000438D24) ----------------------------------------------------
__int64 __fastcall EffectManager::getEffectById(__int64 a1, int a2)
{
  __int64 v2; // x22
  __int64 v5; // x23
  __int64 v6; // x21

  v2 = *(a1 + 12);
  if ( v2 < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*a1 + 8 * v5);
    if ( Effect::getEffectId(v6) == a2 )
      break;
    if ( v2 == ++v5 )
      return 0;
  }
  return v6;
}

//----- (000000000044C438) ----------------------------------------------------
// Alternative name is '_ZN13EffectManagerC1EP12RenderSystem'
__int64 __fastcall EffectManager::EffectManager(__int64 result, __int64 a2)
{
  *(result + 40) = 0;
  *(result + 48) = 0;
  *result = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  *(result + 32) = -1;
  *(result + 24) = a2;
  return result;
}

//----- (0000000000500988) ----------------------------------------------------
void __fastcall EffectManager::addFlyParticle(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 52);
  if ( v2 != *(a1 + 48) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 40);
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
    v8 = *(a1 + 40);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 52);
  }
  *(a1 + 40) = v10;
  *(a1 + 48) = v5;
LABEL_22:
  v24 = *(a1 + 40);
  *(a1 + 52) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000530118) ----------------------------------------------------
__int64 __fastcall EffectManager::addEffectNoLoopScreen(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        __int64 a5,
        char a6,
        int a7,
        float a8,
        float a9)
{
  __int64 v16; // x19
  int v18; // [xsp+10h] [xbp-50h] BYREF
  int v19; // [xsp+14h] [xbp-4Ch] BYREF
  __int64 v20; // [xsp+18h] [xbp-48h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  RenderSystem::screenToLogic(*(a1 + 24), &v19, &v18, a8, a9);
  v16 = EffectManager::addEffect(a1, a2, v19, v18, 0, a3 & 1, a4 & 1, a5, a6 & 1, a7);
  (*(*v16 + 56LL))(v16, 0);
  return v16;
}

//----- (000000000053EB28) ----------------------------------------------------
__int64 __fastcall EffectManager::removeEffect(__int64 result, int a2)
{
  __int64 v2; // x24
  __int64 v3; // x20
  __int64 v5; // x22
  int i; // w23
  __int64 v7; // x19
  int v8; // w10
  __int64 v9; // x11
  int v10; // w8
  unsigned __int64 v11; // x12
  __int64 v12; // x9
  int v13; // w8
  __int64 v14; // x10
  _OWORD *v15; // x11
  __int128 v16; // q1
  _QWORD *v17; // x9

  v2 = *(result + 12);
  if ( v2 >= 1 )
  {
    v3 = result;
    v5 = 0;
    for ( i = -2; ; --i )
    {
      v7 = *(*v3 + 8 * v5);
      result = Effect::getEffectId(v7);
      if ( result == a2 )
        break;
      if ( v2 == ++v5 )
        return result;
    }
    v8 = *(v3 + 12);
    v9 = *v3;
    *(v3 + 12) = v8 - 1;
    if ( v8 - 1 > v5 )
    {
      v10 = ~v5 + v8;
      if ( v10 >= 1 )
      {
        v11 = (v8 - v5 - 2) + 1LL;
        v12 = v9 + 8LL * v5;
        if ( v11 <= 3 )
          goto LABEL_12;
        v13 = v8 - ((v8 + i + 1) & 0xFFFFFFFC);
        v12 += 8 * (v11 & 0x1FFFFFFFCLL);
        v14 = ((v8 - v5 - 2) + 1LL) & 0x1FFFFFFFCLL;
        v10 = ~v5 + v13;
        v15 = (v9 + 8LL * v5 + 16);
        do
        {
          v16 = *(v15 + 8);
          v14 -= 4;
          *(v15 - 1) = *(v15 - 8);
          *v15 = v16;
          v15 += 2;
        }
        while ( v14 );
        if ( v11 != (v11 & 0x1FFFFFFFCLL) )
        {
LABEL_12:
          v17 = (v12 + 8);
          do
          {
            --v10;
            *(v17 - 1) = *v17;
            ++v17;
          }
          while ( v10 > 0 );
        }
      }
    }
    if ( v7 )
      return (*(*v7 + 8LL))(v7);
  }
  return result;
}

//----- (00000000005625C4) ----------------------------------------------------
__int64 __fastcall EffectManager::removeReferences(__int64 result, __int64 a2, unsigned int a3)
{
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x21

  v3 = *(result + 12);
  v4 = result;
  if ( v3 >= 1 )
  {
    do
    {
      v7 = v3 - 1;
      v8 = *(*v4 + 8 * v3 - 8);
      result = (*(*v8 + 64LL))(v8, a2, a3);
      v3 = v7;
    }
    while ( v7 > 0 );
  }
  v9 = *(v4 + 52);
  if ( v9 >= 1 )
  {
    do
    {
      v10 = v9 - 1;
      result = FlyParticle::removeReferences(*(*(v4 + 40) + 8 * v9 - 8), a2);
      v9 = v10;
    }
    while ( v10 > 0 );
  }
  return result;
}

//----- (00000000005D0230) ----------------------------------------------------
__int64 __fastcall EffectManager::addEffect(
        __int64 a1,
        __int64 ChinaReplacement,
        int a3,
        int a4,
        int a5,
        char a6,
        char a7,
        __int64 a8,
        char a9,
        int a10)
{
  float v18; // s1
  int v19; // w20
  float v20; // s9
  float v21; // s10
  __int64 v22; // x21
  int v23; // w23
  int v24; // w24
  __int64 v25; // x0
  unsigned __int64 v26; // x0
  __int64 *v27; // x8
  __int64 v28; // x9
  unsigned __int64 v29; // x22
  __int64 v30; // x11
  int v31; // w9
  _QWORD *v32; // x10
  __int64 v33; // x9
  bool v34; // cc
  __int64 v35; // x10
  _OWORD *v36; // x14
  __int64 *v37; // x13
  __int128 *v38; // x8
  __int64 v39; // x15
  __int128 v40; // q0
  __int128 v41; // q1
  __int64 v42; // t1
  __int64 *v43; // x8

  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    ChinaReplacement = LogicEffectData::getChinaReplacement(ChinaReplacement);
  v18 = a4;
  v19 = *(a1 + 16) + 1;
  *(a1 + 16) = v19;
  v20 = v18 * 0.0033333;
  v21 = (LogicEffectData::getEffectZ(ChinaReplacement) + a5) * 0.0033333;
  if ( (a6 & 1) != 0 )
    ChinaReplacement = LogicEffectData::getEnemyVersion(ChinaReplacement);
  v22 = ___Znwm(0x98u);
  Effect::Effect(v22, ChinaReplacement, v19, a8, a9 & 1, *(a1 + 24), a10, a6 & 1, a3 * 0.0033333, v20, v21, a7 & 1);
  v23 = *(a1 + 12);
  if ( v23 == *(a1 + 8) )
  {
    v24 = 2 * v23 ? 2 * v23 : 5;
    if ( v23 < v24 )
    {
      if ( v24 >> 61 )
        v25 = -1;
      else
        v25 = 8LL * v24;
      v26 = ___Znam(v25);
      v27 = *a1;
      v28 = (v23 - 1);
      v29 = v26;
      if ( v23 < 1 )
      {
LABEL_23:
        if ( v27 )
        {
          ___ZdaPv(v27);
          v23 = *(a1 + 12);
        }
        *a1 = v29;
        *(a1 + 8) = v24;
        goto LABEL_26;
      }
      v30 = v28 + 1;
      if ( (v28 + 1) >= 4 )
      {
        v33 = 8 * v28 + 8;
        if ( v26 >= v27 + v33 || (v34 = v26 + v33 > v27, v31 = v23, v32 = v26, !v34) )
        {
          v35 = v30 & 0x1FFFFFFFCLL;
          v36 = (v26 + 16);
          v31 = v23 - (v30 & 0xFFFFFFFC);
          v37 = &v27[v35];
          v32 = (v26 + v35 * 8);
          v38 = (v27 + 2);
          v39 = v30 & 0x1FFFFFFFCLL;
          do
          {
            v40 = *(v38 - 1);
            v41 = *v38;
            v39 -= 4;
            v38 += 2;
            *(v36 - 1) = v40;
            *v36 = v41;
            v36 += 2;
          }
          while ( v39 );
          v27 = v37;
          if ( v30 == (v30 & 0x1FFFFFFFCLL) )
            goto LABEL_22;
        }
      }
      else
      {
        v31 = v23;
        v32 = v26;
      }
      do
      {
        v42 = *v27++;
        --v31;
        *v32++ = v42;
      }
      while ( v31 > 0 );
LABEL_22:
      v27 = *a1;
      goto LABEL_23;
    }
  }
LABEL_26:
  v43 = *a1;
  *(a1 + 12) = v23 + 1;
  v43[v23] = v22;
  *(a1 + 32) = v19;
  return v22;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006CA520) ----------------------------------------------------
__int64 __fastcall EffectManager::addLoopingEffect(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        char a6,
        char a7,
        __int64 a8,
        char a9,
        int a10)
{
  __int64 v10; // x19

  v10 = EffectManager::addEffect(a1, a2, a3, a4, a5, a6 & 1, a7 & 1, a8, a9 & 1, a10);
  (*(*v10 + 56LL))(v10, 1);
  return v10;
}

//----- (000000000074CEB0) ----------------------------------------------------
__int64 __fastcall EffectManager::update(__int64 result, float a2)
{
  __int64 v2; // x22
  int v3; // w24
  __int64 v4; // x19
  int v5; // w23
  unsigned int v6; // w20
  __int64 v7; // x25
  int v8; // w26
  int v9; // w27
  __int64 v10; // x21
  int v11; // w13
  __int64 v12; // x11
  int v13; // w8
  unsigned __int64 v14; // x10
  __int64 v15; // x9
  __int64 v16; // x13
  _OWORD *v17; // x11
  __int128 v18; // q1
  _QWORD *v19; // x9

  v2 = *(result + 12);
  if ( v2 >= 1 )
  {
    v3 = ~v2;
    v4 = result;
    v5 = 0;
    v6 = (a2 * 1000.0);
    v7 = v2 + 1;
    v8 = ~v2;
    do
    {
      v9 = v2--;
      v10 = *(*v4 + 8 * v2);
      (*(*v10 + 24LL))(v10, v6);
      result = (*(*v10 + 32LL))(v10);
      if ( (result & 1) != 0 )
      {
        v11 = *(v4 + 12);
        v12 = *v4;
        *(v4 + 12) = v11 - 1;
        if ( v11 > v9 )
        {
          v13 = v11 - 1 - v2;
          if ( v13 >= 1 )
          {
            v14 = (v11 + v5 + v3) + 1LL;
            v15 = v12 + 8 * v2;
            if ( v14 < 4 )
              goto LABEL_11;
            v13 -= v14 & 0xFFFFFFFC;
            v15 += 8 * (v14 & 0x1FFFFFFFCLL);
            v16 = ((v11 + v8) + 1LL) & 0x1FFFFFFFCLL;
            v17 = (v12 + 8 * v7);
            do
            {
              v18 = *(v17 + 8);
              v16 -= 4;
              *(v17 - 1) = *(v17 - 8);
              *v17 = v18;
              v17 += 2;
            }
            while ( v16 );
            if ( v14 != (v14 & 0x1FFFFFFFCLL) )
            {
LABEL_11:
              v19 = (v15 + 8);
              do
              {
                --v13;
                *(v19 - 1) = *v19;
                ++v19;
              }
              while ( v13 > 0 );
            }
          }
        }
        if ( v10 )
          result = (*(*v10 + 8LL))(v10);
      }
      ++v5;
      ++v8;
      --v7;
    }
    while ( v2 > 0 );
  }
  return result;
}

//----- (00000000007BD330) ----------------------------------------------------
int *__fastcall EffectManager::updateFlyParticles(int *result, long double a2)
{
  __int64 v2; // x20
  int v3; // w22
  int *v4; // x19
  int v6; // w21
  __int64 v7; // x23
  int v8; // w24
  int v9; // w25
  __int64 v10; // x10
  int v11; // w13
  int v12; // w8
  unsigned __int64 v13; // x11
  __int64 v14; // x9
  __int64 v15; // x13
  _OWORD *v16; // x10
  __int128 v17; // q1
  _QWORD *v18; // x9

  v2 = result[13];
  if ( v2 >= 1 )
  {
    v3 = ~v2;
    v4 = result;
    v6 = 0;
    v7 = v2 + 1;
    v8 = ~v2;
    do
    {
      v9 = v2--;
      result = FlyParticle::update(*(*(v4 + 5) + 8 * v2), a2);
      if ( (result & 1) != 0 )
      {
        v10 = *(v4 + 5);
        result = *(v10 + 8 * v2);
        if ( result )
        {
          result = (*(*result + 8LL))(result);
          v10 = *(v4 + 5);
        }
        v11 = v4[13];
        v4[13] = v11 - 1;
        if ( v11 > v9 )
        {
          v12 = v11 - 1 - v2;
          if ( v12 >= 1 )
          {
            v13 = (v11 + v6 + v3) + 1LL;
            v14 = v10 + 8 * v2;
            if ( v13 < 4 )
              goto LABEL_13;
            v12 -= v13 & 0xFFFFFFFC;
            v14 += 8 * (v13 & 0x1FFFFFFFCLL);
            v15 = ((v11 + v8) + 1LL) & 0x1FFFFFFFCLL;
            v16 = (v10 + 8 * v7);
            do
            {
              v17 = *(v16 + 8);
              v15 -= 4;
              *(v16 - 1) = *(v16 - 8);
              *v16 = v17;
              v16 += 2;
            }
            while ( v15 );
            if ( v13 != (v13 & 0x1FFFFFFFCLL) )
            {
LABEL_13:
              v18 = (v14 + 8);
              do
              {
                --v12;
                *(v18 - 1) = *v18;
                ++v18;
              }
              while ( v12 > 0 );
            }
          }
        }
      }
      ++v6;
      ++v8;
      --v7;
    }
    while ( v2 > 0 );
  }
  return result;
}

//----- (00000000007C481C) ----------------------------------------------------
void __fastcall EffectManager::removeAllSoundEffects(__int64 a1)
{
  __int64 v1; // x20
  __int64 i; // x21

  v1 = *(a1 + 12);
  if ( v1 >= 1 )
  {
    for ( i = 0; i != v1; ++i )
      Effect::silenceLoopingSounds(*(*a1 + 8 * i));
  }
}

//----- (0000000000879B60) ----------------------------------------------------
__int64 __fastcall EffectManager::render(__int64 result, __int64 a2, long double a3)
{
  __int64 v3; // x8
  _QWORD *v5; // x19
  __int64 v7; // x21
  __int64 v8; // x0

  v3 = *(result + 12);
  if ( v3 >= 1 )
  {
    v5 = result;
    do
    {
      v7 = v3 - 1;
      v8 = *(*v5 + 8 * v3 - 8);
      result = (*(*v8 + 72LL))(v8, a2, a3);
      v3 = v7;
    }
    while ( v7 > 0 );
  }
  return result;
}

//----- (0000000000879FF0) ----------------------------------------------------
void __fastcall EffectManager::removeSoundsFromEffect(__int64 a1, int a2)
{
  __int64 v2; // x22
  __int64 v5; // x23
  __int64 v6; // x21

  v2 = *(a1 + 12);
  if ( v2 >= 1 )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = *(*a1 + 8 * v5);
      if ( Effect::getEffectId(v6) == a2 )
        break;
      if ( v2 == ++v5 )
        return;
    }
    Effect::silenceLoopingSounds(v6);
  }
}

//----- (000000000087E590) ----------------------------------------------------
__int64 __fastcall EffectManager::addEffectNoLoop(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        char a6,
        char a7,
        __int64 a8,
        char a9,
        int a10)
{
  __int64 v10; // x19

  v10 = EffectManager::addEffect(a1, a2, a3, a4, a5, a6 & 1, a7 & 1, a8, a9 & 1, a10);
  (*(*v10 + 56LL))(v10, 0);
  return v10;
}

//----- (0000000000940AD0) ----------------------------------------------------
__int64 __fastcall EffectManager::getLastCreatedEffectId(__int64 a1)
{
  return *(a1 + 32);
}

//----- (000000000095582C) ----------------------------------------------------
_DWORD *__fastcall EffectManager::removeAllEffects(_DWORD *result)
{
  int v1; // w9
  __int64 v2; // x21
  int v3; // w22
  _DWORD *v4; // x19
  int v5; // w20
  __int64 v6; // x23
  int i; // w24
  __int64 v8; // x12
  int v9; // w11
  _DWORD **v10; // x10
  int v11; // w8
  unsigned __int64 v12; // x11
  __int64 v13; // x9
  _OWORD *v14; // x12
  __int128 v15; // q1
  _QWORD *v16; // x9

  v1 = result[3];
  if ( v1 >= 1 )
  {
    v2 = v1;
    v3 = ~v1;
    v4 = result;
    v5 = 0;
    v6 = v1 + 1LL;
    for ( i = ~v1; ; ++i )
    {
      v8 = *v4;
      v9 = v2--;
      v10 = (*v4 + 8 * v2);
      result = *v10;
      v4[3] = v1 - 1;
      if ( v1 > v9 )
      {
        v11 = v1 - 1 - v2;
        if ( v11 >= 1 )
        {
          v12 = (v1 + v5 + v3) + 1LL;
          if ( v12 < 4 )
            goto LABEL_9;
          v11 -= v12 & 0xFFFFFFFC;
          v10 += v12 & 0x1FFFFFFFCLL;
          v13 = ((v1 + i) + 1LL) & 0x1FFFFFFFCLL;
          v14 = (v8 + 8 * v6);
          do
          {
            v15 = *(v14 + 8);
            v13 -= 4;
            *(v14 - 1) = *(v14 - 8);
            *v14 = v15;
            v14 += 2;
          }
          while ( v13 );
          if ( v12 != (v12 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v16 = v10 + 1;
            do
            {
              --v11;
              *(v16 - 1) = *v16;
              ++v16;
            }
            while ( v11 > 0 );
          }
        }
      }
      if ( result )
        result = (*(*result + 8LL))(result);
      if ( v2 < 1 )
        break;
      v1 = v4[3];
      ++v5;
      --v6;
    }
  }
  return result;
}

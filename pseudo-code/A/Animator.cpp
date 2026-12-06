//
// Group: Animator
// Total functions: 22
//

//----- (00000000001935C0) ----------------------------------------------------
void __fastcall Animator::addAnimationEvent(__int64 a1, __int64 a2, int a3)
{
  int v3; // w24
  int v7; // w23
  __int64 v8; // x0
  __int64 v9; // x0
  __int128 *v10; // x8
  __int64 v11; // x22
  _OWORD *v12; // x9
  __int128 v13; // t1
  __int64 v14; // x8
  __int64 v15; // x8

  if ( Animator::USE_ANIMATION_STATE_DEBUG )
  {
    v3 = *(a1 + 36);
    if ( v3 == *(a1 + 32) )
    {
      v7 = 2 * v3 ? 2 * v3 : 5;
      if ( v3 < v7 )
      {
        if ( v7 >> 60 )
          v8 = -1;
        else
          v8 = 16LL * v7;
        v9 = ___Znam(v8);
        v10 = *(a1 + 24);
        v11 = v9;
        if ( v3 >= 1 )
        {
          v12 = v9;
          do
          {
            v13 = *v10++;
            --v3;
            *v12++ = v13;
          }
          while ( v3 > 0 );
          v10 = *(a1 + 24);
        }
        if ( v10 )
          ___ZdaPv(v10);
        v3 = *(a1 + 36);
        *(a1 + 24) = v11;
        *(a1 + 32) = v7;
      }
    }
    v14 = *(a1 + 24);
    *(a1 + 36) = v3 + 1;
    v15 = v14 + 16LL * v3;
    *v15 = a3;
    *(v15 + 8) = a2;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F7600: using guessed type char Animator::USE_ANIMATION_STATE_DEBUG;

//----- (0000000000221D54) ----------------------------------------------------
__int64 __fastcall Animator::getDefaultAnimation(__int64 a1)
{
  return *(a1 + 132);
}

//----- (000000000026D38C) ----------------------------------------------------
float __fastcall Animator::playAnimation(__int64 a1, int a2, float a3)
{
  __int64 v3; // x8
  __int64 *v5; // x9
  __int64 v6; // x19

  v3 = *(a1 + 20);
  if ( v3 < 1 )
  {
LABEL_5:
    v6 = 0;
  }
  else
  {
    v5 = *(a1 + 8);
    while ( 1 )
    {
      v6 = *v5;
      if ( *(*v5 + 32) == a2 )
        break;
      --v3;
      ++v5;
      if ( !v3 )
        goto LABEL_5;
    }
  }
  Animation::start(v6);
  return Animation::fadeIn(v6, a3);
}

//----- (000000000039EFEC) ----------------------------------------------------
bool __fastcall Animator::updateAnimations(__int64 a1, long double a2)
{
  int v2; // w21
  __int64 v5; // x22
  __int64 v6; // x8
  __int64 v7; // x20
  float AnimationTimeLeft; // s0
  float v9; // s9
  float Weight; // s0
  bool v11; // w21
  int v12; // w22
  float v13; // s9
  __int64 v14; // x23
  __int64 v15; // x20
  __int64 v16; // x22
  __int64 v17; // x20
  float v18; // s10
  float v19; // s9
  float v20; // s0

  v2 = *(a1 + 144);
  if ( *(a1 + 20) <= 0 )
  {
    v11 = v2 != 1;
  }
  else
  {
    v5 = 0;
    while ( 1 )
    {
      v7 = *(*(a1 + 8) + 8 * v5);
      AnimationTimeLeft = Animation::getAnimationTimeLeft(v7);
      if ( (*(a1 + 136) & 0x80000000) == 0 )
      {
        v9 = AnimationTimeLeft;
        Weight = Animation::getWeight(v7);
        if ( v9 <= *&a2 && Weight > 0.0 )
          break;
      }
      v6 = *(a1 + 20);
      if ( ++v5 >= v6 )
        goto LABEL_19;
    }
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    LODWORD(v6) = *(a1 + 20);
    if ( v6 >= 1 )
    {
      v12 = *(a1 + 136);
      v13 = *(a1 + 140);
      v14 = 0;
      do
      {
        v15 = *(*(a1 + 8) + 8 * v14);
        if ( *(v15 + 32) == v12 )
        {
          if ( Animation::getWeight(*(*(a1 + 8) + 8 * v14)) == 0.0 )
            Animation::start(v15);
          Animation::fadeIn(v15, v13);
        }
        else
        {
          Animation::fadeOut(*(*(a1 + 8) + 8 * v14), v13);
        }
        v6 = *(a1 + 20);
        ++v14;
      }
      while ( v14 < v6 );
    }
    *(a1 + 136) = 0xBF800000FFFFFFFFLL;
LABEL_19:
    v11 = v2 != 1;
    if ( v6 >= 1 )
    {
      v16 = 0;
      do
      {
        v17 = *(*(a1 + 8) + 8 * v16);
        v18 = *(v17 + 88);
        v19 = Animation::getWeight(v17);
        (*(*v17 + 16LL))(v17, a2);
        if ( *(v17 + 32) == *(a1 + 132) || (v20 = Animation::getWeight(v17), v19 > 0.0) || v20 > 0.0 )
        {
          if ( *(v17 + 88) != v18 || Animation::getWeight(v17) != v19 )
            v11 = 1;
        }
        ++v16;
      }
      while ( v16 < *(a1 + 20) );
    }
  }
  *(a1 + 144) = 1;
  return v11;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000004076DC) ----------------------------------------------------
float __fastcall Animator::stopAnimation(__int64 a1, int a2, float a3)
{
  __int64 v3; // x8
  __int64 *v4; // x9
  __int64 v5; // x0

  v3 = *(a1 + 20);
  if ( v3 < 1 )
  {
LABEL_5:
    v5 = 0;
  }
  else
  {
    v4 = *(a1 + 8);
    while ( 1 )
    {
      v5 = *v4;
      if ( *(*v4 + 32) == a2 )
        break;
      --v3;
      ++v4;
      if ( !v3 )
        goto LABEL_5;
    }
  }
  return Animation::fadeOut(v5, a3);
}

//----- (000000000044CF14) ----------------------------------------------------
__int64 __fastcall Animator::getAnimation(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 result; // x0

  v2 = *(a1 + 20);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 8);
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *(result + 32) == a2 )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (0000000000475F78) ----------------------------------------------------
__int64 __fastcall Animator::isPlaying(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x20

  if ( *(a1 + 20) < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(a1 + 8) + 8 * v2);
    if ( (Animation::getWeight(v3) > 0.0 || *(v3 + 104) > 0.0) && (*(v3 + 48) || *(v3 + 88) != *(v3 + 40)) )
      break;
    if ( ++v2 >= *(a1 + 20) )
      return 0;
  }
  return 1;
}

//----- (000000000055E510) ----------------------------------------------------
void __fastcall Animator::updateSkeleton(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  int v6; // w21
  float Weight; // s0
  __int64 v8; // x9
  int *v9; // x9
  float *v10; // x10
  __int64 v11; // x11
  float v12; // s1
  int v13; // w12
  __int64 v14; // x9
  __int64 v15; // x10
  _QWORD *v16; // x11
  int *v17; // x12
  __int64 v18; // t1
  __int64 *v19; // x10
  __int64 v20; // x3
  _BYTE v21[36]; // [xsp+0h] [xbp-90h] BYREF
  float v22; // [xsp+24h] [xbp-6Ch] BYREF
  _BYTE v23[40]; // [xsp+28h] [xbp-68h] BYREF

  LODWORD(v2) = *(a1 + 20);
  if ( v2 <= 0 )
  {
    v6 = 0;
    *(a1 + 128) = 0;
    if ( (*(a1 + 132) & 0x80000000) == 0 )
      goto LABEL_20;
    goto LABEL_28;
  }
  v5 = 0;
  v6 = 0;
  do
  {
    Weight = Animation::getWeight(*(*(a1 + 8) + 8 * v5));
    if ( Weight <= 0.0 )
      goto LABEL_4;
    if ( v6 == 10 )
    {
      if ( v22 >= Weight )
      {
        v6 = 10;
        goto LABEL_4;
      }
      v6 = 9;
    }
    v8 = 4LL * v6;
    *&v23[v8] = v5;
    *&v21[v8] = Weight;
    if ( v6 >= 1 )
    {
      v9 = &v23[4 * v6 - 4];
      v10 = &v21[4 * v6 - 4];
      v11 = v6;
      do
      {
        v12 = *v10;
        if ( Weight <= *v10 )
          break;
        v13 = *v9;
        --v11;
        *v10 = Weight;
        v10[1] = v12;
        --v10;
        *v9 = v5;
        v9[1] = v13;
        --v9;
      }
      while ( v11 > 0 );
    }
    ++v6;
LABEL_4:
    v2 = *(a1 + 20);
    ++v5;
  }
  while ( v5 < v2 );
  *(a1 + 128) = v6;
  if ( v6 >= 1 )
  {
    v14 = *(a1 + 8);
    v15 = v6;
    v16 = (a1 + 48);
    v17 = v23;
    do
    {
      v18 = *v17++;
      --v15;
      *v16++ = *(v14 + 8 * v18);
    }
    while ( v15 );
    goto LABEL_20;
  }
  if ( (*(a1 + 132) & 0x80000000) != 0 )
  {
LABEL_28:
    Debugger::warning();
    return;
  }
LABEL_20:
  if ( a2 )
  {
    if ( v2 < 1 )
    {
LABEL_25:
      v20 = 0;
    }
    else
    {
      v19 = *(a1 + 8);
      v2 = v2;
      while ( 1 )
      {
        v20 = *v19;
        if ( *(*v19 + 32) == *(a1 + 132) )
          break;
        --v2;
        ++v19;
        if ( !v2 )
          goto LABEL_25;
      }
    }
    Skeleton::animate(a2, (a1 + 48), v6, v20);
  }
}
// 55E628: conditional instruction was optimized away because w21.4>=1

//----- (0000000000570B44) ----------------------------------------------------
void __fastcall Animator::copyLastUpdatedAnimationState(__int64 a1, __int64 a2, __int64 *a3)
{
  char *v3; // x22
  char *v4; // x23
  __int64 v8; // x8
  __int64 *v9; // x10
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 v12; // x23
  __int64 v13; // x25
  __int64 v14; // x22
  __int64 *v15; // x8
  __int64 *v16; // x9
  char *v17; // x21
  signed __int64 v18; // x23
  unsigned __int64 v19; // x9
  __int64 v20; // x8
  unsigned __int64 v21; // x8
  unsigned __int64 v22; // x27
  char *v23; // x24
  __int64 *v24; // x28
  char *v25; // x27
  _QWORD *v26; // x28

  v3 = *a2;
  v4 = *(a2 + 8);
  if ( *a2 != v4 )
  {
    do
    {
      if ( *v3 )
        (*(**v3 + 8LL))(*v3);
      v3 += 8;
    }
    while ( v4 != v3 );
    v3 = *a2;
  }
  *(a2 + 8) = v3;
  v8 = *(a1 + 20);
  if ( v8 < 1 )
  {
    v10 = 0;
    v11 = *a3;
    if ( *a3 )
LABEL_13:
      (*(*v11 + 8LL))(v11);
  }
  else
  {
    v9 = *(a1 + 8);
    while ( 1 )
    {
      v10 = *v9;
      if ( *(*v9 + 32) == *(a1 + 132) )
        break;
      --v8;
      ++v9;
      if ( !v8 )
      {
        v10 = 0;
        break;
      }
    }
    v11 = *a3;
    if ( *a3 )
      goto LABEL_13;
  }
  *a3 = 0;
  if ( v10 )
  {
    v12 = ___Znwm(0x90u);
    Animation::Animation(v12, v10);
    *a3 = v12;
  }
  if ( *(a1 + 128) >= 1 )
  {
    v13 = 0;
    while ( 1 )
    {
      v14 = ___Znwm(0x90u);
      Animation::Animation(v14, *(a1 + 48 + 8 * v13));
      v16 = *(a2 + 8);
      v15 = *(a2 + 16);
      if ( v16 == v15 )
        break;
      *v16 = v14;
      *(a2 + 8) = v16 + 1;
LABEL_19:
      if ( ++v13 >= *(a1 + 128) )
        return;
    }
    v17 = *a2;
    v18 = v16 - *a2;
    v19 = (v18 >> 3) + 1;
    if ( v19 >> 61 )
      goto LABEL_39;
    v20 = v15 - v17;
    if ( (v20 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v22 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v21 = v20 >> 2;
      if ( v21 >= v19 )
        v22 = v21;
      else
        v22 = (v18 >> 3) + 1;
      if ( !v22 )
      {
        v23 = 0;
        goto LABEL_31;
      }
      if ( v22 >> 61 )
LABEL_39:
        __abort();
    }
    v23 = ___Znwm(8 * v22);
LABEL_31:
    v24 = &v23[8 * (v18 >> 3)];
    v25 = &v23[8 * v22];
    *v24 = v14;
    v26 = v24 + 1;
    if ( v18 >= 1 )
      __memcpy(v23, v17, v18);
    *a2 = v23;
    *(a2 + 8) = v26;
    *(a2 + 16) = v25;
    if ( v17 )
      ___ZdlPv(v17);
    goto LABEL_19;
  }
}

//----- (000000000058FF50) ----------------------------------------------------
_DWORD *__fastcall Animator::removeAnimation(_DWORD *result, int a2)
{
  int v2; // w9
  _DWORD *v3; // x19
  __int64 v5; // x21
  __int64 v6; // x23
  int v7; // w24
  __int64 v8; // x12
  _QWORD *v9; // x11
  int v10; // w8
  int v11; // w10
  unsigned __int64 v12; // x13
  __int64 v13; // x9
  _OWORD *v14; // x12
  __int128 v15; // q1
  _QWORD *v16; // x9

  v2 = result[5];
  v3 = result;
  if ( v2 >= 1 )
  {
    v5 = 0;
    v6 = 2;
    v7 = -2;
    do
    {
      v8 = *(v3 + 1);
      v9 = (v8 + 8 * v5);
      result = *v9;
      if ( *(*v9 + 32LL) == a2 )
      {
        v10 = v2 - 1;
        v3[5] = v2 - 1;
        if ( v5 < v2 - 1 )
        {
          v11 = v10 - v5;
          if ( v10 - v5 >= 1 )
          {
            v12 = (v2 + -2 - v5) + 1LL;
            if ( v12 < 4 )
              goto LABEL_13;
            v11 -= v12 & 0xFFFFFFFC;
            v9 += v12 & 0x1FFFFFFFCLL;
            v13 = ((v2 + v7) + 1LL) & 0x1FFFFFFFCLL;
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
LABEL_13:
              v16 = v9 + 1;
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
        {
          result = (*(*result + 8LL))(result);
          v2 = v3[5];
        }
        else
        {
          v2 = v10;
        }
      }
      ++v5;
      --v7;
      ++v6;
    }
    while ( v5 < v2 );
  }
  if ( v3[34] == a2 )
    *(v3 + 17) = 0xBF800000FFFFFFFFLL;
  if ( v3[33] == a2 )
    v3[33] = -1;
  return result;
}

//----- (000000000059D118) ----------------------------------------------------
__int64 __fastcall Animator::setNextAnimation(__int64 result, int a2, float a3)
{
  *(result + 136) = a2;
  *(result + 140) = a3;
  return result;
}

//----- (00000000005DF9E4) ----------------------------------------------------
void __fastcall Animator::update(__int64 a1, __int64 a2, long double a3)
{
  Animator::updateAnimations(a1, a3);
  Animator::updateSkeleton(a1, a2);
}

//----- (00000000005F7EF0) ----------------------------------------------------
__int64 __fastcall Animator::setDefaultAnimation(__int64 result, int a2)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *(result + 132) = a2;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000061F3A8) ----------------------------------------------------
// Alternative name is '_ZN8AnimatorD1Ev'
void __fastcall Animator::~Animator(__int64 a1)
{
  int v1; // w8
  __int64 v3; // x20
  __int64 i; // x21
  __int64 v5; // x0
  void *v6; // x0
  __int64 v7; // x19
  void *v8; // t1

  v1 = *(a1 + 20);
  v3 = a1 + 8;
  *a1 = off_D3F678;
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v5 = *(*v3 + 8 * i);
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v1 = *(a1 + 20);
      }
    }
  }
  v8 = *(a1 + 24);
  v7 = a1 + 24;
  v6 = v8;
  *(v7 - 4) = 0;
  *(v7 + 108) = -1;
  *(v7 + 116) = -1082130432;
  *(v7 + 120) = 0;
  *(v7 + 16) = 0u;
  *(v7 + 32) = 0u;
  *(v7 + 48) = 0u;
  *(v7 + 64) = 0u;
  *(v7 + 80) = 0u;
  *(v7 + 92) = 0u;
  if ( v8 )
    ___ZdaPv(v6);
  *v7 = 0;
  *(v7 + 8) = 0;
  if ( *v3 )
    ___ZdaPv(*v3);
  *v3 = 0;
  *(v3 + 8) = 0;
}
// D3F678: using guessed type void (__fastcall *off_D3F678[2])(Animator *__hidden this);

//----- (000000000063BB28) ----------------------------------------------------
__int64 __fastcall Animator::getNextAnimation(__int64 a1)
{
  return *(a1 + 136);
}

//----- (000000000063C8BC) ----------------------------------------------------
void __fastcall Animator::changeAnimationTo(__int64 a1, int a2, float a3)
{
  __int64 v6; // x22
  __int64 v7; // x21

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( *(a1 + 20) >= 1 )
  {
    v6 = 0;
    do
    {
      v7 = *(*(a1 + 8) + 8 * v6);
      if ( *(v7 + 32) == a2 )
      {
        if ( Animation::getWeight(*(*(a1 + 8) + 8 * v6)) == 0.0 )
          Animation::start(v7);
        Animation::fadeIn(v7, a3);
      }
      else
      {
        Animation::fadeOut(*(*(a1 + 8) + 8 * v6), a3);
      }
      ++v6;
    }
    while ( v6 < *(a1 + 20) );
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000068EAE8) ----------------------------------------------------
__int64 __fastcall Animator::getAnimationCount(__int64 a1)
{
  return *(a1 + 20);
}

//----- (00000000006BB254) ----------------------------------------------------
void __fastcall Animator::~Animator(char *a1)
{
  int v1; // w8
  __int64 i; // x20
  __int64 v4; // x0
  void *v5; // x0
  void *v6; // x0

  v1 = *(a1 + 5);
  *a1 = off_D3F678;
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(*(a1 + 1) + 8 * i);
      if ( v4 )
      {
        (*(*v4 + 8LL))(v4);
        v1 = *(a1 + 5);
      }
    }
  }
  v5 = *(a1 + 3);
  *(a1 + 132) = -1;
  *(a1 + 5) = 0;
  *(a1 + 35) = -1082130432;
  a1[144] = 0;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 116) = 0u;
  if ( v5 )
    ___ZdaPv(v5);
  *(a1 + 3) = 0;
  *(a1 + 4) = 0;
  v6 = *(a1 + 1);
  if ( v6 )
    ___ZdaPv(v6);
  ___ZdlPv(a1);
}
// D3F678: using guessed type void (__fastcall *off_D3F678[2])(Animator *__hidden this);

//----- (00000000006DBD2C) ----------------------------------------------------
__int64 __fastcall Animator::addAnimation(__int64 a1, __int64 a2, __int64 a3, int a4, float a5, float a6)
{
  __int64 v12; // x20
  int v13; // w22
  int v14; // w23
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  __int64 *v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x21
  __int64 v20; // x11
  int v21; // w9
  _QWORD *v22; // x10
  __int64 v23; // x9
  bool v24; // cc
  __int64 v25; // x10
  _OWORD *v26; // x14
  __int64 *v27; // x13
  __int128 *v28; // x8
  __int64 v29; // x15
  __int128 v30; // q0
  __int128 v31; // q1
  __int64 v32; // t1
  __int64 v33; // x8

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v12 = ___Znwm(0x90u);
  Animation::Animation(v12, a2, a3, a4, a5, a6);
  *(v12 + 24) = a1;
  v13 = *(a1 + 20);
  if ( v13 == *(a1 + 16) )
  {
    v14 = 2 * v13 ? 2 * v13 : 5;
    if ( v13 < v14 )
    {
      if ( v14 >> 61 )
        v15 = -1;
      else
        v15 = 8LL * v14;
      v16 = ___Znam(v15);
      v17 = *(a1 + 8);
      v18 = (v13 - 1);
      v19 = v16;
      if ( v13 < 1 )
      {
LABEL_21:
        if ( v17 )
        {
          ___ZdaPv(v17);
          v13 = *(a1 + 20);
        }
        *(a1 + 8) = v19;
        *(a1 + 16) = v14;
        goto LABEL_24;
      }
      v20 = v18 + 1;
      if ( (v18 + 1) >= 4 )
      {
        v23 = 8 * v18 + 8;
        if ( v16 >= v17 + v23 || (v24 = v16 + v23 > v17, v21 = v13, v22 = v16, !v24) )
        {
          v25 = v20 & 0x1FFFFFFFCLL;
          v26 = (v16 + 16);
          v21 = v13 - (v20 & 0xFFFFFFFC);
          v27 = &v17[v25];
          v22 = (v16 + v25 * 8);
          v28 = (v17 + 2);
          v29 = v20 & 0x1FFFFFFFCLL;
          do
          {
            v30 = *(v28 - 1);
            v31 = *v28;
            v29 -= 4;
            v28 += 2;
            *(v26 - 1) = v30;
            *v26 = v31;
            v26 += 2;
          }
          while ( v29 );
          v17 = v27;
          if ( v20 == (v20 & 0x1FFFFFFFCLL) )
            goto LABEL_20;
        }
      }
      else
      {
        v21 = v13;
        v22 = v16;
      }
      do
      {
        v32 = *v17++;
        --v21;
        *v22++ = v32;
      }
      while ( v21 > 0 );
LABEL_20:
      v17 = *(a1 + 8);
      goto LABEL_21;
    }
  }
LABEL_24:
  v33 = *(a1 + 8);
  *(a1 + 20) = v13 + 1;
  *(v33 + 8LL * v13) = v12;
  return v12;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000741D2C) ----------------------------------------------------
void __fastcall Animator::reportAnimationEvents(__int64 a1)
{
  unsigned __int64 NativeTime; // x20
  __int64 v3; // x22
  __int64 v4; // x21
  char v5; // w23
  unsigned __int64 v6; // x0
  _QWORD *v7; // x20
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x24
  __int64 v11; // x21
  const char *v12[2]; // [xsp+0h] [xbp-B0h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-A0h] BYREF
  _QWORD v14[2]; // [xsp+20h] [xbp-90h] BYREF
  _QWORD v15[2]; // [xsp+30h] [xbp-80h] BYREF

  if ( Animator::USE_ANIMATION_STATE_DEBUG )
  {
    NativeTime = xTimer::getNativeTime();
    if ( *(a1 + 20) < 1 )
    {
LABEL_7:
      v5 = 0;
      if ( !*(a1 + 36) )
      {
LABEL_26:
        if ( (v5 & 1) == 0 )
          *(a1 + 40) = 0;
        return;
      }
    }
    else
    {
      v3 = 0;
      while ( 1 )
      {
        v4 = *(*(a1 + 8) + 8 * v3);
        if ( Animation::getWeight(v4) > 0.0 || *(v4 + 104) > 0.0 )
          break;
        if ( ++v3 >= *(a1 + 20) )
          goto LABEL_7;
      }
      v5 = 1;
      if ( !*(a1 + 36) )
        goto LABEL_26;
    }
    v6 = *(a1 + 40);
    if ( !v6 )
    {
      v6 = NativeTime;
      *(a1 + 40) = NativeTime;
    }
    if ( (xTimer::getPassedTimeMs(v6, NativeTime) * 0.001) == 0.0 )
    {
      v7 = v15;
      String::format(v15, "%.3f ***********");
    }
    else
    {
      v7 = v14;
      String::format(v14, "%.3f -----------");
    }
    String::~String(v7);
    if ( *(a1 + 36) >= 1 )
    {
      v8 = 0;
      v9 = 0;
      do
      {
        SCWFile::getName(*(*(*(a1 + 24) + v8 + 8) + 16LL));
        String::format(v13, "%s %s", v12[0], v12[1]);
        String::~String(v13);
        ++v9;
        v8 += 16;
      }
      while ( v9 < *(a1 + 36) );
    }
    if ( *(a1 + 20) >= 1 )
    {
      v10 = 0;
      do
      {
        v11 = *(*(a1 + 8) + 8 * v10);
        if ( Animation::getWeight(v11) > 0.0 || *(v11 + 104) > 0.0 )
        {
          SCWFile::getName(*(v11 + 16));
          Animation::getWeight(v11);
          Animation::getRunningTime(v11);
          String::format(v12, "%s %.2f (%.2f -> %.2f, tween %.2fs of %.2fs, length %.2fs, speed %.2f) ");
          String::~String(v12);
        }
        ++v10;
      }
      while ( v10 < *(a1 + 20) );
    }
    *(a1 + 36) = 0;
    goto LABEL_26;
  }
}
// 86A904: using guessed type __int64 __fastcall SCWFile::getName(_QWORD);
// 11F7600: using guessed type char Animator::USE_ANIMATION_STATE_DEBUG;

//----- (000000000094BE28) ----------------------------------------------------
__int64 __fastcall Animator::getAnimationAt(__int64 a1, int a2)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *(*(a1 + 8) + 8LL * a2);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000097A110) ----------------------------------------------------
void __fastcall Animator::addAnimation(__int64 a1, __int64 a2)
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

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *(a2 + 24) = a1;
  v2 = *(a1 + 20);
  if ( v2 == *(a1 + 16) )
  {
    v5 = 2 * v2 ? 2 * v2 : 5;
    if ( v2 < v5 )
    {
      if ( v5 >> 61 )
        v6 = -1;
      else
        v6 = 8LL * v5;
      v7 = ___Znam(v6);
      v8 = *(a1 + 8);
      v9 = (v2 - 1);
      v10 = v7;
      if ( v2 < 1 )
      {
LABEL_21:
        if ( v8 )
        {
          ___ZdaPv(v8);
          v2 = *(a1 + 20);
        }
        *(a1 + 8) = v10;
        *(a1 + 16) = v5;
        goto LABEL_24;
      }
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
            goto LABEL_20;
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
LABEL_20:
      v8 = *(a1 + 8);
      goto LABEL_21;
    }
  }
LABEL_24:
  v24 = *(a1 + 8);
  *(a1 + 20) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

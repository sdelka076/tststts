//
// Group: MovieClip
// Total functions: 83
//

//----- (00000000001A2EC8) ----------------------------------------------------
__int64 __fastcall MovieClip::gotoAndStop(__int64 result, char *a2)
{
  __int64 v2; // x19
  __int64 v3; // x22
  __int64 v5; // x23
  __int64 *v6; // x24
  __int64 v7; // x21
  int v8; // w8

  v2 = result;
  if ( !a2 || (v3 = *(result + 148), v3 < 1) )
  {
LABEL_12:
    v8 = *(v2 + 69);
    *(v2 + 146) = -1;
    goto LABEL_13;
  }
  v5 = *(result + 148);
  v6 = (*(result + 128) + 16 * v3 - 8);
  while ( 1 )
  {
    result = *v6;
    v7 = v5 - 1;
    if ( *v6 )
    {
      result = __strcmp(result, a2);
      if ( !result )
        break;
    }
    v6 -= 2;
    --v5;
    if ( v7 <= 0 )
      goto LABEL_12;
  }
  *(v2 + 146) = -1;
  if ( (v7 & 0x80000000) == 0 )
  {
    if ( v3 > v7 )
      result = MovieClip::setFrame(v2, v7);
    if ( !*(v2 + 69) )
      goto LABEL_14;
    goto LABEL_18;
  }
  v8 = *(v2 + 69);
  if ( !v5 )
  {
LABEL_13:
    if ( v8 == 2 )
      return result;
    goto LABEL_14;
  }
  if ( *(v2 + 69) )
  {
LABEL_18:
    *(v2 + 69) = 0;
    *(v2 + 104) = 0;
  }
LABEL_14:
  *(v2 + 69) = 2;
  *(v2 + 104) = 0;
  return result;
}

//----- (00000000001BCAFC) ----------------------------------------------------
__int64 __fastcall MovieClip::playOnce(__int64 result)
{
  int v1; // w8
  __int64 v2; // x19
  int v3; // w20

  v1 = *(result + 148);
  v2 = result;
  v3 = v1 - 1;
  *(result + 146) = *(result + 148) - 1;
  if ( v1 >= 1 )
    result = MovieClip::setFrame(result, 0);
  if ( v3 )
  {
    if ( !*(v2 + 69) )
      return result;
    *(v2 + 69) = 0;
  }
  else
  {
    if ( *(v2 + 69) == 2 )
      return result;
    *(v2 + 69) = 2;
  }
  *(v2 + 104) = 0;
  return result;
}

//----- (00000000001C56F8) ----------------------------------------------------
__int64 __fastcall MovieClip::getMovieClipByName(__int64 a1, __int64 a2)
{
  const char *v2; // x1
  const char *v3; // x9
  const char *v4; // t1
  const char *v5; // x20
  const char **v6; // x21
  __int64 v8; // x8
  __int64 v9; // x22
  __int64 v10; // x23
  const char *v11; // x0
  __int64 v12; // x8
  __int64 v13; // x19

  v4 = *(a2 + 8);
  v2 = (a2 + 8);
  v3 = v4;
  if ( *(v2 - 1) >= 8 )
    v5 = v3;
  else
    v5 = v2;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v6 = *(a1 + 120);
  if ( v6 )
  {
    v8 = *(a1 + 150);
    if ( v8 >= 1 )
    {
      v9 = 0;
      v10 = v8;
      v11 = *v6;
      if ( *v6 )
        goto LABEL_11;
      while ( v10 != ++v9 )
      {
        v11 = v6[v9];
        if ( v11 )
        {
LABEL_11:
          if ( !__strcasecmp(v11, v5) )
          {
            v12 = *(a1 + 112);
            v13 = *(v12 + 8LL * v9);
            if ( !v13 )
              return 0;
            if ( ((*(*v13 + 120LL))(*(v12 + 8LL * v9)) & 1) != 0 )
              return v13;
            else
              return 0;
          }
        }
      }
    }
  }
  return 0;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000001CD4C8) ----------------------------------------------------
__int64 __fastcall MovieClip::playAll(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x21
  __int64 v4; // x22
  MovieClip *v5; // x20

  if ( *(a1 + 69) )
  {
    *(a1 + 69) = 0;
    *(a1 + 104) = 0;
  }
  result = Sprite::getNumChildren(a1);
  if ( result >= 1 )
  {
    v3 = 0;
    v4 = result;
    do
    {
      v5 = *(*(a1 + 72) + 8 * v3);
      result = (*(*v5 + 120LL))(v5);
      if ( (result & 1) != 0 )
        result = MovieClip::playAll(v5);
      ++v3;
    }
    while ( v4 != v3 );
  }
  return result;
}

//----- (00000000002324F4) ----------------------------------------------------
void __fastcall MovieClip::findMovieClipsContainingName(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x0
  int v8; // w9
  __int128 *v9; // x8
  __int64 v10; // x20
  _OWORD *v11; // x10
  __int128 v12; // t1
  char *v13; // x20
  __int64 i; // x23
  int v15; // w26
  __int128 *v16; // x8
  char *v17; // x21
  __int128 v18; // q0
  int v19; // w25
  __int64 v20; // x0
  __int64 v21; // x0
  __int128 *v22; // x8
  __int64 v23; // x21
  _OWORD *v24; // x9
  __int128 v25; // t1
  __int128 v26; // [xsp+0h] [xbp-60h]
  void *v27; // [xsp+10h] [xbp-50h] BYREF
  __int64 v28; // [xsp+18h] [xbp-48h]

  v27 = 0;
  v28 = 0;
  MovieClip::findChildrenContainingName(a1, a2, &v27, a4 & 1, 0);
  v5 = HIDWORD(v28);
  if ( *(a3 + 8) < SHIDWORD(v28) )
  {
    if ( SHIDWORD(v28) >> 60 )
      v6 = -1;
    else
      v6 = 16LL * SHIDWORD(v28);
    v7 = ___Znam(v6);
    v8 = *(a3 + 12);
    v9 = *a3;
    v10 = v7;
    if ( v8 >= 1 )
    {
      v11 = v7;
      do
      {
        v12 = *v9++;
        --v8;
        *v11++ = v12;
      }
      while ( v8 > 0 );
      v9 = *a3;
    }
    if ( v9 )
      ___ZdaPv(v9);
    *a3 = v10;
    *(a3 + 8) = v5;
  }
  v13 = v27;
  if ( v5 >= 1 )
  {
    for ( i = 0; i != v5; ++i )
    {
      v17 = &v13[16 * i];
      if ( ((*(**v17 + 120LL))(*v17) & 1) != 0 )
      {
        v15 = *(a3 + 12);
        v18 = *v17;
        if ( v15 == *(a3 + 8) )
        {
          v19 = 2 * v15 ? 2 * v15 : 5;
          if ( v15 < v19 )
          {
            if ( v19 >> 60 )
              v20 = -1;
            else
              v20 = 16LL * v19;
            v26 = *v17;
            v21 = ___Znam(v20);
            v22 = *a3;
            v23 = v21;
            if ( v15 >= 1 )
            {
              v24 = v21;
              do
              {
                v25 = *v22++;
                --v15;
                *v24++ = v25;
              }
              while ( v15 > 0 );
              v22 = *a3;
            }
            v18 = v26;
            if ( v22 )
            {
              ___ZdaPv(v22);
              v18 = v26;
            }
            v15 = *(a3 + 12);
            *a3 = v23;
            *(a3 + 8) = v19;
          }
        }
        v16 = *a3;
        *(a3 + 12) = v15 + 1;
        v16[v15] = v18;
      }
    }
  }
  if ( v13 )
    ___ZdaPv(v13);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000024417C) ----------------------------------------------------
__int64 __fastcall MovieClip::setChildVisible(__int64 result, __int64 a2, char a3)
{
  const char *v3; // x1
  const char *v4; // x9
  const char *v5; // t1
  const char *v6; // x21
  __int64 *v7; // x22
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v11; // x23
  __int64 v12; // x24
  __int64 v13; // x8

  v5 = *(a2 + 8);
  v3 = (a2 + 8);
  v4 = v5;
  if ( *(v3 - 1) >= 8 )
    v6 = v4;
  else
    v6 = v3;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v7 = *(result + 120);
  v8 = result;
  if ( v7 )
  {
    v9 = *(result + 150);
    if ( v9 >= 1 )
    {
      v11 = 0;
      v12 = v9;
      result = *v7;
      if ( *v7 )
        goto LABEL_11;
      while ( v12 != ++v11 )
      {
        result = v7[v11];
        if ( result )
        {
LABEL_11:
          result = __strcasecmp(result, v6);
          if ( !result )
          {
            v13 = *(*(v8 + 112) + 8LL * v11);
            if ( v13 )
              *(v13 + 8) = a3 & 1;
            return result;
          }
        }
      }
    }
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000257F28) ----------------------------------------------------
__int64 __fastcall MovieClip::gotoAndPlayFrameIndex(__int64 result, int a2, int a3)
{
  __int64 v5; // x19

  v5 = result;
  *(result + 146) = a3;
  if ( (a2 & 0x80000000) == 0 && *(result + 148) > a2 )
    result = MovieClip::setFrame(result, a2);
  if ( a2 == a3 )
  {
    if ( *(v5 + 69) == 2 )
      return result;
    *(v5 + 69) = 2;
  }
  else
  {
    if ( !*(v5 + 69) )
      return result;
    *(v5 + 69) = 0;
  }
  *(v5 + 104) = 0;
  return result;
}

//----- (0000000000260E6C) ----------------------------------------------------
__int64 __fastcall MovieClip::getFrameChildCount(__int64 a1, int a2)
{
  _QWORD *v2; // x8
  unsigned __int64 v3; // x8

  v2 = (*(a1 + 128) + 16LL * a2);
  v3 = 1431655766LL * ((v2[2] - *v2) >> 1);
  return HIDWORD(v3) + (v3 >> 63);
}

//----- (0000000000266CB0) ----------------------------------------------------
char *__usercall MovieClip::getNameOfChild@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  __int64 v3; // x10
  __int64 v6; // x11
  __int64 v7; // x9
  __int64 v8; // x8
  char *v9; // x1

  v3 = *(a1 + 120);
  if ( !v3 )
    goto LABEL_9;
  v6 = *(a1 + 150);
  if ( v6 < 1 )
    goto LABEL_9;
  v7 = *(a1 + 112);
  v8 = 0;
  while ( *(v7 + 8 * v8) != a2 )
  {
    if ( v6 == ++v8 )
      goto LABEL_9;
  }
  v9 = *(v3 + 8LL * v8);
  if ( !v9 )
LABEL_9:
    v9 = &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12548;
  return String::String(a3, v9);
}

//----- (0000000000277328) ----------------------------------------------------
__int64 __fastcall MovieClip::gotoAndPlay(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // x1
  char *v4; // x8
  char *v5; // t1
  const char *v6; // x2
  const char *v7; // x10
  const char *v8; // t1

  v5 = *(a2 + 8);
  v3 = (a2 + 8);
  v4 = v5;
  v8 = *(a3 + 8);
  v6 = (a3 + 8);
  v7 = v8;
  if ( *(v3 - 1) >= 8 )
    v3 = v4;
  if ( *(v6 - 1) >= 8 )
    v6 = v7;
  return MovieClip::gotoAndPlay(a1, v3, v6);
}

//----- (00000000002C50C0) ----------------------------------------------------
// Alternative name is '_ZN9MovieClipD1Ev'
double __fastcall MovieClip::~MovieClip(__int64 a1)
{
  __int64 v1; // x9
  _QWORD *v3; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  _QWORD *v8; // x8

  v1 = *(a1 + 150);
  *a1 = off_D60570;
  *(a1 + 150) = 0;
  v4 = a1 + 112;
  v3 = *(a1 + 112);
  v5 = v1 - 1;
  if ( v1 >= 1 )
  {
    do
    {
      v8 = v3[v5];
      if ( v8 )
      {
        (*(*v8 + 8LL))(v8, v3[v5]);
        v3 = *v4;
      }
      v3[v5] = 0;
      v3 = *v4;
    }
    while ( v5-- > 0 );
  }
  if ( v3 )
    ___ZdaPv(v3);
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 69) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 4294901760LL;
  *v4 = 0;
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  return Sprite::~Sprite(a1);
}
// D60570: using guessed type void (__fastcall *off_D60570[2])(MovieClip *__hidden this);

//----- (00000000002D4958) ----------------------------------------------------
__int64 __fastcall MovieClip::setInteractiveRecursive(__int64 a1, char a2)
{
  unsigned int v2; // w20
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 v7; // x22

  v2 = a2 & 1;
  result = Sprite::setInteractiveRecursive(a1, a2 & 1);
  v5 = *(a1 + 150);
  if ( v5 >= 1 )
  {
    v6 = 0;
    v7 = v5;
    do
    {
      result = *(*(a1 + 112) + 8 * v6);
      if ( result )
        result = (*(*result + 104LL))(result, v2);
      ++v6;
    }
    while ( v7 != v6 );
  }
  return result;
}

//----- (00000000002D7D54) ----------------------------------------------------
float __fastcall MovieClip::getFrameTime(__int64 a1)
{
  return *(a1 + 104);
}

//----- (00000000002D7D80) ----------------------------------------------------
__int64 __fastcall MovieClip::getTextFieldByName(__int64 a1, __int64 a2)
{
  const char *v2; // x1
  const char *v3; // x9
  const char *v4; // t1
  const char *v5; // x20
  const char **v6; // x21
  __int64 v8; // x8
  __int64 v9; // x22
  __int64 v10; // x23
  const char *v11; // x0
  __int64 v12; // x8
  __int64 v13; // x19

  v4 = *(a2 + 8);
  v2 = (a2 + 8);
  v3 = v4;
  if ( *(v2 - 1) >= 8 )
    v5 = v3;
  else
    v5 = v2;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v6 = *(a1 + 120);
  if ( v6 )
  {
    v8 = *(a1 + 150);
    if ( v8 >= 1 )
    {
      v9 = 0;
      v10 = v8;
      v11 = *v6;
      if ( *v6 )
        goto LABEL_11;
      while ( v10 != ++v9 )
      {
        v11 = v6[v9];
        if ( v11 )
        {
LABEL_11:
          if ( !__strcasecmp(v11, v5) )
          {
            v12 = *(a1 + 112);
            v13 = *(v12 + 8LL * v9);
            if ( !v13 )
              return 0;
            if ( ((*(*v13 + 128LL))(*(v12 + 8LL * v9)) & 1) != 0 )
              return v13;
            else
              return 0;
          }
        }
      }
    }
  }
  return 0;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000002DDACC) ----------------------------------------------------
float __fastcall MovieClip::getDuration(__int64 a1, double a2)
{
  LOWORD(a2) = *(a1 + 148);
  *&a2 = *(a1 + 108) * vmovl_s16(*&a2).n128_i32[0];
  return *&a2;
}

//----- (00000000003166B0) ----------------------------------------------------
__int64 __fastcall MovieClip::setLoopping(__int64 result, char a2)
{
  if ( (a2 & 1) != 0 )
    *(result + 146) = -1;
  else
    *(result + 146) = *(result + 148) - 1;
  return result;
}

//----- (000000000039C2D0) ----------------------------------------------------
__int64 __fastcall MovieClip::removeChildAt(__int64 a1, int a2)
{
  __int64 v2; // x12
  __int64 v3; // x8
  __int64 v4; // x10
  __int64 v5; // x9

  v2 = *(a1 + 150);
  if ( v2 >= 1 )
  {
    v3 = 0;
    v4 = 0;
    v5 = *(a1 + 112);
    while ( *(v5 + 8 * v4) != *(*(a1 + 72) + 8LL * a2) )
    {
      ++v4;
      v3 += 0x100000000LL;
      if ( v2 == v4 )
        return Sprite::removeChildAt(a1, a2);
    }
    if ( v4 != -1 )
      *(v5 + (v3 >> 29)) = 0;
  }
  return Sprite::removeChildAt(a1, a2);
}

//----- (00000000003A5F00) ----------------------------------------------------
__int64 __fastcall MovieClip::resetTimelinePositionRecursive(__int64 result)
{
  int v1; // w8
  __int64 v2; // x19
  __int64 v3; // x8
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x8
  MovieClip *v7; // x20

  v1 = *(result + 148);
  v2 = result;
  *(result + 146) = -1;
  if ( v1 >= 1 )
    result = MovieClip::setFrame(result, 0);
  if ( *(v2 + 69) )
  {
    *(v2 + 69) = 0;
    *(v2 + 104) = 0;
  }
  v3 = *(v2 + 150);
  if ( v3 >= 1 )
  {
    v4 = 0;
    v5 = v3;
    do
    {
      v6 = *(v2 + 112);
      v7 = *(v6 + 8 * v4);
      if ( v7 )
      {
        result = (*(*v7 + 120LL))(*(v6 + 8 * v4));
        if ( (result & 1) != 0 )
          result = MovieClip::resetTimelinePositionRecursive(v7);
      }
      ++v4;
    }
    while ( v5 != v4 );
  }
  return result;
}

//----- (00000000003F27B0) ----------------------------------------------------
__int64 __fastcall MovieClip::reset(__int64 a1)
{
  int v1; // w8
  __int64 result; // x0
  __int64 v4; // x21
  __int64 v5; // x22
  MovieClip *v6; // x20

  v1 = *(a1 + 148);
  *(a1 + 146) = -1;
  if ( v1 >= 1 )
    MovieClip::setFrame(a1, 0);
  if ( *(a1 + 69) )
  {
    *(a1 + 69) = 0;
    *(a1 + 104) = 0;
  }
  result = Sprite::getNumChildren(a1);
  if ( result >= 1 )
  {
    v4 = 0;
    v5 = result;
    do
    {
      v6 = *(*(a1 + 72) + 8 * v4);
      result = (*(*v6 + 120LL))(v6);
      if ( (result & 1) != 0 )
        result = MovieClip::reset(v6);
      ++v4;
    }
    while ( v5 != v4 );
  }
  return result;
}

//----- (00000000003FD340) ----------------------------------------------------
__int64 __fastcall MovieClip::getTimelineChildIndex(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 result; // x0

  v2 = *(a1 + 150);
  if ( v2 < 1 )
    return 0xFFFFFFFFLL;
  v3 = *(a1 + 112);
  result = 0;
  while ( *(v3 + 8 * result) != a2 )
  {
    if ( v2 == ++result )
      return 0xFFFFFFFFLL;
  }
  return result;
}

//----- (0000000000415828) ----------------------------------------------------
void __fastcall MovieClip::changeTimelineChild(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x8
  __int64 v7; // x22
  __int64 v8; // x10
  __int64 v9; // x21
  __int64 v10; // x10
  __int64 v11; // x11
  __int64 v12; // x0

  v3 = *(a1 + 150);
  if ( v3 >= 1 )
  {
    v4 = *(a1 + 112);
    v7 = 0;
    v8 = 0;
    while ( *(v4 + 8 * v8) != a2 )
    {
      ++v8;
      v7 += 0x100000000LL;
      if ( v3 == v8 )
        return;
    }
    if ( v8 != -1 )
    {
      v9 = *(a2 + 56);
      if ( v9 == -1 )
      {
        v12 = *(a3 + 48);
        if ( v12 )
          Sprite::removeChild(v12, a3);
      }
      else
      {
        v10 = 0;
        v11 = 0;
        *(a3 + 16) = *(a2 + 16);
        *(a3 + 32) = *(a2 + 32);
        *(a3 + 36) = *(a2 + 36);
        *(a3 + 13) = *(a2 + 13);
        *(a3 + 14) = *(a2 + 14);
        *(a3 + 15) = *(a2 + 15);
        *(a3 + 9) = *(a2 + 9);
        *(a3 + 10) = *(a2 + 10);
        *(a3 + 11) = *(a2 + 11);
        *(a3 + 12) = *(a2 + 12);
        while ( *(v4 + 8 * v11) != *(*(a1 + 72) + 8 * v9) )
        {
          ++v11;
          v10 += 0x100000000LL;
          if ( v3 == v11 )
            goto LABEL_16;
        }
        if ( v11 != -1 )
          *(v4 + (v10 >> 29)) = 0;
LABEL_16:
        Sprite::removeChildAt(a1, v9);
        Sprite::addChildAt(a1, a3, v9);
      }
      *(*(a1 + 112) + (v7 >> 29)) = a3;
    }
  }
}

//----- (000000000042AC2C) ----------------------------------------------------
__int16 *__fastcall MovieClip::playToFrameIndexAnyDirection(__int16 *result, int a2)
{
  int v2; // w20
  __int16 *v3; // x19
  int v5; // w8
  char v6; // w8

  v2 = result[72];
  v3 = result;
  result[73] = a2;
  if ( (v2 & 0x80000000) == 0 && result[74] > v2 )
    result = MovieClip::setFrame(result, v2);
  v5 = *(v3 + 69);
  if ( v2 == a2 )
  {
    if ( v5 == 2 )
      return result;
    v6 = 2;
  }
  else
  {
    if ( v5 == 1 )
      return result;
    v6 = 1;
  }
  *(v3 + 69) = v6;
  *(v3 + 26) = 0;
  return result;
}

//----- (000000000042B830) ----------------------------------------------------
__int64 __fastcall MovieClip::resumeAll(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x21
  __int64 v4; // x22
  MovieClip *v5; // x20

  if ( *(a1 + 69) == 3 )
  {
    *(a1 + 69) = 0;
    *(a1 + 104) = 0;
  }
  result = Sprite::getNumChildren(a1);
  if ( result >= 1 )
  {
    v3 = 0;
    v4 = result;
    do
    {
      v5 = *(*(a1 + 72) + 8 * v3);
      result = (*(*v5 + 120LL))(v5);
      if ( (result & 1) != 0 )
        result = MovieClip::resumeAll(v5);
      ++v3;
    }
    while ( v4 != v3 );
  }
  return result;
}

//----- (000000000042C294) ----------------------------------------------------
__int64 __fastcall MovieClip::setFrameSkippingRecursive(__int64 a1, char a2)
{
  bool v2; // w20
  __int64 result; // x0
  __int64 v5; // x22
  __int64 v6; // x23
  MovieClip *v7; // x21

  v2 = a2 & 1;
  *(a1 + 68) = a2 & 1;
  result = Sprite::getNumChildren(a1);
  if ( result >= 1 )
  {
    v5 = 0;
    v6 = result;
    do
    {
      v7 = *(*(a1 + 72) + 8 * v5);
      result = (*(*v7 + 120LL))(v7);
      if ( (result & 1) != 0 )
        result = MovieClip::setFrameSkippingRecursive(v7, v2);
      ++v5;
    }
    while ( v6 != v5 );
  }
  return result;
}

//----- (0000000000438A2C) ----------------------------------------------------
void __fastcall MovieClip::setNumberText(__int64 a1, char *a2, int a3, char a4)
{
  const char **v4; // x23
  __int64 v6; // x8
  __int64 v10; // x24
  __int64 v11; // x25
  const char *v12; // x0
  __int64 v13; // x8
  __int64 v14; // x21

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v4 = *(a1 + 120);
  if ( v4 )
  {
    v6 = *(a1 + 150);
    if ( v6 >= 1 )
    {
      v10 = 0;
      v11 = v6;
      v12 = *v4;
      if ( *v4 )
        goto LABEL_8;
      while ( v11 != ++v10 )
      {
        v12 = v4[v10];
        if ( v12 )
        {
LABEL_8:
          if ( !__strcasecmp(v12, a2) )
          {
            v13 = *(a1 + 112);
            v14 = *(v13 + 8LL * v10);
            if ( v14 && ((*(*v14 + 128LL))(*(v13 + 8LL * v10)) & 1) != 0 )
              TextField::setNumberText(v14, a3, a4 & 1);
            return;
          }
        }
      }
    }
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000044C384) ----------------------------------------------------
float __fastcall MovieClip::getMSPerFrame(__int64 a1)
{
  return *(a1 + 108);
}

//----- (0000000000469780) ----------------------------------------------------
__int64 __fastcall MovieClip::setFrameSkipping(__int64 result, char a2)
{
  *(result + 68) = a2 & 1;
  return result;
}

//----- (0000000000479A24) ----------------------------------------------------
__int64 __fastcall MovieClip::setFrameTime(__int64 result, float a2)
{
  *(result + 104) = a2;
  return result;
}

//----- (000000000047EE24) ----------------------------------------------------
__int64 __fastcall MovieClip::setFrame(__int64 result, int a2)
{
  __int64 v2; // x19
  __int64 v3; // x8
  unsigned __int64 *v4; // x8
  __int16 *v5; // x23
  unsigned __int64 v6; // x24
  int v7; // w20
  __int64 v8; // x21
  int v9; // w1
  int v10; // w22
  __int64 Matrix; // x0
  __int64 v12; // x8
  _DWORD *ColorTransform; // x0
  int v14; // w9
  int v15; // w21

  v2 = result;
  if ( *(result + 146) == a2 && *(result + 69) != 2 )
  {
    *(result + 69) = 2;
    *(result + 104) = 0;
  }
  if ( *(result + 144) != a2 )
  {
    v3 = *(result + 128);
    *(result + 144) = a2;
    v4 = (v3 + 16LL * a2);
    v5 = *v4;
    v6 = v4[2];
    if ( *v4 < v6 )
    {
      v7 = 0;
      while ( 1 )
      {
        v8 = *(*(v2 + 112) + 8LL * *v5);
        if ( v8 )
          break;
LABEL_9:
        v5 += 3;
        if ( v5 >= v6 )
          goto LABEL_20;
      }
      v9 = v5[1];
      v10 = v5[2];
      if ( v9 == 0xFFFF )
      {
        *(v8 + 32) = 0;
        *(v8 + 16) = xmmword_B99510;
        if ( v10 != 0xFFFF )
          goto LABEL_13;
      }
      else
      {
        Matrix = ScMatrixBank::getMatrix(*(v2 + 136), v9);
        v12 = *(Matrix + 16);
        *(v8 + 16) = *Matrix;
        *(v8 + 32) = v12;
        if ( v10 != 0xFFFF )
        {
LABEL_13:
          ColorTransform = ScMatrixBank::getColorTransform(*(v2 + 136), v10);
          v14 = *(ColorTransform + 3);
          *(v8 + 9) = *ColorTransform;
          *(v8 + 12) = v14;
          goto LABEL_16;
        }
      }
      *(v8 + 9) = -1;
      *(v8 + 13) = 0;
      *(v8 + 15) = 0;
LABEL_16:
      if ( *(v8 + 48) != v2 || *(v8 + 56) != v7 )
        Sprite::addChildAt(v2, v8, v7);
      ++v7;
      goto LABEL_9;
    }
    v7 = 0;
LABEL_20:
    result = Sprite::getNumChildren(v2);
    if ( result > v7 )
    {
      v15 = result;
      do
        result = Sprite::removeChildAt(v2, --v15);
      while ( v15 > v7 );
    }
  }
  return result;
}
// B99510: using guessed type __int128 xmmword_B99510;

//----- (0000000000492C7C) ----------------------------------------------------
__int64 __fastcall MovieClip::play(__int64 result)
{
  if ( *(result + 69) )
  {
    *(result + 69) = 0;
    *(result + 104) = 0;
  }
  return result;
}

//----- (000000000051CE0C) ----------------------------------------------------
__int64 __fastcall MovieClip::gotoAndStopFrameIndex(__int64 result, int a2)
{
  __int64 v2; // x19

  v2 = result;
  *(result + 146) = -1;
  if ( (a2 & 0x80000000) == 0 )
  {
    if ( *(result + 148) > a2 )
      result = MovieClip::setFrame(result, a2);
    if ( !*(v2 + 69) )
      goto LABEL_9;
    goto LABEL_8;
  }
  if ( a2 != -1 )
  {
    if ( !*(result + 69) )
    {
LABEL_9:
      *(v2 + 69) = 2;
      *(v2 + 104) = 0;
      return result;
    }
LABEL_8:
    *(v2 + 69) = 0;
    *(v2 + 104) = 0;
    goto LABEL_9;
  }
  if ( *(result + 69) != 2 )
    goto LABEL_9;
  return result;
}

//----- (000000000053D2D8) ----------------------------------------------------
__int64 __fastcall MovieClip::setFrameTimeRecursive(__int64 result, float a2)
{
  __int64 v2; // x8
  __int64 v4; // x19
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x8
  MovieClip *v8; // x20

  v2 = *(result + 150);
  *(result + 104) = a2;
  if ( v2 >= 1 )
  {
    v4 = result;
    v5 = 0;
    v6 = v2;
    do
    {
      v7 = *(v4 + 112);
      v8 = *(v7 + 8 * v5);
      if ( v8 )
      {
        result = (*(*v8 + 120LL))(*(v7 + 8 * v5));
        if ( (result & 1) != 0 )
          result = MovieClip::setFrameTimeRecursive(v8, a2);
      }
      ++v5;
    }
    while ( v6 != v5 );
  }
  return result;
}

//----- (0000000000558E48) ----------------------------------------------------
__int64 __fastcall MovieClip::getFrameIndex(__int64 a1, char *a2)
{
  __int64 v2; // x20
  const char **v4; // x21
  const char *v5; // x0

  if ( a2 )
  {
    v2 = *(a1 + 148);
    if ( v2 >= 1 )
    {
      v4 = (*(a1 + 128) + 16 * v2 - 8);
      v5 = *v4;
      if ( *v4 )
        goto LABEL_6;
      while ( 1 )
      {
        --v2;
        v4 -= 2;
        if ( v2 <= 0 )
          break;
        v5 = *v4;
        if ( *v4 )
        {
LABEL_6:
          if ( !__strcmp(v5, a2) )
            return (v2 - 1);
        }
      }
    }
  }
  return 0xFFFFFFFFLL;
}

//----- (000000000055D50C) ----------------------------------------------------
__int64 __fastcall MovieClip::getTotalFrames(__int64 a1)
{
  return *(a1 + 148);
}

//----- (00000000005657CC) ----------------------------------------------------
__int64 __fastcall MovieClip::createMovieClip(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  _WORD *v6; // x8
  __int64 i; // x22
  __int64 v8; // x21
  __int64 v9; // x26
  __int64 v10; // x22
  __int64 j; // x27
  __int64 v12; // x0
  _BYTE *v13; // x23
  unsigned int v14; // w8
  __int128 v15; // q0

  if ( !*(a1 + 32) )
  {
    v4 = *(a1 + 58);
    v5 = ___Znam(8 * v4);
    v6 = *(a1 + 16);
    *(a1 + 32) = v5;
    if ( v4 )
    {
      for ( i = 0; i != v4; ++i )
      {
        *(*(a1 + 32) + 8 * i) = SupercellSWF::getOriginalDisplayObject(a2, v6[i], *(a1 + 8));
        v6 = *(a1 + 16);
      }
    }
    if ( v6 )
      ___ZdaPv(v6);
    *(a1 + 16) = 0;
  }
  v8 = ___Znwm(0x98u);
  Sprite::Sprite(v8, 0xFFFF);
  *(v8 + 96) = 0;
  *(v8 + 104) = 0;
  *v8 = off_D60570;
  *(v8 + 136) = 0;
  *(v8 + 144) = 4294901760LL;
  *(v8 + 112) = 0;
  *(v8 + 69) = 0;
  *(v8 + 120) = 0;
  *(v8 + 128) = 0;
  *(v8 + 136) = *(*(a2 + 224) + 8LL * *(a1 + 63));
  Sprite::allocateMemory(v8, *(a1 + 60));
  v9 = *(a1 + 58);
  *(v8 + 150) = v9;
  *(v8 + 112) = ___Znam(8 * v9);
  if ( v9 )
  {
    v10 = *(a1 + 64);
    for ( j = 0; j != v9; ++j )
    {
      v12 = *(*(a1 + 32) + 8 * j);
      v13 = (*(*v12 + 16LL))(v12, a2, v10);
      v14 = *(*(a1 + 24) + j);
      v13[8] = ~(v14 >> 6) & 1;
      DisplayObject::setBlendMode(v13, BLEND_MODE_MAP[v14 & 0x3F]);
      *(*(v8 + 112) + 8 * j) = v13;
      (*(*v13 + 104LL))(v13, 1);
    }
  }
  v15 = *(a1 + 40);
  *(v8 + 120) = v15;
  *(v8 + 148) = *(a1 + 56);
  LOBYTE(v15) = *(a1 + 62);
  *(v8 + 144) = -1;
  *(v8 + 108) = 1.0 / v15;
  MovieClip::setFrame(v8, 0);
  *(v8 + 96) = *(a1 + 8);
  return v8;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D60570: using guessed type void (__fastcall *off_D60570[2])(MovieClip *__hidden this);
// E055CC: using guessed type _DWORD BLEND_MODE_MAP[16];

//----- (0000000000592624) ----------------------------------------------------
__int64 __fastcall MovieClip::setState(__int64 result, int a2)
{
  if ( *(result + 69) != a2 )
  {
    *(result + 69) = a2;
    *(result + 104) = 0;
  }
  return result;
}

//----- (0000000000599148) ----------------------------------------------------
__int64 __fastcall MovieClip::getTimelineChild(__int64 a1, int a2)
{
  return *(*(a1 + 112) + 8LL * a2);
}

//----- (00000000005CE960) ----------------------------------------------------
__int64 __fastcall MovieClip::getChildIndexByName(__int64 a1, char *a2)
{
  const char **v2; // x21
  __int64 v4; // x8
  __int64 v6; // x22
  __int64 v7; // x23
  const char *v8; // x0
  __int64 v9; // x8

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 120);
  if ( v2 )
  {
    v4 = *(a1 + 150);
    if ( v4 >= 1 )
    {
      v6 = 0;
      v7 = v4;
      v8 = *v2;
      if ( *v2 )
        goto LABEL_8;
      while ( v7 != ++v6 )
      {
        v8 = v2[v6];
        if ( v8 )
        {
LABEL_8:
          if ( !__strcasecmp(v8, a2) )
          {
            v9 = *(*(a1 + 112) + 8LL * v6);
            if ( !v9 )
              return 0xFFFFFFFFLL;
            return *(v9 + 56);
          }
        }
      }
    }
  }
  return 0xFFFFFFFFLL;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000005D2264) ----------------------------------------------------
__int64 __fastcall MovieClip::getInstanceName(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x12
  __int64 v4; // x9
  __int64 v5; // x10

  v2 = *(a1 + 120);
  if ( !v2 )
    return 0;
  v3 = *(a1 + 150);
  if ( v3 < 1 )
    return 0;
  v4 = 0;
  v5 = 0;
  while ( *(*(a1 + 112) + 8 * v5) != a2 )
  {
    ++v5;
    v4 += 0x100000000LL;
    if ( v3 == v5 )
      return 0;
  }
  if ( v5 == -1 )
    return 0;
  else
    return *(v2 + (v4 >> 29));
}

//----- (00000000005D4DA0) ----------------------------------------------------
__int64 __fastcall MovieClip::getFrameChildCount(__int64 a1, int a2)
{
  return (((*(a1 + 16LL * a2 + 16) - *(a1 + 16LL * a2)) >> 1) / 3);
}

//----- (00000000005D6B74) ----------------------------------------------------
void __fastcall MovieClip::findChildrenContainingName(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  __int64 v10; // x8
  __int64 v11; // x25
  __int64 v12; // x26
  __int64 v13; // x23
  char *v14; // x1
  int v15; // w24
  __int64 v16; // x28
  int v17; // w27
  __int64 v18; // x0
  __int64 v19; // x0
  __int128 *v20; // x8
  _OWORD *v21; // x9
  __int128 v22; // t1
  __int64 v23; // x24
  __int128 *v24; // x8
  __int128 *v25; // x8
  __int64 v26; // x23
  char *v27; // x1
  int v28; // w24
  __int64 v29; // x28
  int v30; // w27
  __int64 v31; // x0
  __int64 v32; // x0
  __int128 *v33; // x8
  _OWORD *v34; // x9
  __int128 v35; // t1
  __int64 v36; // x24
  __int128 *v37; // x8
  __int128 *v38; // x8
  int v39[4]; // [xsp+0h] [xbp-90h] BYREF
  int v40[4]; // [xsp+10h] [xbp-80h] BYREF
  int v41[4]; // [xsp+20h] [xbp-70h] BYREF
  int v42[4]; // [xsp+30h] [xbp-60h] BYREF

  if ( *(a1 + 120) )
  {
    String::String(v42);
    if ( (a5 & 1) != 0 )
    {
      String::operator=(v42, a2);
    }
    else
    {
      String::toLowerCase(a2, v41);
      String::operator=(v42, v41);
      String::~String(v41);
    }
    v10 = *(a1 + 150);
    if ( v10 >= 1 )
    {
      v11 = v10;
      v12 = 0;
      if ( (a5 & 1) != 0 )
      {
        do
        {
          v13 = *(*(a1 + 112) + 8 * v12);
          if ( v13 )
          {
            v14 = *(*(a1 + 120) + 8 * v12);
            if ( v14 )
            {
              String::String(v40, v14);
              if ( (String::contains(v40, v42) & 1) != 0 )
              {
                v15 = *(a3 + 12);
                v16 = *(*(a1 + 120) + 8 * v12);
                if ( v15 == *(a3 + 8) )
                {
                  v17 = 2 * v15 ? 2 * v15 : 5;
                  if ( v15 < v17 )
                  {
                    if ( v17 >> 60 )
                      v18 = -1;
                    else
                      v18 = 16LL * v17;
                    v19 = ___Znam(v18);
                    v20 = *a3;
                    if ( v15 >= 1 )
                    {
                      v21 = v19;
                      do
                      {
                        v22 = *v20++;
                        --v15;
                        *v21++ = v22;
                      }
                      while ( v15 > 0 );
                      v20 = *a3;
                    }
                    if ( v20 )
                    {
                      v23 = v19;
                      ___ZdaPv(v20);
                      v19 = v23;
                    }
                    v15 = *(a3 + 12);
                    *a3 = v19;
                    *(a3 + 8) = v17;
                  }
                }
                v24 = *a3;
                *(a3 + 12) = v15 + 1;
                v25 = &v24[v15];
                *v25 = v13;
                *(v25 + 1) = v16;
              }
              String::~String(v40);
            }
            if ( ((*(*v13 + 120LL))(v13) & 1) != 0 && (a4 & 1) != 0 )
              MovieClip::findChildrenContainingName(v13, a2, a3, 1, 0);
          }
          ++v12;
        }
        while ( v12 != v11 );
      }
      else
      {
        do
        {
          v26 = *(*(a1 + 112) + 8 * v12);
          if ( v26 )
          {
            v27 = *(*(a1 + 120) + 8 * v12);
            if ( v27 )
            {
              String::String(v40, v27);
              String::toLowerCase(v40, v39);
              String::operator=(v40, v39);
              String::~String(v39);
              if ( (String::contains(v40, v42) & 1) != 0 )
              {
                v28 = *(a3 + 12);
                v29 = *(*(a1 + 120) + 8 * v12);
                if ( v28 == *(a3 + 8) )
                {
                  v30 = 2 * v28 ? 2 * v28 : 5;
                  if ( v28 < v30 )
                  {
                    if ( v30 >> 60 )
                      v31 = -1;
                    else
                      v31 = 16LL * v30;
                    v32 = ___Znam(v31);
                    v33 = *a3;
                    if ( v28 >= 1 )
                    {
                      v34 = v32;
                      do
                      {
                        v35 = *v33++;
                        --v28;
                        *v34++ = v35;
                      }
                      while ( v28 > 0 );
                      v33 = *a3;
                    }
                    if ( v33 )
                    {
                      v36 = v32;
                      ___ZdaPv(v33);
                      v32 = v36;
                    }
                    v28 = *(a3 + 12);
                    *a3 = v32;
                    *(a3 + 8) = v30;
                  }
                }
                v37 = *a3;
                *(a3 + 12) = v28 + 1;
                v38 = &v37[v28];
                *v38 = v26;
                *(v38 + 1) = v29;
              }
              String::~String(v40);
            }
            if ( ((*(*v26 + 120LL))(v26) & 1) != 0 && (a4 & 1) != 0 )
              MovieClip::findChildrenContainingName(v26, a2, a3, 1, 0);
          }
          ++v12;
        }
        while ( v12 != v11 );
      }
    }
    String::~String(v42);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005EC9C4) ----------------------------------------------------
__int64 __fastcall MovieClip::getFrameLabel(__int64 a1, int a2)
{
  return *(*(a1 + 128) + 16LL * a2 + 8);
}

//----- (00000000005FDB48) ----------------------------------------------------
__int64 __fastcall MovieClip::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, long double a5)
{
  long double v5; // q8
  float v10; // s1
  int v11; // w9
  int v12; // w10
  int v13; // w8
  int v14; // w9
  int v15; // w10
  int v16; // w11
  int v17; // w8
  int v18; // w9
  int v19; // w10
  int v21; // w8
  int v22; // w10
  int v23; // w9
  int v24; // w9
  int v25; // w1

  v5 = a5;
  if ( *&a5 <= 0.0 )
    return Sprite::render(a1, a2, a3, a4, v5);
  LODWORD(a5) = a1[13].n64_u32[0];
  v10 = a1[13].n64_f32[1];
  if ( *&a5 >= v10 )
  {
    v11 = a1[8].n64_u8[5];
    v12 = a1[8].n64_u8[4];
    v13 = (*&a5 / v10);
    a1[13].n64_f32[0] = *&a5 - (v10 * truncf(*&a5 / v10));
    if ( v11 == 1 )
    {
      v14 = a1[18].n64_i16[1];
      if ( v12 )
      {
        v15 = a1[18].n64_i16[0];
        if ( v14 >= v15 )
        {
          v16 = a1[18].n64_i16[2];
          v17 = v15 + v13;
          if ( v17 > v14 )
            v17 = a1[18].n64_i16[1];
        }
        else
        {
          v16 = a1[18].n64_i16[2];
          v17 = v15 - v13;
          if ( v17 < v14 )
            v17 = a1[18].n64_i16[1];
        }
LABEL_24:
        v25 = v17 % v16;
        goto LABEL_25;
      }
      v21 = a1[18].n64_i16[2];
      v22 = a1[18].n64_i16[0];
      if ( v14 >= v22 )
        v23 = 1;
      else
        v23 = v21 - 1;
      v24 = v23 + v22;
    }
    else
    {
      v18 = a1[18].n64_i16[0];
      if ( v12 )
      {
        v19 = a1[18].n64_i16[1];
        v17 = v18 + v13;
        v16 = a1[18].n64_i16[2];
        if ( v17 > v19 && v18 < v19 )
          v17 = a1[18].n64_i16[1];
        goto LABEL_24;
      }
      v21 = a1[18].n64_i16[2];
      v24 = v18 + 1;
    }
    v25 = v24 % v21;
LABEL_25:
    MovieClip::setFrame(a1, v25);
  }
  if ( a1[8].n64_u8[4] == 2 )
    MovieClip::interpolateFrames(a1, *&a5);
  if ( a1[8].n64_u8[5] <= 1u )
    a1[13].n64_f32[0] = a1[13].n64_f32[0] + *&v5;
  return Sprite::render(a1, a2, a3, a4, v5);
}
// 5FDC54: variable 'a5' is possibly undefined

//----- (00000000006065AC) ----------------------------------------------------
__int64 __fastcall MovieClip::getChildByName(__int64 a1, char *a2)
{
  const char **v2; // x21
  __int64 v4; // x8
  __int64 v6; // x22
  __int64 v7; // x23
  const char *v8; // x0

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 120);
  if ( v2 )
  {
    v4 = *(a1 + 150);
    if ( v4 >= 1 )
    {
      v6 = 0;
      v7 = v4;
      v8 = *v2;
      if ( *v2 )
        goto LABEL_8;
      while ( v7 != ++v6 )
      {
        v8 = v2[v6];
        if ( v8 )
        {
LABEL_8:
          if ( !__strcasecmp(v8, a2) )
            return *(*(a1 + 112) + 8LL * v6);
        }
      }
    }
  }
  return 0;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000606E30) ----------------------------------------------------
__int64 __fastcall MovieClip::resume(__int64 result)
{
  if ( *(result + 69) == 3 )
  {
    *(result + 69) = 0;
    *(result + 104) = 0;
  }
  return result;
}

//----- (000000000062FC1C) ----------------------------------------------------
__int64 __fastcall MovieClip::gotoAndStop(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  const char *v3; // x20
  __int64 v4; // x22
  __int64 v5; // x23
  __int64 *v6; // x24
  __int64 v7; // x21
  int v8; // w8

  v2 = result;
  v3 = (a2 + 8);
  if ( (*(a2 + 4) <= 7 || (v3 = *v3) != 0) && (v4 = *(result + 148), v4 >= 1) )
  {
    v5 = *(result + 148);
    v6 = (*(result + 128) + 16 * v4 - 8);
    while ( 1 )
    {
      result = *v6;
      v7 = v5 - 1;
      if ( *v6 )
      {
        result = __strcmp(result, v3);
        if ( !result )
          break;
      }
      v6 -= 2;
      --v5;
      if ( v7 <= 0 )
        goto LABEL_13;
    }
    *(v2 + 146) = -1;
    if ( (v7 & 0x80000000) == 0 )
    {
      if ( v4 > v7 )
        result = MovieClip::setFrame(v2, v7);
      if ( !*(v2 + 69) )
        goto LABEL_19;
      goto LABEL_18;
    }
    v8 = *(v2 + 69);
    if ( v5 )
    {
      if ( *(v2 + 69) )
      {
LABEL_18:
        *(v2 + 69) = 0;
        *(v2 + 104) = 0;
      }
LABEL_19:
      *(v2 + 69) = 2;
      *(v2 + 104) = 0;
      return result;
    }
  }
  else
  {
LABEL_13:
    v8 = *(v2 + 69);
    *(v2 + 146) = -1;
  }
  if ( v8 != 2 )
    goto LABEL_19;
  return result;
}

//----- (000000000063B194) ----------------------------------------------------
__int64 __fastcall MovieClip::getExportName(__int64 a1)
{
  return *(a1 + 96);
}

//----- (0000000000647104) ----------------------------------------------------
__int64 __fastcall MovieClip::gotoAndPlayToFrameIndexAnyDirection(__int64 result, int a2, int a3)
{
  __int64 v5; // x19
  int v6; // w8
  char v7; // w8

  v5 = result;
  *(result + 146) = a3;
  if ( (a2 & 0x80000000) == 0 && *(result + 148) > a2 )
    result = MovieClip::setFrame(result, a2);
  v6 = *(v5 + 69);
  if ( a2 == a3 )
  {
    if ( v6 == 2 )
      return result;
    v7 = 2;
  }
  else
  {
    if ( v6 == 1 )
      return result;
    v7 = 1;
  }
  *(v5 + 69) = v7;
  *(v5 + 104) = 0;
  return result;
}

//----- (000000000064A3F0) ----------------------------------------------------
__int64 __fastcall MovieClip::gotoAndPlay(__int64 result, char *a2, const char *a3)
{
  __int64 v4; // x19
  __int64 v5; // x22
  __int64 *v7; // x23
  int v8; // w21
  __int64 v9; // x22
  __int64 *v10; // x23
  int v11; // w20

  v4 = result;
  if ( a2 )
  {
    v5 = *(result + 148);
    if ( v5 >= 1 )
    {
      v7 = (*(result + 128) + 16 * v5 - 8);
      result = *v7;
      if ( *v7 )
        goto LABEL_6;
      while ( 1 )
      {
        --v5;
        v7 -= 2;
        if ( v5 <= 0 )
          break;
        result = *v7;
        if ( *v7 )
        {
LABEL_6:
          result = __strcmp(result, a2);
          if ( !result )
          {
            v8 = v5 - 1;
            if ( a3 )
              goto LABEL_10;
            goto LABEL_17;
          }
        }
      }
    }
  }
  v8 = -1;
  if ( a3 )
  {
LABEL_10:
    v9 = *(v4 + 148);
    if ( v9 >= 1 )
    {
      v10 = (*(v4 + 128) + 16 * v9 - 8);
      result = *v10;
      if ( *v10 )
        goto LABEL_14;
      while ( 1 )
      {
        --v9;
        v10 -= 2;
        if ( v9 <= 0 )
          break;
        result = *v10;
        if ( *v10 )
        {
LABEL_14:
          result = __strcmp(result, a3);
          if ( !result )
          {
            v11 = v9 - 1;
            *(v4 + 146) = v9 - 1;
            if ( (v8 & 0x80000000) == 0 )
              goto LABEL_18;
            goto LABEL_20;
          }
        }
      }
    }
  }
LABEL_17:
  v11 = -1;
  *(v4 + 146) = -1;
  if ( (v8 & 0x80000000) == 0 )
  {
LABEL_18:
    if ( v8 < *(v4 + 148) )
      result = MovieClip::setFrame(v4, v8);
  }
LABEL_20:
  if ( v8 == v11 )
  {
    if ( *(v4 + 69) == 2 )
      return result;
    *(v4 + 69) = 2;
  }
  else
  {
    if ( !*(v4 + 69) )
      return result;
    *(v4 + 69) = 0;
  }
  *(v4 + 104) = 0;
  return result;
}

//----- (000000000066E384) ----------------------------------------------------
__int64 __fastcall MovieClip::gotoAndPlay(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  const char *v3; // x20
  __int64 v4; // x22
  __int64 v5; // x23
  __int64 *v6; // x24
  __int64 v7; // x21
  int v8; // w8

  v2 = result;
  v3 = (a2 + 8);
  if ( *(a2 + 4) > 7 && (v3 = *v3) == 0 || (v4 = *(result + 148), v4 < 1) )
  {
LABEL_13:
    v8 = *(v2 + 69);
    *(v2 + 146) = -1;
    goto LABEL_14;
  }
  v5 = *(result + 148);
  v6 = (*(result + 128) + 16 * v4 - 8);
  while ( 1 )
  {
    result = *v6;
    v7 = v5 - 1;
    if ( *v6 )
    {
      result = __strcmp(result, v3);
      if ( !result )
        break;
    }
    v6 -= 2;
    --v5;
    if ( v7 <= 0 )
      goto LABEL_13;
  }
  *(v2 + 146) = -1;
  if ( (v7 & 0x80000000) != 0 )
  {
    v8 = *(v2 + 69);
    if ( v5 )
    {
      if ( !*(v2 + 69) )
        return result;
      goto LABEL_18;
    }
LABEL_14:
    if ( v8 == 2 )
      return result;
    *(v2 + 69) = 2;
    goto LABEL_19;
  }
  if ( v7 < v4 )
    result = MovieClip::setFrame(v2, v7);
  if ( *(v2 + 69) )
  {
LABEL_18:
    *(v2 + 69) = 0;
LABEL_19:
    *(v2 + 104) = 0;
  }
  return result;
}

//----- (0000000000692D8C) ----------------------------------------------------
void __fastcall MovieClip::setText(__int64 a1, const char *a2, __int64 a3)
{
  const char **v3; // x22
  __int64 v5; // x8
  __int64 v8; // x23
  __int64 v9; // x24
  const char *v10; // x0
  __int64 v11; // x8
  __int64 v12; // x20

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v3 = *(a1 + 120);
  if ( v3 )
  {
    v5 = *(a1 + 150);
    if ( v5 >= 1 )
    {
      v8 = 0;
      v9 = v5;
      v10 = *v3;
      if ( *v3 )
        goto LABEL_8;
      while ( v9 != ++v8 )
      {
        v10 = v3[v8];
        if ( v10 )
        {
LABEL_8:
          if ( !__strcasecmp(v10, a2) )
          {
            v11 = *(a1 + 112);
            v12 = *(v11 + 8LL * v8);
            if ( v12 && ((*(*v12 + 128LL))(*(v11 + 8LL * v8)) & 1) != 0 )
              TextField::setText(v12, a3);
            return;
          }
        }
      }
    }
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006AFCB8) ----------------------------------------------------
__int64 __fastcall MovieClip::getChildByName(__int64 a1, __int64 a2)
{
  const char *v2; // x1
  const char *v3; // x9
  const char *v4; // t1
  const char *v5; // x20
  const char **v6; // x21
  __int64 v8; // x8
  __int64 v9; // x22
  __int64 v10; // x23
  const char *v11; // x0

  v4 = *(a2 + 8);
  v2 = (a2 + 8);
  v3 = v4;
  if ( *(v2 - 1) >= 8 )
    v5 = v3;
  else
    v5 = v2;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v6 = *(a1 + 120);
  if ( v6 )
  {
    v8 = *(a1 + 150);
    if ( v8 >= 1 )
    {
      v9 = 0;
      v10 = v8;
      v11 = *v6;
      if ( *v6 )
        goto LABEL_11;
      while ( v10 != ++v9 )
      {
        v11 = v6[v9];
        if ( v11 )
        {
LABEL_11:
          if ( !__strcasecmp(v11, v5) )
            return *(*(a1 + 112) + 8LL * v9);
        }
      }
    }
  }
  return 0;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006D349C) ----------------------------------------------------
__int64 __fastcall MovieClip::getFrameDataLength(__int64 a1, int a2)
{
  return (*(a1 + 16LL * a2 + 16) - *(a1 + 16LL * a2)) >> 1;
}

//----- (00000000006DC27C) ----------------------------------------------------
// Alternative name is '_ZN9MovieClipC1Ev'
void __fastcall MovieClip::MovieClip(__int64 a1)
{
  Sprite::Sprite(a1, 0xFFFF);
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 69) = 0;
  *a1 = off_D60570;
  *(a1 + 144) = 4294901760LL;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
}
// D60570: using guessed type void (__fastcall *off_D60570[2])(MovieClip *__hidden this);

//----- (0000000000702614) ----------------------------------------------------
__int64 __fastcall MovieClip::removeTimelineChild(__int64 result, __int64 a2)
{
  __int64 v2; // x11
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10

  v2 = *(result + 150);
  if ( v2 >= 1 )
  {
    v3 = *(result + 112);
    v4 = 0;
    v5 = 0;
    while ( *(v3 + 8 * v5) != a2 )
    {
      ++v5;
      v4 += 0x100000000LL;
      if ( v2 == v5 )
        return Sprite::removeChild(result, a2);
    }
    if ( v5 != -1 )
      *(v3 + (v4 >> 29)) = 0;
  }
  return Sprite::removeChild(result, a2);
}

//----- (000000000070F698) ----------------------------------------------------
__int64 __fastcall MovieClip::getTimelineChildCount(__int64 a1)
{
  return *(a1 + 150);
}

//----- (0000000000713FB0) ----------------------------------------------------
__int64 __fastcall MovieClip::gotoAndPlayFrameIndex(__int64 result, int a2, int a3, int a4)
{
  __int64 v7; // x19
  int v8; // w8

  v7 = result;
  *(result + 146) = a3;
  if ( (a2 & 0x80000000) == 0 && *(result + 148) > a2 )
    result = MovieClip::setFrame(result, a2);
  v8 = *(v7 + 69);
  if ( a2 == a3 )
  {
    if ( v8 == 2 )
      return result;
    *(v7 + 69) = 2;
  }
  else
  {
    if ( v8 == a4 )
      return result;
    *(v7 + 69) = a4;
  }
  *(v7 + 104) = 0;
  return result;
}

//----- (0000000000715800) ----------------------------------------------------
__int64 __fastcall MovieClip::getCurrentFrame(__int64 a1)
{
  return *(a1 + 144);
}

//----- (000000000072912C) ----------------------------------------------------
__int64 __fastcall MovieClip::setMSPerFrame(__int64 a1, float a2)
{
  __int64 result; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  MovieClip *v7; // x20

  *(a1 + 108) = a2;
  result = Sprite::getNumChildren(a1);
  if ( result >= 1 )
  {
    v5 = 0;
    v6 = result;
    do
    {
      v7 = *(*(a1 + 72) + 8 * v5);
      result = (*(*v7 + 120LL))(v7);
      if ( (result & 1) != 0 )
        result = MovieClip::setMSPerFrame(v7, a2);
      ++v5;
    }
    while ( v6 != v5 );
  }
  return result;
}

//----- (000000000073BEEC) ----------------------------------------------------
__int64 __fastcall MovieClip::setFrameSkippingTypeRecursive(__int64 a1, char a2)
{
  __int64 result; // x0
  __int64 v5; // x22
  __int64 v6; // x23
  _BYTE *v7; // x21

  *(a1 + 68) = a2;
  result = Sprite::getNumChildren(a1);
  if ( result >= 1 )
  {
    v5 = 0;
    v6 = result;
    do
    {
      v7 = *(*(a1 + 72) + 8 * v5);
      result = (*(*v7 + 120LL))(v7);
      if ( (result & 1) != 0 )
        v7[68] = a2;
      ++v5;
    }
    while ( v6 != v5 );
  }
  return result;
}

//----- (00000000007B6E88) ----------------------------------------------------
__int64 __fastcall MovieClip::getTextFieldByName(__int64 a1, const char *a2)
{
  const char **v2; // x21
  __int64 v4; // x8
  __int64 v6; // x22
  __int64 v7; // x23
  const char *v8; // x0
  __int64 v9; // x8
  __int64 v10; // x19

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 120);
  if ( v2 )
  {
    v4 = *(a1 + 150);
    if ( v4 >= 1 )
    {
      v6 = 0;
      v7 = v4;
      v8 = *v2;
      if ( *v2 )
        goto LABEL_8;
      while ( v7 != ++v6 )
      {
        v8 = v2[v6];
        if ( v8 )
        {
LABEL_8:
          if ( !__strcasecmp(v8, a2) )
          {
            v9 = *(a1 + 112);
            v10 = *(v9 + 8LL * v6);
            if ( !v10 )
              return 0;
            if ( ((*(*v10 + 128LL))(*(v9 + 8LL * v6)) & 1) != 0 )
              return v10;
            else
              return 0;
          }
        }
      }
    }
  }
  return 0;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000007EFAD4) ----------------------------------------------------
__int64 __fastcall MovieClip::isPlayingRecursive(__int64 a1)
{
  int NumChildren; // w0
  __int64 v4; // x21
  __int64 v5; // x22
  unsigned __int8 *v6; // x20

  if ( *(a1 + 69) < 2u )
    return 1;
  NumChildren = Sprite::getNumChildren(a1);
  if ( NumChildren >= 1 )
  {
    v4 = 0;
    v5 = NumChildren;
    while ( 1 )
    {
      v6 = *(*(a1 + 72) + 8 * v4);
      if ( ((*(*v6 + 120LL))(v6) & 1) != 0 && v6[69] < 2u )
        break;
      if ( v5 == ++v4 )
        return 0;
    }
    return 1;
  }
  return 0;
}

//----- (00000000007F84A8) ----------------------------------------------------
void *__fastcall MovieClip::getNameOfChild_cstr(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x11
  __int64 v4; // x9
  void *result; // x0

  v2 = *(a1 + 120);
  if ( !v2 )
    return &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12548;
  v3 = *(a1 + 150);
  if ( v3 < 1 )
    return &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12548;
  v4 = 0;
  while ( *(*(a1 + 112) + 8 * v4) != a2 )
  {
    if ( v3 == ++v4 )
      return &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12548;
  }
  result = *(v2 + 8LL * v4);
  if ( !result )
    return &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12548;
  return result;
}

//----- (000000000086EB1C) ----------------------------------------------------
__int64 __fastcall MovieClip::stop(__int64 result)
{
  if ( *(result + 69) != 2 )
  {
    *(result + 69) = 2;
    *(result + 104) = 0;
  }
  return result;
}

//----- (00000000008891E4) ----------------------------------------------------
__int64 __fastcall MovieClip::setTextFieldsPixelSnappingRecursive(__int64 result, char a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v4; // x22
  char v5; // w23
  __int64 v6; // x24
  bool v7; // w20
  __int64 v8; // x8
  MovieClip *v9; // x21

  if ( *(result + 120) )
  {
    v2 = *(result + 150);
    v3 = result;
    if ( v2 >= 1 )
    {
      v4 = 0;
      v5 = a2 & 1;
      v6 = v2;
      v7 = a2 & 1;
      do
      {
        v8 = *(v3 + 112);
        v9 = *(v8 + 8 * v4);
        if ( v9 )
        {
          if ( ((*(*v9 + 120LL))(*(v8 + 8 * v4)) & 1) != 0 )
          {
            result = MovieClip::setTextFieldsPixelSnappingRecursive(v9, v7);
          }
          else
          {
            result = (*(*v9 + 128LL))(v9);
            if ( (result & 1) != 0 )
              *(v9 + 73) = v5;
          }
        }
        ++v4;
      }
      while ( v6 != v4 );
    }
  }
  return result;
}

//----- (000000000088FAA4) ----------------------------------------------------
__int64 __fastcall MovieClip::getFrameDataLength(__int64 a1, int a2)
{
  _QWORD *v2; // x8

  v2 = (*(a1 + 128) + 16LL * a2);
  return (v2[2] - *v2) >> 1;
}

//----- (000000000089B050) ----------------------------------------------------
__int64 __fastcall MovieClip::pause(__int64 result)
{
  if ( *(result + 69) <= 1u )
  {
    *(result + 69) = 3;
    *(result + 104) = 0;
  }
  return result;
}

//----- (000000000089D6A8) ----------------------------------------------------
__int64 __fastcall MovieClip::setFrameSkippingType(__int64 result, char a2)
{
  *(result + 68) = a2;
  return result;
}

//----- (00000000008A8920) ----------------------------------------------------
__int64 __fastcall MovieClip::setChildVisible(__int64 result, const char *a2, char a3)
{
  __int64 *v3; // x22
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v8; // x23
  __int64 v9; // x24
  __int64 v10; // x8

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v3 = *(result + 120);
  v4 = result;
  if ( v3 )
  {
    v5 = *(result + 150);
    if ( v5 >= 1 )
    {
      v8 = 0;
      v9 = v5;
      result = *v3;
      if ( *v3 )
        goto LABEL_8;
      while ( v9 != ++v8 )
      {
        result = v3[v8];
        if ( result )
        {
LABEL_8:
          result = __strcasecmp(result, a2);
          if ( !result )
          {
            v10 = *(*(v4 + 112) + 8LL * v8);
            if ( v10 )
              *(v10 + 8) = a3 & 1;
            return result;
          }
        }
      }
    }
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008B5C28) ----------------------------------------------------
void __fastcall MovieClip::interpolateFrames(__int64 a1, double a2)
{
  int v2; // w8
  int v3; // w9
  __int64 v4; // x19
  int v5; // w12
  __int64 v6; // x10
  int v7; // w11
  unsigned __int16 **v8; // x8
  unsigned __int16 *v9; // x9
  unsigned __int16 *v10; // x22
  unsigned __int16 **v11; // x8
  unsigned __int16 *v12; // x28
  unsigned __int64 v13; // x24
  unsigned int v14; // w8
  unsigned __int64 v15; // d1
  bool v16; // cc
  int32x2_t v17; // d0
  char v18; // w10
  char v19; // w25
  __int64 ColorTransform; // x0
  int v21; // w11
  char v22; // w9
  char v23; // w10
  int v24; // w8
  __int16 *v25; // x27
  __int64 v26; // x23
  int v27; // w8
  int v28; // w26
  int v29; // w9
  unsigned __int16 *v30; // x10
  __int64 Matrix; // x0
  __int128 v32; // q1
  int v33; // s0
  int v34; // s2
  int v35; // w21
  int v36; // w20
  __int64 v37; // x0
  float v38; // s0
  float v39; // s1
  float v40; // s2
  float v41; // s3
  unsigned __int64 v42; // d4
  unsigned __int64 v43; // d8
  float v44; // s13
  float v45; // s11
  float v46; // s15
  float v47; // s10
  unsigned __int64 v48; // d0
  __int64 v49; // x0
  float v50; // s9
  float v51; // s1
  float v52; // s12
  __int64 v53; // x0
  float v54; // s0
  float v55; // s11
  float v56; // s12
  float v57; // s15
  float v58; // s14
  float v59; // s8
  float v60; // s0
  float v61; // s1
  float v62; // s0
  float v63; // s14
  float v64; // s8
  float v65; // s0
  float v66; // s1
  float v67; // s0
  float v68; // s1
  float v69; // s0
  float v70; // s12
  float v71; // s9
  float v72; // s8
  float v73; // s10
  float v74; // s11
  __int64 v75; // x0
  int v76; // w9
  char v77; // w10
  char v78; // w11
  __int64 v79; // x0
  int v80; // w3
  unsigned int v81; // w25
  unsigned int v82; // w17
  unsigned int v83; // w26
  int v84; // w15
  int v85; // w16
  unsigned int v86; // w0
  __int64 v87; // x0
  int v88; // w1
  unsigned int v89; // w20
  unsigned __int16 *v90; // x21
  char v91; // w22
  char v92; // w28
  char v93; // w19
  __int64 v94; // x0
  unsigned int v95; // w12
  unsigned int v96; // w9
  unsigned int v97; // w8
  unsigned int v98; // w14
  unsigned int v99; // w13
  unsigned int v100; // w11
  unsigned int v101; // w10
  float v102; // s1
  int8x8_t v103; // [xsp+8h] [xbp-118h]
  float32x2_t v104; // [xsp+10h] [xbp-110h]
  unsigned __int16 *v105; // [xsp+18h] [xbp-108h]
  char v107; // [xsp+28h] [xbp-F8h]
  float v108; // [xsp+30h] [xbp-F0h]
  float v109; // [xsp+38h] [xbp-E8h]
  float v110; // [xsp+3Ch] [xbp-E4h]
  float v111; // [xsp+40h] [xbp-E0h]
  float v112; // [xsp+44h] [xbp-DCh]
  float v113; // [xsp+48h] [xbp-D8h]
  float v114; // [xsp+4Ch] [xbp-D4h]
  int8x8_t v115; // [xsp+50h] [xbp-D0h]
  int8x8_t v116; // [xsp+58h] [xbp-C8h]
  float v117; // [xsp+60h] [xbp-C0h]
  float x; // [xsp+74h] [xbp-ACh]
  float xa; // [xsp+74h] [xbp-ACh]
  unsigned int xb; // [xsp+74h] [xbp-ACh]
  float v121; // [xsp+78h] [xbp-A8h] BYREF
  float v122; // [xsp+7Ch] [xbp-A4h] BYREF
  float cosx; // [xsp+80h] [xbp-A0h] BYREF
  float sinx[3]; // [xsp+84h] [xbp-9Ch] BYREF

  v2 = *(a1 + 146);
  v3 = *(a1 + 144);
  v4 = a1;
  if ( v2 == -1 )
  {
    v5 = *(a1 + 148);
  }
  else
  {
    if ( v3 >= v2 )
      return;
    v5 = *(a1 + 148);
    if ( v5 - 1 <= v3 )
      return;
  }
  v6 = *(a1 + 128);
  v7 = v3 + 1;
  if ( v3 + 1 >= v5 && v2 == -1 )
    v7 %= v5;
  v8 = (v6 + 16LL * *(a1 + 144));
  v9 = *v8;
  v10 = v8[2];
  if ( *v8 < v10 )
  {
    v11 = (v6 + 16LL * v7);
    v12 = *v11;
    *&a2 = *(a1 + 104) / *(a1 + 108);
    v13 = v11[2];
    v14 = *&a2 < 0.0;
    v15 = vdup_lane_s32(*&a2, 0).n64_u64[0];
    v117 = *&a2;
    v16 = *&a2 <= 1.0;
    v17.n64_u64[0] = vdup_n_s32(v14).n64_u64[0];
    v18 = !v16;
    v19 = v14 | v18;
    v103.n64_u64[0] = vshr_n_s32(vshl_n_s32(v17, 0x1Fu), 0x1Fu).n64_u64[0];
    v104.n64_u64[0] = v15;
    v105 = v12;
    v107 = v14 | v18;
    do
    {
      v25 = (v9 + 3);
      v26 = *(*(v4 + 112) + 8LL * *v9);
      if ( v26 )
      {
        v27 = v9[1];
        v28 = v9[2];
        if ( v12 >= v13 )
        {
LABEL_23:
          if ( v27 == -1 )
          {
            v32 = xmmword_B99510;
            v33 = 0;
            v34 = 0;
          }
          else
          {
            Matrix = ScMatrixBank::getMatrix(*(v4 + 136), v27);
            v32 = *Matrix;
            v33 = *(Matrix + 16);
            v34 = *(Matrix + 20);
          }
          *(v26 + 16) = v32;
          *(v26 + 32) = v33;
          *(v26 + 36) = v34;
          if ( v28 == -1 )
          {
            v22 = 0;
            v23 = 0;
            LOBYTE(v24) = 0;
            v21 = -1;
          }
          else
          {
            ColorTransform = ScMatrixBank::getColorTransform(*(v4 + 136), v28);
            v21 = *ColorTransform;
            v22 = *(ColorTransform + 4);
            v23 = *(ColorTransform + 5);
            LOBYTE(v24) = *(ColorTransform + 6);
          }
          *(v26 + 9) = v21;
          *(v26 + 13) = v22;
          *(v26 + 14) = v23;
        }
        else
        {
          v29 = *v9;
          v30 = v12;
          while ( *v30 != v29 )
          {
            v30 += 3;
            if ( v30 >= v13 )
              goto LABEL_23;
          }
          v35 = v30[1];
          v36 = v30[2];
          if ( v35 == v27 )
          {
            if ( v27 == -1 )
            {
              v41 = 1.0;
              v42 = 0;
              v39 = 0.0;
              v38 = 1.0;
              v40 = 0.0;
            }
            else
            {
              v37 = ScMatrixBank::getMatrix(*(v4 + 136), v27);
              v38 = *v37;
              v39 = *(v37 + 4);
              v40 = *(v37 + 8);
              v41 = *(v37 + 12);
              v42 = *(v37 + 16);
            }
          }
          else
          {
            v43 = 0;
            v44 = 0.0;
            v45 = 1.0;
            v46 = 0.0;
            v47 = 0.0;
            x = 1.0;
            v48 = 0;
            if ( v27 != -1 )
            {
              v49 = ScMatrixBank::getMatrix(*(v4 + 136), v27);
              v47 = *(v49 + 8);
              v45 = *v49;
              v46 = *(v49 + 4);
              x = *(v49 + 12);
              v48 = *(v49 + 16);
            }
            v50 = 1.0;
            v51 = 1.0;
            v52 = 0.0;
            v116.n64_u64[0] = v48;
            if ( v35 != 0xFFFF )
            {
              v53 = ScMatrixBank::getMatrix(*(v4 + 136), v35);
              v51 = *v53;
              v44 = *(v53 + 4);
              v52 = *(v53 + 8);
              v50 = *(v53 + 12);
              v43 = *(v53 + 16);
            }
            v54 = (v45 * v45) + (v46 * v46);
            v108 = v45;
            v115.n64_u64[0] = v43;
            v109 = v51;
            v110 = v52;
            v55 = v51;
            v112 = Utility::sqrt(v54);
            v111 = Utility::sqrt((v47 * v47) + (x * x));
            v114 = Utility::sqrt((v55 * v55) + (v44 * v44));
            v113 = Utility::sqrt((v52 * v52) + (v50 * v50));
            v56 = __atan2f(-(v108 * (1.0 / v112)), -(v46 * (1.0 / v112))) + 3.1416;
            v57 = __atan2f(-(v47 * (1.0 / v111)), -(x * (1.0 / v111))) + 3.1416;
            v58 = __atan2f(-(v109 * (1.0 / v114)), -(v44 * (1.0 / v114))) + 3.1416;
            xa = __atan2f(-(v110 * (1.0 / v113)), -(v50 * (1.0 / v113))) + 3.1416;
            v59 = __fmodf(v56, 6.2832);
            v60 = __fmodf(v58, 6.2832);
            v61 = v59 + 6.2832;
            if ( v59 >= 0.0 )
              v61 = v59;
            if ( v60 < 0.0 )
              v60 = v60 + 6.2832;
            v62 = __fmodf(v60 - v61, 6.2832);
            if ( v62 > 3.1416 )
              v62 = v62 + -6.2832;
            if ( v62 >= -3.1416 )
              v63 = v62;
            else
              v63 = v62 + 6.2832;
            v64 = __fmodf(v57, 6.2832);
            v65 = __fmodf(xa, 6.2832);
            v66 = v64 + 6.2832;
            if ( v64 >= 0.0 )
              v66 = v64;
            if ( v65 < 0.0 )
              v65 = v65 + 6.2832;
            v67 = __fmodf(v65 - v66, 6.2832);
            v68 = v67;
            if ( v67 > 3.1416 )
              v68 = v67 + -6.2832;
            if ( v68 < -3.1416 )
              v68 = v68 + 6.2832;
            v69 = v56 + (v63 * v117);
            v70 = v57 + (v68 * v117);
            if ( v117 >= 0.0 )
              v71 = v114;
            else
              v71 = v112;
            if ( v117 >= 0.0 )
              v72 = v113;
            else
              v72 = v111;
            if ( (v19 & 1) == 0 )
            {
              v71 = v112 + ((v114 - v112) * v117);
              v72 = v111 + ((v113 - v111) * v117);
            }
            __sincosf(v69, sinx, &cosx);
            v73 = cosx;
            v74 = sinx[0];
            __sincosf(v70, &v122, &v121);
            v38 = v71 * v74;
            v39 = v71 * v73;
            v40 = v72 * v122;
            v41 = v72 * v121;
            if ( (v19 & 1) != 0 )
              v42 = vbsl_s8(v103, v116, v115).n64_u64[0];
            else
              v42 = vmla_f32(v116, v104, vsub_f32(v115, v116)).n64_u64[0];
          }
          *(v26 + 16) = v38;
          *(v26 + 20) = v39;
          *(v26 + 24) = v40;
          *(v26 + 28) = v41;
          *(v26 + 32) = v42;
          if ( v36 == v28 )
          {
            if ( v28 == -1 )
            {
              LOBYTE(v24) = 0;
              v78 = 0;
              v77 = 0;
              v76 = -1;
            }
            else
            {
              v75 = ScMatrixBank::getColorTransform(*(v4 + 136), v28);
              v76 = *v75;
              v77 = *(v75 + 4);
              v78 = *(v75 + 5);
              LOBYTE(v24) = *(v75 + 6);
            }
            *(v26 + 9) = v76;
            *(v26 + 13) = v77;
            *(v26 + 14) = v78;
          }
          else
          {
            if ( v28 == -1 )
            {
              v83 = 0;
              v82 = 0;
              v81 = 0;
              v86 = 255;
              LOBYTE(v85) = -1;
              LOBYTE(v84) = -1;
              LOBYTE(v80) = -1;
            }
            else
            {
              v79 = ScMatrixBank::getColorTransform(*(v4 + 136), v28);
              v80 = *v79;
              v81 = *(v79 + 4);
              v82 = *(v79 + 5);
              v83 = *(v79 + 6);
              v84 = *v79 >> 8;
              v85 = HIWORD(*v79);
              v86 = HIBYTE(*v79);
            }
            if ( v36 == 0xFFFF )
            {
              v98 = 0;
              v97 = 0;
              v96 = 0;
              v101 = 255;
              LOBYTE(v100) = -1;
              LOBYTE(v99) = -1;
              LOBYTE(v95) = -1;
            }
            else
            {
              xb = v86;
              v87 = *(v4 + 136);
              v88 = v36;
              v89 = v82;
              v90 = v10;
              v91 = v85;
              v92 = v84;
              v93 = v80;
              v94 = ScMatrixBank::getColorTransform(v87, v88);
              v95 = *v94;
              LOBYTE(v84) = v92;
              v96 = *(v94 + 4);
              v97 = *(v94 + 5);
              v98 = *(v94 + 6);
              v86 = xb;
              v12 = v105;
              LOBYTE(v80) = v93;
              LOBYTE(v85) = v91;
              v10 = v90;
              v82 = v89;
              v99 = v95 >> 8;
              v100 = HIWORD(v95);
              v101 = HIBYTE(v95);
            }
            if ( v117 >= 0.0 )
            {
              v4 = a1;
              v102 = v98;
              if ( v117 <= 1.0 )
              {
                v102 = v83 + ((v102 - v83) * v117);
                *(v26 + 12) = (v86 + ((v101 - v86) * v117));
                *(v26 + 13) = (v81 + ((v96 - v81) * v117));
                *(v26 + 14) = (v82 + ((v97 - v82) * v117));
                *(v26 + 9) = (v80 + ((v95 - v80) * v117));
                *(v26 + 10) = (v84 + ((v99 - v84) * v117));
                *(v26 + 11) = (v85 + ((v100 - v85) * v117));
              }
              else
              {
                *(v26 + 9) = v95;
                *(v26 + 10) = v99;
                *(v26 + 11) = v100;
                *(v26 + 12) = v101;
                *(v26 + 13) = v96;
                *(v26 + 14) = v97;
              }
            }
            else
            {
              v4 = a1;
              *(v26 + 9) = v80;
              *(v26 + 10) = v84;
              *(v26 + 11) = v85;
              *(v26 + 12) = v86;
              *(v26 + 13) = v81;
              *(v26 + 14) = v82;
              v102 = v83;
            }
            v19 = v107;
            v24 = v102;
          }
        }
        *(v26 + 15) = v24;
      }
      v9 = v25;
    }
    while ( v25 < v10 );
  }
}
// B99510: using guessed type __int128 xmmword_B99510;

//----- (00000000008B86BC) ----------------------------------------------------
__int64 __fastcall MovieClip::getTimelineChildInstanceName(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = *(a1 + 120);
  if ( v2 )
    return *(v2 + 8LL * a2);
  else
    return 0;
}

//----- (00000000008C1F28) ----------------------------------------------------
void __fastcall MovieClip::~MovieClip(__int16 *a1)
{
  __int64 v1; // x9
  _QWORD *v3; // x0
  char *v4; // x20
  __int64 v5; // x21
  _QWORD *v7; // x8

  v1 = a1[75];
  *a1 = off_D60570;
  a1[75] = 0;
  v4 = (a1 + 56);
  v3 = *(a1 + 14);
  v5 = v1 - 1;
  if ( v1 >= 1 )
  {
    do
    {
      v7 = v3[v5];
      if ( v7 )
      {
        (*(*v7 + 8LL))(v7, v3[v5]);
        v3 = *v4;
      }
      v3[v5] = 0;
      v3 = *v4;
    }
    while ( v5-- > 0 );
  }
  if ( v3 )
    ___ZdaPv(v3);
  *(a1 + 12) = 0;
  *(a1 + 13) = 0;
  *(a1 + 69) = 0;
  *(a1 + 17) = 0;
  *(a1 + 18) = 4294901760LL;
  *v4 = 0;
  *(v4 + 1) = 0;
  *(v4 + 2) = 0;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D60570: using guessed type void (__fastcall *off_D60570[2])(MovieClip *__hidden this);

//----- (00000000008D0954) ----------------------------------------------------
void __fastcall MovieClip::setText(__int64 a1, __int64 a2, __int64 a3)
{
  const char *v3; // x1
  const char *v4; // x9
  const char *v5; // t1
  const char *v6; // x21
  const char **v7; // x22
  __int64 v9; // x8
  __int64 v11; // x23
  __int64 v12; // x24
  const char *v13; // x0
  __int64 v14; // x8
  __int64 v15; // x20

  v5 = *(a2 + 8);
  v3 = (a2 + 8);
  v4 = v5;
  if ( *(v3 - 1) >= 8 )
    v6 = v4;
  else
    v6 = v3;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v7 = *(a1 + 120);
  if ( v7 )
  {
    v9 = *(a1 + 150);
    if ( v9 >= 1 )
    {
      v11 = 0;
      v12 = v9;
      v13 = *v7;
      if ( *v7 )
        goto LABEL_11;
      while ( v12 != ++v11 )
      {
        v13 = v7[v11];
        if ( v13 )
        {
LABEL_11:
          if ( !__strcasecmp(v13, v6) )
          {
            v14 = *(a1 + 112);
            v15 = *(v14 + 8LL * v11);
            if ( v15 && ((*(*v15 + 128LL))(*(v14 + 8LL * v11)) & 1) != 0 )
              TextField::setText(v15, a3);
            return;
          }
        }
      }
    }
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008E65B8) ----------------------------------------------------
__int64 __fastcall MovieClip::getSupercellSWF(__int64 a1)
{
  return *(*(a1 + 136) + 32LL);
}

//----- (00000000008EB414) ----------------------------------------------------
__int64 __fastcall MovieClip::changeTimelineChild(__int64 result, char *a2, __int64 a3)
{
  __int64 *v3; // x23
  __int64 v4; // x19
  __int64 v5; // x8
  __int64 v8; // x21
  __int64 v9; // x24
  __int64 v10; // x8
  __int64 v11; // x22
  int v12; // w20
  __int64 v13; // x8
  _QWORD *v14; // x0

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v3 = *(result + 120);
  v4 = result;
  if ( v3 )
  {
    v5 = *(result + 150);
    if ( v5 >= 1 )
    {
      v8 = 0;
      v9 = v5;
      result = *v3;
      if ( *v3 )
        goto LABEL_8;
      while ( v9 != ++v8 )
      {
        result = v3[v8];
        if ( result )
        {
LABEL_8:
          result = __strcmp(result, a2);
          if ( !result )
          {
            v10 = *(v4 + 112);
            v11 = *(v10 + 8LL * v8);
            if ( v11 )
            {
              if ( v11 != a3 )
              {
                MovieClip::changeTimelineChild(v4, *(v10 + 8LL * v8), a3);
                return (*(*v11 + 8LL))(v11);
              }
            }
            else
            {
              *(v10 + 8LL * v8) = a3;
              v12 = *(v4 + 144);
              v13 = *(v4 + 128);
              v14 = (v13 + 16LL * *(v4 + 144));
              result = MovieClipFrame::containsTimelineChild(v14, v8, (*(v13 + 16LL * (v12 + 1)) - *v14) >> 1);
              if ( (result & 1) != 0 )
              {
                *(v4 + 144) = -1;
                return MovieClip::setFrame(v4, v12);
              }
            }
            return result;
          }
        }
      }
    }
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000907104) ----------------------------------------------------
__int64 MovieClip::isMovieClip()
{
  return 1;
}

//----- (00000000009101C0) ----------------------------------------------------
__int64 __fastcall MovieClip::stopAll(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x21
  __int64 v4; // x22
  MovieClip *v5; // x20

  if ( *(a1 + 69) != 2 )
  {
    *(a1 + 69) = 2;
    *(a1 + 104) = 0;
  }
  result = Sprite::getNumChildren(a1);
  if ( result >= 1 )
  {
    v3 = 0;
    v4 = result;
    do
    {
      v5 = *(*(a1 + 72) + 8 * v3);
      result = (*(*v5 + 120LL))(v5);
      if ( (result & 1) != 0 )
        result = MovieClip::stopAll(v5);
      ++v3;
    }
    while ( v4 != v3 );
  }
  return result;
}

//----- (0000000000919BAC) ----------------------------------------------------
__int64 __fastcall MovieClip::playOnceRecursive(__int64 result)
{
  int v1; // w8
  __int64 v2; // x19
  int v3; // w20
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x8
  MovieClip *v8; // x20

  v1 = *(result + 148);
  v2 = result;
  v3 = v1 - 1;
  *(result + 146) = *(result + 148) - 1;
  if ( v1 >= 1 )
    result = MovieClip::setFrame(result, 0);
  if ( v3 )
  {
    if ( !*(v2 + 69) )
      goto LABEL_9;
    *(v2 + 69) = 0;
  }
  else
  {
    if ( *(v2 + 69) == 2 )
      goto LABEL_9;
    *(v2 + 69) = 2;
  }
  *(v2 + 104) = 0;
LABEL_9:
  v4 = *(v2 + 150);
  if ( v4 >= 1 )
  {
    v5 = 0;
    v6 = v4;
    do
    {
      v7 = *(v2 + 112);
      v8 = *(v7 + 8 * v5);
      if ( v8 )
      {
        result = (*(*v8 + 120LL))(*(v7 + 8 * v5));
        if ( (result & 1) != 0 )
          result = MovieClip::playOnceRecursive(v8);
      }
      ++v5;
    }
    while ( v6 != v5 );
  }
  return result;
}

//----- (0000000000931100) ----------------------------------------------------
__int64 __fastcall MovieClip::pauseAll(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x21
  __int64 v4; // x22
  MovieClip *v5; // x20

  if ( *(a1 + 69) <= 1u )
  {
    *(a1 + 69) = 3;
    *(a1 + 104) = 0;
  }
  result = Sprite::getNumChildren(a1);
  if ( result >= 1 )
  {
    v3 = 0;
    v4 = result;
    do
    {
      v5 = *(*(a1 + 72) + 8 * v3);
      result = (*(*v5 + 120LL))(v5);
      if ( (result & 1) != 0 )
        result = MovieClip::pauseAll(v5);
      ++v3;
    }
    while ( v4 != v3 );
  }
  return result;
}

//----- (000000000094BB00) ----------------------------------------------------
__int64 MovieClip::getHash()
{
  return 0;
}

//----- (000000000095FD08) ----------------------------------------------------
__int64 __fastcall MovieClip::getMovieClipByName(__int64 a1, const char *a2)
{
  const char **v2; // x21
  __int64 v4; // x8
  __int64 v6; // x22
  __int64 v7; // x23
  const char *v8; // x0
  __int64 v9; // x8
  __int64 v10; // x19

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 120);
  if ( v2 )
  {
    v4 = *(a1 + 150);
    if ( v4 >= 1 )
    {
      v6 = 0;
      v7 = v4;
      v8 = *v2;
      if ( *v2 )
        goto LABEL_8;
      while ( v7 != ++v6 )
      {
        v8 = v2[v6];
        if ( v8 )
        {
LABEL_8:
          if ( !__strcasecmp(v8, a2) )
          {
            v9 = *(a1 + 112);
            v10 = *(v9 + 8LL * v6);
            if ( !v10 )
              return 0;
            if ( ((*(*v10 + 120LL))(*(v9 + 8LL * v6)) & 1) != 0 )
              return v10;
            else
              return 0;
          }
        }
      }
    }
  }
  return 0;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000009715C4) ----------------------------------------------------
__int64 __fastcall MovieClip::getFrameIndex(__int64 a1, __int64 a2)
{
  const char *v2; // x19
  __int64 v3; // x20
  const char **v4; // x21
  const char *v5; // x0

  v2 = (a2 + 8);
  if ( *(a2 + 4) <= 7 || (v2 = *v2) != 0 )
  {
    v3 = *(a1 + 148);
    if ( v3 >= 1 )
    {
      v4 = (*(a1 + 128) + 16 * v3 - 8);
      v5 = *v4;
      if ( *v4 )
        goto LABEL_7;
      while ( 1 )
      {
        --v3;
        v4 -= 2;
        if ( v3 <= 0 )
          break;
        v5 = *v4;
        if ( *v4 )
        {
LABEL_7:
          if ( !__strcmp(v5, v2) )
            return (v3 - 1);
        }
      }
    }
  }
  return 0xFFFFFFFFLL;
}

//----- (0000000000976950) ----------------------------------------------------
__int64 __fastcall MovieClip::gotoAbsoluteTimeRecursive(__int64 result, float a2)
{
  int v3; // w8
  __int64 v4; // x19
  int v5; // w1
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v8; // x22
  __int64 v9; // x8
  MovieClip *v10; // x20

  v3 = *(result + 148);
  v4 = result;
  v5 = vcvtms_s32_f32(a2 / *(result + 108)) % v3;
  *(result + 146) = -1;
  if ( v5 < 0 )
  {
    if ( v5 == -1 )
    {
      if ( *(result + 69) == 2 )
        goto LABEL_10;
      *(result + 69) = 2;
LABEL_9:
      *(v4 + 104) = 0;
      goto LABEL_10;
    }
    if ( !*(result + 69) )
      goto LABEL_10;
LABEL_8:
    *(v4 + 69) = 0;
    goto LABEL_9;
  }
  if ( (v3 & 0x80000000) == 0 )
    result = MovieClip::setFrame(result, v5);
  if ( *(v4 + 69) )
    goto LABEL_8;
LABEL_10:
  v6 = *(v4 + 150);
  if ( v6 >= 1 )
  {
    v7 = 0;
    v8 = v6;
    do
    {
      v9 = *(v4 + 112);
      v10 = *(v9 + 8 * v7);
      if ( v10 )
      {
        result = (*(*v10 + 120LL))(*(v9 + 8 * v7));
        if ( (result & 1) != 0 )
          result = MovieClip::gotoAbsoluteTimeRecursive(v10, a2);
      }
      ++v7;
    }
    while ( v8 != v7 );
  }
  return result;
}

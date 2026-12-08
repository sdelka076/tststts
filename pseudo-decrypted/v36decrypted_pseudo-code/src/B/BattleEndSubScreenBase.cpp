//
// Group: BattleEndSubScreenBase
// Total functions: 6
//

//----- (0000000000279F30) ----------------------------------------------------
// Alternative name is '_ZN22BattleEndSubScreenBaseD1Ev'
void __fastcall BattleEndSubScreenBase::~BattleEndSubScreenBase(_QWORD *a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  unsigned __int64 v5; // x10
  unsigned __int64 v6; // x21
  void *v7; // x20
  _QWORD *v8; // x8

  v2 = a1[3];
  v3 = a1[4];
  *a1 = off_D27350;
  v4 = v3 - v2;
  v5 = (v3 - v2) >> 3;
  if ( v5 >= 1 )
  {
    v6 = 0;
    do
    {
      if ( v5 <= v6 )
        goto LABEL_15;
      v7 = v2[v6];
      if ( v7 )
      {
        MovieClip::~MovieClip(v2[v6]);
        ___ZdlPv(v7);
        v2 = a1[3];
        v3 = a1[4];
      }
      if ( v6 >= (v3 - v2) >> 3 )
LABEL_15:
        __abort();
      v2[v6] = 0;
      v2 = a1[3];
      v3 = a1[4];
      ++v6;
      v4 = v3 - v2;
      v5 = (v3 - v2) >> 3;
    }
    while ( v6 < ((v3 - v2) >> 3) );
  }
  if ( v4 )
    a1[4] = v2;
  v8 = a1[2];
  if ( v8 )
  {
    (*(*v8 + 8LL))(v8, a1[2]);
    v2 = a1[3];
  }
  a1[1] = 0;
  a1[2] = 0;
  if ( v2 )
  {
    a1[4] = v2;
    ___ZdlPv(v2);
  }
}
// D27350: using guessed type void (__fastcall *off_D27350[2])(BattleEndSubScreenBase *__hidden this);

//----- (000000000052F7D4) ----------------------------------------------------
__int64 __fastcall BattleEndSubScreenBase::initScreenContainers(__int64 *a1, __int64 a2)
{
  char **v3; // x19
  char *v4; // x20
  char *v5; // x25
  signed __int64 v6; // x22
  unsigned __int64 v7; // x26
  unsigned __int64 v8; // x8
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x27
  char *v12; // x23
  char *v13; // x25
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 result; // x0

  v3 = (a1 + 3);
  MovieClipHelper::initScreenContainers(a1[2], a2, a1 + 3);
  v4 = a1[3];
  v5 = a1[4];
  v6 = v5 - v4;
  v7 = (v5 - v4) >> 3;
  if ( v7 <= 9 )
  {
    while ( 1 )
    {
      v8 = a1[5];
      if ( v8 <= v5 )
        break;
      *v5 = 0;
      v5 += 8;
      a1[4] = v5;
LABEL_4:
      v4 = *v3;
      v6 = v5 - *v3;
      v7 = v6 >> 3;
      if ( (v6 >> 3) >= 0xA )
        goto LABEL_20;
    }
    v9 = v8 - v4;
    if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v11 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v10 = v9 >> 2;
      if ( v10 >= v7 + 1 )
        v11 = v10;
      else
        v11 = v7 + 1;
      if ( !v11 )
      {
        v12 = 0;
        goto LABEL_15;
      }
      if ( v11 >> 61 )
        __abort();
    }
    v12 = ___Znwm(8 * v11);
LABEL_15:
    v13 = &v12[8 * v7];
    *v13 = 0;
    v5 = v13 + 8;
    if ( v6 >= 1 )
      __memcpy(v12, v4, v6);
    a1[3] = v12;
    a1[4] = v5;
    a1[5] = &v12[8 * v11];
    if ( v4 )
    {
      ___ZdlPv(v4);
      v5 = a1[4];
    }
    goto LABEL_4;
  }
LABEL_20:
  if ( *v4 )
  {
    MovieClip::stop(*v4);
    v4 = *v3;
  }
  v14 = *(v4 + 1);
  if ( v14 )
  {
    MovieClip::stop(v14);
    v4 = *v3;
  }
  v15 = *(v4 + 2);
  if ( v15 )
  {
    MovieClip::stop(v15);
    v4 = *v3;
  }
  v16 = *(v4 + 3);
  if ( v16 )
  {
    MovieClip::stop(v16);
    v4 = *v3;
  }
  v17 = *(v4 + 4);
  if ( v17 )
  {
    MovieClip::stop(v17);
    v4 = *v3;
  }
  v18 = *(v4 + 5);
  if ( v18 )
  {
    MovieClip::stop(v18);
    v4 = *v3;
  }
  v19 = *(v4 + 6);
  if ( v19 )
  {
    MovieClip::stop(v19);
    v4 = *v3;
  }
  v20 = *(v4 + 7);
  if ( v20 )
  {
    MovieClip::stop(v20);
    v4 = *v3;
  }
  v21 = *(v4 + 8);
  if ( v21 )
  {
    MovieClip::stop(v21);
    v4 = *v3;
  }
  result = *(v4 + 9);
  if ( result )
    return MovieClip::stop(result);
  return result;
}

//----- (00000000005554C0) ----------------------------------------------------
__int64 __fastcall BattleEndSubScreenBase::BattleEndSubScreenBase(__int64 a1, __int64 a2)
{
  Sprite *v3; // x20
  __int64 v4; // x0
  __int64 MovieClip; // x0

  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = off_D27350;
  *(a1 + 8) = a2;
  v3 = ___Znwm(0x60u);
  Sprite::Sprite(v3, 10);
  v4 = *(a1 + 8);
  *(a1 + 16) = v3;
  MovieClip = GUIContainer::getMovieClip(v4);
  return Sprite::addChild(MovieClip, *(a1 + 16));
}
// 1A1FD4: using guessed type Sprite *Sprite::Sprite(Sprite *__hidden this, __int16);
// 2B0B90: using guessed type __int64 __fastcall Sprite::addChild(_QWORD, _QWORD);
// 956E6C: using guessed type __int64 __fastcall GUIContainer::getMovieClip(_QWORD);
// D27350: using guessed type void (__fastcall *off_D27350[2])(BattleEndSubScreenBase *__hidden this);

//----- (000000000061D3AC) ----------------------------------------------------
__int64 __fastcall BattleEndSubScreenBase::getChildTF(__int64 a1, __int64 a2)
{
  __int64 *v2; // x20
  __int64 *v3; // x21
  __int64 v5; // x0
  __int64 result; // x0

  v2 = *(a1 + 24);
  v3 = *(a1 + 32);
  if ( v2 != v3 )
  {
    v5 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( v3 != ++v2 )
    {
      v5 = *v2;
      if ( *v2 )
      {
LABEL_5:
        result = MovieClip::getTextFieldByName(v5, a2);
        if ( result )
          return result;
      }
    }
  }
  return 0;
}

//----- (000000000088CA90) ----------------------------------------------------
__int64 __fastcall BattleEndSubScreenBase::getMatchRoundState(__int64 a1)
{
  return *(*(*(a1 + 8) + 440LL) + 296LL);
}

//----- (00000000008E2620) ----------------------------------------------------
__int64 __fastcall BattleEndSubScreenBase::getChildClip(__int64 a1, __int64 a2)
{
  __int64 *v2; // x20
  __int64 *v3; // x21
  __int64 v5; // x0
  __int64 result; // x0

  v2 = *(a1 + 24);
  v3 = *(a1 + 32);
  if ( v2 != v3 )
  {
    v5 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( v3 != ++v2 )
    {
      v5 = *v2;
      if ( *v2 )
      {
LABEL_5:
        result = MovieClip::getMovieClipByName(v5, a2);
        if ( result )
          return result;
      }
    }
  }
  return 0;
}

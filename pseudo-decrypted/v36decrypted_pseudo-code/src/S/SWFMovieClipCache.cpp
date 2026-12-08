//
// Group: SWFMovieClipCache
// Total functions: 6
//

//----- (00000000001A1AB4) ----------------------------------------------------
// Alternative name is '_ZN17SWFMovieClipCacheD1Ev'
void __fastcall SWFMovieClipCache::~SWFMovieClipCache(__int64 a1)
{
  __int64 v1; // x24
  _QWORD *v3; // x23
  __int64 v4; // x21
  __int64 v5; // x26
  _QWORD *v6; // x25
  __int64 v7; // x8
  void *v8; // x22
  void *v9; // x0
  void *v10; // x0

  v1 = *(a1 + 20);
  v3 = (a1 + 8);
  if ( v1 >= 1 )
  {
    do
    {
      --v1;
      v4 = *(*v3 + 8 * v1);
      if ( v4 )
      {
        v5 = *(v4 + 28);
        v6 = (v4 + 16);
        if ( v5 >= 1 )
        {
          do
          {
            v7 = *v6 + 8 * v5;
            v8 = *(v7 - 8);
            --v5;
            if ( v8 )
            {
              MovieClip::~MovieClip(*(v7 - 8));
              ___ZdlPv(v8);
            }
          }
          while ( v5 > 0 );
        }
        String::operator=(v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12551);
        v9 = *(v4 + 16);
        *(v4 + 28) = 0;
        if ( v9 )
          ___ZdaPv(v9);
        *v6 = 0;
        *(v4 + 24) = 0;
        String::~String(v4);
        ___ZdlPv(v4);
      }
    }
    while ( v1 > 0 );
  }
  v10 = *(a1 + 8);
  *a1 = 0;
  *(a1 + 20) = 0;
  if ( v10 )
    ___ZdaPv(v10);
  *v3 = 0;
  v3[1] = 0;
}

//----- (00000000003ACD00) ----------------------------------------------------
void **__fastcall SWFMovieClipCache::getList(__int64 a1, char *a2)
{
  __int64 v2; // x21
  __int64 v5; // x23
  __int64 v6; // x20
  __int64 v7; // x21
  void **v8; // x20
  int v9; // w8
  __int64 v10; // x23
  int v11; // w23
  int v12; // w24
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x22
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
  __int64 v31; // x8

  v2 = *(a1 + 20);
  if ( v2 < 1 )
  {
LABEL_5:
    v7 = ___Znwm(0x20u);
    String::String(v7);
    *(v7 + 16) = 0;
    v8 = (v7 + 16);
    *(v7 + 24) = 0;
    String::operator=(v7, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12551);
    v9 = *(v7 + 24);
    *(v7 + 28) = 0;
    if ( v9 <= 3 )
    {
      v10 = ___Znam(32);
      if ( *v8 )
        ___ZdaPv(*v8);
      *(v7 + 16) = v10;
      *(v7 + 24) = 4;
    }
    String::operator=(v7, a2);
    v11 = *(a1 + 20);
    if ( v11 != *(a1 + 16) )
      goto LABEL_31;
    v12 = 2 * v11 ? 2 * v11 : 5;
    if ( v11 >= v12 )
      goto LABEL_31;
    if ( v12 >> 61 )
      v13 = -1;
    else
      v13 = 8LL * v12;
    v14 = ___Znam(v13);
    v15 = *(a1 + 8);
    v16 = (v11 - 1);
    v17 = v14;
    if ( v11 < 1 )
    {
LABEL_28:
      if ( v15 )
      {
        ___ZdaPv(v15);
        v11 = *(a1 + 20);
      }
      *(a1 + 8) = v17;
      *(a1 + 16) = v12;
LABEL_31:
      v31 = *(a1 + 8);
      *(a1 + 20) = v11 + 1;
      *(v31 + 8LL * v11) = v7;
      return v8;
    }
    v18 = v16 + 1;
    if ( (v16 + 1) >= 4 )
    {
      v21 = 8 * v16 + 8;
      if ( v14 >= v15 + v21 || (v22 = v14 + v21 > v15, v19 = v11, v20 = v14, !v22) )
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
          goto LABEL_27;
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
LABEL_27:
    v15 = *(a1 + 8);
    goto LABEL_28;
  }
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*(a1 + 8) + 8 * v5);
    if ( String::equals(v6, a2) )
      return (v6 + 16);
    if ( v2 == ++v5 )
      goto LABEL_5;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003B36BC) ----------------------------------------------------
__int64 __fastcall SWFMovieClipCache::get(__int64 *a1, char *a2, char *a3)
{
  void **List; // x0
  int v7; // w8
  bool v8; // vf
  int v9; // w8
  __int64 MovieClip; // x20
  char v11; // w8

  List = SWFMovieClipCache::getList(a1, a2);
  v7 = *(List + 3);
  v8 = __OFSUB__(v7, 1);
  v9 = v7 - 1;
  if ( v9 < 0 != v8 )
  {
    MovieClip = SupercellSWF::createMovieClip(*a1, a2);
    v11 = 1;
  }
  else
  {
    MovieClip = *(*List + v9);
    *(List + 3) = v9;
    MovieClip::gotoAndPlayFrameIndex(MovieClip, 0, -1);
    v11 = 0;
    *(MovieClip + 32) = 0;
    *(MovieClip + 9) = -1;
    *(MovieClip + 13) = 0;
    *(MovieClip + 15) = 0;
    *(MovieClip + 16) = xmmword_B99510;
    *(MovieClip + 8) = 1;
  }
  *a3 = v11;
  return MovieClip;
}
// B99510: using guessed type __int128 xmmword_B99510;

//----- (000000000047A410) ----------------------------------------------------
// Alternative name is '_ZN17SWFMovieClipCacheC1EP12SupercellSWF'
__int64 __fastcall SWFMovieClipCache::SWFMovieClipCache(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  a1[1] = 0;
  a1[2] = 0;
  *a1 = a2;
  result = ___Znam(40);
  a1[1] = result;
  *(a1 + 4) = 5;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006E4DA0) ----------------------------------------------------
__int64 __fastcall SWFMovieClipCache::get(__int64 *a1, char *a2)
{
  void **List; // x0
  int v5; // w8
  bool v6; // vf
  int v7; // w8
  __int64 v8; // x19

  List = SWFMovieClipCache::getList(a1, a2);
  v5 = *(List + 3);
  v6 = __OFSUB__(v5, 1);
  v7 = v5 - 1;
  if ( v7 < 0 != v6 )
    return SupercellSWF::createMovieClip(*a1, a2);
  v8 = *(*List + v7);
  *(List + 3) = v7;
  MovieClip::gotoAndPlayFrameIndex(v8, 0, -1);
  *(v8 + 32) = 0;
  *(v8 + 9) = -1;
  *(v8 + 13) = 0;
  *(v8 + 15) = 0;
  *(v8 + 16) = xmmword_B99510;
  *(v8 + 8) = 1;
  return v8;
}
// B99510: using guessed type __int128 xmmword_B99510;

//----- (000000000075C6E0) ----------------------------------------------------
void __fastcall SWFMovieClipCache::put(__int64 a1, char *a2, __int64 a3)
{
  void **List; // x0
  int v7; // w22
  void **v8; // x20
  int v9; // w23
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int64 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x21
  __int64 v15; // x11
  int v16; // w9
  _QWORD *v17; // x10
  __int64 v18; // x9
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x14
  __int64 *v22; // x13
  __int128 *v23; // x8
  __int64 v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // t1
  _QWORD *v28; // x8

  DisplayObject::removeFromParent(a3);
  List = SWFMovieClipCache::getList(a1, a2);
  v7 = *(List + 3);
  v8 = List;
  if ( v7 != *(List + 2) )
    goto LABEL_22;
  v9 = 2 * v7 ? 2 * v7 : 5;
  if ( v7 >= v9 )
    goto LABEL_22;
  if ( v9 >> 61 )
    v10 = -1;
  else
    v10 = 8LL * v9;
  v11 = ___Znam(v10);
  v12 = *v8;
  v13 = (v7 - 1);
  v14 = v11;
  if ( v7 >= 1 )
  {
    v15 = v13 + 1;
    if ( (v13 + 1) >= 4 )
    {
      v18 = 8 * v13 + 8;
      if ( v11 >= v12 + v18 || (v19 = v11 + v18 > v12, v16 = v7, v17 = v11, !v19) )
      {
        v20 = v15 & 0x1FFFFFFFCLL;
        v21 = (v11 + 16);
        v16 = v7 - (v15 & 0xFFFFFFFC);
        v22 = &v12[v20];
        v17 = (v11 + v20 * 8);
        v23 = (v12 + 2);
        v24 = v15 & 0x1FFFFFFFCLL;
        do
        {
          v25 = *(v23 - 1);
          v26 = *v23;
          v24 -= 4;
          v23 += 2;
          *(v21 - 1) = v25;
          *v21 = v26;
          v21 += 2;
        }
        while ( v24 );
        v12 = v22;
        if ( v15 == (v15 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v16 = v7;
      v17 = v11;
    }
    do
    {
      v27 = *v12++;
      --v16;
      *v17++ = v27;
    }
    while ( v16 > 0 );
LABEL_18:
    v12 = *v8;
  }
  if ( v12 )
  {
    ___ZdaPv(v12);
    v7 = *(v8 + 3);
  }
  *v8 = v14;
  *(v8 + 2) = v9;
LABEL_22:
  v28 = *v8;
  *(v8 + 3) = v7 + 1;
  v28[v7] = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

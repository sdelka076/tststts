//
// Group: MovementIndicator
// Total functions: 7
//

//----- (000000000058BAE8) ----------------------------------------------------
__int64 __fastcall MovementIndicator::getPathLength(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v3; // w8
  unsigned int v6; // w20
  __int64 v7; // x22
  int v8; // w23
  __int64 v9; // x11
  int v10; // w9
  int v11; // w0

  v3 = *(a2 + 12);
  if ( v3 - 1 < 1 )
  {
    return 0;
  }
  else
  {
    v6 = 0;
    v7 = v3 - 1;
    v8 = v3 - 2;
    do
    {
      v9 = 4LL * v8;
      v10 = *(*a3 + v9) - *(*a3 + 4 * v7);
      v11 = LogicMath::sqrt((*(*a2 + v9) - *(*a2 + 4 * v7)) * (*(*a2 + v9) - *(*a2 + 4 * v7)) + v10 * v10);
      --v7;
      v6 += v11;
      --v8;
    }
    while ( v7 > 0 );
  }
  return v6;
}

//----- (000000000061633C) ----------------------------------------------------
// Alternative name is '_ZN17MovementIndicatorD1Ev'
double __fastcall MovementIndicator::~MovementIndicator(_QWORD *a1)
{
  void **v2; // x0
  void **v3; // x8
  void **v4; // x9
  __int64 v5; // x21
  void *v6; // x20

  v2 = a1[12];
  v3 = a1[13];
  *a1 = off_D5A8B8;
  if ( v3 == v2 )
  {
    v4 = v3;
  }
  else
  {
    v5 = 0;
    v4 = v2;
    v6 = *v2;
    if ( *v2 )
      goto LABEL_6;
    while ( ++v5 < (v3 - v4) )
    {
      v6 = v4[v5];
      if ( v6 )
      {
LABEL_6:
        MovieClip::~MovieClip(v6);
        ___ZdlPv(v6);
        v4 = a1[12];
        v3 = a1[13];
        v2 = v4;
      }
    }
  }
  a1[13] = v4;
  a1[15] = 0;
  if ( v2 )
  {
    a1[13] = v2;
    ___ZdlPv(v2);
  }
  return Sprite::~Sprite(a1);
}
// D5A8B8: using guessed type void (__fastcall *off_D5A8B8[2])(MovementIndicator *__hidden this);

//----- (000000000062181C) ----------------------------------------------------
void __fastcall MovementIndicator::hide(__int64 a1)
{
  void **v1; // x8
  void **v2; // x9
  __int64 v4; // x21
  void *v5; // x20

  v1 = *(a1 + 96);
  v2 = *(a1 + 104);
  if ( v2 == v1 )
  {
    v1 = *(a1 + 104);
  }
  else
  {
    v4 = 0;
    v5 = *v1;
    if ( *v1 )
      goto LABEL_6;
    while ( ++v4 < (v2 - v1) )
    {
      v5 = v1[v4];
      if ( v5 )
      {
LABEL_6:
        MovieClip::~MovieClip(v5);
        ___ZdlPv(v5);
        v1 = *(a1 + 96);
        v2 = *(a1 + 104);
      }
    }
  }
  *(a1 + 104) = v1;
}

//----- (000000000072AC14) ----------------------------------------------------
void __fastcall MovementIndicator::~MovementIndicator(_QWORD *a1)
{
  void **v2; // x0
  void **v3; // x8
  void **v4; // x9
  __int64 v5; // x21
  void *v6; // x20

  v2 = a1[12];
  v3 = a1[13];
  *a1 = off_D5A8B8;
  if ( v3 == v2 )
  {
    v4 = v3;
  }
  else
  {
    v5 = 0;
    v4 = v2;
    v6 = *v2;
    if ( *v2 )
      goto LABEL_6;
    while ( ++v5 < (v3 - v4) )
    {
      v6 = v4[v5];
      if ( v6 )
      {
LABEL_6:
        MovieClip::~MovieClip(v6);
        ___ZdlPv(v6);
        v4 = a1[12];
        v3 = a1[13];
        v2 = v4;
      }
    }
  }
  a1[13] = v4;
  a1[15] = 0;
  if ( v2 )
  {
    a1[13] = v2;
    ___ZdlPv(v2);
  }
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D5A8B8: using guessed type void (__fastcall *off_D5A8B8[2])(MovementIndicator *__hidden this);

//----- (000000000073B0C4) ----------------------------------------------------
void __fastcall MovementIndicator::update(__int64 a1, float a2, float a3, float a4)
{
  __int64 v5; // x8
  __int64 v6; // x9
  float v8; // s1
  unsigned __int64 v10; // x21
  __int64 v11; // x20
  float v12; // s11
  int v13; // w8
  float v14; // s0
  float v15; // s13
  float v16; // s10
  float v17; // s0
  float v18; // s0
  float v19; // s10
  float v20; // s0
  float v21; // [xsp+Ch] [xbp-84h]

  v5 = *(a1 + 96);
  v6 = *(a1 + 104);
  v8 = *(a1 + 120) + (a2 * 5.0);
  *(a1 + 120) = v8;
  if ( v6 != v5 )
  {
    v21 = a2 * 1.5;
    v10 = 0;
    while ( 1 )
    {
      v11 = *(v5 + 8 * v10);
      v12 = fminf(fmaxf(v8 + (v10 * -0.2), 0.0), 0.7);
      if ( v12 > 0.0 && *(v11 + 69) == 2 )
      {
        MovieClip::play(*(v5 + 8 * v10));
        v5 = *(a1 + 96);
        v6 = *(a1 + 104);
      }
      if ( v10 == ((v6 - v5) >> 3) - 1 )
      {
        v13 = 1073406279;
        v14 = *(a1 + 124) + v21;
        *(a1 + 124) = v14;
        v12 = fminf(fmaxf(v14, 0.0), 0.7);
      }
      else
      {
        v13 = 1076510064;
      }
      v15 = *&v13;
      v16 = a3 - DisplayObject::getX(v11);
      v17 = DisplayObject::getY(v11);
      v18 = sqrtf((v16 * v16) + ((a4 - v17) * (a4 - v17)));
      v19 = 1.0;
      if ( v18 < (48.0 * 2.2) )
      {
        v19 = (v18 * 0.45455) * (1.0 / 48.0);
        if ( v19 < 0.1 )
          *(v11 + 8) = 0;
      }
      v20 = __sinf(v12 * 3.1416);
      DisplayObject::setScale(v11, v15 * v20);
      DisplayObject::setAlpha(v11, v19);
      v5 = *(a1 + 96);
      v6 = *(a1 + 104);
      if ( ++v10 >= (v6 - v5) >> 3 )
        break;
      v8 = *(a1 + 120);
    }
  }
}
// BA5216: using guessed type unsigned __int8 ucd_records[6937];

//----- (0000000000740920) ----------------------------------------------------
void __fastcall MovementIndicator::startAnimation(_QWORD *a1, __int64 a2, int **a3, __int64 a4)
{
  void **v7; // x8
  void **v8; // x9
  __int64 v9; // x20
  void *v10; // x23
  int v11; // w8
  int v12; // w20
  __int64 v13; // x23
  int v14; // w24
  __int64 v15; // x11
  int v16; // w9
  int v17; // w0
  int v18; // w11
  __int64 v19; // x9
  int v20; // w11
  int v21; // w8
  __int64 v22; // x26
  int v23; // w25
  __int64 v24; // x28
  int v26; // w24
  int v27; // w27
  int v28; // w23
  int v29; // w19
  int v30; // w20
  int v31; // w0
  __int64 MovieClip; // x25
  __int64 *v33; // x8
  __int64 *v34; // x9
  _BYTE *v35; // x26
  signed __int64 v36; // x27
  __int64 v37; // x23
  __int64 v38; // x8
  unsigned __int64 v39; // x8
  unsigned __int64 v40; // x19
  char *v41; // x28
  __int64 *v42; // x20
  char *v43; // x19
  _QWORD *v44; // x20
  __int64 v45; // x20
  __int64 v46; // x22
  __int64 *v47; // x8
  __int64 *v48; // x9
  _BYTE *v49; // x21
  signed __int64 v50; // x22
  __int64 v51; // x24
  __int64 v52; // x8
  unsigned __int64 v53; // x8
  unsigned __int64 v54; // x19
  char *v55; // x23
  __int64 *v56; // x24
  char *v57; // x19
  _QWORD *v58; // x24
  _QWORD *v60; // [xsp+10h] [xbp-80h]
  int v61; // [xsp+1Ch] [xbp-74h]
  int v62; // [xsp+20h] [xbp-70h]
  int v63; // [xsp+24h] [xbp-6Ch]
  __int64 v64; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v65[2]; // [xsp+30h] [xbp-60h] BYREF

  v65[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = a1[12];
  v8 = a1[13];
  a1[15] = 0;
  if ( v8 == v7 )
  {
    v7 = v8;
  }
  else
  {
    v9 = 0;
    v10 = *v7;
    if ( *v7 )
      goto LABEL_6;
    while ( ++v9 < (v8 - v7) )
    {
      v10 = v7[v9];
      if ( v10 )
      {
LABEL_6:
        MovieClip::~MovieClip(v10);
        ___ZdlPv(v10);
        v7 = a1[12];
        v8 = a1[13];
      }
    }
  }
  a1[13] = v7;
  v11 = *(a2 + 12);
  v60 = a1;
  if ( v11 - 1 >= 1 )
  {
    v12 = 0;
    v13 = v11 - 1;
    v14 = v11 - 2;
    do
    {
      v15 = 4LL * v14;
      v16 = (*a3)[v15 / 4] - (*a3)[v13];
      v17 = LogicMath::sqrt((*(*a2 + v15) - *(*a2 + 4 * v13)) * (*(*a2 + v15) - *(*a2 + 4 * v13)) + v16 * v16);
      --v13;
      v12 += v17;
      --v14;
    }
    while ( v13 > 0 );
    if ( v12 > 199 )
    {
      v62 = v12 / 200 - 1;
      if ( v62 >= 1 )
      {
        v18 = 0;
        v61 = (v12 % 0xC8u) / (v12 / 200) + 200;
        do
        {
          v19 = *(a2 + 12);
          v20 = v18 + 1;
          v21 = 0;
          v22 = v19 - 1;
          v23 = v20 * v61;
          v24 = 4 * v19 - 4;
          v63 = v20;
          do
          {
            if ( v22-- < 1 )
              goto LABEL_15;
            v26 = v21;
            v27 = *(*a2 + v24);
            v28 = *(*a3 + v24);
            v29 = *(*a2 + v24 - 4) - v27;
            v30 = *(*a3 + v24 - 4) - v28;
            v31 = LogicMath::sqrt(v29 * v29 + v30 * v30);
            v21 = v31 + v26;
            v24 -= 4;
          }
          while ( v31 + v26 < v23 );
          if ( v31 >= 1 )
          {
            v29 = v29 * (v23 - v26) / v31;
            v30 = v30 * (v23 - v26) / v31;
          }
          MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "path_dot");
          v65[0] = 0;
          RenderSystem::getRenderCoordinate(a4, v65 + 1, v65, (v29 + v27) * 0.0033333, (v30 + v28) * 0.0033333, 0.0);
          DisplayObject::setXY(MovieClip, *(v65 + 1), *v65);
          v34 = v60[13];
          v33 = v60[14];
          if ( v34 != v33 )
          {
            *v34 = MovieClip;
            v60[13] = v34 + 1;
            goto LABEL_14;
          }
          v35 = v60[12];
          v36 = v34 - v35;
          v37 = (v34 - v35) >> 3;
          if ( (v37 + 1) >> 61 )
            goto LABEL_46;
          v38 = v33 - v35;
          if ( (v38 >> 3) > 0xFFFFFFFFFFFFFFELL )
          {
            v40 = 0x1FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v39 = v38 >> 2;
            if ( v39 >= v37 + 1 )
              v40 = v39;
            else
              v40 = v37 + 1;
            if ( !v40 )
            {
              v41 = 0;
              goto LABEL_32;
            }
            if ( v40 >> 61 )
              goto LABEL_46;
          }
          v41 = ___Znwm(8 * v40);
LABEL_32:
          v42 = &v41[8 * v37];
          v43 = &v41[8 * v40];
          *v42 = MovieClip;
          v44 = v42 + 1;
          if ( v36 >= 1 )
            __memcpy(v41, v35, v36);
          v60[12] = v41;
          v60[13] = v44;
          v60[14] = v43;
          if ( v35 )
            ___ZdlPv(v35);
LABEL_14:
          DisplayObject::setScale(MovieClip, 0.0);
          DisplayObject::setAlpha(MovieClip, 0.0);
          Sprite::addChild(v60, MovieClip);
          MovieClip::gotoAndStopFrameIndex(MovieClip, 0);
LABEL_15:
          v18 = v63;
        }
        while ( v63 != v62 );
      }
    }
  }
  v64 = 0;
  RenderSystem::getRenderCoordinate(a4, &v64 + 1, &v64, **a2 * 0.0033333, **a3 * 0.0033333, 0.0);
  v45 = ResourceManager::getMovieClip("sc/ui.sc", "path_target");
  DisplayObject::setXY(v45, *(&v64 + 1), *&v64);
  v46 = v60;
  v48 = v60[13];
  v47 = v60[14];
  if ( v48 != v47 )
  {
    *v48 = v45;
    v60[13] = v48 + 1;
    goto LABEL_53;
  }
  v49 = v60[12];
  v50 = v48 - v49;
  v51 = (v48 - v49) >> 3;
  if ( (v51 + 1) >> 61 )
LABEL_46:
    __abort();
  v52 = v47 - v49;
  if ( (v52 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v54 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v53 = v52 >> 2;
    if ( v53 >= v51 + 1 )
      v54 = v53;
    else
      v54 = v51 + 1;
    if ( !v54 )
    {
      v55 = 0;
      goto LABEL_49;
    }
    if ( v54 >> 61 )
      goto LABEL_46;
  }
  v55 = ___Znwm(8 * v54);
LABEL_49:
  v56 = &v55[8 * v51];
  v57 = &v55[8 * v54];
  *v56 = v45;
  v58 = v56 + 1;
  if ( v50 >= 1 )
    __memcpy(v55, v49, v50);
  v46 = v60;
  v60[12] = v55;
  v60[13] = v58;
  v60[14] = v57;
  if ( v49 )
    ___ZdlPv(v49);
LABEL_53:
  DisplayObject::setScale(v45, 0.0);
  DisplayObject::setAlpha(v45, 0.0);
  Sprite::addChild(v46, v45);
}

//----- (0000000000957BAC) ----------------------------------------------------
// Alternative name is '_ZN17MovementIndicatorC1Ev'
long double __fastcall MovementIndicator::MovementIndicator(__int64 a1)
{
  long double result; // q0

  Sprite::Sprite(a1, 1);
  *(a1 + 64) = 0;
  *a1 = off_D5A8B8;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *&result = 0u;
  return result;
}
// D5A8B8: using guessed type void (__fastcall *off_D5A8B8[2])(MovementIndicator *__hidden this);

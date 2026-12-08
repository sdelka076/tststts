//
// Group: Snowfall
// Total functions: 6
//

//----- (00000000003A11DC) ----------------------------------------------------
// Alternative name is '_ZN8SnowfallD1Ev'
double __fastcall Snowfall::~Snowfall(__int64 a1)
{
  _QWORD *v2; // x0
  _BYTE *v3; // x8
  __int64 v4; // x9
  unsigned int v5; // w22
  signed __int64 v6; // x10
  bool v7; // cf
  __int64 v8; // x23
  void *v9; // x20
  unsigned __int64 v10; // x10
  _QWORD *v11; // x9
  _QWORD *v12; // x8
  __int64 v13; // x12
  unsigned __int64 v14; // x10
  _QWORD *v15; // x9
  _QWORD *v16; // x8
  __int64 v17; // x12

  *a1 = off_D72400;
  Sprite::removeAllChildren(a1);
  v2 = *(a1 + 112);
  v3 = *(a1 + 120);
  if ( v3 != v2 )
  {
    v4 = 0;
    v5 = 1;
    do
    {
      v8 = 4 * v4;
      v9 = v2[4 * v4];
      if ( v9 )
      {
        MovieClip::~MovieClip(v2[4 * v4]);
        ___ZdlPv(v9);
        v2 = *(a1 + 112);
        v3 = *(a1 + 120);
      }
      v4 = v5;
      v6 = v3 - v2;
      v7 = v5++ >= ((v3 - v2) >> 5);
      v2[v8] = 0;
    }
    while ( !v7 );
    if ( v6 )
    {
      if ( v2 != v3 )
      {
        v10 = ((v6 - 32) >> 5) + 1;
        v11 = v3;
        if ( v10 < 2 )
          goto LABEL_26;
        v11 = &v3[-32 * (v10 & 0xFFFFFFFFFFFFFFELL)];
        v12 = v3 - 32;
        v13 = v10 & 0xFFFFFFFFFFFFFFELL;
        do
        {
          v12[1] = 0x3F80000000000000LL;
          *v12 = 0;
          *(v12 - 4) = 0;
          *(v12 - 3) = 0x3F80000000000000LL;
          v13 -= 2;
          v12 -= 8;
        }
        while ( v13 );
        if ( v10 != (v10 & 0xFFFFFFFFFFFFFFELL) )
        {
LABEL_26:
          do
          {
            *(v11 - 4) = 0;
            v11 -= 4;
            v11[1] = 0x3F80000000000000LL;
          }
          while ( v2 != v11 );
        }
      }
      v3 = v2;
      *(a1 + 120) = v2;
    }
  }
  *(a1 + 92) = 0;
  *(a1 + 104) = 0;
  *(a1 + 102) = 0;
  *(a1 + 100) = 256;
  *(a1 + 108) = 0;
  if ( v2 )
  {
    if ( v3 != v2 )
    {
      v14 = ((v3 - v2 - 32) >> 5) + 1;
      if ( v14 >= 2 )
      {
        v15 = &v3[-32 * (v14 & 0xFFFFFFFFFFFFFFELL)];
        v16 = v3 - 32;
        v17 = v14 & 0xFFFFFFFFFFFFFFELL;
        do
        {
          v16[1] = 0x3F80000000000000LL;
          *v16 = 0;
          *(v16 - 4) = 0;
          *(v16 - 3) = 0x3F80000000000000LL;
          v17 -= 2;
          v16 -= 8;
        }
        while ( v17 );
        if ( v14 == (v14 & 0xFFFFFFFFFFFFFFELL) )
          goto LABEL_22;
      }
      else
      {
        v15 = v3;
      }
      do
      {
        *(v15 - 4) = 0;
        v15 -= 4;
        v15[1] = 0x3F80000000000000LL;
      }
      while ( v2 != v15 );
    }
LABEL_22:
    *(a1 + 120) = v2;
    ___ZdlPv(v2);
  }
  return Sprite::~Sprite(a1);
}
// D72400: using guessed type void (__fastcall *off_D72400[2])(Snowfall *__hidden this);

//----- (000000000050AB0C) ----------------------------------------------------
_QWORD *__fastcall Snowfall::update(__int64 a1, float a2)
{
  float v3; // s13
  float v4; // s9
  int v5; // w22
  float v6; // s10
  float v7; // s11
  int v8; // w20
  float v9; // s12
  float v10; // s14
  float v11; // s8
  float v12; // s18
  float v13; // s16
  float v14; // s17
  float v15; // s2
  float v16; // s0
  int v17; // w8
  __int64 v18; // x8
  __int64 v19; // x9
  float v20; // s22
  float v21; // s0
  __int64 v22; // x10
  float v23; // s19
  float v24; // s20
  unsigned int v25; // w23
  float v26; // s21
  float v27; // s8
  float v28; // s23
  float v29; // s0
  float v30; // s0
  __int64 v32; // x12
  float v33; // s1
  float v34; // s3
  float v35; // s2
  float v36; // s0
  float v37; // s4
  float v38; // s5
  int v39; // w11
  __int64 v40; // x20
  float v41; // s9
  float v42; // s2
  float *v43; // x10
  float v44; // s12
  float v45; // s2
  float v46; // s1
  float v47; // s15
  float v48; // s0
  float v49; // s0
  float v50; // s1
  float v51; // s10
  float v52; // s11
  float v53; // s0
  float v54; // s1
  float v55; // s12
  float v56; // s12
  float v57; // s0
  float v59; // [xsp+Ch] [xbp-D4h]
  float v60; // [xsp+10h] [xbp-D0h]
  float v61; // [xsp+14h] [xbp-CCh]
  float v62; // [xsp+1Ch] [xbp-C4h]
  float xa; // [xsp+20h] [xbp-C0h]
  float x; // [xsp+20h] [xbp-C0h]
  char v65; // [xsp+24h] [xbp-BCh]
  __int64 v67; // [xsp+38h] [xbp-A8h] BYREF
  float v68; // [xsp+40h] [xbp-A0h]
  float v69; // [xsp+44h] [xbp-9Ch]
  __int64 v70; // [xsp+48h] [xbp-98h]

  v70 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 92) == 1 )
    v3 = 120.0;
  else
    v3 = 30.0;
  if ( *(a1 + 92) == 1 )
    v4 = 0.1;
  else
    v4 = 0.2;
  v65 = *(a1 + 101);
  if ( *(a1 + 100) )
    *(a1 + 96) = *(a1 + 96) + (a2 * 0.2);
  v5 = *(Stage::sm_pInstance + 484);
  v6 = *(Stage::sm_pInstance + 60);
  v7 = *(Stage::sm_pInstance + 64);
  v8 = *(Stage::sm_pInstance + 488);
  v9 = *(Stage::sm_pInstance + 68);
  v10 = *(Stage::sm_pInstance + 72);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v11 = 0.1;
  else
    v11 = *(Stage::sm_pInstance + 324);
  Rect::Rect(&v67);
  v12 = -0.5;
  v13 = a2;
  v14 = 30.0;
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v15 = 0.1;
  else
    v15 = *(Stage::sm_pInstance + 324);
  v16 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v15));
  v17 = *(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v15);
  *&v67 = v16 * -0.5;
  HIDWORD(v67) = 0;
  v68 = v16 * 0.5;
  v69 = v17;
  v18 = *(a1 + 112);
  v19 = *(a1 + 120);
  if ( v19 != v18 )
  {
    v20 = (v5 - ((v7 + v6) / v11));
    v60 = v3 * 5.0;
    v61 = v20;
    v21 = (v8 - ((v10 + v9) / v11));
    v22 = 0;
    v23 = v4 * a2;
    v24 = v3 + v3;
    v25 = 1;
    v26 = 27.0;
    v27 = 1.0;
    v28 = v21 * -0.5;
    v62 = v4 * a2;
    v59 = v21 * -0.5;
    do
    {
      v32 = v18 + 32 * v22;
      v34 = *(v32 + 16);
      v33 = *(v32 + 20);
      v35 = v33 + 450.0;
      if ( (v33 + -50.0) >= v14 )
        v35 = v33 + -50.0;
      v36 = -v34;
      if ( (v33 + -50.0) >= v14 )
        v36 = *(v32 + 16);
      if ( *(a1 + 108) )
        v37 = 0.6;
      else
        v37 = 0.4;
      v38 = 6.0;
      if ( *(a1 + 108) )
        v38 = v26;
      v39 = *(a1 + 92);
      v40 = *v32;
      v41 = fmaxf(((v38 / v35) + v37) - fminf(fmaxf(*(a1 + 96) * (*(a1 + 96) * *(a1 + 96)), 0.0), v27), 0.0);
      v42 = *(v32 + 24);
      if ( v39 == 1 )
        v41 = fminf(fmaxf((sqrtf((v34 * v34) + ((v42 + -1300.0) * (v42 + -1300.0))) * 0.0014286) + -0.42857, 0.0), v27)
            * v41;
      v43 = (v18 + 32 * v22);
      v44 = v43[2] + v13;
      v43[2] = v44;
      *(v40 + 8) = 0;
      v45 = v42 + ((v23 * (v33 + -1000.0)) * v41);
      v46 = v43[3];
      if ( v45 < 0.0 )
        v45 = v45 + 2700.0;
      v47 = v36 + ((v46 * v12) * v20);
      v43[6] = v45;
      if ( v47 <= 1600.0 )
      {
        if ( v47 >= -1600.0 )
          goto LABEL_40;
        v48 = 3200.0;
      }
      else
      {
        v48 = -3200.0;
      }
      v47 = v47 + v48;
LABEL_40:
      v49 = (2700.0 - v45) + (v28 * v46);
      if ( v49 <= 2700.0 )
      {
        if ( v49 >= 0.0 )
          goto LABEL_45;
        v50 = 2700.0;
      }
      else
      {
        v50 = -2700.0;
      }
      v49 = v49 + v50;
LABEL_45:
      if ( v47 <= (v68 + v3) && v47 >= (*&v67 - v3) )
      {
        v51 = v69;
        v52 = v49 + -140.0;
        if ( (v49 + -140.0) <= (v69 + v24) && v52 >= (*(&v67 + 1) - v3) )
        {
          *(v40 + 8) = v65;
          if ( v39 )
          {
            xa = __sinf(v44 * 0.6) * 1.2;
            v53 = __sinf(v44 * 0.5);
            v54 = xa;
            v55 = v53 * 1.2;
          }
          else
          {
            v54 = __sinf(v44 * 0.9) * 1.2;
            v55 = v54;
          }
          x = __sinf(v54) * (v60 * v41);
          v56 = fabsf(__cosf(v55)) * (v60 * v41);
          v27 = 1.0;
          v57 = 1.0;
          if ( v52 > (v51 + v3) )
            v57 = ((v52 + v3) - v51) * (1.0 / v3);
          v29 = v57 * v41;
          if ( v29 <= 0.6 )
            v30 = 1.0;
          else
            v30 = 1.6 - v29;
          DisplayObject::setAlpha(v40, fmaxf(fminf(v30, 1.0), 0.0));
          DisplayObject::setScale(v40, v41);
          DisplayObject::setXY(v40, x + v47, v56 + v52);
          v18 = *(a1 + 112);
          v19 = *(a1 + 120);
          v13 = a2;
          v24 = v3 + v3;
          v23 = v62;
          v20 = v61;
          v28 = v59;
          v14 = 30.0;
          v12 = -0.5;
          v26 = 27.0;
        }
      }
      v22 = v25;
    }
    while ( v25++ < ((v19 - v18) >> 5) );
  }
  return Rect::~Rect(&v67);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000005D66F8) ----------------------------------------------------
void __fastcall Snowfall::~Snowfall(void *a1)
{
  Snowfall::~Snowfall(a1);
  ___ZdlPv(a1);
}

//----- (00000000005E26A8) ----------------------------------------------------
__int64 __fastcall Snowfall::fadeOut(__int64 result)
{
  *(result + 100) = 1;
  return result;
}

//----- (000000000073E230) ----------------------------------------------------
void __fastcall Snowfall::initializeFlakes(__int64 a1, __int64 a2)
{
  int v4; // w25
  char *v5; // x26
  __int64 MovieClip; // x0
  float v7; // s0
  int v8; // w23
  int v9; // w0
  float v10; // s0
  int v11; // w8
  unsigned __int64 v12; // x8
  char *v13; // x23
  char *v14; // x21
  __int64 v15; // x28
  __int64 v16; // x8
  char *v17; // x27
  unsigned __int64 v18; // x8
  unsigned __int64 v19; // x26
  __int64 v20; // x0
  __int64 v21; // x11
  __int64 v22; // x9
  __int64 v23; // x10
  __int128 v24; // q0
  __int128 v25; // q1
  char *v26; // x8
  char *v27; // x9
  unsigned __int64 v28; // x10
  __int64 v29; // x12
  __int64 v30; // x21
  _QWORD *ParticleExportName; // x0
  char *v32; // x0
  char *v33; // x8
  char *v34; // t1
  char *v35; // x1
  void *ParticleFileName; // x0
  _DWORD *v37; // x0
  int v38; // [xsp+0h] [xbp-C0h]
  _QWORD v39[2]; // [xsp+28h] [xbp-98h] BYREF
  int v40[4]; // [xsp+38h] [xbp-88h] BYREF
  int v41[4]; // [xsp+48h] [xbp-78h] BYREF
  __int64 v42; // [xsp+58h] [xbp-68h]

  v42 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 104) >= 1 )
  {
    v4 = 0;
    v5 = "sc/ui.sc";
    while ( 1 )
    {
      v13 = *(a1 + 120);
      v12 = *(a1 + 128);
      if ( v13 < v12 )
      {
        *v13 = 0;
        *(v13 + 6) = 0;
        *(v13 + 8) = xmmword_B99DF0;
        *(a1 + 120) = v13 + 32;
        goto LABEL_29;
      }
      v14 = *(a1 + 112);
      v15 = (v13 - v14) >> 5;
      if ( (v15 + 1) >> 59 )
        goto LABEL_42;
      v16 = v12 - v14;
      v17 = v5;
      if ( (v16 >> 5) > 0x3FFFFFFFFFFFFFELL )
      {
        v19 = 0x7FFFFFFFFFFFFFFLL;
      }
      else
      {
        v18 = v16 >> 4;
        if ( v18 >= v15 + 1 )
          v19 = v18;
        else
          v19 = v15 + 1;
        if ( !v19 )
        {
          v20 = 0;
          goto LABEL_18;
        }
        if ( v19 >> 59 )
LABEL_42:
          __abort();
      }
      v20 = ___Znwm(32 * v19);
LABEL_18:
      v21 = v20 + 32 * v15;
      v22 = v20 + 32 * v19;
      v23 = v21 + 32;
      *v21 = 0;
      *(v21 + 8) = xmmword_B99DF0;
      *(v21 + 24) = 0;
      if ( v13 == v14 )
      {
        v5 = v17;
        *(a1 + 112) = v21;
        *(a1 + 120) = v23;
        *(a1 + 128) = v22;
        if ( !v13 )
          goto LABEL_29;
      }
      else
      {
        v5 = v17;
        do
        {
          v24 = *(v13 - 2);
          v25 = *(v13 - 1);
          v13 -= 32;
          *(v21 - 32) = v24;
          *(v21 - 16) = v25;
          v21 -= 32;
        }
        while ( v14 != v13 );
        v13 = *(a1 + 112);
        v26 = *(a1 + 120);
        *(a1 + 112) = v21;
        *(a1 + 120) = v23;
        *(a1 + 128) = v22;
        if ( v26 != v13 )
        {
          v27 = v26 - 32;
          v28 = ((v26 - 32 - v13) >> 5) + 1;
          if ( v28 < 2 )
            goto LABEL_45;
          v26 -= 32 * (v28 & 0xFFFFFFFFFFFFFFELL);
          v29 = v28 & 0xFFFFFFFFFFFFFFELL;
          do
          {
            *(v27 + 1) = 0x3F80000000000000LL;
            *v27 = 0;
            *(v27 - 4) = 0;
            *(v27 - 3) = 0x3F80000000000000LL;
            v29 -= 2;
            v27 -= 64;
          }
          while ( v29 );
          if ( v28 != (v28 & 0xFFFFFFFFFFFFFFELL) )
          {
LABEL_45:
            do
            {
              *(v26 - 4) = 0;
              v26 -= 32;
              *(v26 + 1) = 0x3F80000000000000LL;
            }
            while ( v13 != v26 );
          }
        }
        if ( !v13 )
          goto LABEL_29;
      }
      ___ZdlPv(v13);
LABEL_29:
      v30 = *(a1 + 120);
      ParticleExportName = LogicThemeData::getParticleExportName(a2);
      v34 = ParticleExportName[1];
      v32 = (ParticleExportName + 1);
      v33 = v34;
      if ( *(v32 - 1) >= 8 )
        v35 = v33;
      else
        v35 = v32;
      String::String(v41, v35);
      if ( LogicThemeData::getParticleVariations(a2) >= 1 )
      {
        __rand();
        LogicThemeData::getParticleVariations(a2);
        String::format(v39, "%d", v38);
        operator+(v41, v39, v40);
        String::operator=(v41, v40);
        String::~String(v40);
        String::~String(v39);
      }
      ParticleFileName = LogicThemeData::getParticleFileName(a2);
      if ( (ResourceManager::isResourceLoaded(ParticleFileName) & 1) == 0 )
      {
        v37 = LogicThemeData::getParticleFileName(a2);
        GameMain::loadAsset(v37, 0);
      }
      MovieClip = ResourceManager::getMovieClip(v5, v41);
      *(v30 - 32) = MovieClip;
      Sprite::addChild(a1, MovieClip);
      *(v30 - 16) = (__rand() % 3200 - 1600);
      v7 = v4 / *(a1 + 104);
      *(v30 - 12) = v7 * 500.0;
      *(v30 - 20) = (1.0 - v7) * (1.0 - v7);
      *(v30 - 8) = (__rand() % 2700);
      v8 = *(a1 + 92);
      v9 = __rand();
      v10 = 0.02;
      if ( !v8 )
        v10 = 0.002;
      *(v30 - 24) = v10 * (v9 % 1000);
      String::~String(v41);
      v11 = *(a1 + 104);
      if ( ++v4 >= v11 )
      {
        if ( v11 > 0 )
          *(a1 + 102) = 1;
        return;
      }
    }
  }
}
// 73E548: variable 'v38' is possibly undefined
// B99DF0: using guessed type __int128 xmmword_B99DF0;

//----- (000000000092C060) ----------------------------------------------------
// Alternative name is '_ZN8SnowfallC1EPK14LogicThemeDatab'
void __fastcall Snowfall::Snowfall(__int64 a1, __int64 a2, char a3)
{
  char v6; // w22
  _DWORD *v7; // x23
  void *ParticleStyle; // x0
  _BOOL4 v9; // w24
  void *v10; // x0
  __int64 ClientGlobals; // x0
  __int64 v12; // x8
  __int64 v13; // x9

  v6 = a3 & 1;
  Sprite::Sprite(a1);
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 112) = 0;
  *a1 = off_D72400;
  *(a1 + 92) = 0;
  v7 = (a1 + 92);
  *(a1 + 104) = 0;
  *(a1 + 102) = 0;
  *(a1 + 108) = 0;
  *(a1 + 100) = 256;
  ParticleStyle = LogicThemeData::getParticleStyle(a2);
  if ( String::equals(ParticleStyle, "Snow") )
  {
    *v7 = 0;
    v9 = 1;
  }
  else
  {
    v10 = LogicThemeData::getParticleStyle(a2);
    if ( String::equals(v10, "Ember") )
    {
      v9 = 0;
      *v7 = 1;
    }
    else
    {
      v9 = *v7 == 0;
    }
  }
  *(a1 + 108) = v6;
  *(a1 + 64) = 0;
  ClientGlobals = LogicDataTables::getClientGlobals();
  v12 = 672;
  if ( (a3 & 1) != 0 )
  {
    v12 = 680;
    v13 = 664;
  }
  else
  {
    v13 = 656;
  }
  if ( v9 )
    v12 = v13;
  *(a1 + 104) = *(ClientGlobals + v12);
  Snowfall::initializeFlakes(a1, a2);
}
// D72400: using guessed type void (__fastcall *off_D72400[2])(Snowfall *__hidden this);

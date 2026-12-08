//
// Group: DataGained
// Total functions: 22
//

//----- (0000000000228AF0) ----------------------------------------------------
__int64 __fastcall DataGained::setParticleFlyInTime(__int64 result, float a2)
{
  *(result + 240) = a2;
  return result;
}

//----- (0000000000258BAC) ----------------------------------------------------
__int64 __fastcall DataGained::getValue(__int64 a1)
{
  return *(a1 + 120);
}

//----- (0000000000268C08) ----------------------------------------------------
__int64 __fastcall DataGained::setParticleEndScale(__int64 result, float a2)
{
  *(result + 224) = a2;
  return result;
}

//----- (00000000002758A8) ----------------------------------------------------
__int64 __fastcall DataGained::update(__int64 a1, float a2)
{
  int v2; // w20
  __int64 result; // x0
  int v4; // w28
  __int64 v7; // x23
  int v8; // w24
  int v9; // w22
  int v10; // w21
  __int64 v11; // x25
  int v12; // w26
  bool v13; // w0
  __int64 v14; // x11
  _QWORD **v15; // x10
  float *v16; // x8
  float v17; // s0
  float v18; // s1
  int v19; // w14
  int v20; // w9
  unsigned __int64 v21; // x12
  __int64 v22; // x14
  _OWORD *v23; // x11
  __int128 v24; // q1
  _QWORD *v25; // x10
  __int64 v26; // x9
  __int64 v27; // x8
  __int64 v28; // x11
  int v29; // w8
  __int64 v30; // x0
  float v31; // s0
  float v32; // s1
  float v33; // s0
  int v34; // w8
  float v35; // s1
  int v36; // w22
  float v37; // s2
  int v38; // w8

  v2 = *(a1 + 124);
  if ( v2 == *(a1 + 344) )
    return 1;
  v4 = *(a1 + 340);
  if ( v4 < 1 )
  {
    v10 = 0;
  }
  else
  {
    v7 = v4;
    v8 = ~v4;
    v9 = 0;
    v10 = 0;
    v11 = v4 + 1LL;
    v12 = ~v4;
    do
    {
      --v7;
      v13 = DataGained::Prt::update(*(*(a1 + 328) + 8 * v7), a2);
      v14 = *(a1 + 328);
      v15 = (v14 + 8 * v7);
      v16 = *v15;
      if ( v13 )
      {
        v17 = v16[36];
        v18 = v16[39];
        *(v16 + 176) = 0;
        if ( v17 < v18 )
          v10 = 1;
      }
      else
      {
        v19 = *(a1 + 340);
        *(a1 + 340) = v19 - 1;
        if ( v19 > v4 )
        {
          v20 = v19 - 1 - v7;
          if ( v20 >= 1 )
          {
            v21 = (v19 + v9 + v8) + 1LL;
            if ( v21 < 4 )
              goto LABEL_16;
            v20 -= v21 & 0xFFFFFFFC;
            v15 += v21 & 0x1FFFFFFFCLL;
            v22 = ((v19 + v12) + 1LL) & 0x1FFFFFFFCLL;
            v23 = (v14 + 8 * v11);
            do
            {
              v24 = *(v23 + 8);
              v22 -= 4;
              *(v23 - 1) = *(v23 - 8);
              *v23 = v24;
              v23 += 2;
            }
            while ( v22 );
            if ( v21 != (v21 & 0x1FFFFFFFCLL) )
            {
LABEL_16:
              v25 = v15 + 1;
              do
              {
                --v20;
                *(v25 - 1) = *v25;
                ++v25;
              }
              while ( v20 > 0 );
            }
          }
        }
        if ( v16 )
          (*(*v16 + 8LL))(v16, v16);
        *(a1 + 120) = (*(a1 + 120) - *(a1 + 200)) & ~((*(a1 + 120) - *(a1 + 200)) >> 31);
      }
      ++v9;
      ++v12;
      --v11;
      --v4;
    }
    while ( v7 > 0 );
    if ( *(a1 + 272) )
    {
      if ( ((v10 ^ 1) & 1) == 0 )
      {
        v26 = *(a1 + 340);
        if ( v26 >= 1 )
        {
          v27 = *(a1 + 328) - 8LL;
          do
          {
            v28 = *(v27 + 8 * v26--);
            if ( *(v28 + 144) >= *(v28 + 156) )
              *(v28 + 176) = 1;
          }
          while ( v26 > 0 );
        }
      }
    }
  }
  v29 = *(a1 + 124);
  switch ( v29 )
  {
    case 0:
      v30 = *(a1 + 104);
      v31 = *(a1 + 116) - a2;
      *(a1 + 116) = v31;
      if ( v31 <= 0.0 )
      {
        if ( v30 )
        {
          *(v30 + 8) = 1;
          DisplayObject::setAlpha(v30, 1.0);
          MovieClip::playOnce(*(a1 + 104));
        }
        v29 = 1;
        goto LABEL_55;
      }
      v29 = 0;
      if ( v30 )
        *(v30 + 8) = 0;
      goto LABEL_56;
    case 1:
      v29 = 2;
      goto LABEL_55;
    case 2:
      v32 = *(a1 + 216) + a2;
      v33 = 0.0;
      if ( v32 >= 0.0 )
        v33 = fminf(v32, *(a1 + 220));
      v34 = *(a1 + 248);
      *(a1 + 216) = v33;
      if ( !v34 )
      {
        *(a1 + 220) = 1077936128;
        v35 = 3.0;
        goto LABEL_52;
      }
      v35 = *(a1 + 220);
      if ( *(a1 + 273) )
      {
        v36 = *(a1 + 192);
        if ( v35 <= 0.0 )
          goto LABEL_49;
        v37 = (((v33 / v35) * (v33 / v35)) * (v33 / v35)) * v36;
      }
      else
      {
        v36 = *(a1 + 192);
        if ( v35 <= 0.0 )
          goto LABEL_49;
        v37 = (v33 * v36) / v35;
      }
      v36 = v37;
LABEL_49:
      if ( *(a1 + 196) < v36 )
      {
        do
        {
          DataGained::spawnParticle(a1);
          v38 = *(a1 + 196) + 1;
          *(a1 + 196) = v38;
        }
        while ( v38 < v36 );
        v33 = *(a1 + 216);
        v35 = *(a1 + 220);
      }
LABEL_52:
      if ( ((v33 >= v35) & ~v10) != 0 )
      {
        v29 = 3;
LABEL_55:
        *(a1 + 124) = v29;
      }
      else
      {
        v29 = *(a1 + 124);
      }
LABEL_56:
      result = (v2 != 5) & (v29 != 5);
      break;
    case 3:
      if ( *(a1 + 340) )
      {
        v29 = 3;
      }
      else
      {
        v29 = 5;
        *(a1 + 120) = 0x500000000LL;
      }
      goto LABEL_56;
    default:
      goto LABEL_56;
  }
  return result;
}

//----- (00000000002A46A4) ----------------------------------------------------
void __fastcall DataGained::setParticleCountDivider(__int64 a1, int a2)
{
  int v2; // w8

  if ( a2 >= 1 )
  {
    v2 = *(a1 + 120);
    *(a1 + 212) = a2;
    *(a1 + 120) = -1;
    DataGained::setValue(a1, v2);
  }
}

//----- (00000000002C3EF0) ----------------------------------------------------
__int64 __fastcall DataGained::setParticleStayTime(__int64 result, float a2)
{
  *(result + 244) = a2;
  return result;
}

//----- (0000000000364E7C) ----------------------------------------------------
__int64 __fastcall DataGained::pauseToState(__int64 result, int a2)
{
  *(result + 344) = a2;
  return result;
}

//----- (000000000038D7A8) ----------------------------------------------------
void __fastcall DataGained::~DataGained(void *a1)
{
  DataGained::~DataGained(a1);
  ___ZdlPv(a1);
}

//----- (00000000004009C8) ----------------------------------------------------
__int64 __fastcall DataGained::setParticleSpawnRadius(__int64 result, float a2)
{
  *(result + 232) = a2;
  return result;
}

//----- (00000000004597F4) ----------------------------------------------------
__int64 __fastcall DataGained::setSpawnDelay(__int64 result, float a2)
{
  __int64 v2; // x8

  v2 = *(result + 104);
  *(result + 116) = a2;
  if ( v2 )
    *(v2 + 8) = a2 < 0.001;
  return result;
}

//----- (000000000058BE20) ----------------------------------------------------
__int64 __fastcall DataGained::setParticleSpawnDuration(__int64 result, float a2)
{
  *(result + 220) = a2;
  return result;
}

//----- (00000000006244B4) ----------------------------------------------------
__int64 __fastcall DataGained::setValueVisible(__int64 result, char a2)
{
  __int64 v2; // x8

  v2 = *(result + 104);
  if ( v2 )
    *(v2 + 8) = a2 & 1;
  return result;
}

//----- (0000000000633D0C) ----------------------------------------------------
void __fastcall DataGained::spawnParticle(__int64 a1)
{
  __int64 v2; // x20
  __int64 MovieClipFromPool; // x0
  float v4; // s8
  int v5; // w21
  float v6; // s0
  float v7; // s0
  float v8; // s9
  float v9; // s10
  float v10; // s11
  float v11; // s8
  float MidY; // s0
  float v13; // s1
  float v14; // w8
  float v15; // w9
  int v16; // w8
  int v17; // w8
  int v18; // w22
  int v19; // w23
  __int64 v20; // x0
  unsigned __int64 v21; // x0
  __int64 *v22; // x8
  __int64 v23; // x9
  unsigned __int64 v24; // x21
  __int64 v25; // x11
  int v26; // w9
  _QWORD *v27; // x10
  __int64 v28; // x9
  bool v29; // cc
  __int64 v30; // x10
  _OWORD *v31; // x14
  __int64 *v32; // x13
  __int128 *v33; // x8
  __int64 v34; // x15
  __int128 v35; // q0
  __int128 v36; // q1
  __int64 v37; // t1
  __int64 v38; // x8
  float cosx; // [xsp+28h] [xbp-28h] BYREF
  float sinx; // [xsp+2Ch] [xbp-24h] BYREF

  if ( *(a1 + 340) > 199 )
  {
    Debugger::warning();
    return;
  }
  v2 = ___Znwm(0xB8u);
  Sprite::Sprite(v2, 1);
  *v2 = off_D64C70;
  *(v2 + 96) = 0u;
  *(v2 + 112) = 0u;
  *(v2 + 128) = 0u;
  *(v2 + 144) = 0u;
  *(v2 + 160) = 0u;
  *(v2 + 176) = 0;
  MovieClipFromPool = ResourceManager::getMovieClipFromPool(a1 + 160, a1 + 176);
  *(v2 + 104) = MovieClipFromPool;
  MovieClip::play(MovieClipFromPool);
  Sprite::addChild(v2, *(v2 + 104));
  (*(*v2 + 80LL))(v2, 0.0);
  v4 = *(a1 + 232);
  v5 = *(a1 + 275);
  v6 = (__rand() % 10000);
  if ( v5 )
  {
    v7 = ((v6 * 0.00031416) * *(a1 + 280)) + (*(a1 + 276) * 3.1416);
    if ( *(a1 + 284) && (*(a1 + 340) & 1) == 0 )
      v7 = v7 + 3.1416;
  }
  else
  {
    v7 = v6 * 0.00062832;
  }
  __sincosf(v7, &sinx, &cosx);
  v8 = sinx;
  v9 = cosx;
  v10 = *(a1 + 288);
  v11 = (v10 + (((__rand() % 10000) * 0.0001) * (*(a1 + 292) - v10))) * v4;
  *(v2 + 120) = Rect::getMidX((a1 + 128));
  MidY = Rect::getMidY(a1 + 128);
  v13 = *(v2 + 120) + (v11 * v9);
  *(v2 + 124) = MidY;
  *(v2 + 128) = v13;
  *(v2 + 132) = MidY + (v11 * v8);
  *(v2 + 136) = Rect::getMidX((a1 + 144));
  *(v2 + 140) = Rect::getMidY(a1 + 144);
  *(v2 + 156) = *(a1 + 236);
  v14 = *(a1 + 240);
  v15 = *(a1 + 244);
  *(v2 + 152) = 1044213924;
  *(v2 + 144) = 0;
  *(v2 + 160) = v14;
  *(v2 + 164) = v15;
  *(v2 + 148) = v14 + v15;
  *(v2 + 168) = *(a1 + 224);
  v16 = *(a1 + 324);
  if ( v16 >= 1 )
    *(v2 + 96) = *(*(a1 + 312) + 8LL * (*(a1 + 196) % v16));
  v17 = *(a1 + 308);
  if ( v17 >= 1 )
    SoundManager::playSound(
      SoundManager::sm_pInstance,
      *(*(a1 + 296) + 8LL * (*(a1 + 196) % v17)),
      -1,
      -1,
      1.0,
      0.0,
      1.0);
  v18 = *(a1 + 340);
  if ( v18 == *(a1 + 336) )
  {
    v19 = 2 * v18 ? 2 * v18 : 5;
    if ( v18 < v19 )
    {
      if ( v19 >> 61 )
        v20 = -1;
      else
        v20 = 8LL * v19;
      v21 = ___Znam(v20);
      v22 = *(a1 + 328);
      v23 = (v18 - 1);
      v24 = v21;
      if ( v18 < 1 )
        goto LABEL_31;
      v25 = v23 + 1;
      if ( (v23 + 1) >= 4 )
      {
        v28 = 8 * v23 + 8;
        if ( v21 >= v22 + v28 || (v29 = v21 + v28 > v22, v26 = v18, v27 = v21, !v29) )
        {
          v30 = v25 & 0x1FFFFFFFCLL;
          v31 = (v21 + 16);
          v26 = v18 - (v25 & 0xFFFFFFFC);
          v32 = &v22[v30];
          v27 = (v21 + v30 * 8);
          v33 = (v22 + 2);
          v34 = v25 & 0x1FFFFFFFCLL;
          do
          {
            v35 = *(v33 - 1);
            v36 = *v33;
            v34 -= 4;
            v33 += 2;
            *(v31 - 1) = v35;
            *v31 = v36;
            v31 += 2;
          }
          while ( v34 );
          v22 = v32;
          if ( v25 == (v25 & 0x1FFFFFFFCLL) )
            goto LABEL_30;
        }
      }
      else
      {
        v26 = v18;
        v27 = v21;
      }
      do
      {
        v37 = *v22++;
        --v26;
        *v27++ = v37;
      }
      while ( v26 > 0 );
LABEL_30:
      v22 = *(a1 + 328);
LABEL_31:
      if ( v22 )
      {
        ___ZdaPv(v22);
        v18 = *(a1 + 340);
      }
      *(a1 + 328) = v24;
      *(a1 + 336) = v19;
    }
  }
  v38 = *(a1 + 328);
  *(a1 + 340) = v18 + 1;
  *(v38 + 8LL * v18) = v2;
  Sprite::addChildAt(a1, v2, 0);
  DataGained::Prt::update(v2, 0.0);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D64C70: using guessed type void (__fastcall *off_D64C70[2])(DataGained::Prt *__hidden this);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000066F5C0) ----------------------------------------------------
// Alternative name is '_ZN10DataGainedC1EP13DisplayObjectNS_4TypeEiP6SpriteS1_PK9LogicData'
void __fastcall DataGained::DataGained(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 **v12; // x25
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // d0
  float *v16; // x21
  int v17; // w8
  float *v18; // x27
  __int64 **v19; // x25
  __int64 TargetIcon; // x26
  __int64 v21; // x0
  __int64 v22; // x0
  _QWORD *v23; // x0
  int v24; // w24
  _QWORD *v25; // x28
  int v26; // w20
  __int64 v27; // x0
  unsigned __int64 v28; // x0
  __int64 v29; // x9
  __int64 *v30; // x8
  __int64 v31; // x11
  int v32; // w9
  _QWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x0
  _QWORD *v36; // x0
  int v37; // w24
  float *v38; // x27
  __int64 v39; // x21
  _QWORD *v40; // x28
  float *v41; // x22
  int v42; // w20
  __int64 v43; // x0
  unsigned __int64 v44; // x0
  __int64 v45; // x9
  __int64 *v46; // x8
  __int64 v47; // x11
  int v48; // w9
  _QWORD *v49; // x10
  __int64 **v50; // x25
  __int64 v51; // x0
  __int64 v52; // x0
  _QWORD *v53; // x0
  int v54; // w24
  _QWORD *v55; // x28
  int v56; // w26
  __int64 v57; // x0
  unsigned __int64 v58; // x0
  __int64 v59; // x9
  unsigned __int64 v60; // x20
  __int64 *v61; // x8
  __int64 v62; // x11
  int v63; // w9
  _QWORD *v64; // x10
  unsigned __int64 v65; // d0
  int v66; // w8
  _QWORD *v67; // x0
  int v68; // w24
  _QWORD *v69; // x28
  int v70; // w26
  __int64 v71; // x0
  unsigned __int64 v72; // x0
  __int64 v73; // x9
  unsigned __int64 v74; // x20
  __int64 *v75; // x8
  __int64 v76; // x11
  int v77; // w9
  _QWORD *v78; // x10
  __int64 **v79; // x25
  __int64 v80; // x0
  __int64 v81; // x0
  _QWORD *v82; // x0
  int v83; // w20
  _QWORD *v84; // x28
  int v85; // w24
  __int64 v86; // x0
  unsigned __int64 v87; // x0
  __int64 v88; // x9
  __int64 *v89; // x8
  __int64 v90; // x11
  int v91; // w9
  _QWORD *v92; // x10
  _QWORD *SoundByName; // x0
  int v94; // w20
  _QWORD *v95; // x28
  int v96; // w24
  __int64 v97; // x0
  unsigned __int64 v98; // x0
  __int64 v99; // x9
  __int64 *v100; // x8
  __int64 v101; // x11
  int v102; // w9
  _QWORD *v103; // x10
  __int64 **v104; // x25
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  _QWORD *v107; // x0
  int v108; // w20
  _QWORD *v109; // x28
  int v110; // w24
  __int64 v111; // x0
  unsigned __int64 v112; // x0
  __int64 v113; // x9
  __int64 *v114; // x8
  __int64 v115; // x11
  int v116; // w9
  _QWORD *v117; // x10
  __int64 **v118; // x25
  __int64 v119; // x0
  __int64 v120; // x0
  _QWORD *v121; // x0
  int v122; // w20
  _QWORD *v123; // x28
  int v124; // w24
  __int64 v125; // x0
  unsigned __int64 v126; // x0
  __int64 v127; // x9
  __int64 *v128; // x8
  __int64 v129; // x11
  int v130; // w9
  _QWORD *v131; // x10
  __int64 **v132; // x25
  __int64 v133; // x0
  __int64 v134; // x0
  _QWORD *v135; // x0
  int v136; // w24
  _QWORD *v137; // x28
  int v138; // w20
  __int64 v139; // x0
  unsigned __int64 v140; // x0
  __int64 v141; // x9
  __int64 *v142; // x8
  __int64 v143; // x11
  int v144; // w9
  _QWORD *v145; // x10
  __int64 **v146; // x25
  __int64 v147; // x0
  __int64 v148; // x0
  _QWORD *v149; // x0
  int v150; // w24
  _QWORD *v151; // x28
  float *v152; // x27
  int v153; // w20
  __int64 v154; // x0
  unsigned __int64 v155; // x0
  __int64 v156; // x9
  __int64 *v157; // x8
  __int64 v158; // x11
  int v159; // w9
  _QWORD *v160; // x10
  _QWORD *v161; // x0
  int v162; // w24
  __int64 v163; // x0
  unsigned __int64 v164; // x0
  __int64 v165; // x9
  __int64 *v166; // x8
  __int64 v167; // x11
  int v168; // w9
  _QWORD *v169; // x10
  __int64 v170; // x0
  __int64 v171; // x0
  _QWORD *v172; // x0
  int v173; // w24
  _QWORD *v174; // x28
  int v175; // w20
  __int64 v176; // x0
  unsigned __int64 v177; // x0
  __int64 v178; // x9
  __int64 *v179; // x8
  __int64 v180; // x11
  int v181; // w9
  _QWORD *v182; // x10
  __int64 v183; // x9
  bool v184; // cc
  __int64 v185; // x10
  _OWORD *v186; // x14
  __int64 *v187; // x13
  __int128 *v188; // x8
  __int64 v189; // x15
  __int128 v190; // q0
  __int128 v191; // q1
  __int64 v192; // t1
  __int64 v193; // x8
  _QWORD *v194; // x0
  int v195; // w23
  _QWORD *v196; // x28
  int v197; // w24
  __int64 v198; // x0
  unsigned __int64 v199; // x0
  __int64 *v200; // x8
  __int64 v201; // x9
  unsigned __int64 v202; // x20
  __int64 v203; // x11
  int v204; // w9
  _QWORD *v205; // x10
  __int64 v206; // x9
  __int64 v207; // x10
  _OWORD *v208; // x14
  __int64 *v209; // x13
  __int128 *v210; // x8
  __int64 v211; // x15
  __int128 v212; // q0
  __int128 v213; // q1
  __int64 v214; // t1
  __int64 v215; // x8
  _BYTE *v216; // x0
  __int64 v217; // x9
  __int64 v218; // x10
  _OWORD *v219; // x14
  __int64 *v220; // x13
  __int128 *v221; // x8
  __int64 v222; // x15
  __int128 v223; // q0
  __int128 v224; // q1
  __int64 v225; // t1
  unsigned __int64 v226; // x23
  __int64 v227; // x8
  _QWORD *v228; // x0
  int v229; // w23
  _QWORD *v230; // x28
  int v231; // w24
  __int64 v232; // x0
  unsigned __int64 v233; // x0
  __int64 *v234; // x8
  __int64 v235; // x9
  unsigned __int64 v236; // x20
  __int64 v237; // x11
  int v238; // w9
  _QWORD *v239; // x10
  __int64 v240; // x9
  __int64 v241; // x10
  _OWORD *v242; // x14
  __int64 *v243; // x13
  __int128 *v244; // x8
  __int64 v245; // x15
  __int128 v246; // q0
  __int128 v247; // q1
  __int64 v248; // t1
  __int64 v249; // x8
  __int64 v250; // x9
  __int64 v251; // x10
  _OWORD *v252; // x14
  __int64 *v253; // x13
  __int128 *v254; // x8
  __int64 v255; // x15
  __int128 v256; // q0
  __int128 v257; // q1
  __int64 v258; // t1
  unsigned __int64 v259; // x23
  __int64 v260; // x8
  _QWORD *v261; // x0
  int v262; // w23
  _QWORD *v263; // x28
  int v264; // w24
  __int64 v265; // x0
  unsigned __int64 v266; // x0
  __int64 v267; // x9
  unsigned __int64 v268; // x20
  __int64 *v269; // x8
  __int64 v270; // x11
  int v271; // w9
  _QWORD *v272; // x10
  __int64 v273; // x9
  __int64 v274; // x10
  _OWORD *v275; // x14
  __int64 *v276; // x13
  __int128 *v277; // x8
  __int64 v278; // x15
  __int128 v279; // q0
  __int128 v280; // q1
  __int64 v281; // t1
  __int64 v282; // x8
  _QWORD *v283; // x0
  int v284; // w23
  _QWORD *v285; // x28
  int v286; // w24
  __int64 v287; // x0
  unsigned __int64 v288; // x0
  __int64 *v289; // x8
  __int64 v290; // x9
  unsigned __int64 v291; // x20
  __int64 v292; // x11
  int v293; // w9
  _QWORD *v294; // x10
  __int64 v295; // x9
  __int64 v296; // x10
  _OWORD *v297; // x14
  __int64 *v298; // x13
  __int128 *v299; // x8
  __int64 v300; // x15
  __int128 v301; // q0
  __int128 v302; // q1
  __int64 v303; // t1
  __int64 v304; // x8
  _BYTE *v305; // x0
  __int64 v306; // x9
  __int64 v307; // x10
  _OWORD *v308; // x14
  __int64 *v309; // x13
  __int128 *v310; // x8
  __int64 v311; // x15
  __int128 v312; // q0
  __int128 v313; // q1
  __int64 v314; // t1
  __int64 v315; // x8
  int v316; // w24
  __int64 v317; // x9
  __int64 v318; // x10
  _OWORD *v319; // x14
  __int64 *v320; // x13
  __int128 *v321; // x8
  __int64 v322; // x15
  __int128 v323; // q0
  __int128 v324; // q1
  __int64 v325; // t1
  unsigned __int64 v326; // x20
  __int64 v327; // x8
  _QWORD *v328; // x0
  int v329; // w20
  _QWORD *v330; // x28
  int v331; // w23
  __int64 v332; // x0
  unsigned __int64 v333; // x0
  __int64 *v334; // x8
  __int64 v335; // x9
  __int64 v336; // x11
  int v337; // w9
  _QWORD *v338; // x10
  __int64 v339; // x9
  __int64 v340; // x10
  _OWORD *v341; // x14
  __int64 *v342; // x13
  __int128 *v343; // x8
  __int64 v344; // x15
  __int128 v345; // q0
  __int128 v346; // q1
  __int64 v347; // t1
  unsigned __int64 v348; // x20
  __int64 v349; // x8
  _BYTE *v350; // x0
  __int64 v351; // x9
  __int64 v352; // x10
  _OWORD *v353; // x14
  __int64 *v354; // x13
  __int128 *v355; // x8
  __int64 v356; // x15
  __int128 v357; // q0
  __int128 v358; // q1
  __int64 v359; // t1
  unsigned __int64 v360; // x20
  __int64 v361; // x8
  _QWORD *v362; // x0
  int v363; // w20
  _QWORD *v364; // x28
  int v365; // w23
  __int64 v366; // x0
  unsigned __int64 v367; // x0
  __int64 *v368; // x8
  __int64 v369; // x9
  __int64 v370; // x11
  int v371; // w9
  _QWORD *v372; // x10
  __int64 v373; // x9
  __int64 v374; // x10
  _OWORD *v375; // x14
  __int64 *v376; // x13
  __int128 *v377; // x8
  __int64 v378; // x15
  __int128 v379; // q0
  __int128 v380; // q1
  __int64 v381; // t1
  unsigned __int64 v382; // x20
  __int64 v383; // x8
  _QWORD *v384; // x0
  int v385; // w20
  _QWORD *v386; // x28
  int v387; // w23
  __int64 v388; // x0
  unsigned __int64 v389; // x0
  __int64 *v390; // x8
  __int64 v391; // x9
  __int64 v392; // x11
  int v393; // w9
  _QWORD *v394; // x10
  __int64 v395; // x9
  __int64 v396; // x10
  _OWORD *v397; // x14
  __int64 *v398; // x13
  __int128 *v399; // x8
  __int64 v400; // x15
  __int128 v401; // q0
  __int128 v402; // q1
  __int64 v403; // t1
  unsigned __int64 v404; // x23
  __int64 v405; // x8
  _QWORD *v406; // x0
  int v407; // w23
  _QWORD *v408; // x28
  int v409; // w24
  __int64 v410; // x0
  unsigned __int64 v411; // x0
  __int64 *v412; // x8
  __int64 v413; // x9
  unsigned __int64 v414; // x20
  __int64 v415; // x11
  int v416; // w9
  _QWORD *v417; // x10
  __int64 v418; // x9
  __int64 v419; // x10
  _OWORD *v420; // x14
  __int64 *v421; // x13
  __int128 *v422; // x8
  __int64 v423; // x15
  __int128 v424; // q0
  __int128 v425; // q1
  __int64 v426; // t1
  unsigned __int64 v427; // x23
  __int64 v428; // x8
  _QWORD *v429; // x0
  int v430; // w23
  _QWORD *v431; // x28
  int v432; // w24
  __int64 v433; // x0
  unsigned __int64 v434; // x0
  __int64 *v435; // x8
  __int64 v436; // x9
  unsigned __int64 v437; // x20
  __int64 v438; // x11
  int v439; // w9
  _QWORD *v440; // x10
  __int64 v441; // x9
  __int64 v442; // x10
  _OWORD *v443; // x14
  __int64 *v444; // x13
  __int128 *v445; // x8
  __int64 v446; // x15
  __int128 v447; // q0
  __int128 v448; // q1
  __int64 v449; // t1
  unsigned __int64 v450; // x20
  __int64 v451; // x8
  __int64 v452; // x9
  __int64 v453; // x10
  _OWORD *v454; // x14
  __int64 *v455; // x13
  __int128 *v456; // x8
  __int64 v457; // x15
  __int128 v458; // q0
  __int128 v459; // q1
  __int64 v460; // t1
  unsigned __int64 v461; // x20
  __int64 v462; // x8
  __int64 v463; // x9
  __int64 v464; // x10
  _OWORD *v465; // x14
  __int64 *v466; // x13
  __int128 *v467; // x8
  __int64 v468; // x15
  __int128 v469; // q0
  __int128 v470; // q1
  __int64 v471; // t1
  unsigned __int64 v472; // x20
  __int64 v473; // x8
  __int64 v474; // x9
  __int64 v475; // x10
  _OWORD *v476; // x14
  __int64 *v477; // x13
  __int128 *v478; // x8
  __int64 v479; // x15
  __int128 v480; // q0
  __int128 v481; // q1
  __int64 v482; // t1
  __int64 v483; // x8
  __int64 v484; // x9
  __int64 v485; // x10
  _OWORD *v486; // x14
  __int64 *v487; // x13
  __int128 *v488; // x8
  __int64 v489; // x15
  __int128 v490; // q0
  __int128 v491; // q1
  __int64 v492; // t1
  __int64 v493; // x8
  int v494; // w23
  float v495; // s9
  float Height; // s0
  int v497; // w20
  __int64 v498; // x9
  __int64 v499; // x10
  _OWORD *v500; // x14
  __int64 *v501; // x13
  __int128 *v502; // x8
  __int64 v503; // x15
  __int128 v504; // q0
  __int128 v505; // q1
  __int64 v506; // t1
  unsigned __int64 v507; // x20
  __int64 v508; // x9
  __int64 v509; // x10
  _OWORD *v510; // x14
  __int64 *v511; // x13
  __int128 *v512; // x8
  __int64 v513; // x15
  __int128 v514; // q0
  __int128 v515; // q1
  __int64 v516; // t1
  unsigned __int64 v517; // x23
  __int64 v518; // x8
  _QWORD *v519; // x0
  int v520; // w24
  __int64 v521; // x0
  unsigned __int64 v522; // x0
  __int64 v523; // x9
  unsigned __int64 v524; // x20
  __int64 *v525; // x8
  __int64 v526; // x11
  int v527; // w9
  _QWORD *v528; // x10
  __int64 v529; // x9
  __int64 v530; // x10
  _OWORD *v531; // x14
  __int64 *v532; // x13
  __int128 *v533; // x8
  __int64 v534; // x15
  __int128 v535; // q0
  __int128 v536; // q1
  __int64 v537; // t1
  __int64 v538; // x8
  __int64 **v539; // [xsp+8h] [xbp-248h]
  __int64 **v540; // [xsp+8h] [xbp-248h]
  __int64 **v541; // [xsp+10h] [xbp-240h]
  __int64 v543; // [xsp+38h] [xbp-218h]
  _DWORD *v545; // [xsp+48h] [xbp-208h]
  int v546; // [xsp+54h] [xbp-1FCh]
  __int64 v547; // [xsp+58h] [xbp-1F8h]
  _QWORD v548[2]; // [xsp+60h] [xbp-1F0h] BYREF
  _QWORD v549[2]; // [xsp+70h] [xbp-1E0h] BYREF
  _BYTE v550[16]; // [xsp+80h] [xbp-1D0h] BYREF
  _BYTE v551[16]; // [xsp+90h] [xbp-1C0h] BYREF
  _BYTE v552[16]; // [xsp+A0h] [xbp-1B0h] BYREF
  _BYTE v553[16]; // [xsp+B0h] [xbp-1A0h] BYREF
  _BYTE v554[16]; // [xsp+C0h] [xbp-190h] BYREF
  _BYTE v555[16]; // [xsp+D0h] [xbp-180h] BYREF
  _BYTE v556[16]; // [xsp+E0h] [xbp-170h] BYREF
  _BYTE v557[16]; // [xsp+F0h] [xbp-160h] BYREF
  _BYTE v558[16]; // [xsp+100h] [xbp-150h] BYREF
  _BYTE v559[16]; // [xsp+110h] [xbp-140h] BYREF
  _BYTE v560[16]; // [xsp+120h] [xbp-130h] BYREF
  _BYTE v561[16]; // [xsp+130h] [xbp-120h] BYREF
  _BYTE v562[16]; // [xsp+140h] [xbp-110h] BYREF
  _BYTE v563[16]; // [xsp+150h] [xbp-100h] BYREF
  _BYTE v564[16]; // [xsp+160h] [xbp-F0h] BYREF
  _BYTE v565[16]; // [xsp+170h] [xbp-E0h] BYREF
  _BYTE v566[16]; // [xsp+180h] [xbp-D0h] BYREF
  _BYTE v567[16]; // [xsp+190h] [xbp-C0h] BYREF
  _BYTE v568[16]; // [xsp+1A0h] [xbp-B0h] BYREF
  _BYTE v569[16]; // [xsp+1B0h] [xbp-A0h] BYREF
  _BYTE v570[16]; // [xsp+1C0h] [xbp-90h] BYREF
  _BYTE v571[16]; // [xsp+1D0h] [xbp-80h] BYREF
  __int64 v572; // [xsp+1E0h] [xbp-70h]

  v572 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Sprite::Sprite(a1);
  *a1 = off_D70FA8;
  Rect::Rect((a1 + 128));
  Rect::Rect((a1 + 144));
  String::String((a1 + 160));
  String::String((a1 + 176));
  *(a1 + 256) = 0;
  *(a1 + 92) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 296) = 0u;
  *(a1 + 312) = 0u;
  *(a1 + 328) = 0u;
  *(a1 + 120) = 0xFFFFFFFFLL;
  *(a1 + 212) = 0;
  *(a1 + 324) = 0;
  v541 = (a1 + 296);
  *(a1 + 308) = 0;
  *(a1 + 340) = 0;
  String::operator=(a1 + 160, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1991);
  v545 = (a1 + 176);
  String::operator=(a1 + 176, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1991);
  *(a1 + 344) = 6;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *(a1 + 216) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 288) = 0;
  *(a1 + 208) = 100;
  *(a1 + 248) = 1;
  *(a1 + 277) = 0;
  v543 = a2;
  if ( !a2 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1991);
  *(a1 + 124) = 0;
  *(a1 + 92) = a3;
  *(a1 + 96) = 0;
  *(a1 + 212) = 100;
  *(a1 + 256) = a7;
  *(a1 + 264) = a6;
  v547 = a6;
  *(a1 + 228) = 1065353216;
  *(a1 + 288) = 0x3F4000003E800000LL;
  *(a1 + 274) = 1;
  v546 = a3;
  switch ( a3 )
  {
    case 0:
      String::operator=(a1 + 160, "sc/ui.sc");
      String::operator=(v545, "icon_powerpoints");
      *(a1 + 244) = 1036831949;
      *(a1 + 236) = 0x3F8000003E99999ALL;
      *(a1 + 228) = 1061997773;
      *(a1 + 204) = 5;
      *(a1 + 212) = 1;
      *(a1 + 272) = 257;
      *(a1 + 275) = 1;
      *(a1 + 220) = 0x3F19999A3E99999ALL;
      *(a1 + 276) = 0x3F000000BE99999ALL;
      *(a1 + 284) = 1;
      *(a1 + 288) = 0x3F19999A3E99999ALL;
      String::String(v571, "Emit_powerpoints");
      SoundByName = LogicDataTables::getSoundByName(v571, 0);
      v94 = *(a1 + 308);
      v95 = SoundByName;
      if ( v94 == *(a1 + 304) )
      {
        v41 = (a1 + 144);
        v38 = (a1 + 128);
        TargetIcon = a6;
        if ( 2 * v94 )
          v96 = 2 * v94;
        else
          v96 = 5;
        if ( v94 < v96 )
        {
          if ( v96 >> 61 )
            v97 = -1;
          else
            v97 = 8LL * v96;
          v98 = ___Znam(v97);
          v39 = a5;
          v99 = (v94 - 1);
          v100 = *v541;
          if ( v94 < 1 )
            goto LABEL_349;
          v101 = v99 + 1;
          if ( (v99 + 1) >= 4 )
          {
            v339 = 8 * v99 + 8;
            if ( v98 >= v100 + v339 || (v184 = v98 + v339 > v100, v102 = v94, v103 = v98, !v184) )
            {
              v340 = v101 & 0x1FFFFFFFCLL;
              v341 = (v98 + 16);
              v102 = v94 - (v101 & 0xFFFFFFFC);
              v342 = &v100[v340];
              v103 = (v98 + v340 * 8);
              v343 = (v100 + 2);
              v344 = v101 & 0x1FFFFFFFCLL;
              do
              {
                v345 = *(v343 - 1);
                v346 = *v343;
                v344 -= 4;
                v343 += 2;
                *(v341 - 1) = v345;
                *v341 = v346;
                v341 += 2;
              }
              while ( v344 );
              v100 = v342;
              if ( v101 == (v101 & 0x1FFFFFFFCLL) )
                goto LABEL_348;
            }
          }
          else
          {
            v102 = v94;
            v103 = v98;
          }
          do
          {
            v347 = *v100++;
            --v102;
            *v103++ = v347;
          }
          while ( v102 > 0 );
LABEL_348:
          v100 = *v541;
LABEL_349:
          if ( v100 )
          {
            v348 = v98;
            ___ZdaPv(v100);
            v98 = v348;
            v94 = *(a1 + 308);
          }
          *(a1 + 296) = v98;
          *(a1 + 304) = v96;
          goto LABEL_352;
        }
        v39 = a5;
      }
      else
      {
        v39 = a5;
        v38 = (a1 + 128);
        v41 = (a1 + 144);
        TargetIcon = a6;
      }
LABEL_352:
      v349 = *(a1 + 296);
      v350 = v571;
      *(a1 + 308) = v94 + 1;
      goto LABEL_519;
    case 1:
      v104 = (a1 + 312);
      String::operator=(a1 + 160, "sc/ui.sc");
      String::operator=(v545, "icon_resource_coin");
      TargetIcon = v547;
      if ( !v547 )
      {
        Instance = HomeMode::getInstance();
        HomeScreen = HomeMode::getHomeScreen(Instance);
        TargetIcon = HomeScreen::getTargetIcon(HomeScreen, 1);
      }
      *(a1 + 212) = 5;
      *(a1 + 224) = vdup_n_s32(0x3F333333u);
      *(a1 + 236) = 0x3FC000003ECCCCCDLL;
      *(a1 + 204) = 5;
      String::String(v569, "Emit_coins");
      v107 = LogicDataTables::getSoundByName(v569, 0);
      v108 = *(a1 + 308);
      v109 = v107;
      if ( v108 != *(a1 + 304) || (2 * v108 ? (v110 = 2 * v108) : (v110 = 5), v108 >= v110) )
      {
        v39 = a5;
        goto LABEL_363;
      }
      if ( v110 >> 61 )
        v111 = -1;
      else
        v111 = 8LL * v110;
      v112 = ___Znam(v111);
      v39 = a5;
      v113 = (v108 - 1);
      v114 = *v541;
      if ( v108 < 1 )
        goto LABEL_360;
      v115 = v113 + 1;
      if ( (v113 + 1) < 4 )
      {
        v116 = v108;
        v117 = v112;
        do
        {
LABEL_358:
          v359 = *v114++;
          --v116;
          *v117++ = v359;
        }
        while ( v116 > 0 );
        goto LABEL_359;
      }
      v351 = 8 * v113 + 8;
      if ( v112 < v114 + v351 )
      {
        v184 = v112 + v351 > v114;
        v116 = v108;
        v117 = v112;
        if ( v184 )
          goto LABEL_358;
      }
      v352 = v115 & 0x1FFFFFFFCLL;
      v353 = (v112 + 16);
      v116 = v108 - (v115 & 0xFFFFFFFC);
      v354 = &v114[v352];
      v117 = (v112 + v352 * 8);
      v355 = (v114 + 2);
      v356 = v115 & 0x1FFFFFFFCLL;
      do
      {
        v357 = *(v355 - 1);
        v358 = *v355;
        v356 -= 4;
        v355 += 2;
        *(v353 - 1) = v357;
        *v353 = v358;
        v353 += 2;
      }
      while ( v356 );
      v114 = v354;
      if ( v115 != (v115 & 0x1FFFFFFFCLL) )
        goto LABEL_358;
LABEL_359:
      v114 = *v541;
LABEL_360:
      if ( v114 )
      {
        v360 = v112;
        ___ZdaPv(v114);
        v112 = v360;
        v108 = *(a1 + 308);
      }
      *(a1 + 296) = v112;
      *(a1 + 304) = v110;
LABEL_363:
      v361 = *(a1 + 296);
      v316 = v546;
      *(a1 + 308) = v108 + 1;
      *(v361 + 8LL * v108) = v109;
      String::~String(v569);
      String::String(v568, "ui_coin_gain");
      v362 = LogicDataTables::getSoundByName(v568, 0);
      v363 = *(a1 + 324);
      v364 = v362;
      if ( v363 != *(a1 + 320) )
        goto LABEL_463;
      v365 = 2 * v363 ? 2 * v363 : 5;
      if ( v363 >= v365 )
        goto LABEL_463;
      if ( v365 >> 61 )
        v366 = -1;
      else
        v366 = 8LL * v365;
      v367 = ___Znam(v366);
      v368 = *v104;
      v369 = (v363 - 1);
      if ( v363 < 1 )
        goto LABEL_460;
      v370 = v369 + 1;
      if ( (v369 + 1) < 4 )
      {
        v371 = v363;
        v372 = v367;
        do
        {
LABEL_458:
          v460 = *v368++;
          --v371;
          *v372++ = v460;
        }
        while ( v371 > 0 );
        goto LABEL_459;
      }
      v452 = 8 * v369 + 8;
      if ( v367 < v368 + v452 )
      {
        v184 = v367 + v452 > v368;
        v371 = v363;
        v372 = v367;
        if ( v184 )
          goto LABEL_458;
      }
      v453 = v370 & 0x1FFFFFFFCLL;
      v454 = (v367 + 16);
      v371 = v363 - (v370 & 0xFFFFFFFC);
      v455 = &v368[v453];
      v372 = (v367 + v453 * 8);
      v456 = (v368 + 2);
      v457 = v370 & 0x1FFFFFFFCLL;
      do
      {
        v458 = *(v456 - 1);
        v459 = *v456;
        v457 -= 4;
        v456 += 2;
        *(v454 - 1) = v458;
        *v454 = v459;
        v454 += 2;
      }
      while ( v457 );
      v368 = v455;
      if ( v370 != (v370 & 0x1FFFFFFFCLL) )
        goto LABEL_458;
LABEL_459:
      v368 = *v104;
LABEL_460:
      if ( v368 )
      {
        v461 = v367;
        ___ZdaPv(v368);
        v367 = v461;
        v363 = *(a1 + 324);
      }
      *(a1 + 312) = v367;
      *(a1 + 320) = v365;
LABEL_463:
      v462 = *(a1 + 312);
      v41 = (a1 + 144);
      *(a1 + 324) = v363 + 1;
      *(v462 + 8LL * v363) = v364;
      String::~String(v568);
      v38 = (a1 + 128);
      *(a1 + 274) = 1;
      if ( !TargetIcon )
        goto LABEL_554;
      goto LABEL_500;
    case 2:
      v79 = (a1 + 312);
      String::operator=(a1 + 160, "sc/ui.sc");
      String::operator=(v545, "icon_resource_gem");
      TargetIcon = v547;
      if ( !v547 )
      {
        v80 = HomeMode::getInstance();
        v81 = HomeMode::getHomeScreen(v80);
        TargetIcon = HomeScreen::getTargetIcon(v81, 2);
      }
      *(a1 + 212) = 40;
      *(a1 + 224) = vdup_n_s32(0x3F19999Au);
      *(a1 + 236) = 0x3FC000003ECCCCCDLL;
      *(a1 + 204) = 4;
      String::String(v565, "Emit_gems");
      v82 = LogicDataTables::getSoundByName(v565, 0);
      v83 = *(a1 + 308);
      v84 = v82;
      if ( v83 != *(a1 + 304) )
      {
        v39 = a5;
        goto LABEL_330;
      }
      v39 = a5;
      if ( 2 * v83 )
        v85 = 2 * v83;
      else
        v85 = 5;
      if ( v83 >= v85 )
        goto LABEL_330;
      if ( v85 >> 61 )
        v86 = -1;
      else
        v86 = 8LL * v85;
      v87 = ___Znam(v86);
      v88 = (v83 - 1);
      v89 = *v541;
      if ( v83 < 1 )
        goto LABEL_327;
      v90 = v88 + 1;
      if ( (v88 + 1) < 4 )
      {
        v91 = v83;
        v92 = v87;
        do
        {
LABEL_325:
          v325 = *v89++;
          --v91;
          *v92++ = v325;
        }
        while ( v91 > 0 );
        goto LABEL_326;
      }
      v317 = 8 * v88 + 8;
      if ( v87 < v89 + v317 )
      {
        v184 = v87 + v317 > v89;
        v91 = v83;
        v92 = v87;
        if ( v184 )
          goto LABEL_325;
      }
      v318 = v90 & 0x1FFFFFFFCLL;
      v319 = (v87 + 16);
      v91 = v83 - (v90 & 0xFFFFFFFC);
      v320 = &v89[v318];
      v92 = (v87 + v318 * 8);
      v321 = (v89 + 2);
      v322 = v90 & 0x1FFFFFFFCLL;
      do
      {
        v323 = *(v321 - 1);
        v324 = *v321;
        v322 -= 4;
        v321 += 2;
        *(v319 - 1) = v323;
        *v319 = v324;
        v319 += 2;
      }
      while ( v322 );
      v89 = v320;
      if ( v90 != (v90 & 0x1FFFFFFFCLL) )
        goto LABEL_325;
LABEL_326:
      v89 = *v541;
LABEL_327:
      if ( v89 )
      {
        v326 = v87;
        ___ZdaPv(v89);
        v87 = v326;
        v83 = *(a1 + 308);
      }
      *(a1 + 296) = v87;
      *(a1 + 304) = v85;
LABEL_330:
      v327 = *(a1 + 296);
      v316 = v546;
      *(a1 + 308) = v83 + 1;
      *(v327 + 8LL * v83) = v84;
      String::~String(v565);
      String::String(v564, "ui_gem_gain");
      v328 = LogicDataTables::getSoundByName(v564, 0);
      v329 = *(a1 + 324);
      v330 = v328;
      if ( v329 != *(a1 + 320) )
        goto LABEL_451;
      v331 = 2 * v329 ? 2 * v329 : 5;
      if ( v329 >= v331 )
        goto LABEL_451;
      if ( v331 >> 61 )
        v332 = -1;
      else
        v332 = 8LL * v331;
      v333 = ___Znam(v332);
      v334 = *v79;
      v335 = (v329 - 1);
      if ( v329 < 1 )
        goto LABEL_448;
      v336 = v335 + 1;
      if ( (v335 + 1) < 4 )
      {
        v337 = v329;
        v338 = v333;
        do
        {
LABEL_446:
          v449 = *v334++;
          --v337;
          *v338++ = v449;
        }
        while ( v337 > 0 );
        goto LABEL_447;
      }
      v441 = 8 * v335 + 8;
      if ( v333 < v334 + v441 )
      {
        v184 = v333 + v441 > v334;
        v337 = v329;
        v338 = v333;
        if ( v184 )
          goto LABEL_446;
      }
      v442 = v336 & 0x1FFFFFFFCLL;
      v443 = (v333 + 16);
      v337 = v329 - (v336 & 0xFFFFFFFC);
      v444 = &v334[v442];
      v338 = (v333 + v442 * 8);
      v445 = (v334 + 2);
      v446 = v336 & 0x1FFFFFFFCLL;
      do
      {
        v447 = *(v445 - 1);
        v448 = *v445;
        v446 -= 4;
        v445 += 2;
        *(v443 - 1) = v447;
        *v443 = v448;
        v443 += 2;
      }
      while ( v446 );
      v334 = v444;
      if ( v336 != (v336 & 0x1FFFFFFFCLL) )
        goto LABEL_446;
LABEL_447:
      v334 = *v79;
LABEL_448:
      if ( v334 )
      {
        v450 = v333;
        ___ZdaPv(v334);
        v333 = v450;
        v329 = *(a1 + 324);
      }
      *(a1 + 312) = v333;
      *(a1 + 320) = v331;
LABEL_451:
      v451 = *(a1 + 312);
      v41 = (a1 + 144);
      *(a1 + 324) = v329 + 1;
      *(v451 + 8LL * v329) = v330;
      String::~String(v564);
      v38 = (a1 + 128);
      if ( !TargetIcon )
        goto LABEL_554;
      goto LABEL_500;
    case 3:
    case 4:
      v50 = (a1 + 312);
      String::operator=(a1 + 160, "sc/ui.sc");
      String::operator=(v545, "icon_ticket");
      if ( !v547 )
      {
        v51 = HomeMode::getInstance();
        v52 = HomeMode::getHomeScreen(v51);
        v547 = HomeScreen::getTargetIcon(v52, *(a1 + 92));
      }
      *(a1 + 212) = 5;
      *(a1 + 224) = vdup_n_s32(0x3F19999Au);
      *(a1 + 236) = 0x3FC000003ECCCCCDLL;
      *(a1 + 204) = 3;
      if ( a3 == 4 )
      {
        *(a1 + 276) = 0x3F4CCCCDBF4CCCCDLL;
        *(a1 + 275) = 1;
      }
      String::String(v563, "Emit_tickets");
      v53 = LogicDataTables::getSoundByName(v563, 0);
      v54 = *(a1 + 308);
      v39 = a5;
      v55 = v53;
      if ( v54 != *(a1 + 304) )
        goto LABEL_285;
      v56 = 2 * v54 ? 2 * v54 : 5;
      if ( v54 >= v56 )
        goto LABEL_285;
      if ( v56 >> 61 )
        v57 = -1;
      else
        v57 = 8LL * v56;
      v58 = ___Znam(v57);
      v59 = (v54 - 1);
      v60 = v58;
      v61 = *v541;
      if ( v54 < 1 )
        goto LABEL_282;
      v62 = v59 + 1;
      if ( (v59 + 1) < 4 )
      {
        v63 = v54;
        v64 = v58;
        do
        {
LABEL_280:
          v281 = *v61++;
          --v63;
          *v64++ = v281;
        }
        while ( v63 > 0 );
        goto LABEL_281;
      }
      v273 = 8 * v59 + 8;
      if ( v58 < v61 + v273 )
      {
        v184 = v58 + v273 > v61;
        v63 = v54;
        v64 = v58;
        if ( v184 )
          goto LABEL_280;
      }
      v274 = v62 & 0x1FFFFFFFCLL;
      v275 = (v58 + 16);
      v63 = v54 - (v62 & 0xFFFFFFFC);
      v276 = &v61[v274];
      v64 = (v58 + v274 * 8);
      v277 = (v61 + 2);
      v278 = v62 & 0x1FFFFFFFCLL;
      do
      {
        v279 = *(v277 - 1);
        v280 = *v277;
        v278 -= 4;
        v277 += 2;
        *(v275 - 1) = v279;
        *v275 = v280;
        v275 += 2;
      }
      while ( v278 );
      v61 = v276;
      if ( v62 != (v62 & 0x1FFFFFFFCLL) )
        goto LABEL_280;
LABEL_281:
      v61 = *v541;
LABEL_282:
      if ( v61 )
      {
        ___ZdaPv(v61);
        v54 = *(a1 + 308);
      }
      *(a1 + 296) = v60;
      *(a1 + 304) = v56;
LABEL_285:
      v282 = *(a1 + 296);
      TargetIcon = v547;
      *(a1 + 308) = v54 + 1;
      *(v282 + 8LL * v54) = v55;
      String::~String(v563);
      String::String(v562, "ui_ticket_gain");
      v283 = LogicDataTables::getSoundByName(v562, 0);
      v284 = *(a1 + 324);
      v285 = v283;
      if ( v284 != *(a1 + 320) )
        goto LABEL_318;
      v286 = 2 * v284 ? 2 * v284 : 5;
      if ( v284 >= v286 )
        goto LABEL_318;
      if ( v286 >> 61 )
        v287 = -1;
      else
        v287 = 8LL * v286;
      v288 = ___Znam(v287);
      v289 = *v50;
      v290 = (v284 - 1);
      v291 = v288;
      if ( v284 < 1 )
        goto LABEL_315;
      v292 = v290 + 1;
      if ( (v290 + 1) < 4 )
      {
        v293 = v284;
        v294 = v288;
        do
        {
LABEL_313:
          v314 = *v289++;
          --v293;
          *v294++ = v314;
        }
        while ( v293 > 0 );
        goto LABEL_314;
      }
      v306 = 8 * v290 + 8;
      if ( v288 < v289 + v306 )
      {
        v184 = v288 + v306 > v289;
        v293 = v284;
        v294 = v288;
        if ( v184 )
          goto LABEL_313;
      }
      v307 = v292 & 0x1FFFFFFFCLL;
      v308 = (v288 + 16);
      v293 = v284 - (v292 & 0xFFFFFFFC);
      v309 = &v289[v307];
      v294 = (v288 + v307 * 8);
      v310 = (v289 + 2);
      v311 = v292 & 0x1FFFFFFFCLL;
      do
      {
        v312 = *(v310 - 1);
        v313 = *v310;
        v311 -= 4;
        v310 += 2;
        *(v308 - 1) = v312;
        *v308 = v313;
        v308 += 2;
      }
      while ( v311 );
      v289 = v309;
      if ( v292 != (v292 & 0x1FFFFFFFCLL) )
        goto LABEL_313;
LABEL_314:
      v289 = *v50;
LABEL_315:
      if ( v289 )
      {
        ___ZdaPv(v289);
        v284 = *(a1 + 324);
      }
      *(a1 + 312) = v291;
      *(a1 + 320) = v286;
LABEL_318:
      v315 = *(a1 + 312);
      v41 = (a1 + 144);
      *(a1 + 324) = v284 + 1;
      *(v315 + 8LL * v284) = v285;
      String::~String(v562);
      v316 = v546;
      v38 = (a1 + 128);
      if ( !v547 )
        goto LABEL_554;
      goto LABEL_500;
    case 5:
    case 8:
    case 13:
    case 14:
    case 15:
    case 20:
      v12 = (a1 + 312);
      String::operator=(a1 + 160, "sc/ui.sc");
      String::operator=(v545, "icon_resource_key");
      if ( !v547 )
      {
        v13 = HomeMode::getInstance();
        v14 = HomeMode::getHomeScreen(v13);
        v547 = HomeScreen::getTargetIcon(v14, a3);
      }
      v15 = 0x3F0000003E99999ALL;
      v16 = (a1 + 128);
      if ( a3 == 20 )
        v17 = 6;
      else
        v17 = 2;
      *(a1 + 228) = 1060320051;
      *(a1 + 96) = v17;
      *(a1 + 220) = 0x3F0000003E99999ALL;
      *(a1 + 236) = 0x3FC000003E99999ALL;
      *(a1 + 244) = 1050253722;
      if ( (a3 - 13) < 2 )
      {
        v18 = (a1 + 144);
      }
      else
      {
        v18 = (a1 + 144);
        if ( a3 != 20 )
        {
          if ( a3 == 15 )
          {
            *(a1 + 288) = 0x3FE666663F99999ALL;
LABEL_59:
            v65 = 0xBF4CCCCD3F4CCCCDLL;
            goto LABEL_61;
          }
          v15 = 0x4080000040400000LL;
        }
      }
      *(a1 + 288) = v15;
      if ( a3 != 14 )
      {
        if ( a3 != 15 )
          goto LABEL_62;
        goto LABEL_59;
      }
      v65 = 0x3F4CCCCDBF4CCCCDLL;
LABEL_61:
      *(a1 + 276) = v65;
      *(a1 + 275) = 1;
LABEL_62:
      if ( a3 == 20 )
        v66 = 20;
      else
        v66 = 40;
      *(a1 + 204) = 5;
      *(a1 + 208) = v66;
      *(a1 + 212) = 2;
      String::String(v561, "Emit_keys");
      v67 = LogicDataTables::getSoundByName(v561, 0);
      v68 = *(a1 + 308);
      v69 = v67;
      if ( v68 != *(a1 + 304) )
        goto LABEL_196;
      v70 = 2 * v68 ? 2 * v68 : 5;
      if ( v68 >= v70 )
        goto LABEL_196;
      if ( v70 >> 61 )
        v71 = -1;
      else
        v71 = 8LL * v70;
      v72 = ___Znam(v71);
      v73 = (v68 - 1);
      v74 = v72;
      v75 = *v541;
      if ( v68 < 1 )
        goto LABEL_193;
      v76 = v73 + 1;
      if ( (v73 + 1) < 4 )
      {
        v77 = v68;
        v78 = v72;
        do
        {
LABEL_191:
          v192 = *v75++;
          --v77;
          *v78++ = v192;
        }
        while ( v77 > 0 );
        goto LABEL_192;
      }
      v183 = 8 * v73 + 8;
      if ( v72 < v75 + v183 )
      {
        v184 = v72 + v183 > v75;
        v77 = v68;
        v78 = v72;
        if ( v184 )
          goto LABEL_191;
      }
      v185 = v76 & 0x1FFFFFFFCLL;
      v186 = (v72 + 16);
      v77 = v68 - (v76 & 0xFFFFFFFC);
      v187 = &v75[v185];
      v78 = (v72 + v185 * 8);
      v188 = (v75 + 2);
      v189 = v76 & 0x1FFFFFFFCLL;
      do
      {
        v190 = *(v188 - 1);
        v191 = *v188;
        v189 -= 4;
        v188 += 2;
        *(v186 - 1) = v190;
        *v186 = v191;
        v186 += 2;
      }
      while ( v189 );
      v75 = v187;
      if ( v76 != (v76 & 0x1FFFFFFFCLL) )
        goto LABEL_191;
LABEL_192:
      v75 = *v541;
LABEL_193:
      if ( v75 )
      {
        ___ZdaPv(v75);
        v68 = *(a1 + 308);
      }
      *(a1 + 296) = v74;
      *(a1 + 304) = v70;
LABEL_196:
      v193 = *(a1 + 296);
      TargetIcon = v547;
      *(a1 + 308) = v68 + 1;
      *(v193 + 8LL * v68) = v69;
      String::~String(v561);
      String::String(v560, "ui_key_gain");
      v194 = LogicDataTables::getSoundByName(v560, 0);
      v195 = *(a1 + 324);
      v196 = v194;
      if ( v195 != *(a1 + 320) )
        goto LABEL_218;
      v197 = 2 * v195 ? 2 * v195 : 5;
      if ( v195 >= v197 )
        goto LABEL_218;
      if ( v197 >> 61 )
        v198 = -1;
      else
        v198 = 8LL * v197;
      v199 = ___Znam(v198);
      v200 = *v12;
      v201 = (v195 - 1);
      v202 = v199;
      if ( v195 < 1 )
        goto LABEL_215;
      v203 = v201 + 1;
      if ( (v201 + 1) < 4 )
      {
        v204 = v195;
        v205 = v199;
        do
        {
LABEL_213:
          v214 = *v200++;
          --v204;
          *v205++ = v214;
        }
        while ( v204 > 0 );
        goto LABEL_214;
      }
      v206 = 8 * v201 + 8;
      if ( v199 < v200 + v206 )
      {
        v184 = v199 + v206 > v200;
        v204 = v195;
        v205 = v199;
        if ( v184 )
          goto LABEL_213;
      }
      v207 = v203 & 0x1FFFFFFFCLL;
      v208 = (v199 + 16);
      v204 = v195 - (v203 & 0xFFFFFFFC);
      v209 = &v200[v207];
      v205 = (v199 + v207 * 8);
      v210 = (v200 + 2);
      v211 = v203 & 0x1FFFFFFFCLL;
      do
      {
        v212 = *(v210 - 1);
        v213 = *v210;
        v211 -= 4;
        v210 += 2;
        *(v208 - 1) = v212;
        *v208 = v213;
        v208 += 2;
      }
      while ( v211 );
      v200 = v209;
      if ( v203 != (v203 & 0x1FFFFFFFCLL) )
        goto LABEL_213;
LABEL_214:
      v200 = *v12;
LABEL_215:
      if ( v200 )
      {
        ___ZdaPv(v200);
        v195 = *(a1 + 324);
      }
      *(a1 + 312) = v202;
      *(a1 + 320) = v197;
LABEL_218:
      v215 = *(a1 + 312);
      v41 = v18;
      *(a1 + 324) = v195 + 1;
      *(v215 + 8LL * v195) = v196;
      v216 = v560;
      goto LABEL_499;
    case 6:
    case 9:
    case 19:
      v19 = (a1 + 312);
      String::operator=(a1 + 160, "sc/ui.sc");
      String::operator=(v545, "icon_resource_firstwin");
      TargetIcon = v547;
      if ( !v547 )
      {
        v21 = HomeMode::getInstance();
        v22 = HomeMode::getHomeScreen(v21);
        TargetIcon = HomeScreen::getTargetIcon(v22, v546);
      }
      *(a1 + 96) = 3;
      *(a1 + 228) = 1061997773;
      *(a1 + 244) = 1036831949;
      *(a1 + 204) = 5;
      *(a1 + 220) = 0x3F19999A3E99999ALL;
      *(a1 + 236) = 0x3F8000003E99999ALL;
      *(a1 + 212) = 1;
      String::String(v559, "Emit_star_keys");
      v23 = LogicDataTables::getSoundByName(v559, 0);
      v24 = *(a1 + 308);
      v25 = v23;
      if ( v24 != *(a1 + 304) )
      {
        v16 = (a1 + 128);
        goto LABEL_231;
      }
      v16 = (a1 + 128);
      if ( 2 * v24 )
        v26 = 2 * v24;
      else
        v26 = 5;
      if ( v24 >= v26 )
        goto LABEL_231;
      if ( v26 >> 61 )
        v27 = -1;
      else
        v27 = 8LL * v26;
      v28 = ___Znam(v27);
      v29 = (v24 - 1);
      v30 = *v541;
      if ( v24 < 1 )
        goto LABEL_228;
      v31 = v29 + 1;
      if ( (v29 + 1) < 4 )
      {
        v32 = v24;
        v33 = v28;
        do
        {
LABEL_226:
          v225 = *v30++;
          --v32;
          *v33++ = v225;
        }
        while ( v32 > 0 );
        goto LABEL_227;
      }
      v217 = 8 * v29 + 8;
      if ( v28 < v30 + v217 )
      {
        v184 = v28 + v217 > v30;
        v32 = v24;
        v33 = v28;
        if ( v184 )
          goto LABEL_226;
      }
      v218 = v31 & 0x1FFFFFFFCLL;
      v219 = (v28 + 16);
      v32 = v24 - (v31 & 0xFFFFFFFC);
      v220 = &v30[v218];
      v33 = (v28 + v218 * 8);
      v221 = (v30 + 2);
      v222 = v31 & 0x1FFFFFFFCLL;
      do
      {
        v223 = *(v221 - 1);
        v224 = *v221;
        v222 -= 4;
        v221 += 2;
        *(v219 - 1) = v223;
        *v219 = v224;
        v219 += 2;
      }
      while ( v222 );
      v30 = v220;
      if ( v31 != (v31 & 0x1FFFFFFFCLL) )
        goto LABEL_226;
LABEL_227:
      v30 = *v541;
LABEL_228:
      if ( v30 )
      {
        v226 = v28;
        ___ZdaPv(v30);
        v24 = *(a1 + 308);
        v28 = v226;
      }
      *(a1 + 296) = v28;
      *(a1 + 304) = v26;
LABEL_231:
      v227 = *(a1 + 296);
      *(a1 + 308) = v24 + 1;
      *(v227 + 8LL * v24) = v25;
      String::~String(v559);
      String::String(v558, "ui_star_key_gain");
      v228 = LogicDataTables::getSoundByName(v558, 0);
      v229 = *(a1 + 324);
      v230 = v228;
      if ( v229 != *(a1 + 320) )
        goto LABEL_253;
      v231 = 2 * v229 ? 2 * v229 : 5;
      if ( v229 >= v231 )
        goto LABEL_253;
      if ( v231 >> 61 )
        v232 = -1;
      else
        v232 = 8LL * v231;
      v233 = ___Znam(v232);
      v234 = *v19;
      v235 = (v229 - 1);
      v236 = v233;
      if ( v229 < 1 )
        goto LABEL_250;
      v237 = v235 + 1;
      if ( (v235 + 1) < 4 )
      {
        v238 = v229;
        v239 = v233;
        do
        {
LABEL_248:
          v248 = *v234++;
          --v238;
          *v239++ = v248;
        }
        while ( v238 > 0 );
        goto LABEL_249;
      }
      v240 = 8 * v235 + 8;
      if ( v233 < v234 + v240 )
      {
        v184 = v233 + v240 > v234;
        v238 = v229;
        v239 = v233;
        if ( v184 )
          goto LABEL_248;
      }
      v241 = v237 & 0x1FFFFFFFCLL;
      v242 = (v233 + 16);
      v238 = v229 - (v237 & 0xFFFFFFFC);
      v243 = &v234[v241];
      v239 = (v233 + v241 * 8);
      v244 = (v234 + 2);
      v245 = v237 & 0x1FFFFFFFCLL;
      do
      {
        v246 = *(v244 - 1);
        v247 = *v244;
        v245 -= 4;
        v244 += 2;
        *(v242 - 1) = v246;
        *v242 = v247;
        v242 += 2;
      }
      while ( v245 );
      v234 = v243;
      if ( v237 != (v237 & 0x1FFFFFFFCLL) )
        goto LABEL_248;
LABEL_249:
      v234 = *v19;
LABEL_250:
      if ( v234 )
      {
        ___ZdaPv(v234);
        v229 = *(a1 + 324);
      }
      *(a1 + 312) = v236;
      *(a1 + 320) = v231;
LABEL_253:
      v249 = *(a1 + 312);
      v41 = (a1 + 144);
      *(a1 + 324) = v229 + 1;
      *(v249 + 8LL * v229) = v230;
      v216 = v558;
      goto LABEL_499;
    case 7:
    case 10:
      v539 = (a1 + 312);
      String::operator=(a1 + 160, "sc/ui.sc");
      String::operator=(v545, "icon_resource_trophy");
      TargetIcon = a6;
      if ( !a6 )
      {
        v34 = HomeMode::getInstance();
        v35 = HomeMode::getHomeScreen(v34);
        TargetIcon = HomeScreen::getTargetIcon(v35, v546);
      }
      *(a1 + 220) = 0x3F0000003E99999ALL;
      *(a1 + 288) = 0x4100000040800000LL;
      *(a1 + 236) = 0x3FC000003E99999ALL;
      *(a1 + 96) = 4;
      *(a1 + 228) = 1060320051;
      *(a1 + 244) = 1050253722;
      *(a1 + 212) = 2;
      *(a1 + 204) = 0x2800000005LL;
      String::String(v557, "Emit_trophies");
      v36 = LogicDataTables::getSoundByName(v557, 0);
      v37 = *(a1 + 308);
      v38 = (a1 + 128);
      v39 = a5;
      v40 = v36;
      if ( v37 != *(a1 + 304) )
      {
        v41 = (a1 + 144);
        goto LABEL_264;
      }
      v41 = (a1 + 144);
      if ( 2 * v37 )
        v42 = 2 * v37;
      else
        v42 = 5;
      if ( v37 >= v42 )
        goto LABEL_264;
      if ( v42 >> 61 )
        v43 = -1;
      else
        v43 = 8LL * v42;
      v44 = ___Znam(v43);
      v45 = (v37 - 1);
      v46 = *v541;
      if ( v37 < 1 )
        goto LABEL_261;
      v47 = v45 + 1;
      if ( (v45 + 1) < 4 )
      {
        v48 = v37;
        v49 = v44;
        do
        {
LABEL_259:
          v258 = *v46++;
          --v48;
          *v49++ = v258;
        }
        while ( v48 > 0 );
        goto LABEL_260;
      }
      v250 = 8 * v45 + 8;
      if ( v44 < v46 + v250 )
      {
        v184 = v44 + v250 > v46;
        v48 = v37;
        v49 = v44;
        if ( v184 )
          goto LABEL_259;
      }
      v251 = v47 & 0x1FFFFFFFCLL;
      v252 = (v44 + 16);
      v48 = v37 - (v47 & 0xFFFFFFFC);
      v253 = &v46[v251];
      v49 = (v44 + v251 * 8);
      v254 = (v46 + 2);
      v255 = v47 & 0x1FFFFFFFCLL;
      do
      {
        v256 = *(v254 - 1);
        v257 = *v254;
        v255 -= 4;
        v254 += 2;
        *(v252 - 1) = v256;
        *v252 = v257;
        v252 += 2;
      }
      while ( v255 );
      v46 = v253;
      if ( v47 != (v47 & 0x1FFFFFFFCLL) )
        goto LABEL_259;
LABEL_260:
      v46 = *v541;
LABEL_261:
      if ( v46 )
      {
        v259 = v44;
        ___ZdaPv(v46);
        v37 = *(a1 + 308);
        v44 = v259;
      }
      *(a1 + 296) = v44;
      *(a1 + 304) = v42;
LABEL_264:
      v260 = *(a1 + 296);
      *(a1 + 308) = v37 + 1;
      *(v260 + 8LL * v37) = v40;
      String::~String(v557);
      String::String(v556, "ui_trophy_gain");
      v261 = LogicDataTables::getSoundByName(v556, 0);
      v262 = *(a1 + 324);
      v263 = v261;
      if ( v262 != *(a1 + 320) )
        goto LABEL_307;
      v264 = 2 * v262 ? 2 * v262 : 5;
      if ( v262 >= v264 )
        goto LABEL_307;
      if ( v264 >> 61 )
        v265 = -1;
      else
        v265 = 8LL * v264;
      v266 = ___Znam(v265);
      v267 = (v262 - 1);
      v268 = v266;
      v269 = *v539;
      if ( v262 < 1 )
        goto LABEL_304;
      v270 = v267 + 1;
      if ( (v267 + 1) < 4 )
      {
        v271 = v262;
        v272 = v266;
        do
        {
LABEL_302:
          v303 = *v269++;
          --v271;
          *v272++ = v303;
        }
        while ( v271 > 0 );
        goto LABEL_303;
      }
      v295 = 8 * v267 + 8;
      if ( v266 < v269 + v295 )
      {
        v184 = v266 + v295 > v269;
        v271 = v262;
        v272 = v266;
        if ( v184 )
          goto LABEL_302;
      }
      v296 = v270 & 0x1FFFFFFFCLL;
      v297 = (v266 + 16);
      v271 = v262 - (v270 & 0xFFFFFFFC);
      v298 = &v269[v296];
      v272 = (v266 + v296 * 8);
      v299 = (v269 + 2);
      v300 = v270 & 0x1FFFFFFFCLL;
      do
      {
        v301 = *(v299 - 1);
        v302 = *v299;
        v300 -= 4;
        v299 += 2;
        *(v297 - 1) = v301;
        *v297 = v302;
        v297 += 2;
      }
      while ( v300 );
      v269 = v298;
      if ( v270 != (v270 & 0x1FFFFFFFCLL) )
        goto LABEL_302;
LABEL_303:
      v269 = *v539;
LABEL_304:
      if ( v269 )
      {
        ___ZdaPv(v269);
        v262 = *(a1 + 324);
      }
      *(a1 + 312) = v268;
      *(a1 + 320) = v264;
LABEL_307:
      v304 = *(a1 + 312);
      v305 = v556;
      *(a1 + 324) = v262 + 1;
      goto LABEL_553;
    case 11:
      String::operator=(a1 + 160, "sc/ui.sc");
      String::operator=(v545, "icon_powerpoints");
      *(a1 + 228) = 1065353216;
      *(a1 + 244) = 1036831949;
      *(a1 + 204) = 5;
      *(a1 + 212) = 1;
      *(a1 + 220) = 0x3F8000003E99999ALL;
      *(a1 + 236) = 0x3F8000003E99999ALL;
      *(a1 + 288) = 0x3F19999A3E99999ALL;
      String::String(v570, "Emit_powerpoints");
      v161 = LogicDataTables::getSoundByName(v570, 0);
      v94 = *(a1 + 308);
      v95 = v161;
      if ( v94 != *(a1 + 304) )
      {
        v39 = a5;
        v38 = (a1 + 128);
        v41 = (a1 + 144);
        TargetIcon = a6;
        goto LABEL_518;
      }
      v41 = (a1 + 144);
      v38 = (a1 + 128);
      TargetIcon = a6;
      if ( 2 * v94 )
        v162 = 2 * v94;
      else
        v162 = 5;
      if ( v94 >= v162 )
      {
        v39 = a5;
        goto LABEL_518;
      }
      if ( v162 >> 61 )
        v163 = -1;
      else
        v163 = 8LL * v162;
      v164 = ___Znam(v163);
      v39 = a5;
      v165 = (v94 - 1);
      v166 = *v541;
      if ( v94 < 1 )
        goto LABEL_515;
      v167 = v165 + 1;
      if ( (v165 + 1) < 4 )
      {
        v168 = v94;
        v169 = v164;
        do
        {
LABEL_513:
          v506 = *v166++;
          --v168;
          *v169++ = v506;
        }
        while ( v168 > 0 );
        goto LABEL_514;
      }
      v498 = 8 * v165 + 8;
      if ( v164 < v166 + v498 )
      {
        v184 = v164 + v498 > v166;
        v168 = v94;
        v169 = v164;
        if ( v184 )
          goto LABEL_513;
      }
      v499 = v167 & 0x1FFFFFFFCLL;
      v500 = (v164 + 16);
      v168 = v94 - (v167 & 0xFFFFFFFC);
      v501 = &v166[v499];
      v169 = (v164 + v499 * 8);
      v502 = (v166 + 2);
      v503 = v167 & 0x1FFFFFFFCLL;
      do
      {
        v504 = *(v502 - 1);
        v505 = *v502;
        v503 -= 4;
        v502 += 2;
        *(v500 - 1) = v504;
        *v500 = v505;
        v500 += 2;
      }
      while ( v503 );
      v166 = v501;
      if ( v167 != (v167 & 0x1FFFFFFFCLL) )
        goto LABEL_513;
LABEL_514:
      v166 = *v541;
LABEL_515:
      if ( v166 )
      {
        v507 = v164;
        ___ZdaPv(v166);
        v164 = v507;
        v94 = *(a1 + 308);
      }
      *(a1 + 296) = v164;
      *(a1 + 304) = v162;
LABEL_518:
      v349 = *(a1 + 296);
      *(a1 + 308) = v94 + 1;
      v350 = v570;
LABEL_519:
      *(v349 + 8LL * v94) = v95;
      String::~String(v350);
      *(a1 + 274) = 0;
      v316 = v546;
      if ( !TargetIcon )
        goto LABEL_554;
      goto LABEL_500;
    case 12:
      v118 = (a1 + 312);
      String::operator=(a1 + 160, "sc/ui.sc");
      String::operator=(v545, "icon_resource_coin");
      TargetIcon = v547;
      if ( !v547 )
      {
        v119 = HomeMode::getInstance();
        v120 = HomeMode::getHomeScreen(v119);
        TargetIcon = HomeScreen::getTargetIcon(v120, 12);
      }
      *(a1 + 272) = 0;
      *(a1 + 228) = 1065353216;
      *(a1 + 244) = 1036831949;
      *(a1 + 204) = 5;
      *(a1 + 212) = 1;
      *(a1 + 220) = 0x3F8000003E99999ALL;
      *(a1 + 236) = 0x3F8000003E99999ALL;
      *(a1 + 288) = 0x3F19999A3E99999ALL;
      String::String(v567, "Emit_coins");
      v121 = LogicDataTables::getSoundByName(v567, 0);
      v122 = *(a1 + 308);
      v123 = v121;
      if ( v122 != *(a1 + 304) || (2 * v122 ? (v124 = 2 * v122) : (v124 = 5), v122 >= v124) )
      {
        v39 = a5;
        goto LABEL_385;
      }
      if ( v124 >> 61 )
        v125 = -1;
      else
        v125 = 8LL * v124;
      v126 = ___Znam(v125);
      v39 = a5;
      v127 = (v122 - 1);
      v128 = *v541;
      if ( v122 < 1 )
        goto LABEL_382;
      v129 = v127 + 1;
      if ( (v127 + 1) < 4 )
      {
        v130 = v122;
        v131 = v126;
        do
        {
LABEL_380:
          v381 = *v128++;
          --v130;
          *v131++ = v381;
        }
        while ( v130 > 0 );
        goto LABEL_381;
      }
      v373 = 8 * v127 + 8;
      if ( v126 < v128 + v373 )
      {
        v184 = v126 + v373 > v128;
        v130 = v122;
        v131 = v126;
        if ( v184 )
          goto LABEL_380;
      }
      v374 = v129 & 0x1FFFFFFFCLL;
      v375 = (v126 + 16);
      v130 = v122 - (v129 & 0xFFFFFFFC);
      v376 = &v128[v374];
      v131 = (v126 + v374 * 8);
      v377 = (v128 + 2);
      v378 = v129 & 0x1FFFFFFFCLL;
      do
      {
        v379 = *(v377 - 1);
        v380 = *v377;
        v378 -= 4;
        v377 += 2;
        *(v375 - 1) = v379;
        *v375 = v380;
        v375 += 2;
      }
      while ( v378 );
      v128 = v376;
      if ( v129 != (v129 & 0x1FFFFFFFCLL) )
        goto LABEL_380;
LABEL_381:
      v128 = *v541;
LABEL_382:
      if ( v128 )
      {
        v382 = v126;
        ___ZdaPv(v128);
        v126 = v382;
        v122 = *(a1 + 308);
      }
      *(a1 + 296) = v126;
      *(a1 + 304) = v124;
LABEL_385:
      v383 = *(a1 + 296);
      *(a1 + 308) = v122 + 1;
      *(v383 + 8LL * v122) = v123;
      String::~String(v567);
      String::String(v566, "ui_coin_gain");
      v384 = LogicDataTables::getSoundByName(v566, 0);
      v385 = *(a1 + 324);
      v316 = v546;
      v386 = v384;
      if ( v385 != *(a1 + 320) )
        goto LABEL_475;
      v387 = 2 * v385 ? 2 * v385 : 5;
      if ( v385 >= v387 )
        goto LABEL_475;
      if ( v387 >> 61 )
        v388 = -1;
      else
        v388 = 8LL * v387;
      v389 = ___Znam(v388);
      v390 = *v118;
      v391 = (v385 - 1);
      if ( v385 < 1 )
        goto LABEL_472;
      v392 = v391 + 1;
      if ( (v391 + 1) < 4 )
      {
        v393 = v385;
        v394 = v389;
        do
        {
LABEL_470:
          v471 = *v390++;
          --v393;
          *v394++ = v471;
        }
        while ( v393 > 0 );
        goto LABEL_471;
      }
      v463 = 8 * v391 + 8;
      if ( v389 < v390 + v463 )
      {
        v184 = v389 + v463 > v390;
        v393 = v385;
        v394 = v389;
        if ( v184 )
          goto LABEL_470;
      }
      v464 = v392 & 0x1FFFFFFFCLL;
      v465 = (v389 + 16);
      v393 = v385 - (v392 & 0xFFFFFFFC);
      v466 = &v390[v464];
      v394 = (v389 + v464 * 8);
      v467 = (v390 + 2);
      v468 = v392 & 0x1FFFFFFFCLL;
      do
      {
        v469 = *(v467 - 1);
        v470 = *v467;
        v468 -= 4;
        v467 += 2;
        *(v465 - 1) = v469;
        *v465 = v470;
        v465 += 2;
      }
      while ( v468 );
      v390 = v466;
      if ( v392 != (v392 & 0x1FFFFFFFCLL) )
        goto LABEL_470;
LABEL_471:
      v390 = *v118;
LABEL_472:
      if ( v390 )
      {
        v472 = v389;
        ___ZdaPv(v390);
        v389 = v472;
        v385 = *(a1 + 324);
      }
      *(a1 + 312) = v389;
      *(a1 + 320) = v387;
LABEL_475:
      v473 = *(a1 + 312);
      v41 = (a1 + 144);
      *(a1 + 324) = v385 + 1;
      *(v473 + 8LL * v385) = v386;
      String::~String(v566);
      v38 = (a1 + 128);
      *(a1 + 274) = 0;
      if ( !TargetIcon )
        goto LABEL_554;
      goto LABEL_500;
    case 16:
      v146 = (a1 + 312);
      String::operator=(a1 + 160, "sc/ui.sc");
      String::operator=(v545, "icon_resource_starpt");
      TargetIcon = v547;
      if ( !v547 )
      {
        v147 = HomeMode::getInstance();
        v148 = HomeMode::getHomeScreen(v147);
        TargetIcon = HomeScreen::getTargetIcon(v148, 16);
      }
      *(a1 + 220) = 0x3F0000003E99999ALL;
      *(a1 + 228) = 1060320051;
      *(a1 + 288) = 0x4000000000000000LL;
      *(a1 + 236) = 0x3FC000003E99999ALL;
      *(a1 + 244) = 1050253722;
      *(a1 + 212) = 5;
      *(a1 + 204) = 0x1E00000005LL;
      String::String(v555, "Emit_trophies");
      v149 = LogicDataTables::getSoundByName(v555, 0);
      v150 = *(a1 + 308);
      v16 = (a1 + 128);
      v151 = v149;
      if ( v150 != *(a1 + 304) )
      {
        v152 = (a1 + 144);
        goto LABEL_429;
      }
      v152 = (a1 + 144);
      if ( 2 * v150 )
        v153 = 2 * v150;
      else
        v153 = 5;
      if ( v150 >= v153 )
        goto LABEL_429;
      if ( v153 >> 61 )
        v154 = -1;
      else
        v154 = 8LL * v153;
      v155 = ___Znam(v154);
      v156 = (v150 - 1);
      v157 = *v541;
      if ( v150 < 1 )
        goto LABEL_426;
      v158 = v156 + 1;
      if ( (v156 + 1) < 4 )
      {
        v159 = v150;
        v160 = v155;
        do
        {
LABEL_424:
          v426 = *v157++;
          --v159;
          *v160++ = v426;
        }
        while ( v159 > 0 );
        goto LABEL_425;
      }
      v418 = 8 * v156 + 8;
      if ( v155 < v157 + v418 )
      {
        v184 = v155 + v418 > v157;
        v159 = v150;
        v160 = v155;
        if ( v184 )
          goto LABEL_424;
      }
      v419 = v158 & 0x1FFFFFFFCLL;
      v420 = (v155 + 16);
      v159 = v150 - (v158 & 0xFFFFFFFC);
      v421 = &v157[v419];
      v160 = (v155 + v419 * 8);
      v422 = (v157 + 2);
      v423 = v158 & 0x1FFFFFFFCLL;
      do
      {
        v424 = *(v422 - 1);
        v425 = *v422;
        v423 -= 4;
        v422 += 2;
        *(v420 - 1) = v424;
        *v420 = v425;
        v420 += 2;
      }
      while ( v423 );
      v157 = v421;
      if ( v158 != (v158 & 0x1FFFFFFFCLL) )
        goto LABEL_424;
LABEL_425:
      v157 = *v541;
LABEL_426:
      if ( v157 )
      {
        v427 = v155;
        ___ZdaPv(v157);
        v150 = *(a1 + 308);
        v155 = v427;
      }
      *(a1 + 296) = v155;
      *(a1 + 304) = v153;
LABEL_429:
      v428 = *(a1 + 296);
      *(a1 + 308) = v150 + 1;
      *(v428 + 8LL * v150) = v151;
      String::~String(v555);
      String::String(v554, "ui_trophy_gain");
      v429 = LogicDataTables::getSoundByName(v554, 0);
      v430 = *(a1 + 324);
      v431 = v429;
      if ( v430 != *(a1 + 320) )
        goto LABEL_498;
      v432 = 2 * v430 ? 2 * v430 : 5;
      if ( v430 >= v432 )
        goto LABEL_498;
      if ( v432 >> 61 )
        v433 = -1;
      else
        v433 = 8LL * v432;
      v434 = ___Znam(v433);
      v435 = *v146;
      v436 = (v430 - 1);
      v437 = v434;
      if ( v430 < 1 )
        goto LABEL_495;
      v438 = v436 + 1;
      if ( (v436 + 1) < 4 )
      {
        v439 = v430;
        v440 = v434;
        do
        {
LABEL_493:
          v492 = *v435++;
          --v439;
          *v440++ = v492;
        }
        while ( v439 > 0 );
        goto LABEL_494;
      }
      v484 = 8 * v436 + 8;
      if ( v434 < v435 + v484 )
      {
        v184 = v434 + v484 > v435;
        v439 = v430;
        v440 = v434;
        if ( v184 )
          goto LABEL_493;
      }
      v485 = v438 & 0x1FFFFFFFCLL;
      v486 = (v434 + 16);
      v439 = v430 - (v438 & 0xFFFFFFFC);
      v487 = &v435[v485];
      v440 = (v434 + v485 * 8);
      v488 = (v435 + 2);
      v489 = v438 & 0x1FFFFFFFCLL;
      do
      {
        v490 = *(v488 - 1);
        v491 = *v488;
        v489 -= 4;
        v488 += 2;
        *(v486 - 1) = v490;
        *v486 = v491;
        v486 += 2;
      }
      while ( v489 );
      v435 = v487;
      if ( v438 != (v438 & 0x1FFFFFFFCLL) )
        goto LABEL_493;
LABEL_494:
      v435 = *v146;
LABEL_495:
      if ( v435 )
      {
        ___ZdaPv(v435);
        v430 = *(a1 + 324);
      }
      *(a1 + 312) = v437;
      *(a1 + 320) = v432;
LABEL_498:
      v493 = *(a1 + 312);
      v41 = v152;
      *(a1 + 324) = v430 + 1;
      *(v493 + 8LL * v430) = v431;
      v216 = v554;
      goto LABEL_499;
    case 17:
      v540 = (a1 + 312);
      String::operator=(a1 + 160, "sc/ui.sc");
      String::operator=(v545, "icon_pro_league");
      TargetIcon = a6;
      if ( !a6 )
      {
        v170 = HomeMode::getInstance();
        v171 = HomeMode::getHomeScreen(v170);
        TargetIcon = HomeScreen::getTargetIcon(v171, 17);
      }
      *(a1 + 228) = 1060320051;
      *(a1 + 244) = 1036831949;
      *(a1 + 212) = 2;
      *(a1 + 220) = 0x3DCCCCCD3E99999ALL;
      *(a1 + 236) = 0x3FC000003E99999ALL;
      *(a1 + 288) = 0x3FCCCCCD3F19999ALL;
      *(a1 + 204) = 0x2800000005LL;
      String::String(v553, "Emit_trophies");
      v172 = LogicDataTables::getSoundByName(v553, 0);
      v173 = *(a1 + 308);
      v38 = (a1 + 128);
      v41 = (a1 + 144);
      v39 = a5;
      v174 = v172;
      if ( v173 != *(a1 + 304) )
        goto LABEL_531;
      v175 = 2 * v173 ? 2 * v173 : 5;
      if ( v173 >= v175 )
        goto LABEL_531;
      if ( v175 >> 61 )
        v176 = -1;
      else
        v176 = 8LL * v175;
      v177 = ___Znam(v176);
      v178 = (v173 - 1);
      v179 = *v541;
      if ( v173 < 1 )
        goto LABEL_528;
      v180 = v178 + 1;
      if ( (v178 + 1) < 4 )
      {
        v181 = v173;
        v182 = v177;
        do
        {
LABEL_526:
          v516 = *v179++;
          --v181;
          *v182++ = v516;
        }
        while ( v181 > 0 );
        goto LABEL_527;
      }
      v508 = 8 * v178 + 8;
      if ( v177 < v179 + v508 )
      {
        v184 = v177 + v508 > v179;
        v181 = v173;
        v182 = v177;
        if ( v184 )
          goto LABEL_526;
      }
      v509 = v180 & 0x1FFFFFFFCLL;
      v510 = (v177 + 16);
      v181 = v173 - (v180 & 0xFFFFFFFC);
      v511 = &v179[v509];
      v182 = (v177 + v509 * 8);
      v512 = (v179 + 2);
      v513 = v180 & 0x1FFFFFFFCLL;
      do
      {
        v514 = *(v512 - 1);
        v515 = *v512;
        v513 -= 4;
        v512 += 2;
        *(v510 - 1) = v514;
        *v510 = v515;
        v510 += 2;
      }
      while ( v513 );
      v179 = v511;
      if ( v180 != (v180 & 0x1FFFFFFFCLL) )
        goto LABEL_526;
LABEL_527:
      v179 = *v541;
LABEL_528:
      if ( v179 )
      {
        v517 = v177;
        ___ZdaPv(v179);
        v173 = *(a1 + 308);
        v177 = v517;
      }
      *(a1 + 296) = v177;
      *(a1 + 304) = v175;
LABEL_531:
      v518 = *(a1 + 296);
      *(a1 + 308) = v173 + 1;
      *(v518 + 8LL * v173) = v174;
      String::~String(v553);
      String::String(v552, "ui_trophy_gain");
      v519 = LogicDataTables::getSoundByName(v552, 0);
      v262 = *(a1 + 324);
      v263 = v519;
      if ( v262 != *(a1 + 320) )
        goto LABEL_552;
      v520 = 2 * v262 ? 2 * v262 : 5;
      if ( v262 >= v520 )
        goto LABEL_552;
      if ( v520 >> 61 )
        v521 = -1;
      else
        v521 = 8LL * v520;
      v522 = ___Znam(v521);
      v523 = (v262 - 1);
      v524 = v522;
      v525 = *v540;
      if ( v262 < 1 )
        goto LABEL_549;
      v526 = v523 + 1;
      if ( (v523 + 1) < 4 )
      {
        v527 = v262;
        v528 = v522;
        do
        {
LABEL_547:
          v537 = *v525++;
          --v527;
          *v528++ = v537;
        }
        while ( v527 > 0 );
        goto LABEL_548;
      }
      v529 = 8 * v523 + 8;
      if ( v522 < v525 + v529 )
      {
        v184 = v522 + v529 > v525;
        v527 = v262;
        v528 = v522;
        if ( v184 )
          goto LABEL_547;
      }
      v530 = v526 & 0x1FFFFFFFCLL;
      v531 = (v522 + 16);
      v527 = v262 - (v526 & 0xFFFFFFFC);
      v532 = &v525[v530];
      v528 = (v522 + v530 * 8);
      v533 = (v525 + 2);
      v534 = v526 & 0x1FFFFFFFCLL;
      do
      {
        v535 = *(v533 - 1);
        v536 = *v533;
        v534 -= 4;
        v533 += 2;
        *(v531 - 1) = v535;
        *v531 = v536;
        v531 += 2;
      }
      while ( v534 );
      v525 = v532;
      if ( v526 != (v526 & 0x1FFFFFFFCLL) )
        goto LABEL_547;
LABEL_548:
      v525 = *v540;
LABEL_549:
      if ( v525 )
      {
        ___ZdaPv(v525);
        v262 = *(a1 + 324);
      }
      *(a1 + 312) = v524;
      *(a1 + 320) = v520;
LABEL_552:
      v304 = *(a1 + 312);
      *(a1 + 324) = v262 + 1;
      v305 = v552;
LABEL_553:
      *(v304 + 8LL * v262) = v263;
      String::~String(v305);
      v316 = v546;
      if ( !TargetIcon )
        goto LABEL_554;
      goto LABEL_500;
    case 18:
      v132 = (a1 + 312);
      String::operator=(a1 + 160, "sc/ui.sc");
      String::operator=(v545, "icon_championship_challenge");
      TargetIcon = v547;
      if ( !v547 )
      {
        v133 = HomeMode::getInstance();
        v134 = HomeMode::getHomeScreen(v133);
        TargetIcon = HomeScreen::getTargetIcon(v134, 18);
      }
      *(a1 + 228) = 1060320051;
      *(a1 + 244) = 1036831949;
      *(a1 + 204) = 5;
      *(a1 + 220) = 0x3DCCCCCD3E99999ALL;
      *(a1 + 236) = 0x3FC000003E99999ALL;
      *(a1 + 288) = 0x3FCCCCCD3F19999ALL;
      *(a1 + 212) = 2;
      String::String(v551, "Emit_trophies");
      v135 = LogicDataTables::getSoundByName(v551, 0);
      v136 = *(a1 + 308);
      v16 = (a1 + 128);
      v137 = v135;
      if ( v136 != *(a1 + 304) )
        goto LABEL_407;
      v138 = 2 * v136 ? 2 * v136 : 5;
      if ( v136 >= v138 )
        goto LABEL_407;
      if ( v138 >> 61 )
        v139 = -1;
      else
        v139 = 8LL * v138;
      v140 = ___Znam(v139);
      v141 = (v136 - 1);
      v142 = *v541;
      if ( v136 < 1 )
        goto LABEL_404;
      v143 = v141 + 1;
      if ( (v141 + 1) < 4 )
      {
        v144 = v136;
        v145 = v140;
        do
        {
LABEL_402:
          v403 = *v142++;
          --v144;
          *v145++ = v403;
        }
        while ( v144 > 0 );
        goto LABEL_403;
      }
      v395 = 8 * v141 + 8;
      if ( v140 < v142 + v395 )
      {
        v184 = v140 + v395 > v142;
        v144 = v136;
        v145 = v140;
        if ( v184 )
          goto LABEL_402;
      }
      v396 = v143 & 0x1FFFFFFFCLL;
      v397 = (v140 + 16);
      v144 = v136 - (v143 & 0xFFFFFFFC);
      v398 = &v142[v396];
      v145 = (v140 + v396 * 8);
      v399 = (v142 + 2);
      v400 = v143 & 0x1FFFFFFFCLL;
      do
      {
        v401 = *(v399 - 1);
        v402 = *v399;
        v400 -= 4;
        v399 += 2;
        *(v397 - 1) = v401;
        *v397 = v402;
        v397 += 2;
      }
      while ( v400 );
      v142 = v398;
      if ( v143 != (v143 & 0x1FFFFFFFCLL) )
        goto LABEL_402;
LABEL_403:
      v142 = *v541;
LABEL_404:
      if ( v142 )
      {
        v404 = v140;
        ___ZdaPv(v142);
        v136 = *(a1 + 308);
        v140 = v404;
      }
      *(a1 + 296) = v140;
      *(a1 + 304) = v138;
LABEL_407:
      v405 = *(a1 + 296);
      *(a1 + 308) = v136 + 1;
      *(v405 + 8LL * v136) = v137;
      String::~String(v551);
      String::String(v550, "ui_trophy_gain");
      v406 = LogicDataTables::getSoundByName(v550, 0);
      v407 = *(a1 + 324);
      v408 = v406;
      if ( v407 != *(a1 + 320) )
        goto LABEL_487;
      v409 = 2 * v407 ? 2 * v407 : 5;
      if ( v407 >= v409 )
        goto LABEL_487;
      if ( v409 >> 61 )
        v410 = -1;
      else
        v410 = 8LL * v409;
      v411 = ___Znam(v410);
      v412 = *v132;
      v413 = (v407 - 1);
      v414 = v411;
      if ( v407 < 1 )
        goto LABEL_484;
      v415 = v413 + 1;
      if ( (v413 + 1) < 4 )
      {
        v416 = v407;
        v417 = v411;
        do
        {
LABEL_482:
          v482 = *v412++;
          --v416;
          *v417++ = v482;
        }
        while ( v416 > 0 );
        goto LABEL_483;
      }
      v474 = 8 * v413 + 8;
      if ( v411 < v412 + v474 )
      {
        v184 = v411 + v474 > v412;
        v416 = v407;
        v417 = v411;
        if ( v184 )
          goto LABEL_482;
      }
      v475 = v415 & 0x1FFFFFFFCLL;
      v476 = (v411 + 16);
      v416 = v407 - (v415 & 0xFFFFFFFC);
      v477 = &v412[v475];
      v417 = (v411 + v475 * 8);
      v478 = (v412 + 2);
      v479 = v415 & 0x1FFFFFFFCLL;
      do
      {
        v480 = *(v478 - 1);
        v481 = *v478;
        v479 -= 4;
        v478 += 2;
        *(v476 - 1) = v480;
        *v476 = v481;
        v476 += 2;
      }
      while ( v479 );
      v412 = v477;
      if ( v415 != (v415 & 0x1FFFFFFFCLL) )
        goto LABEL_482;
LABEL_483:
      v412 = *v132;
LABEL_484:
      if ( v412 )
      {
        ___ZdaPv(v412);
        v407 = *(a1 + 324);
      }
      *(a1 + 312) = v414;
      *(a1 + 320) = v409;
LABEL_487:
      v483 = *(a1 + 312);
      v41 = (a1 + 144);
      v216 = v550;
      *(a1 + 324) = v407 + 1;
      *(v483 + 8LL * v407) = v408;
LABEL_499:
      String::~String(v216);
      v316 = v546;
      v38 = v16;
      v39 = a5;
      if ( TargetIcon )
      {
LABEL_500:
        DisplayObject::getGlobalBounds(v543, v38, 0);
        if ( v39 )
        {
          DisplayObject::getGlobalBounds(TargetIcon, v41, 0);
          v494 = a4;
        }
        else
        {
          v39 = *(TargetIcon + 48);
          v497 = *(TargetIcon + 56);
          DisplayObject::getGlobalBounds(TargetIcon, v41, 0);
          v494 = a4;
          if ( !v39 )
            goto LABEL_504;
          if ( v497 != -1 )
          {
            Sprite::addChildAt(v39, a1, v497);
            goto LABEL_503;
          }
        }
        Sprite::addChild(v39, a1);
LABEL_503:
        DisplayObject::globalToLocal(v39, v38, (a1 + 132), *(a1 + 128), *(a1 + 132));
        DisplayObject::globalToLocal(v39, (a1 + 136), (a1 + 140), *(a1 + 136), *(a1 + 140));
        DisplayObject::globalToLocal(v39, v41, (a1 + 148), *(a1 + 144), *(a1 + 148));
        DisplayObject::globalToLocal(v39, (a1 + 152), (a1 + 156), *(a1 + 152), *(a1 + 156));
LABEL_504:
        v495 = Rect::getWidth(v38) * 0.5;
        Height = Rect::getHeight(v38);
        *(a1 + 232) = sqrtf((v495 * v495) + ((Height * 0.5) * (Height * 0.5)));
        goto LABEL_557;
      }
LABEL_554:
      v494 = a4;
      if ( *v545 )
      {
        String::valueOf(v316, v548);
        operator+("data gained: failed to find target object for type: ", v548, v549);
        Debugger::error(v549);
        String::~String(v549);
        String::~String(v548);
      }
      DisplayObject::getGlobalBounds(v543, v38, 0);
LABEL_557:
      DataGained::setValue(a1, v494);
      v538 = *(a1 + 104);
      if ( v538 )
        *(v538 + 8) = *(a1 + 274);
      return;
    default:
      v38 = (a1 + 128);
      v316 = a3;
      v39 = a5;
      v41 = (a1 + 144);
      TargetIcon = a6;
      if ( !a6 )
        goto LABEL_554;
      goto LABEL_500;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D70FA8: using guessed type void (__fastcall *off_D70FA8[2])(DataGained *__hidden this);

//----- (00000000006EA6E4) ----------------------------------------------------
float32x4_t *__fastcall DataGained::addSourceOffset(float32x4_t *result, float a2, float a3)
{
  float32x4_t v3; // q2
  __int64 v4; // x20
  float32x4_t *v5; // x19
  float v6; // s0
  __int64 v7; // x19
  float v8; // s0

  v3.n128_u64[0] = __PAIR64__(LODWORD(a3), LODWORD(a2));
  v4 = result[6].n128_i64[1];
  v3.n128_u64[1] = __PAIR64__(LODWORD(a3), LODWORD(a2));
  result[8] = vaddq_f32(result[8], v3);
  if ( v4 )
  {
    v5 = result;
    v6 = DisplayObject::getX(v4);
    DisplayObject::setX(v4, v6 + a2);
    v7 = v5[6].n128_i64[1];
    v8 = DisplayObject::getY(v7);
    return DisplayObject::setY(v7, v8 + a3);
  }
  return result;
}

//----- (0000000000702590) ----------------------------------------------------
float DataGained::frand()
{
  return (__rand() % 10000) * 0.0001;
}

//----- (000000000072EB80) ----------------------------------------------------
__int64 __fastcall DataGained::getTypeForData(__int64 a1)
{
  void *Name; // x0
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( LogicDataTables::getHeroLvlUpMaterialData() == a1 )
    return 0;
  Name = LogicData::getName(a1);
  operator+("[DataGained] no data gained type for data ", Name, v4);
  Debugger::error(v4);
  String::~String(v4);
  return 21;
}

//----- (00000000007CB450) ----------------------------------------------------
float __fastcall DataGained::spline(float a1, float a2, float a3, float a4, float a5)
{
  return ((a2 + a2)
        + (((a3 - a1) + ((((((a1 + a1) + (a2 * -5.0)) + (a3 * 4.0)) - a4) + (((a4 - a1) + ((a2 - a3) * 3.0)) * a5)) * a5))
         * a5))
       * 0.5;
}

//----- (00000000008B47C4) ----------------------------------------------------
__int64 __fastcall DataGained::getTextColorForType(int a1)
{
  if ( (a1 - 1) > 4 )
    return 0xFFFFFFFFLL;
  else
    return switch_table__ZN10DataGained19getTextColorForTypeENS_4TypeE_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2021[a1 - 1];
}
// D8F368: using guessed type unsigned int switch_table__ZN10DataGained19getTextColorForTypeENS_4TypeE_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2021[5];

//----- (00000000008FD3C0) ----------------------------------------------------
void __fastcall DataGained::setValue(__int64 a1, int a2)
{
  __int64 v3; // x0
  char v5; // w8
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x21
  __int64 StringObject; // x0
  unsigned int v9; // w8
  unsigned int v10; // w8
  __int64 MovieClip; // x0
  int v12; // w24
  __int64 v13; // x21
  float MidX; // s8
  float MidY; // s1
  int v16; // w8
  int v17; // w9
  int v18; // w10
  int v19; // w8
  float v20; // s0
  float v21; // s1
  _QWORD v22[3]; // [xsp+8h] [xbp-58h] BYREF

  v22[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 < 1 )
  {
    Debugger::warning();
    return;
  }
  v3 = *(a1 + 104);
  if ( v3 )
    goto LABEL_3;
  if ( *(a1 + 274) )
  {
    MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "resource_floater");
    *(a1 + 104) = MovieClip;
    MovieClip::gotoAndStopFrameIndex(MovieClip, 0);
    DisplayObject::setAlpha(*(a1 + 104), 1.0);
    v12 = *(a1 + 92);
    v13 = *(a1 + 104);
    MidX = Rect::getMidX((a1 + 128));
    if ( v12 == 15 )
      MidY = *(a1 + 140);
    else
      MidY = Rect::getMidY(a1 + 128);
    DisplayObject::setPixelSnappedXY(v13, MidX, MidY);
    Sprite::addChild(a1, *(a1 + 104));
    v3 = *(a1 + 104);
    if ( v3 )
    {
LABEL_3:
      v5 = 0;
      *(v3 + 8) = *(a1 + 116) < 0.001;
      goto LABEL_4;
    }
    v5 = 1;
  }
  else
  {
    v3 = 0;
    v5 = 1;
  }
LABEL_4:
  if ( *(a1 + 120) != a2 )
  {
    if ( (v5 & 1) == 0 )
    {
      MovieClipByName = MovieClip::getMovieClipByName(v3, "floater");
      TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
      TextField::setNumberText(TextFieldByName, a2, 1);
      StringObject = TextField::getStringObject(TextFieldByName);
      operator+("+", StringObject, v22);
      TextField::setText(TextFieldByName, v22);
      String::~String(v22);
      v9 = *(a1 + 92) - 1;
      if ( v9 > 4 )
        v10 = -1;
      else
        v10 = switch_table__ZN10DataGained19getTextColorForTypeENS_4TypeE_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2021[v9];
      *(TextFieldByName + 64) = v10;
    }
    v16 = *(a1 + 248);
    *(a1 + 120) = a2;
    if ( v16 )
    {
      if ( *(a1 + 204) <= a2 )
        v17 = *(a1 + 204);
      else
        v17 = a2;
      v18 = a2 / *(a1 + 212);
      v19 = v17;
      if ( v18 >= v17 )
      {
        v19 = *(a1 + 208);
        if ( v18 <= v19 )
          v19 = a2 / *(a1 + 212);
      }
      v20 = 0.5;
      v21 = (v19 / v17) * 0.5;
      *(a1 + 192) = v19;
      if ( v21 >= 0.5 )
      {
        v20 = 0.8;
        if ( v21 <= 0.8 )
          v20 = (v19 / v17) * 0.5;
      }
      *(a1 + 220) = v20;
      *(a1 + 216) = 0;
      *(a1 + 196) = 0;
      *(a1 + 200) = a2 / v19;
    }
  }
}
// D8F368: using guessed type unsigned int switch_table__ZN10DataGained19getTextColorForTypeENS_4TypeE_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2021[5];

//----- (000000000090CBE4) ----------------------------------------------------
__int64 __fastcall DataGained::setParticleFlyOutTime(__int64 result, float a2)
{
  *(result + 236) = a2;
  return result;
}

//----- (000000000090E5D0) ----------------------------------------------------
// Alternative name is '_ZN10DataGainedD1Ev'
double __fastcall DataGained::~DataGained(__int64 a1)
{
  void *v1; // x20
  _QWORD *v2; // x21
  int v4; // w9
  __int64 v5; // x22
  int v6; // w23
  int v7; // w20
  __int64 v8; // x24
  int i; // w25
  __int64 v10; // x12
  int v11; // w11
  __int64 *v12; // x10
  __int64 v13; // x0
  int v14; // w8
  unsigned __int64 v15; // x11
  __int64 v16; // x9
  _OWORD *v17; // x12
  __int128 v18; // q1
  _QWORD *v19; // x9
  void *v20; // x0
  void *v21; // x0
  void *v22; // x0

  *a1 = off_D70FA8;
  v2 = (a1 + 104);
  v1 = *(a1 + 104);
  if ( v1 )
  {
    MovieClip::~MovieClip(*(a1 + 104));
    ___ZdlPv(v1);
  }
  v4 = *(a1 + 340);
  *(a1 + 104) = 0;
  if ( v4 >= 1 )
  {
    v5 = v4;
    v6 = ~v4;
    v7 = 0;
    v8 = v4 + 1LL;
    for ( i = ~v4; ; ++i )
    {
      v10 = *(a1 + 328);
      v11 = v5--;
      v12 = (v10 + 8 * v5);
      v13 = *v12;
      *(a1 + 340) = v4 - 1;
      if ( v4 > v11 )
      {
        v14 = v4 - 1 - v5;
        if ( v14 >= 1 )
        {
          v15 = (v4 + v7 + v6) + 1LL;
          if ( v15 < 4 )
            goto LABEL_11;
          v14 -= v15 & 0xFFFFFFFC;
          v12 += v15 & 0x1FFFFFFFCLL;
          v16 = ((v4 + i) + 1LL) & 0x1FFFFFFFCLL;
          v17 = (v10 + 8 * v8);
          do
          {
            v18 = *(v17 + 8);
            v16 -= 4;
            *(v17 - 1) = *(v17 - 8);
            *v17 = v18;
            v17 += 2;
          }
          while ( v16 );
          if ( v15 != (v15 & 0x1FFFFFFFCLL) )
          {
LABEL_11:
            v19 = v12 + 1;
            do
            {
              --v14;
              *(v19 - 1) = *v19;
              ++v19;
            }
            while ( v14 > 0 );
          }
        }
      }
      if ( v13 )
        (*(*v13 + 8LL))(v13);
      if ( v5 < 1 )
        break;
      v4 = *(a1 + 340);
      ++v7;
      --v8;
    }
  }
  *(a1 + 256) = 0;
  *(a1 + 92) = 0;
  *(a1 + 96) = 0;
  *v2 = 0;
  v2[1] = 0;
  *(a1 + 212) = 0;
  *(a1 + 324) = 0;
  *(a1 + 308) = 0;
  *(a1 + 340) = 0;
  *(a1 + 120) = 0xFFFFFFFFLL;
  String::operator=(a1 + 160, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1991);
  String::operator=(a1 + 176, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1991);
  *(a1 + 208) = 100;
  *(a1 + 248) = 1;
  *(a1 + 344) = 6;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 288) = 0;
  *(a1 + 216) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 277) = 0;
  v20 = *(a1 + 328);
  if ( v20 )
    ___ZdaPv(v20);
  *(a1 + 328) = 0;
  *(a1 + 336) = 0;
  v21 = *(a1 + 312);
  if ( v21 )
    ___ZdaPv(v21);
  *(a1 + 312) = 0;
  *(a1 + 320) = 0;
  v22 = *(a1 + 296);
  if ( v22 )
    ___ZdaPv(v22);
  *(a1 + 296) = 0;
  *(a1 + 304) = 0;
  String::~String(a1 + 176);
  String::~String(a1 + 160);
  Rect::~Rect((a1 + 144));
  Rect::~Rect((a1 + 128));
  return Sprite::~Sprite(a1);
}
// D70FA8: using guessed type void (__fastcall *off_D70FA8[2])(DataGained *__hidden this);

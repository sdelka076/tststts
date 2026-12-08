//
// Group: SoundManager
// Total functions: 27
//

//----- (000000000019D14C) ----------------------------------------------------
float __fastcall SoundManager::getMusicDuration(__int64 a1)
{
  return *(a1 + 36);
}

//----- (00000000001BB3CC) ----------------------------------------------------
__int64 __fastcall SoundManager::playSound(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        char a6,
        float a7,
        float a8,
        float a9,
        float a10)
{
  __int64 Instance; // x0
  int v21; // w2
  int v22; // w3
  __int64 v23; // x8
  FMOD::System ***v24; // x22
  __int64 v25; // x13
  char v26; // w11
  int v27; // w12
  int v28; // w10
  int v29; // w9
  int v30; // w16
  __int64 v31; // x16
  __int64 v32; // x15
  __int64 v33; // x14
  __int64 v34; // x13
  char v35; // w16
  __int64 v36; // x0
  unsigned __int64 v37; // x1
  float v38; // s0
  float v39; // s1
  float *v40; // x14
  bool v41; // cc
  __int64 v42; // x24
  __int64 v43; // x12
  int v44; // w10
  int **v45; // x11
  int *v46; // x24
  unsigned __int64 v47; // x8
  _OWORD *v48; // x12
  __int64 v49; // x13
  __int128 v50; // q1
  _QWORD *v51; // x8
  const char *v52; // x8
  const char *v53; // x25
  const char *v54; // t1
  const char *v55; // x0
  unsigned int Sound; // w0
  unsigned int v57; // w25
  int v58; // w0
  __int64 v59; // x8
  int v60; // w26
  char v61; // w23
  __int64 v62; // x10
  __int64 v63; // x9
  int v64; // w13
  _DWORD *v65; // x0
  int v67; // w11
  unsigned __int64 v68; // x15
  __int64 v69; // x12
  __int64 v70; // x8
  _OWORD *v71; // x9
  __int128 v72; // q1
  _QWORD *v73; // x8
  int v74; // w8
  long double SoundLengthSeconds; // q0
  int v76; // w25
  int v77; // w23
  __int64 v78; // x0
  char *v79; // x21
  __int64 *v80; // x0
  __int64 v81; // x8
  __int64 v82; // x9
  char *v83; // x8
  __int64 v84; // x8
  __int64 v85; // x8
  _OWORD *v86; // x12
  __int64 *v87; // x11
  __int128 *v88; // x13
  __int64 v89; // x14
  __int128 v90; // q0
  __int128 v91; // q1
  __int64 v92; // t1
  __int64 v93; // x8
  __int64 v94; // x8
  int v95; // w21
  int v96; // w22
  __int64 v97; // x0
  unsigned __int64 v98; // x0
  __int64 *v99; // x8
  __int64 v100; // x9
  unsigned __int64 v101; // x20
  __int64 v102; // x11
  int v103; // w9
  _QWORD *v104; // x10
  __int64 v105; // x9
  __int64 v106; // x10
  _OWORD *v107; // x14
  __int64 *v108; // x13
  __int128 *v109; // x8
  __int64 v110; // x15
  __int128 v111; // q0
  __int128 v112; // q1
  __int64 v113; // t1
  __int64 v114; // x8

  if ( !*(a1 + 156) )
    return 0;
  Instance = SoundSystem::getInstance();
  v23 = *(a1 + 84);
  v24 = Instance;
  if ( v23 < 1 )
  {
    v28 = 0;
    v27 = 0;
    v26 = 0;
    v29 = -1;
  }
  else
  {
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = -1;
    do
    {
      v31 = *(*(a1 + 72) + 8 * v25);
      if ( *(v31 + 8) == a5 )
      {
        ++v27;
        if ( *(v31 + 36) > (*(v31 + 40) + -0.01) )
          v26 |= *(v31 + 48) == 0;
      }
      v30 = *(v31 + 4);
      if ( v30 > v28 )
        v29 = v25;
      ++v25;
      if ( v30 > v28 )
        v28 = v30;
    }
    while ( v25 < v23 );
  }
  v32 = *(a1 + 68);
  if ( v32 < 1 )
    goto LABEL_27;
  v33 = *(a1 + 56);
  if ( v32 == 1 )
  {
    v34 = *(a1 + 68);
LABEL_23:
    v40 = (v33 + 8 * v34 - 4);
    do
    {
      --v34;
      if ( *v40 > 0.0 )
        v26 |= *(v40 - 1) == a5;
      v40 -= 2;
    }
    while ( v34 > 0 );
    goto LABEL_27;
  }
  v35 = 0;
  v34 = v32 - (v32 & 0xFFFFFFFFFFFFFFFELL);
  v36 = v33 + 8 * v32 - 8;
  v37 = v32 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    v38 = *(v36 + 4);
    v39 = *(v36 - 4);
    if ( v38 > 0.0 )
      v21 = *v36;
    if ( v39 > 0.0 )
      v22 = *(v36 - 8);
    LOBYTE(v22) = v22 == a5;
    v26 |= v38 > 0.0 && v21 == a5;
    v21 = (v39 > 0.0) & v22;
    v37 -= 2LL;
    v35 |= v21;
    v36 -= 16;
  }
  while ( v37 );
  v26 |= v35;
  if ( (v32 & 0xFFFFFFFFFFFFFFFELL) != v32 )
    goto LABEL_23;
LABEL_27:
  v41 = v27 < a4;
  v42 = 0;
  if ( v41 && (v26 & 1) == 0 )
  {
    if ( v23 < 30 )
      goto LABEL_43;
    if ( v28 > a3 )
    {
      v43 = *(a1 + 72);
      v44 = v23 - 1 - v29;
      v45 = (v43 + 8LL * v29);
      v46 = *v45;
      *(a1 + 84) = v23 - 1;
      if ( v23 - 1 > v29 && v44 >= 1 )
      {
        v47 = (v23 - v29 - 2) + 1LL;
        if ( v47 < 4 )
          goto LABEL_38;
        v44 -= v47 & 0xFFFFFFFC;
        v45 += v47 & 0x1FFFFFFFCLL;
        v48 = (v43 + 8LL * v29 + 16);
        v49 = v47 & 0x1FFFFFFFCLL;
        do
        {
          v50 = *(v48 + 8);
          v49 -= 4;
          *(v48 - 1) = *(v48 - 8);
          *v48 = v50;
          v48 += 2;
        }
        while ( v49 );
        if ( v47 != (v47 & 0x1FFFFFFFCLL) )
        {
LABEL_38:
          v51 = v45 + 1;
          do
          {
            --v44;
            *(v51 - 1) = *v51;
            ++v51;
          }
          while ( v44 > 0 );
        }
      }
      if ( (SoundSystem::isPlaying(v24, v46[11]) & 1) != 0 )
        SoundSystem::stopChannel(v24, v46[11]);
      ___ZdlPv(v46);
LABEL_43:
      v54 = *(a2 + 8);
      v53 = (a2 + 8);
      v52 = v54;
      if ( *(v53 - 1) >= 8 )
        v55 = v52;
      else
        v55 = v53;
      Sound = ResourceManager::getSound(v55);
      if ( Sound )
      {
        v57 = Sound;
        v58 = SoundSystem::playSound(v24, Sound, a6 & 1, a8);
        if ( v58 )
        {
          v59 = *(a1 + 84);
          v60 = v58;
          v61 = a6 & 1;
          if ( v59 >= 1 )
          {
            v62 = *(a1 + 72);
            v63 = 0;
            v64 = v59 - 2;
            while ( 1 )
            {
              v65 = *(v62 + 8 * v63);
              if ( v65[11] == v60 )
                break;
              ++v63;
              --v64;
              if ( v59 == v63 )
                goto LABEL_65;
            }
            *(a1 + 84) = v59 - 1;
            if ( v59 - 1 > v63 )
            {
              v67 = v59 - 1 - v63;
              if ( v67 >= 1 )
              {
                v68 = (v59 - v63 - 2) + 1LL;
                v69 = v62 + 8LL * v63;
                if ( v68 <= 3 )
                  goto LABEL_61;
                v69 += 8 * (v68 & 0x1FFFFFFFCLL);
                v67 = (~(v64 + 1) | 3) + v59 - v63;
                v70 = ((v59 - 2 - v63) + 1LL) & 0x1FFFFFFFCLL;
                v71 = (v62 + 8LL * v63 + 16);
                do
                {
                  v72 = *(v71 + 8);
                  v70 -= 4;
                  *(v71 - 1) = *(v71 - 8);
                  *v71 = v72;
                  v71 += 2;
                }
                while ( v70 );
                if ( v68 != (v68 & 0x1FFFFFFFCLL) )
                {
LABEL_61:
                  v73 = (v69 + 8);
                  do
                  {
                    --v67;
                    *(v73 - 1) = *v73;
                    ++v73;
                  }
                  while ( v67 > 0 );
                }
              }
            }
            if ( v65 )
              ___ZdlPv(v65);
          }
LABEL_65:
          SoundSystem::setChannelPitch(v24, v60, a7);
          v42 = ___Znwm(0x34u);
          v74 = *(a1 + 176) + 1;
          *(a1 + 176) = v74;
          *(v42 + 36) = 0;
          *(v42 + 44) = 0;
          *(v42 + 12) = 0;
          *(v42 + 20) = xmmword_B99510;
          *(v42 + 48) = 0;
          *(v42 + 4) = a3;
          *(v42 + 8) = a5;
          *v42 = v74;
          SoundLengthSeconds = SoundSystem::getSoundLengthSeconds(v24, v57);
          *&SoundLengthSeconds = *&SoundLengthSeconds + a9;
          *(v42 + 36) = LODWORD(SoundLengthSeconds);
          *(v42 + 40) = LODWORD(SoundLengthSeconds);
          *(v42 + 44) = v60;
          *(v42 + 48) = v61;
          *(v42 + 12) = a8;
          *(v42 + 16) = a8;
          *(v42 + 24) = a7;
          *(v42 + 28) = a7;
          if ( a10 <= 0.01 )
          {
LABEL_88:
            v95 = *(a1 + 84);
            if ( v95 != *(a1 + 80) || (2 * v95 ? (v96 = 2 * v95) : (v96 = 5), v95 >= v96) )
            {
LABEL_109:
              v114 = *(a1 + 72);
              *(a1 + 84) = v95 + 1;
              *(v114 + 8LL * v95) = v42;
              return v42;
            }
            if ( v96 >> 61 )
              v97 = -1;
            else
              v97 = 8LL * v96;
            v98 = ___Znam(v97);
            v99 = *(a1 + 72);
            v100 = (v95 - 1);
            v101 = v98;
            if ( v95 < 1 )
            {
LABEL_106:
              if ( v99 )
              {
                ___ZdaPv(v99);
                v95 = *(a1 + 84);
              }
              *(a1 + 72) = v101;
              *(a1 + 80) = v96;
              goto LABEL_109;
            }
            v102 = v100 + 1;
            if ( (v100 + 1) >= 4 )
            {
              v105 = 8 * v100 + 8;
              if ( v98 >= v99 + v105 || (v41 = v98 + v105 > v99, v103 = v95, v104 = v98, !v41) )
              {
                v106 = v102 & 0x1FFFFFFFCLL;
                v107 = (v98 + 16);
                v103 = v95 - (v102 & 0xFFFFFFFC);
                v108 = &v99[v106];
                v104 = (v98 + v106 * 8);
                v109 = (v99 + 2);
                v110 = v102 & 0x1FFFFFFFCLL;
                do
                {
                  v111 = *(v109 - 1);
                  v112 = *v109;
                  v110 -= 4;
                  v109 += 2;
                  *(v107 - 1) = v111;
                  *v107 = v112;
                  v107 += 2;
                }
                while ( v110 );
                v99 = v108;
                if ( v102 == (v102 & 0x1FFFFFFFCLL) )
                  goto LABEL_105;
              }
            }
            else
            {
              v103 = v95;
              v104 = v98;
            }
            do
            {
              v113 = *v99++;
              --v103;
              *v104++ = v113;
            }
            while ( v103 > 0 );
LABEL_105:
            v99 = *(a1 + 72);
            goto LABEL_106;
          }
          v76 = *(a1 + 68);
          if ( v76 != *(a1 + 64) || (2 * v76 ? (v77 = 2 * v76) : (v77 = 5), v76 >= v77) )
          {
LABEL_87:
            v93 = *(a1 + 56);
            *(a1 + 68) = v76 + 1;
            v94 = v93 + 8LL * v76;
            *v94 = a5;
            *(v94 + 4) = a10;
            goto LABEL_88;
          }
          if ( v77 >> 61 )
            v78 = -1;
          else
            v78 = 8LL * v77;
          v79 = ___Znam(v78);
          __memset(v79, 0, 8LL * v77);
          v80 = *(a1 + 56);
          v81 = (v76 - 1);
          if ( v76 < 1 )
          {
LABEL_84:
            if ( v80 )
              ___ZdaPv(v80);
            v76 = *(a1 + 68);
            *(a1 + 56) = v79;
            *(a1 + 64) = v77;
            goto LABEL_87;
          }
          v82 = v81 + 1;
          if ( (v81 + 1) >= 4 )
          {
            v84 = 8 * v81 + 8;
            if ( v79 >= v80 + v84 || (v41 = &v79[v84] > v80, v83 = v79, !v41) )
            {
              v85 = v82 & 0x1FFFFFFFCLL;
              v86 = v79 + 16;
              v76 -= v82 & 0xFFFFFFFC;
              v87 = &v80[v85];
              v83 = &v79[v85 * 8];
              v88 = (v80 + 2);
              v89 = v82 & 0x1FFFFFFFCLL;
              do
              {
                v90 = *(v88 - 1);
                v91 = *v88;
                v89 -= 4;
                v88 += 2;
                *(v86 - 1) = v90;
                *v86 = v91;
                v86 += 2;
              }
              while ( v89 );
              v80 = v87;
              if ( v82 == (v82 & 0x1FFFFFFFCLL) )
                goto LABEL_83;
            }
          }
          else
          {
            v83 = v79;
          }
          do
          {
            v92 = *v80++;
            --v76;
            *v83 = v92;
            v83 += 8;
          }
          while ( v76 > 0 );
LABEL_83:
          v80 = *(a1 + 56);
          goto LABEL_84;
        }
      }
    }
    return 0;
  }
  return v42;
}
// 1BB514: variable 'v22' is possibly undefined
// 1BB50C: variable 'v21' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99510: using guessed type __int128 xmmword_B99510;

//----- (00000000002682F0) ----------------------------------------------------
__int64 __fastcall SoundManager::fadeMusic(__int64 result, float a2, float a3, float a4)
{
  *(result + 160) = a2;
  *(result + 164) = a3;
  *(result + 168) = a4;
  *(result + 172) = 0;
  return result;
}

//----- (00000000002A71F4) ----------------------------------------------------
void SoundManager::constructInstance()
{
  __int64 v0; // x19

  v0 = ___Znwm(0xD8u);
  SoundManager::SoundManager(v0);
  SoundManager::sm_pInstance = v0;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000002C9C70) ----------------------------------------------------
__int64 __fastcall SoundManager::resetVariationLoopForSound(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x9
  __int64 v5; // x19
  __int64 v6; // t1
  __int64 v7; // x8

  result = LogicData::getGlobalID(a2);
  v6 = *(a1 + 136);
  v5 = a1 + 136;
  v4 = v6;
  if ( v6 )
  {
    v7 = v5;
    do
    {
      if ( *(v4 + 28) >= result )
        v7 = v4;
      v4 = *(v4 + 8LL * (*(v4 + 28) < result));
    }
    while ( v4 );
    if ( v7 != v5 && result >= *(v7 + 28) )
      *(v7 + 32) = 0;
  }
  return result;
}

//----- (00000000003E7004) ----------------------------------------------------
__int64 __fastcall SoundManager::update(__int64 a1, float a2)
{
  __int64 v4; // x8
  int v5; // w10
  int v6; // w9
  __int64 v7; // x11
  int v8; // w12
  __int64 v9; // x15
  int v10; // w13
  __int64 v11; // x14
  float v12; // s0
  int v13; // w0
  int v14; // w16
  int v15; // w13
  unsigned __int64 v16; // x16
  __int64 v17; // x0
  _OWORD *v18; // x15
  __int128 v19; // q1
  _QWORD *v20; // x14
  int v21; // w8
  int v22; // w21
  __int64 v23; // x20
  float v24; // s0
  int v25; // w11
  __int64 v26; // x10
  int v27; // w9
  unsigned __int64 v28; // x11
  __int64 v29; // x13
  __int64 v30; // x10
  _OWORD *v31; // x13
  __int64 v32; // x14
  __int128 v33; // q1
  _QWORD *v34; // x10
  int v35; // w21
  void *v36; // x20
  int v37; // w10
  __int64 v38; // x9
  int v39; // w8
  unsigned __int64 v40; // x10
  __int64 v41; // x12
  __int64 v42; // x9
  _OWORD *v43; // x12
  __int64 v44; // x13
  __int128 v45; // q1
  _QWORD *v46; // x9
  __int64 *v47; // x20
  __int64 *v48; // x22
  float *v49; // x21
  float v50; // s0
  __int64 *v51; // x8
  __int64 *v52; // x23
  __int64 v53; // x8
  __int64 v54; // x9
  __int64 *v55; // t1
  __int64 *v56; // x9
  __int64 **v57; // x8
  __int64 v58; // x8
  __int64 **v59; // x9
  __int64 v60; // x9
  __int64 *v61; // t1
  __int64 v62; // x9
  __int64 *v63; // x10
  __int64 **v64; // t1
  __int64 *v65; // x0
  bool isSfxEnabled; // w0
  __int64 Instance; // x0
  int v68; // w9
  __int64 v69; // x21
  int v70; // w22
  int v71; // w20
  __int64 v72; // x23
  int i; // w24
  __int64 v74; // x12
  int v75; // w11
  void **v76; // x10
  void *v77; // x0
  int v78; // w8
  unsigned __int64 v79; // x11
  __int64 v80; // x9
  _OWORD *v81; // x12
  __int128 v82; // q1
  _QWORD *v83; // x9
  __int64 v84; // x0

  SoundManager::updateVO(a1, a2);
  v4 = *(a1 + 68);
  if ( v4 >= 1 )
  {
    v5 = ~v4;
    v6 = 0;
    v7 = v4 + 1;
    v8 = ~v4;
    do
    {
      v9 = *(a1 + 56);
      v10 = v4--;
      v11 = v9 + 8 * v4;
      v12 = *(v11 + 4) - a2;
      if ( v12 > 0.0 )
      {
        *(v11 + 4) = v12;
      }
      else
      {
        v13 = *(a1 + 68);
        v14 = v13 - 1;
        *(a1 + 68) = v13 - 1;
        if ( v13 > v10 )
        {
          v15 = v14 - v4;
          if ( v14 - v4 >= 1 )
          {
            v16 = (v13 + v6 + v5) + 1LL;
            if ( v16 < 4 )
              goto LABEL_12;
            v15 -= v16 & 0xFFFFFFFC;
            v11 += 8 * (v16 & 0x1FFFFFFFCLL);
            v17 = ((v13 + v8) + 1LL) & 0x1FFFFFFFCLL;
            v18 = (v9 + 8 * v7);
            do
            {
              v19 = *(v18 + 8);
              v17 -= 4;
              *(v18 - 1) = *(v18 - 8);
              *v18 = v19;
              v18 += 2;
            }
            while ( v17 );
            if ( v16 != (v16 & 0x1FFFFFFFCLL) )
            {
LABEL_12:
              v20 = (v11 + 8);
              do
              {
                --v15;
                *(v20 - 1) = *v20;
                ++v20;
              }
              while ( v15 > 0 );
            }
          }
        }
      }
      ++v6;
      ++v8;
      --v7;
    }
    while ( v4 > 0 );
  }
  v21 = *(a1 + 100);
  if ( v21 >= 1 )
  {
    v22 = 0;
    while ( 1 )
    {
      v23 = *(*(a1 + 88) + 8LL * v22);
      v24 = *(v23 + 36) - a2;
      *(v23 + 36) = v24;
      if ( v24 >= 0.0 )
      {
        ++v22;
        goto LABEL_18;
      }
      SoundManager::playSound(
        a1,
        v23,
        *(v23 + 24),
        *(v23 + 28),
        *(v23 + 32),
        *(v23 + 44),
        *(v23 + 16),
        *(v23 + 20),
        0.0,
        *(v23 + 40));
      v25 = *(a1 + 100);
      v26 = *(a1 + 88);
      v21 = v25 - 1;
      v27 = v25 - 1 - v22;
      *(a1 + 100) = v25 - 1;
      if ( v25 - 1 <= v22 || v27 < 1 )
      {
LABEL_30:
        String::~String(v23);
        ___ZdlPv(v23);
        v21 = *(a1 + 100);
        goto LABEL_18;
      }
      v28 = (v25 - v22 - 2) + 1LL;
      v29 = v26 + 8LL * v22;
      if ( v28 < 4 )
        break;
      v27 -= v28 & 0xFFFFFFFC;
      v30 = v29 + 8 * (v28 & 0x1FFFFFFFCLL);
      v31 = (v29 + 16);
      v32 = v28 & 0x1FFFFFFFCLL;
      do
      {
        v33 = *(v31 + 8);
        v32 -= 4;
        *(v31 - 1) = *(v31 - 8);
        *v31 = v33;
        v31 += 2;
      }
      while ( v32 );
      if ( v28 != (v28 & 0x1FFFFFFFCLL) )
        goto LABEL_27;
LABEL_29:
      if ( v23 )
        goto LABEL_30;
LABEL_18:
      if ( v22 >= v21 )
        goto LABEL_31;
    }
    v30 = v26 + 8LL * v22;
LABEL_27:
    v34 = (v30 + 8);
    do
    {
      --v27;
      *(v34 - 1) = *v34;
      ++v34;
    }
    while ( v27 > 0 );
    goto LABEL_29;
  }
LABEL_31:
  if ( *(a1 + 84) >= 1 )
  {
    v35 = 0;
    while ( 1 )
    {
      v36 = *(*(a1 + 72) + 8LL * v35);
      if ( PlayingSFX::update(v36, a2) )
        break;
      ++v35;
LABEL_34:
      if ( v35 >= *(a1 + 84) )
        goto LABEL_47;
    }
    v37 = *(a1 + 84);
    v38 = *(a1 + 72);
    v39 = v37 - 1 - v35;
    *(a1 + 84) = v37 - 1;
    if ( v37 - 1 > v35 && v39 >= 1 )
    {
      v40 = (v37 - v35 - 2) + 1LL;
      v41 = v38 + 8LL * v35;
      if ( v40 < 4 )
      {
        v42 = v38 + 8LL * v35;
LABEL_43:
        v46 = (v42 + 8);
        do
        {
          --v39;
          *(v46 - 1) = *v46;
          ++v46;
        }
        while ( v39 > 0 );
        goto LABEL_45;
      }
      v39 -= v40 & 0xFFFFFFFC;
      v42 = v41 + 8 * (v40 & 0x1FFFFFFFCLL);
      v43 = (v41 + 16);
      v44 = v40 & 0x1FFFFFFFCLL;
      do
      {
        v45 = *(v43 + 8);
        v44 -= 4;
        *(v43 - 1) = *(v43 - 8);
        *v43 = v45;
        v43 += 2;
      }
      while ( v44 );
      if ( v40 != (v40 & 0x1FFFFFFFCLL) )
        goto LABEL_43;
    }
LABEL_45:
    if ( v36 )
      ___ZdlPv(v36);
    goto LABEL_34;
  }
LABEL_47:
  v47 = *(a1 + 104);
  v48 = (a1 + 112);
  if ( (a1 + 112) != v47 )
  {
    do
    {
      while ( 1 )
      {
        v49 = v47[5];
        v50 = *v49 - a2;
        *v49 = v50;
        v51 = v47[1];
        if ( v50 >= 0.0 )
          break;
        if ( v51 )
        {
          do
          {
            v52 = v51;
            v51 = *v51;
          }
          while ( v51 );
        }
        else
        {
          v53 = (v47 + 2);
          v52 = v47[2];
          if ( *v52 != v47 )
          {
            do
            {
              v54 = *v53;
              v55 = *(*v53 + 16LL);
              v53 = *v53 + 16LL;
              v52 = v55;
            }
            while ( *v55 != v54 );
          }
        }
        v56 = v47[1];
        if ( v56 )
        {
          do
          {
            v57 = v56;
            v56 = *v56;
          }
          while ( v56 );
        }
        else
        {
          v62 = (v47 + 2);
          v57 = v47[2];
          if ( *v57 != v47 )
          {
            do
            {
              v63 = *v62;
              v64 = *(*v62 + 16LL);
              v62 = *v62 + 16LL;
              v57 = v64;
            }
            while ( *v64 != v63 );
          }
        }
        if ( *(a1 + 104) == v47 )
          *(a1 + 104) = v57;
        v65 = *(a1 + 112);
        --*(a1 + 120);
        std::__tree_remove<std::__tree_node_base<void *> *>(v65, v47);
        ___ZdlPv(v47);
        if ( v49 )
        {
          ___ZdlPv(v49);
          v47 = v52;
LABEL_50:
          if ( v48 == v47 )
            goto LABEL_74;
        }
        else
        {
          v47 = v52;
          if ( v48 == v52 )
            goto LABEL_74;
        }
      }
      if ( v51 )
      {
        do
        {
          v47 = v51;
          v51 = *v51;
        }
        while ( v51 );
        goto LABEL_50;
      }
      v58 = (v47 + 2);
      v59 = v47[2];
      if ( *v59 != v47 )
      {
        do
        {
          v60 = *v58;
          v61 = *(*v58 + 16LL);
          v58 = *v58 + 16LL;
          v47 = v61;
        }
        while ( *v61 != v60 );
        goto LABEL_50;
      }
      v47 = v47[2];
    }
    while ( v48 != v59 );
  }
LABEL_74:
  if ( GameSettings::isSfxEnabled(GameSettings::sm_pInstance) != *(a1 + 156) )
  {
    isSfxEnabled = GameSettings::isSfxEnabled(GameSettings::sm_pInstance);
    *(a1 + 156) = isSfxEnabled;
    if ( !isSfxEnabled )
    {
      Instance = SoundSystem::getInstance();
      SoundSystem::stopAllChannels(Instance);
      v68 = *(a1 + 84);
      if ( v68 >= 1 )
      {
        v69 = v68;
        v70 = ~v68;
        v71 = 0;
        v72 = v68 + 1LL;
        for ( i = ~v68; ; ++i )
        {
          v74 = *(a1 + 72);
          v75 = v69--;
          v76 = (v74 + 8 * v69);
          v77 = *v76;
          *(a1 + 84) = v68 - 1;
          if ( v68 > v75 )
          {
            v78 = v68 - 1 - v69;
            if ( v78 >= 1 )
            {
              v79 = (v68 + v71 + v70) + 1LL;
              if ( v79 < 4 )
                goto LABEL_84;
              v78 -= v79 & 0xFFFFFFFC;
              v76 += v79 & 0x1FFFFFFFCLL;
              v80 = ((v68 + i) + 1LL) & 0x1FFFFFFFCLL;
              v81 = (v74 + 8 * v72);
              do
              {
                v82 = *(v81 + 8);
                v80 -= 4;
                *(v81 - 1) = *(v81 - 8);
                *v81 = v82;
                v81 += 2;
              }
              while ( v80 );
              if ( v79 != (v79 & 0x1FFFFFFFCLL) )
              {
LABEL_84:
                v83 = v76 + 1;
                do
                {
                  --v78;
                  *(v83 - 1) = *v83;
                  ++v83;
                }
                while ( v78 > 0 );
              }
            }
          }
          if ( v77 )
            ___ZdlPv(v77);
          if ( v69 < 1 )
            break;
          v68 = *(a1 + 84);
          ++v71;
          --v72;
        }
      }
    }
  }
  SoundManager::updateVolume(a1, 0, a2);
  v84 = SoundSystem::getInstance();
  return SoundSystem::update(v84);
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;

//----- (000000000040089C) ----------------------------------------------------
float __fastcall SoundManager::getCurrentMusicVolume(__int64 a1)
{
  return *(a1 + 24) * *(a1 + 48);
}

//----- (0000000000444A6C) ----------------------------------------------------
float __fastcall SoundManager::getMusicPassedTime(__int64 a1)
{
  unsigned __int64 v1; // x19
  unsigned __int64 NativeTime; // x0

  v1 = *(a1 + 40);
  NativeTime = xTimer::getNativeTime();
  return xTimer::getPassedTimeMs(v1, NativeTime) * 0.001;
}

//----- (00000000005336F0) ----------------------------------------------------
__int64 __fastcall SoundManager::playSound(
        __int64 a1,
        __int64 a2,
        int NonBgFileIndex,
        int a4,
        float a5,
        float a6,
        float a7)
{
  int FileNameCount; // w22
  int NonBackgroundVariationCount; // w0
  int v16; // w24
  void *FileName; // x0
  __int64 v18; // x19
  char *v19; // x1
  bool isDeferredFileDownloaded; // w19
  void *v21; // x0
  int MinPitch; // w27
  int MaxPitch; // w26
  int MinVolume; // w25
  int MaximumByType; // w0
  int v26; // w8
  int StartDelayMinMs; // w22
  int StartDelayMaxMs; // w19
  bool Loop; // w24
  int PadEmpyToEndMs; // w23
  float v31; // s11
  bool v32; // vf
  int v33; // w19
  int v34; // w19
  float v35; // s10
  char v36; // w27
  int v37; // w19
  float v38; // s12
  float v39; // s0
  float v40; // s9
  float v41; // s8
  __int64 v42; // x21
  __int64 v43; // x0
  int v44; // w0
  int v45; // w22
  int v46; // w19
  __int64 v47; // x0
  unsigned __int64 v48; // x0
  __int64 *v49; // x8
  __int64 v50; // x9
  unsigned __int64 v51; // x20
  __int64 v52; // x11
  int v53; // w9
  _QWORD *v54; // x10
  __int64 v55; // x19
  bool PlayVariationsInSequence; // w19
  int v57; // w0
  __int64 v58; // x9
  __int64 **v59; // x19
  __int64 v60; // x8
  int v61; // w0
  __int64 *v62; // x8
  int v63; // w23
  __int64 **v64; // x24
  int v65; // w9
  __int64 *v66; // x9
  int v67; // w0
  int GlobalID; // w0
  __int64 v69; // x9
  __int64 **v70; // x19
  __int64 v71; // x8
  _QWORD *v72; // x23
  int v73; // w0
  __int64 *v74; // x8
  int v75; // w24
  __int64 **v76; // x26
  int v77; // w9
  __int64 *v78; // x9
  __int64 *v79; // x25
  __int64 *v80; // x25
  int v81; // w22
  __int64 v82; // x0
  __int64 v83; // x8
  __int64 *v84; // x1
  __int64 v85; // x9
  bool v86; // cc
  __int64 v87; // x10
  _OWORD *v88; // x14
  __int64 *v89; // x13
  __int128 *v90; // x8
  __int64 v91; // x15
  __int128 v92; // q0
  __int128 v93; // q1
  __int64 v94; // t1
  __int64 v95; // x8
  __int64 v97; // x9
  int v98; // w8
  __int64 v99; // x0
  __int64 v100; // x8
  __int64 *v101; // x1
  int MaxVolume; // [xsp+4h] [xbp-BCh]
  int v103; // [xsp+8h] [xbp-B8h]
  int Priority; // [xsp+Ch] [xbp-B4h]
  _DWORD v105[4]; // [xsp+18h] [xbp-A8h] BYREF
  _DWORD v106[2]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v107[2]; // [xsp+30h] [xbp-90h] BYREF

  v107[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a2 )
    return 0;
  FileNameCount = LogicSoundData::getFileNameCount(a2);
  NonBackgroundVariationCount = LogicSoundData::getNonBackgroundVariationCount(a2);
  if ( !FileNameCount )
    return 0;
  if ( (NonBgFileIndex & 0x80000000) == 0 )
  {
    v16 = 0;
    goto LABEL_5;
  }
  v16 = NonBackgroundVariationCount;
  PlayVariationsInSequence = LogicSoundData::getPlayVariationsInSequence(a2);
  if ( !LogicSoundData::getPlayVariationsInSequenceManualReset(a2) )
  {
    if ( !PlayVariationsInSequence )
    {
      NonBgFileIndex = __rand() % FileNameCount;
      if ( v16 )
        v16 = __rand() % v16;
      goto LABEL_5;
    }
    GlobalID = LogicData::getGlobalID(a2);
    v70 = (a1 + 112);
    v69 = *(a1 + 112);
    if ( !v69 )
      goto LABEL_67;
    v71 = a1 + 112;
    do
    {
      if ( *(v69 + 32) >= GlobalID )
        v71 = v69;
      v69 = *(v69 + 8LL * (*(v69 + 32) < GlobalID));
    }
    while ( v69 );
    if ( v71 == v70 || GlobalID < *(v71 + 32) )
    {
LABEL_67:
      v72 = ___Znwm(8u);
      *v72 = 1056964608;
      v73 = LogicData::getGlobalID(a2);
      v74 = *v70;
      v75 = v73;
      if ( !*v70 )
      {
        v76 = (a1 + 112);
        goto LABEL_105;
      }
      v76 = (a1 + 112);
      while ( 1 )
      {
        v77 = *(v74 + 8);
        if ( v73 >= v77 )
        {
          if ( v77 >= v73 || (v76 = (v74 + 1), (v78 = v74[1]) == 0) )
          {
            v70 = v74;
            v79 = *v76;
            if ( !*v76 )
            {
LABEL_105:
              v99 = ___Znwm(0x30u);
              *(v99 + 32) = v75;
              *(v99 + 40) = 0;
              *v99 = 0;
              *(v99 + 8) = 0;
              *(v99 + 16) = v70;
              *v76 = v99;
              v79 = v99;
              v100 = **(a1 + 104);
              if ( v100 )
              {
                *(a1 + 104) = v100;
                v101 = *v76;
              }
              else
              {
                v101 = v99;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 112), v101);
              ++*(a1 + 120);
            }
            v98 = 0;
            v79[5] = v72;
LABEL_110:
            v16 = 0;
            if ( v98 >= FileNameCount )
              NonBgFileIndex = FileNameCount - 1;
            else
              NonBgFileIndex = v98;
            goto LABEL_5;
          }
        }
        else
        {
          v78 = *v74;
          if ( !*v74 )
          {
            v70 = v74;
            v76 = v74;
            goto LABEL_105;
          }
          v76 = v74;
        }
        v74 = v78;
      }
    }
    v97 = *(v71 + 40);
    if ( *v97 <= 0.0 )
    {
      v98 = 0;
    }
    else
    {
      v98 = *(v97 + 4) + 1;
      *(v97 + 4) = v98;
    }
    *v97 = 1056964608;
    goto LABEL_110;
  }
  v57 = LogicData::getGlobalID(a2);
  v59 = (a1 + 136);
  v58 = *(a1 + 136);
  if ( v58 )
  {
    v60 = a1 + 136;
    do
    {
      if ( *(v58 + 28) >= v57 )
        v60 = v58;
      v58 = *(v58 + 8LL * (*(v58 + 28) < v57));
    }
    while ( v58 );
    if ( v60 != v59 && v57 >= *(v60 + 28) )
    {
      NonBgFileIndex = *(v60 + 32);
      v16 = 0;
      *(v60 + 32) = (NonBgFileIndex + 1) % FileNameCount;
      goto LABEL_5;
    }
  }
  v61 = LogicData::getGlobalID(a2);
  v62 = *v59;
  v63 = v61;
  if ( !*v59 )
  {
    v64 = (a1 + 136);
    goto LABEL_82;
  }
  v64 = (a1 + 136);
  while ( 1 )
  {
    v65 = *(v62 + 7);
    if ( v61 < v65 )
      break;
    if ( v65 >= v61 || (v64 = (v62 + 1), (v66 = v62[1]) == 0) )
    {
      v59 = v62;
      goto LABEL_82;
    }
LABEL_49:
    v62 = v66;
  }
  v66 = *v62;
  if ( *v62 )
  {
    v64 = v62;
    goto LABEL_49;
  }
  v59 = v62;
  v64 = v62;
LABEL_82:
  v80 = *v64;
  v81 = 1 % FileNameCount;
  if ( !*v64 )
  {
    v82 = ___Znwm(0x28u);
    *(v82 + 28) = v63;
    *(v82 + 32) = 0;
    *v82 = 0;
    *(v82 + 8) = 0;
    *(v82 + 16) = v59;
    *v64 = v82;
    v80 = v82;
    v83 = **(a1 + 128);
    if ( v83 )
    {
      *(a1 + 128) = v83;
      v84 = *v64;
    }
    else
    {
      v84 = v82;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 136), v84);
    ++*(a1 + 144);
  }
  v16 = 0;
  NonBgFileIndex = 0;
  *(v80 + 8) = v81;
LABEL_5:
  FileName = LogicSoundData::getFileName(a2, NonBgFileIndex);
  String::String(v106, FileName);
  if ( LogicSoundData::isBackgroundFile(a2, NonBgFileIndex) )
  {
    v18 = DownloadManager::sm_pInstance;
    v19 = v106[1] >= 8 ? v107[0] : v107;
    String::String(v105, v19);
    isDeferredFileDownloaded = DownloadManager::isDeferredFileDownloaded(v18, v105, 0);
    String::~String(v105);
    if ( !isDeferredFileDownloaded )
    {
      NonBgFileIndex = LogicSoundData::getNonBgFileIndex(a2, v16);
      v21 = LogicSoundData::getFileName(a2, NonBgFileIndex);
      String::operator=(v106, v21);
    }
  }
  if ( v106[0] )
  {
    MinPitch = LogicSoundData::getMinPitch(a2, NonBgFileIndex);
    MaxPitch = LogicSoundData::getMaxPitch(a2, NonBgFileIndex);
    MinVolume = LogicSoundData::getMinVolume(a2, NonBgFileIndex);
    MaxVolume = LogicSoundData::getMaxVolume(a2, NonBgFileIndex);
    Priority = LogicSoundData::getPriority(a2, NonBgFileIndex);
    MaximumByType = a4;
    if ( a4 < 0 )
      MaximumByType = LogicSoundData::getMaximumByType(a2, NonBgFileIndex);
    if ( MaximumByType )
      v26 = MaximumByType;
    else
      v26 = 10;
    v103 = v26;
    StartDelayMinMs = LogicSoundData::getStartDelayMinMs(a2, NonBgFileIndex);
    StartDelayMaxMs = LogicSoundData::getStartDelayMaxMs(a2, NonBgFileIndex);
    Loop = LogicSoundData::getLoop(a2);
    PadEmpyToEndMs = LogicSoundData::getPadEmpyToEndMs(a2);
    v31 = 0.0;
    if ( a4 == -1 && *(a1 + 208) )
      v31 = LogicSoundData::getMaxRepeatMs(a2) * 0.001;
    v32 = __OFSUB__(StartDelayMaxMs, StartDelayMinMs);
    v33 = StartDelayMaxMs - StartDelayMinMs;
    if ( !((v33 < 0) ^ v32 | (v33 == 0)) )
      StartDelayMinMs += __rand() % v33;
    v34 = (a6 * 1000.0);
    v35 = MinPitch;
    if ( MaxPitch > MinPitch )
      v35 = (__rand() % (MaxPitch - MinPitch)) + v35;
    v36 = Loop;
    v37 = StartDelayMinMs + v34;
    v38 = MinVolume;
    if ( MaxVolume > MinVolume )
      v38 = (__rand() % (MaxVolume - MinVolume)) + v38;
    v39 = a5 * 0.01;
    v40 = (a7 * 0.01) * v35;
    v41 = v39 * v38;
    GameMain::loadAsset(v106, 0);
    if ( v37 < 1 )
    {
      v67 = LogicData::getGlobalID(a2);
      v55 = SoundManager::playSound(a1, v106, Priority, v103, v67, v36, v40, v41, PadEmpyToEndMs * 0.001, v31);
    }
    else
    {
      v42 = ___Znwm(0x30u);
      String::String(v42);
      v43 = String::operator=(v42, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8860);
      *(v42 + 16) = 0;
      *(v42 + 24) = 0;
      *(v42 + 37) = 0;
      *(v42 + 32) = 0;
      String::operator=(v43, v106);
      *(v42 + 16) = v40;
      *(v42 + 20) = v41;
      *(v42 + 24) = Priority;
      v44 = LogicData::getGlobalID(a2);
      *(v42 + 44) = v36;
      *(v42 + 28) = v103;
      *(v42 + 32) = v44;
      *(v42 + 36) = v37 * 0.001;
      *(v42 + 40) = v31;
      v45 = *(a1 + 100);
      if ( v45 == *(a1 + 96) )
      {
        v46 = 2 * v45 ? 2 * v45 : 5;
        if ( v45 < v46 )
        {
          if ( v46 >> 61 )
            v47 = -1;
          else
            v47 = 8LL * v46;
          v48 = ___Znam(v47);
          v49 = *(a1 + 88);
          v50 = (v45 - 1);
          v51 = v48;
          if ( v45 >= 1 )
          {
            v52 = v50 + 1;
            if ( (v50 + 1) < 4 )
            {
              v53 = v45;
              v54 = v48;
              goto LABEL_90;
            }
            v85 = 8 * v50 + 8;
            if ( v48 < v49 + v85 )
            {
              v86 = v48 + v85 > v49;
              v53 = v45;
              v54 = v48;
              if ( v86 )
                goto LABEL_117;
            }
            v87 = v52 & 0x1FFFFFFFCLL;
            v88 = (v48 + 16);
            v53 = v45 - (v52 & 0xFFFFFFFC);
            v89 = &v49[v87];
            v54 = (v48 + v87 * 8);
            v90 = (v49 + 2);
            v91 = v52 & 0x1FFFFFFFCLL;
            do
            {
              v92 = *(v90 - 1);
              v93 = *v90;
              v91 -= 4;
              v90 += 2;
              *(v88 - 1) = v92;
              *v88 = v93;
              v88 += 2;
            }
            while ( v91 );
            v49 = v89;
            if ( v52 != (v52 & 0x1FFFFFFFCLL) )
            {
LABEL_117:
              do
              {
LABEL_90:
                v94 = *v49++;
                --v53;
                *v54++ = v94;
              }
              while ( v53 > 0 );
            }
            v49 = *(a1 + 88);
          }
          if ( v49 )
          {
            ___ZdaPv(v49);
            v45 = *(a1 + 100);
          }
          *(a1 + 88) = v51;
          *(a1 + 96) = v46;
        }
      }
      v95 = *(a1 + 88);
      v55 = 0;
      *(a1 + 100) = v45 + 1;
      *(v95 + 8LL * v45) = v42;
    }
  }
  else
  {
    v55 = 0;
  }
  String::~String(v106);
  return v55;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;

//----- (0000000000562EB4) ----------------------------------------------------
__int64 __fastcall SoundManager::stopMusic(__int64 result)
{
  __int64 v1; // x19
  _QWORD *Instance; // x0

  if ( *(result + 16) )
  {
    v1 = result;
    Instance = SoundSystem::getInstance();
    SoundSystem::stopMusic(Instance, *(v1 + 16));
    *(v1 + 16) = 0;
    return String::operator=(v1, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8860);
  }
  return result;
}

//----- (0000000000582C1C) ----------------------------------------------------
// Alternative name is '_ZN12SoundManagerD1Ev'
void __fastcall SoundManager::~SoundManager(__int64 a1)
{
  _QWORD *Instance; // x0
  __int64 v3; // x21
  _QWORD *v4; // x23
  __int64 i; // x22
  void *v6; // x20
  __int64 v7; // x20
  void **v8; // x24
  __int64 j; // x21
  void *v10; // x0
  __int64 **v11; // x20
  __int64 *v12; // x21
  __int64 *v13; // x25
  __int64 *v14; // x8
  void *v15; // x22
  __int64 *v16; // x26
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 *v19; // t1
  __int64 *v20; // x9
  __int64 **v21; // x8
  __int64 v22; // x9
  __int64 *v23; // x10
  __int64 **v24; // t1
  __int64 *v25; // x0
  _QWORD *v26; // x1
  void *v27; // x0
  void *v28; // x0

  if ( *(a1 + 16) )
  {
    Instance = SoundSystem::getInstance();
    SoundSystem::stopMusic(Instance, *(a1 + 16));
    *(a1 + 16) = 0;
    String::operator=(a1, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8860);
  }
  v3 = *(a1 + 100);
  v4 = (a1 + 88);
  if ( v3 >= 1 )
  {
    for ( i = 0; i != v3; ++i )
    {
      v6 = *(*v4 + 8 * i);
      if ( v6 )
      {
        String::~String(*(*v4 + 8 * i));
        ___ZdlPv(v6);
      }
    }
  }
  v7 = *(a1 + 84);
  v8 = (a1 + 72);
  if ( v7 >= 1 )
  {
    for ( j = 0; j != v7; ++j )
    {
      v10 = *(*v8 + j);
      if ( v10 )
        ___ZdlPv(v10);
    }
  }
  v11 = (a1 + 104);
  v12 = *(a1 + 104);
  v13 = (a1 + 112);
  if ( (a1 + 112) != v12 )
  {
    do
    {
      v14 = v12[1];
      v15 = v12[5];
      if ( v14 )
      {
        do
        {
          v16 = v14;
          v14 = *v14;
        }
        while ( v14 );
      }
      else
      {
        v17 = (v12 + 2);
        v16 = v12[2];
        if ( *v16 != v12 )
        {
          do
          {
            v18 = *v17;
            v19 = *(*v17 + 16LL);
            v17 = *v17 + 16LL;
            v16 = v19;
          }
          while ( *v19 != v18 );
        }
      }
      v20 = v12[1];
      if ( v20 )
      {
        do
        {
          v21 = v20;
          v20 = *v20;
        }
        while ( v20 );
      }
      else
      {
        v22 = (v12 + 2);
        v21 = v12[2];
        if ( *v21 != v12 )
        {
          do
          {
            v23 = *v22;
            v24 = *(*v22 + 16LL);
            v22 = *v22 + 16LL;
            v21 = v24;
          }
          while ( *v24 != v23 );
        }
      }
      if ( *v11 == v12 )
        *v11 = v21;
      v25 = *(a1 + 112);
      --*(a1 + 120);
      std::__tree_remove<std::__tree_node_base<void *> *>(v25, v12);
      ___ZdlPv(v12);
      if ( v15 )
        ___ZdlPv(v15);
      v12 = v16;
    }
    while ( v13 != v16 );
  }
  std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>::destroy(
    a1 + 128,
    *(a1 + 136));
  *(a1 + 128) = a1 + 136;
  *(a1 + 144) = 0;
  *(a1 + 136) = 0;
  *(a1 + 16) = 0;
  *(a1 + 44) = 0;
  *(a1 + 36) = 0;
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  *(a1 + 176) = 0;
  String::operator=(a1, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8860);
  v26 = *(a1 + 112);
  *(a1 + 156) = 257;
  *(a1 + 84) = 0;
  *(a1 + 100) = 0;
  std::__tree<std::__value_type<int,SFXSequenceInfo *>,std::__map_value_compare<int,std::__value_type<int,SFXSequenceInfo *>,std::less<int>,true>,std::allocator<std::__value_type<int,SFXSequenceInfo *>>>::destroy(
    a1 + 104,
    v26);
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 104) = v13;
  std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>::destroy(
    a1 + 128,
    *(a1 + 136));
  *(a1 + 128) = a1 + 136;
  *(a1 + 136) = 0;
  *(a1 + 24) = 0;
  *(a1 + 180) = 0;
  *(a1 + 152) = -1;
  *(a1 + 144) = 0;
  *(a1 + 68) = 0;
  *(a1 + 32) = 0;
  *(a1 + 192) = 0;
  *(a1 + 188) = 0;
  *(a1 + 200) = -1;
  *(a1 + 208) = 1;
  std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>::destroy(
    a1 + 128,
    0);
  std::__tree<std::__value_type<int,SFXSequenceInfo *>,std::__map_value_compare<int,std::__value_type<int,SFXSequenceInfo *>,std::less<int>,true>,std::allocator<std::__value_type<int,SFXSequenceInfo *>>>::destroy(
    a1 + 104,
    *(a1 + 112));
  v27 = *(a1 + 88);
  if ( v27 )
    ___ZdaPv(v27);
  *v4 = 0;
  *(a1 + 96) = 0;
  if ( *v8 )
    ___ZdaPv(*v8);
  *v8 = 0;
  *(a1 + 80) = 0;
  v28 = *(a1 + 56);
  if ( v28 )
    ___ZdaPv(v28);
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  String::~String(a1);
}

//----- (00000000005CEB00) ----------------------------------------------------
void __fastcall SoundManager::stopAllSounds(__int64 a1)
{
  __int64 Instance; // x0
  int v3; // w9
  __int64 v4; // x21
  int v5; // w22
  int v6; // w20
  __int64 v7; // x23
  int i; // w24
  __int64 v9; // x12
  int v10; // w11
  void **v11; // x10
  void *v12; // x0
  int v13; // w8
  unsigned __int64 v14; // x11
  __int64 v15; // x9
  _OWORD *v16; // x12
  __int128 v17; // q1
  _QWORD *v18; // x9
  int v19; // w9
  __int64 v20; // x22
  int v21; // w23
  int v22; // w21
  __int64 v23; // x24
  int j; // w25
  __int64 v25; // x12
  int v26; // w11
  void **v27; // x10
  void *v28; // x20
  int v29; // w8
  unsigned __int64 v30; // x11
  __int64 v31; // x9
  _OWORD *v32; // x12
  __int128 v33; // q1
  _QWORD *v34; // x9

  Instance = SoundSystem::getInstance();
  SoundSystem::stopAllChannels(Instance);
  v3 = *(a1 + 84);
  if ( v3 >= 1 )
  {
    v4 = v3;
    v5 = ~v3;
    v6 = 0;
    v7 = v3 + 1LL;
    for ( i = ~v3; ; ++i )
    {
      v9 = *(a1 + 72);
      v10 = v4--;
      v11 = (v9 + 8 * v4);
      v12 = *v11;
      *(a1 + 84) = v3 - 1;
      if ( v3 > v10 )
      {
        v13 = v3 - 1 - v4;
        if ( v13 >= 1 )
        {
          v14 = (v3 + v6 + v5) + 1LL;
          if ( v14 < 4 )
            goto LABEL_9;
          v13 -= v14 & 0xFFFFFFFC;
          v11 += v14 & 0x1FFFFFFFCLL;
          v15 = ((v3 + i) + 1LL) & 0x1FFFFFFFCLL;
          v16 = (v9 + 8 * v7);
          do
          {
            v17 = *(v16 + 8);
            v15 -= 4;
            *(v16 - 1) = *(v16 - 8);
            *v16 = v17;
            v16 += 2;
          }
          while ( v15 );
          if ( v14 != (v14 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v18 = v11 + 1;
            do
            {
              --v13;
              *(v18 - 1) = *v18;
              ++v18;
            }
            while ( v13 > 0 );
          }
        }
      }
      if ( v12 )
        ___ZdlPv(v12);
      if ( v4 < 1 )
        break;
      v3 = *(a1 + 84);
      ++v6;
      --v7;
    }
  }
  v19 = *(a1 + 100);
  if ( v19 >= 1 )
  {
    v20 = v19;
    v21 = ~v19;
    v22 = 0;
    v23 = v19 + 1LL;
    for ( j = ~v19; ; ++j )
    {
      v25 = *(a1 + 88);
      v26 = v20--;
      v27 = (v25 + 8 * v20);
      v28 = *v27;
      *(a1 + 100) = v19 - 1;
      if ( v19 > v26 )
      {
        v29 = v19 - 1 - v20;
        if ( v29 >= 1 )
        {
          v30 = (v19 + v22 + v21) + 1LL;
          if ( v30 < 4 )
            goto LABEL_23;
          v29 -= v30 & 0xFFFFFFFC;
          v27 += v30 & 0x1FFFFFFFCLL;
          v31 = ((v19 + j) + 1LL) & 0x1FFFFFFFCLL;
          v32 = (v25 + 8 * v23);
          do
          {
            v33 = *(v32 + 8);
            v31 -= 4;
            *(v32 - 1) = *(v32 - 8);
            *v32 = v33;
            v32 += 2;
          }
          while ( v31 );
          if ( v30 != (v30 & 0x1FFFFFFFCLL) )
          {
LABEL_23:
            v34 = v27 + 1;
            do
            {
              --v29;
              *(v34 - 1) = *v34;
              ++v34;
            }
            while ( v29 > 0 );
          }
        }
      }
      if ( v28 )
      {
        String::~String(v28);
        ___ZdlPv(v28);
      }
      if ( v20 < 1 )
        break;
      v19 = *(a1 + 100);
      ++v22;
      --v23;
    }
  }
}

//----- (00000000005F5114) ----------------------------------------------------
__int64 __fastcall SoundManager::fadeOutAllSounds(__int64 result, float a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 *v5; // x11
  __int64 v6; // x12
  __int64 v7; // x13
  __int64 v8; // x14
  __int64 v9; // x8
  __int64 *v10; // x9
  __int64 v11; // t1

  v2 = *(result + 84);
  if ( v2 >= 1 )
  {
    v3 = *(result + 72);
    if ( v2 == 1 )
    {
      v4 = 0;
LABEL_7:
      v9 = v2 - v4;
      v10 = (v3 + 8 * v4);
      do
      {
        v11 = *v10++;
        --v9;
        *(v11 + 16) = 0;
        *(v11 + 20) = a2;
      }
      while ( v9 );
      return result;
    }
    v4 = v2 & 0xFFFFFFFE;
    v5 = (v3 + 8);
    v6 = v4;
    do
    {
      v7 = *(v5 - 1);
      v8 = *v5;
      v6 -= 2;
      v5 += 2;
      *(v7 + 16) = 0;
      *(v8 + 16) = 0;
      *(v7 + 20) = a2;
      *(v8 + 20) = a2;
    }
    while ( v6 );
    if ( v4 != v2 )
      goto LABEL_7;
  }
  return result;
}

//----- (00000000006384A0) ----------------------------------------------------
void SoundManager::destructInstance()
{
  void *v0; // x19

  v0 = SoundManager::sm_pInstance;
  if ( SoundManager::sm_pInstance )
  {
    SoundManager::~SoundManager(SoundManager::sm_pInstance);
    ___ZdlPv(v0);
  }
  SoundManager::sm_pInstance = 0;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000006449F4) ----------------------------------------------------
bool SoundManager::isPlayingMusic()
{
  __int64 *Instance; // x0

  Instance = SoundSystem::getInstance();
  return SoundSystem::isPlayingMusic(Instance);
}

//----- (00000000006537E4) ----------------------------------------------------
void __fastcall SoundManager::removePlayingSound(__int64 a1, int a2)
{
  __int64 v2; // x9
  __int64 v3; // x11
  __int64 v5; // x10
  int i; // w13
  _DWORD *v7; // x0
  int v8; // w8
  unsigned __int64 v9; // x15
  __int64 v10; // x12
  __int64 v11; // x9
  _OWORD *v12; // x10
  __int128 v13; // q1
  _QWORD *v14; // x9

  v2 = *(a1 + 84);
  if ( v2 >= 1 )
  {
    v3 = *(a1 + 72);
    v5 = 0;
    for ( i = v2 - 2; ; --i )
    {
      v7 = *(v3 + 8 * v5);
      if ( v7[11] == a2 )
        break;
      if ( v2 == ++v5 )
        return;
    }
    *(a1 + 84) = v2 - 1;
    if ( v2 - 1 > v5 )
    {
      v8 = v2 - 1 - v5;
      if ( v8 >= 1 )
      {
        v9 = (v2 - v5 - 2) + 1LL;
        v10 = v3 + 8LL * v5;
        if ( v9 <= 3 )
          goto LABEL_12;
        v10 += 8 * (v9 & 0x1FFFFFFFCLL);
        v8 = (~(i + 1) | 3) + v2 - v5;
        v11 = ((v2 - 2 - v5) + 1LL) & 0x1FFFFFFFCLL;
        v12 = (v3 + 8LL * v5 + 16);
        do
        {
          v13 = *(v12 + 8);
          v11 -= 4;
          *(v12 - 1) = *(v12 - 8);
          *v12 = v13;
          v12 += 2;
        }
        while ( v11 );
        if ( v9 != (v9 & 0x1FFFFFFFCLL) )
        {
LABEL_12:
          v14 = (v10 + 8);
          do
          {
            --v8;
            *(v14 - 1) = *v14;
            ++v14;
          }
          while ( v8 > 0 );
        }
      }
    }
    if ( v7 )
      ___ZdlPv(v7);
  }
}

//----- (00000000006C88FC) ----------------------------------------------------
void __fastcall SoundManager::stopSoundFromManager(__int64 a1, __int64 a2)
{
  FMOD::System ***Instance; // x21
  __int64 v5; // x8
  __int64 v6; // x10
  __int64 v7; // x11
  __int64 v8; // x9
  int v9; // w14
  void **v10; // x11
  void *v11; // x0
  int v12; // w12
  unsigned __int64 v13; // x15
  __int64 v14; // x8
  _OWORD *v15; // x9
  __int128 v16; // q1
  _QWORD *v17; // x8

  if ( a2 )
  {
    Instance = SoundSystem::getInstance();
    if ( (SoundSystem::isPlaying(Instance, *(a2 + 44)) & 1) != 0 )
      SoundSystem::stopChannel(Instance, *(a2 + 44));
    v5 = *(a1 + 84);
    if ( v5 >= 1 )
    {
      v6 = *(a1 + 72);
      v7 = 0;
      v8 = 0;
      v9 = v5 - 2;
      while ( *(v6 + 8 * v8) != a2 )
      {
        ++v8;
        --v9;
        v7 += 0x100000000LL;
        if ( v5 == v8 )
          return;
      }
      if ( v8 != -1 )
      {
        v10 = (v6 + (v7 >> 29));
        v11 = *v10;
        *(a1 + 84) = v5 - 1;
        if ( v5 - 1 > v8 )
        {
          v12 = v5 - 1 - v8;
          if ( v12 >= 1 )
          {
            v13 = (v5 - v8 - 2) + 1LL;
            if ( v13 <= 3 )
              goto LABEL_16;
            v10 += v13 & 0x1FFFFFFFCLL;
            v12 = (~(v9 + 1) | 3) + v5 - v8;
            v14 = ((v5 - 2 - v8) + 1LL) & 0x1FFFFFFFCLL;
            v15 = (v6 + 8LL * v8 + 16);
            do
            {
              v16 = *(v15 + 8);
              v14 -= 4;
              *(v15 - 1) = *(v15 - 8);
              *v15 = v16;
              v15 += 2;
            }
            while ( v14 );
            if ( v13 != (v13 & 0x1FFFFFFFCLL) )
            {
LABEL_16:
              v17 = v10 + 1;
              do
              {
                --v12;
                *(v17 - 1) = *v17;
                ++v17;
              }
              while ( v12 > 0 );
            }
          }
        }
        if ( v11 )
          ___ZdlPv(v11);
      }
    }
  }
}

//----- (00000000006F414C) ----------------------------------------------------
void __fastcall SoundManager::updateVolume(__int64 a1, char a2, float a3)
{
  float v5; // s8
  char v6; // w22
  bool isMusicEnabled; // w0
  float v8; // s0
  float v9; // s1
  float v10; // s1
  float v11; // s1
  float v12; // s0
  __int64 *Instance; // x0
  unsigned __int64 v14; // x21
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  float v17; // s1
  float v18; // s0
  float v19; // s2
  float v20; // s2
  float v21; // s1
  float v22; // s8
  __int64 v23; // x0

  v5 = 0.0;
  if ( a3 >= 0.0 )
  {
    v5 = a3;
    if ( a3 > 1.0 )
      v5 = 1.0;
  }
  if ( GameSettings::isMusicEnabled(GameSettings::sm_pInstance) == *(a1 + 157) )
  {
    v6 = 0;
    if ( !*(a1 + 157) )
      goto LABEL_20;
  }
  else
  {
    isMusicEnabled = GameSettings::isMusicEnabled(GameSettings::sm_pInstance);
    v6 = 1;
    *(a1 + 157) = isMusicEnabled;
    if ( !isMusicEnabled )
      goto LABEL_20;
  }
  v8 = *(a1 + 168);
  v9 = *(a1 + 172);
  if ( v9 < v8 )
  {
    v10 = fminf(v9 + v5, v8);
    *(a1 + 172) = v10;
    v11 = v10 / v8;
    v12 = 0.0;
    if ( v11 >= 0.0 )
    {
      v12 = v11;
      if ( v11 > 1.0 )
        v12 = 1.0;
    }
    v6 = 1;
    *(a1 + 48) = *(a1 + 160) + ((*(a1 + 164) - *(a1 + 160)) * v12);
  }
  if ( *(a1 + 32) <= 0.0
    || (Instance = SoundSystem::getInstance(), !SoundSystem::isPlayingMusic(Instance))
    || (v14 = *(a1 + 40),
        NativeTime = xTimer::getNativeTime(),
        PassedTimeMs = xTimer::getPassedTimeMs(v14, NativeTime),
        v17 = *(a1 + 32),
        v18 = PassedTimeMs * 0.001,
        v19 = *(a1 + 36) - v17,
        v18 <= v19) )
  {
LABEL_20:
    if ( (v6 & 1) == 0 && (a2 & 1) == 0 )
      return;
    goto LABEL_22;
  }
  v20 = ((v19 - v18) / v17) + 1.0;
  v21 = 0.0;
  if ( v20 >= 0.0 )
  {
    v21 = v20;
    if ( v20 > 1.0 )
      v21 = 1.0;
  }
  *(a1 + 24) = *(a1 + 28) * v21;
LABEL_22:
  if ( *(a1 + 157) )
    v22 = *(a1 + 24) * *(a1 + 48);
  else
    v22 = 0.0;
  v23 = SoundSystem::getInstance();
  SoundSystem::setMusicVolume(v23, v22);
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;

//----- (00000000007086A0) ----------------------------------------------------
__int64 __fastcall SoundManager::updateVO(__int64 result, float a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  float v4; // s0
  __int64 v5; // x8
  __int64 v6; // x10
  __int64 v7; // x9
  int v8; // w13
  _DWORD *v9; // x20
  int v10; // w11
  unsigned __int64 v11; // x15
  __int64 v12; // x12
  __int64 v13; // x8
  _OWORD *v14; // x9
  __int128 v15; // q1
  _QWORD *v16; // x8
  FMOD::System ***Instance; // x21
  __int64 v18; // x20
  __int64 v19; // x23
  int v20; // w24
  int v21; // w25
  __int64 v22; // x13
  __int64 v23; // x11
  int v24; // w8
  unsigned __int64 v25; // x10
  __int64 v26; // x9
  __int64 v27; // x13
  _OWORD *v28; // x11
  __int128 v29; // q1
  _QWORD *v30; // x9
  __int64 v31; // x1
  int v32; // w2

  v2 = *(result + 192);
  *(result + 180) = *(result + 180) - a2;
  if ( v2 )
  {
    v3 = result;
    v4 = *(result + 184) - a2;
    *(result + 184) = v4;
    if ( v4 <= 0.0 )
    {
      v5 = *(SoundManager::sm_pInstance + 84);
      if ( v5 < 1 )
      {
LABEL_7:
        if ( !*(result + 188) )
          goto LABEL_33;
      }
      else
      {
        v6 = *(SoundManager::sm_pInstance + 72);
        v7 = 0;
        v8 = v5 - 2;
        while ( 1 )
        {
          v9 = *(v6 + 8 * v7);
          if ( *v9 == *(result + 204) )
            break;
          ++v7;
          --v8;
          if ( v5 == v7 )
            goto LABEL_7;
        }
        *(SoundManager::sm_pInstance + 84) = v5 - 1;
        if ( v5 - 1 > v7 )
        {
          v10 = v5 - 1 - v7;
          if ( v10 >= 1 )
          {
            v11 = (v5 - v7 - 2) + 1LL;
            v12 = v6 + 8LL * v7;
            if ( v11 <= 3 )
              goto LABEL_15;
            v12 += 8 * (v11 & 0x1FFFFFFFCLL);
            v10 = (~(v8 + 1) | 3) + v5 - v7;
            v13 = ((v5 - 2 - v7) + 1LL) & 0x1FFFFFFFCLL;
            v14 = (v6 + 8LL * v7 + 16);
            do
            {
              v15 = *(v14 + 8);
              v13 -= 4;
              *(v14 - 1) = *(v14 - 8);
              *v14 = v15;
              v14 += 2;
            }
            while ( v13 );
            if ( v11 != (v11 & 0x1FFFFFFFCLL) )
            {
LABEL_15:
              v16 = (v12 + 8);
              do
              {
                --v10;
                *(v16 - 1) = *v16;
                ++v16;
              }
              while ( v10 > 0 );
            }
          }
        }
        Instance = SoundSystem::getInstance();
        if ( (SoundSystem::isPlaying(Instance, v9[11]) & 1) != 0 )
          SoundSystem::stopChannel(Instance, v9[11]);
        ___ZdlPv(v9);
        if ( !*(v3 + 188) )
        {
LABEL_33:
          v31 = *(v3 + 192);
          v32 = *(v3 + 200);
          if ( *(v3 + 209) )
          {
            result = SoundManager::playSound(SoundManager::sm_pInstance, v31, v32, -1, 1.1, 0.0, 0.5);
            if ( !result )
            {
LABEL_36:
              *(v3 + 192) = 0;
              *(v3 + 200) = -1;
              *(v3 + 180) = 0x40000000;
              return result;
            }
          }
          else
          {
            result = SoundManager::playSound(SoundManager::sm_pInstance, v31, v32, -1, 1.0, 0.0, 1.0);
            if ( !result )
              goto LABEL_36;
          }
          *(v3 + 204) = *result;
          goto LABEL_36;
        }
      }
      if ( *(v3 + 68) >= 1 )
      {
        v18 = 0;
        v19 = 2;
        v20 = -2;
        do
        {
          v21 = *(*(v3 + 56) + 8 * v18);
          if ( v21 == LogicData::getGlobalID(*(v3 + 192)) )
          {
            v22 = *(v3 + 68);
            v23 = *(v3 + 56);
            *(v3 + 68) = v22 - 1;
            if ( v18 < v22 - 1 )
            {
              v24 = v22 - 1 - v18;
              if ( v24 >= 1 )
              {
                v25 = (v22 + -2 - v18) + 1LL;
                v26 = v23 + 8 * v18;
                if ( v25 < 4 )
                  goto LABEL_30;
                v24 -= v25 & 0xFFFFFFFC;
                v26 += 8 * (v25 & 0x1FFFFFFFCLL);
                v27 = ((v22 + v20) + 1LL) & 0x1FFFFFFFCLL;
                v28 = (v23 + 8 * v19);
                do
                {
                  v29 = *(v28 + 8);
                  v27 -= 4;
                  *(v28 - 1) = *(v28 - 8);
                  *v28 = v29;
                  v28 += 2;
                }
                while ( v27 );
                if ( v25 != (v25 & 0x1FFFFFFFCLL) )
                {
LABEL_30:
                  v30 = (v26 + 8);
                  do
                  {
                    --v24;
                    *(v30 - 1) = *v30;
                    ++v30;
                  }
                  while ( v24 > 0 );
                }
              }
            }
          }
          ++v18;
          --v20;
          ++v19;
        }
        while ( v18 < *(v3 + 68) );
      }
      goto LABEL_33;
    }
  }
  return result;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000709CBC) ----------------------------------------------------
__int64 __fastcall SoundManager::playVO(__int64 result, __int64 a2, int a3, int a4, char a5, int a6, char a7)
{
  __int64 v13; // x19
  bool v14; // vf
  int v15; // w20

  if ( a2 )
  {
    if ( (v13 = result, BattleMode::getInstance())
      && *(BattleMode::getInstance() + 48)
      && (result = BattleMode::getInstance(), *(*(result + 48) + 292LL) == -1)
      || (result = HomeMode::getInstance()) != 0 )
    {
      if ( *(v13 + 180) <= 0.0 || (a5 & 1) != 0 )
      {
        v14 = __OFSUB__(a4, a3);
        v15 = a4 - a3;
        *(v13 + 192) = a2;
        *(v13 + 200) = a6;
        *(v13 + 188) = a7 & 1;
        *(v13 + 184) = a3 * 0.001;
        if ( !((v15 < 0) ^ v14 | (v15 == 0)) )
        {
          result = __rand();
          *(v13 + 184) = *(v13 + 184) + ((result % v15) * 0.001);
        }
        *(v13 + 180) = 0x40000000;
      }
    }
  }
  return result;
}

//----- (00000000007403D8) ----------------------------------------------------
// Alternative name is '_ZN12SoundManagerC1Ev'
void __fastcall SoundManager::SoundManager(__int64 a1)
{
  int v2; // w8
  unsigned __int64 v3; // x0
  int v4; // w9
  __int64 *v5; // x8
  unsigned __int64 v6; // x20
  __int64 v7; // x10
  __int64 v8; // x11
  _QWORD *v9; // x10
  __int64 v10; // x10
  bool v11; // cc
  __int64 v12; // x10
  _OWORD *v13; // x14
  __int64 *v14; // x13
  __int128 *v15; // x8
  __int64 v16; // x15
  __int128 v17; // q0
  __int128 v18; // q1
  __int64 v19; // t1
  unsigned __int64 v20; // x0
  int v21; // w9
  __int64 *v22; // x8
  unsigned __int64 v23; // x20
  __int64 v24; // x10
  __int64 v25; // x11
  _QWORD *v26; // x10
  __int64 v27; // x10
  __int64 v28; // x10
  _OWORD *v29; // x14
  __int64 *v30; // x13
  __int128 *v31; // x8
  __int64 v32; // x15
  __int128 v33; // q0
  __int128 v34; // q1
  __int64 v35; // t1

  String::String(a1);
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 104) = a1 + 112;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 128) = a1 + 136;
  *(a1 + 16) = 0;
  *(a1 + 44) = 0;
  *(a1 + 36) = 0;
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  *(a1 + 176) = 0;
  String::operator=(a1, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8860);
  *(a1 + 84) = 0;
  *(a1 + 156) = 257;
  *(a1 + 100) = 0;
  std::__tree<std::__value_type<int,SFXSequenceInfo *>,std::__map_value_compare<int,std::__value_type<int,SFXSequenceInfo *>,std::less<int>,true>,std::allocator<std::__value_type<int,SFXSequenceInfo *>>>::destroy(
    a1 + 104,
    *(a1 + 112));
  *(a1 + 104) = a1 + 112;
  *(a1 + 120) = 0;
  *(a1 + 112) = 0;
  std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>::destroy(
    a1 + 128,
    *(a1 + 136));
  *(a1 + 128) = a1 + 136;
  *(a1 + 136) = 0;
  *(a1 + 152) = -1;
  v2 = *(a1 + 80);
  *(a1 + 24) = 0;
  *(a1 + 180) = 0;
  *(a1 + 144) = 0;
  *(a1 + 68) = 0;
  *(a1 + 32) = 0;
  *(a1 + 192) = 0;
  *(a1 + 188) = 0;
  *(a1 + 200) = -1;
  *(a1 + 208) = 1;
  if ( v2 > 29 )
    goto LABEL_15;
  v3 = ___Znam(240);
  v4 = *(a1 + 84);
  v5 = *(a1 + 72);
  v6 = v3;
  v7 = (v4 - 1);
  if ( v4 >= 1 )
  {
    v8 = v7 + 1;
    if ( (v7 + 1) >= 4 )
    {
      v10 = 8 * v7 + 8;
      if ( v3 >= v5 + v10 || (v11 = v3 + v10 > v5, v9 = v3, !v11) )
      {
        v12 = v8 & 0x1FFFFFFFCLL;
        v13 = (v3 + 16);
        v4 -= v8 & 0xFFFFFFFC;
        v14 = &v5[v12];
        v9 = (v3 + v12 * 8);
        v15 = (v5 + 2);
        v16 = v8 & 0x1FFFFFFFCLL;
        do
        {
          v17 = *(v15 - 1);
          v18 = *v15;
          v16 -= 4;
          v15 += 2;
          *(v13 - 1) = v17;
          *v13 = v18;
          v13 += 2;
        }
        while ( v16 );
        v5 = v14;
        if ( v8 == (v8 & 0x1FFFFFFFCLL) )
          goto LABEL_11;
      }
    }
    else
    {
      v9 = v3;
    }
    do
    {
      v19 = *v5++;
      --v4;
      *v9++ = v19;
    }
    while ( v4 > 0 );
LABEL_11:
    v5 = *(a1 + 72);
  }
  if ( v5 )
    ___ZdaPv(v5);
  *(a1 + 72) = v6;
  *(a1 + 80) = 30;
LABEL_15:
  if ( *(a1 + 96) > 29 )
    goto LABEL_29;
  v20 = ___Znam(240);
  v21 = *(a1 + 100);
  v22 = *(a1 + 88);
  v23 = v20;
  v24 = (v21 - 1);
  if ( v21 >= 1 )
  {
    v25 = v24 + 1;
    if ( (v24 + 1) >= 4 )
    {
      v27 = 8 * v24 + 8;
      if ( v20 >= v22 + v27 || (v11 = v20 + v27 > v22, v26 = v20, !v11) )
      {
        v28 = v25 & 0x1FFFFFFFCLL;
        v29 = (v20 + 16);
        v21 -= v25 & 0xFFFFFFFC;
        v30 = &v22[v28];
        v26 = (v20 + v28 * 8);
        v31 = (v22 + 2);
        v32 = v25 & 0x1FFFFFFFCLL;
        do
        {
          v33 = *(v31 - 1);
          v34 = *v31;
          v32 -= 4;
          v31 += 2;
          *(v29 - 1) = v33;
          *v29 = v34;
          v29 += 2;
        }
        while ( v32 );
        v22 = v30;
        if ( v25 == (v25 & 0x1FFFFFFFCLL) )
          goto LABEL_25;
      }
    }
    else
    {
      v26 = v20;
    }
    do
    {
      v35 = *v22++;
      --v21;
      *v26++ = v35;
    }
    while ( v21 > 0 );
LABEL_25:
    v22 = *(a1 + 88);
  }
  if ( v22 )
    ___ZdaPv(v22);
  *(a1 + 88) = v23;
  *(a1 + 96) = 30;
LABEL_29:
  *(a1 + 48) = 1065353216;
  *(a1 + 157) = 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000087344C) ----------------------------------------------------
__int64 __fastcall SoundManager::updateSoundSettings(
        __int64 result,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v6; // x8

  if ( a2 && *(a2 + 44) )
  {
    v6 = *(result + 84);
    while ( v6 >= 1 )
    {
      if ( *(*(result + 72) + 8 * v6-- - 8) == a2 )
      {
        *(a2 + 20) = a6;
        *(a2 + 32) = a5;
        if ( a3 >= 0.0 )
          *(a2 + 28) = a3;
        if ( a4 >= 0.0 )
          *(a2 + 16) = a4;
        return result;
      }
    }
  }
  return result;
}

//----- (000000000088D4F0) ----------------------------------------------------
void __fastcall SoundManager::playSound(__int64 a1, __int64 a2, char a3, float a4, float a5)
{
  const char *v10; // x8
  const char *v11; // x21
  const char *v12; // t1
  const char *v13; // x0
  unsigned int Sound; // w0
  unsigned int v15; // w21
  __int64 Instance; // x0
  int v17; // w0
  __int64 v18; // x8
  int v19; // w19
  __int64 v20; // x10
  __int64 v21; // x9
  int v22; // w13
  _DWORD *v23; // x0
  int v24; // w11
  unsigned __int64 v25; // x15
  __int64 v26; // x12
  __int64 v27; // x8
  _OWORD *v28; // x9
  __int128 v29; // q1
  _QWORD *v30; // x8
  __int64 v31; // x0

  if ( *(a1 + 156) )
  {
    if ( a4 >= 0.01 && a5 >= 0.01 )
    {
      GameMain::loadAsset(a2, 0);
      v12 = *(a2 + 8);
      v11 = (a2 + 8);
      v10 = v12;
      if ( *(v11 - 1) >= 8 )
        v13 = v10;
      else
        v13 = v11;
      Sound = ResourceManager::getSound(v13);
      if ( Sound )
      {
        v15 = Sound;
        Instance = SoundSystem::getInstance();
        v17 = SoundSystem::playSound(Instance, v15, a3 & 1, a5);
        if ( v17 )
        {
          v18 = *(a1 + 84);
          v19 = v17;
          if ( v18 >= 1 )
          {
            v20 = *(a1 + 72);
            v21 = 0;
            v22 = v18 - 2;
            while ( 1 )
            {
              v23 = *(v20 + 8 * v21);
              if ( v23[11] == v19 )
                break;
              ++v21;
              --v22;
              if ( v18 == v21 )
                goto LABEL_26;
            }
            *(a1 + 84) = v18 - 1;
            if ( v18 - 1 > v21 )
            {
              v24 = v18 - 1 - v21;
              if ( v24 >= 1 )
              {
                v25 = (v18 - v21 - 2) + 1LL;
                v26 = v20 + 8LL * v21;
                if ( v25 <= 3 )
                  goto LABEL_22;
                v26 += 8 * (v25 & 0x1FFFFFFFCLL);
                v24 = (~(v22 + 1) | 3) + v18 - v21;
                v27 = ((v18 - 2 - v21) + 1LL) & 0x1FFFFFFFCLL;
                v28 = (v20 + 8LL * v21 + 16);
                do
                {
                  v29 = *(v28 + 8);
                  v27 -= 4;
                  *(v28 - 1) = *(v28 - 8);
                  *v28 = v29;
                  v28 += 2;
                }
                while ( v27 );
                if ( v25 != (v25 & 0x1FFFFFFFCLL) )
                {
LABEL_22:
                  v30 = (v26 + 8);
                  do
                  {
                    --v24;
                    *(v30 - 1) = *v30;
                    ++v30;
                  }
                  while ( v24 > 0 );
                }
              }
            }
            if ( v23 )
              ___ZdlPv(v23);
          }
LABEL_26:
          v31 = SoundSystem::getInstance();
          SoundSystem::setChannelPitch(v31, v19, a4);
        }
      }
    }
    else
    {
      Debugger::warning();
    }
  }
}

//----- (000000000093B5F0) ----------------------------------------------------
void __fastcall SoundManager::playMusic(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x19
  int VariationCount; // w20
  int NonBackgroundVariationCount; // w0
  int v7; // w26
  int v8; // w23
  int v9; // w0
  int v10; // w22
  int v11; // w24
  int v12; // w25
  int PlayCount; // w26
  int v14; // w27
  int NonBgFileIndex; // w0
  int v16; // w0
  int v17; // w9
  __int64 v18; // x25
  char *v19; // x1
  bool isDeferredFileDownloaded; // w25
  bool Loop; // w25
  int Volume; // w26
  int FadeOutTimeSeconds; // w23
  int v24; // w24
  int DurationSeconds; // w21
  char *v26; // x0
  int Music; // w0
  float v28; // s8
  FMOD::System ***Instance; // x0
  __int64 NativeTime; // x0
  int v31; // w8
  int v32; // w8
  float v33; // s1
  float v34; // s0
  const char *v35; // [xsp+0h] [xbp-E0h]
  int v36; // [xsp+4h] [xbp-DCh]
  _QWORD v37[2]; // [xsp+8h] [xbp-D8h] BYREF
  int v38[4]; // [xsp+18h] [xbp-C8h] BYREF
  _DWORD v39[4]; // [xsp+28h] [xbp-B8h] BYREF
  int v40; // [xsp+38h] [xbp-A8h] BYREF
  int v41; // [xsp+3Ch] [xbp-A4h]
  char *v42; // [xsp+40h] [xbp-A0h] BYREF
  char v43[16]; // [xsp+48h] [xbp-98h] BYREF
  _QWORD v44[2]; // [xsp+58h] [xbp-88h] BYREF
  _QWORD v45[3]; // [xsp+68h] [xbp-78h] BYREF

  v45[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    if ( LogicMusicData::isDisabled(a2) )
    {
      v4 = v45;
      LogicData::getName(a2);
      String::format(v45, "Trying to play disabled music %s", v35);
      Debugger::warning();
LABEL_42:
      String::~String(v4);
      return;
    }
    LogicData::getInstanceID(a2);
    String::format(v44, "music_%d", v35);
    VariationCount = LogicMusicData::getVariationCount(a2);
    NonBackgroundVariationCount = LogicMusicData::getNonBackgroundVariationCount(a2);
    v7 = *(a1 + 20);
    v8 = NonBackgroundVariationCount;
    if ( VariationCount < 2 )
    {
      v11 = 0;
      v10 = 0;
    }
    else
    {
      ServerConnection::getKeyValue(v44, v43);
      if ( *v43 )
      {
        v9 = LogicStringUtil::convertToInt(v43);
        v10 = v9 % VariationCount;
        if ( v8 < 1 )
          v11 = 0;
        else
          v11 = v9 % v8;
      }
      else
      {
        v11 = 0;
        v10 = 0;
      }
      if ( *(a1 + 20) >= 1 )
      {
        v12 = (v10 - 1) % VariationCount;
        v36 = v7;
        if ( v10 <= 0 )
          v12 = (v12 + VariationCount) % VariationCount;
        PlayCount = LogicMusicData::getPlayCount(a2, v12);
        v14 = (v11 - 1) % v8;
        if ( v11 <= 0 )
          v14 = (v14 + v8) % v8;
        NonBgFileIndex = LogicMusicData::getNonBgFileIndex(a2, v14);
        v16 = LogicMusicData::getPlayCount(a2, NonBgFileIndex);
        v17 = v36;
        if ( v36 < v16 )
          v11 = v14;
        else
          v17 = 0;
        if ( *(a1 + 20) >= PlayCount )
          *(a1 + 20) = 0;
        else
          v10 = v12;
        v7 = v17;
      }
      String::~String(v43);
    }
    LogicMusicData::getFileName(a2, v10, &v40);
    if ( LogicMusicData::isBackgroundFile(a2, v10) )
    {
      v18 = DownloadManager::sm_pInstance;
      v19 = v41 >= 8 ? v42 : &v42;
      String::String(v39, v19);
      isDeferredFileDownloaded = DownloadManager::isDeferredFileDownloaded(v18, v39, 0);
      String::~String(v39);
      if ( !isDeferredFileDownloaded )
      {
        if ( !v8 )
        {
          if ( *(a2 + 88) )
            SoundManager::playMusic(a1);
          goto LABEL_41;
        }
        v10 = LogicMusicData::getNonBgFileIndex(a2, v11);
        *(a1 + 20) = v7;
        LogicMusicData::getFileName(a2, v10, v38);
        String::operator=(&v40, v38);
        String::~String(v38);
        VariationCount = v8;
      }
    }
    Loop = LogicMusicData::getLoop(a2, v10);
    Volume = LogicMusicData::getVolume(a2, v10);
    FadeOutTimeSeconds = LogicMusicData::getFadeOutTimeSeconds(a2, v10);
    v24 = LogicMusicData::getPlayCount(a2, v10);
    DurationSeconds = LogicMusicData::getDurationSeconds(a2, v10);
    GameMain::loadAsset(&v40, 1);
    if ( v41 >= 8 )
      v26 = v42;
    else
      v26 = &v42;
    Music = ResourceManager::getMusic(v26);
    *(a1 + 16) = Music;
    if ( Music )
    {
      v28 = Volume * 0.01;
      SoundManager::updateVolume(a1, 1, 0.0);
      Instance = SoundSystem::getInstance();
      SoundSystem::playMusic(Instance, *(a1 + 16), 1, 1, Loop, 1);
      NativeTime = xTimer::getNativeTime();
      v31 = *(a1 + 20);
      *(a1 + 40) = NativeTime;
      *(a1 + 20) = v31 + 1;
      String::operator=(a1, &v40);
      v32 = *(a1 + 20);
      v33 = FadeOutTimeSeconds;
      v34 = DurationSeconds;
      *(a1 + 24) = v28;
      *(a1 + 28) = v28;
      if ( v32 < v24 )
        v33 = 0.0;
      *(a1 + 32) = fminf(v33, v34);
      *(a1 + 36) = v34;
      if ( VariationCount >= 2 && v32 == 1 )
      {
        String::valueOf((v10 + 1) % VariationCount, v37);
        ServerConnection::storeKeyValue(v44, v37);
        String::~String(v37);
      }
      SoundManager::updateVolume(a1, 1, 0.0);
    }
LABEL_41:
    v4 = v44;
    String::~String(&v40);
    goto LABEL_42;
  }
}
// 93B660: variable 'v35' is possibly undefined
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;

//----- (000000000093CD50) ----------------------------------------------------
__int64 __fastcall SoundManager::playSoundWithPitchModifier(__int64 a1, __int64 a2, float a3)
{
  return SoundManager::playSound(a1, a2, -1, -1, 1.0, 0.0, a3);
}

//----- (0000000000945F2C) ----------------------------------------------------
__int64 __fastcall SoundManager::isPlayingSoundOfTypes(__int64 a1, __int64 *a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  unsigned __int64 v6; // x21
  __int64 v7; // x9
  bool v8; // cc
  unsigned __int64 v9; // x9
  __int64 v10; // x0
  int GlobalID; // w0
  __int64 v12; // x8
  __int64 v13; // x10
  __int64 v14; // x11
  __int64 v15; // x8
  float *v16; // x9

  v2 = *a2;
  v3 = (a2[1] - *a2) >> 3;
  if ( v3 < 1 )
    return 0;
  v6 = 0;
  if ( !v3 )
LABEL_21:
    __abort();
  while ( 1 )
  {
    v10 = *(v2 + 8 * v6);
    if ( !v10 )
      goto LABEL_4;
    GlobalID = LogicData::getGlobalID(v10);
    v12 = *(a1 + 84);
    if ( v12 >= 1 )
      break;
LABEL_14:
    v15 = *(a1 + 68);
    if ( v15 >= 1 )
    {
      v16 = (*(a1 + 56) + 8 * v15 - 4);
      while ( *v16 <= 0.0 || *(v16 - 1) != GlobalID )
      {
        --v15;
        v16 -= 2;
        if ( v15 <= 0 )
          goto LABEL_4;
      }
      return 1;
    }
LABEL_4:
    v2 = *a2;
    ++v6;
    v7 = a2[1] - *a2;
    v8 = v6 < (v7 >> 3);
    v9 = v7 >> 3;
    if ( !v8 )
      return 0;
    if ( v9 <= v6 )
      goto LABEL_21;
  }
  v13 = 0;
  while ( 1 )
  {
    v14 = *(*(a1 + 72) + 8 * v13);
    if ( *(v14 + 36) > 0.0 && *(v14 + 8) == GlobalID )
      return 1;
    if ( ++v13 >= v12 )
      goto LABEL_14;
  }
}

//----- (000000000097A4C4) ----------------------------------------------------
void __fastcall SoundManager::stopSound(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x9
  int i; // w13
  _DWORD *v6; // x19
  int v7; // w11
  unsigned __int64 v8; // x15
  __int64 v9; // x12
  __int64 v10; // x8
  _OWORD *v11; // x9
  __int128 v12; // q1
  _QWORD *v13; // x8
  FMOD::System ***Instance; // x20

  v2 = *(a1 + 84);
  if ( v2 >= 1 )
  {
    v3 = *(a1 + 72);
    v4 = 0;
    for ( i = v2 - 2; ; --i )
    {
      v6 = *(v3 + 8 * v4);
      if ( *v6 == a2 )
        break;
      if ( v2 == ++v4 )
        return;
    }
    *(a1 + 84) = v2 - 1;
    if ( v2 - 1 > v4 )
    {
      v7 = v2 - 1 - v4;
      if ( v7 >= 1 )
      {
        v8 = (v2 - v4 - 2) + 1LL;
        v9 = v3 + 8LL * v4;
        if ( v8 <= 3 )
          goto LABEL_12;
        v9 += 8 * (v8 & 0x1FFFFFFFCLL);
        v7 = (~(i + 1) | 3) + v2 - v4;
        v10 = ((v2 - 2 - v4) + 1LL) & 0x1FFFFFFFCLL;
        v11 = (v3 + 8LL * v4 + 16);
        do
        {
          v12 = *(v11 + 8);
          v10 -= 4;
          *(v11 - 1) = *(v11 - 8);
          *v11 = v12;
          v11 += 2;
        }
        while ( v10 );
        if ( v8 != (v8 & 0x1FFFFFFFCLL) )
        {
LABEL_12:
          v13 = (v9 + 8);
          do
          {
            --v7;
            *(v13 - 1) = *v13;
            ++v13;
          }
          while ( v7 > 0 );
        }
      }
    }
    Instance = SoundSystem::getInstance();
    if ( (SoundSystem::isPlaying(Instance, v6[11]) & 1) != 0 )
      SoundSystem::stopChannel(Instance, v6[11]);
    ___ZdlPv(v6);
  }
}

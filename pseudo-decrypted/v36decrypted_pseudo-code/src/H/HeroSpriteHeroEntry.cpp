//
// Group: HeroSpriteHeroEntry
// Total functions: 10
//

//----- (00000000001B2B14) ----------------------------------------------------
__int64 __fastcall HeroSprite::HeroEntry::changeAnimationTo(__int64 *a1, int a2, int a3, float a4)
{
  __int64 result; // x0
  __int64 Animation; // x0
  __int64 v10; // x0
  float v11; // s0
  int v12; // w1
  _DWORD *v13; // x8
  _DWORD *v14; // x9
  _DWORD *v15; // x10
  int v16; // t1
  _DWORD *v17; // x8
  _DWORD *v18; // x9
  _DWORD *v19; // x10
  int v20; // t1
  __int64 v21; // x19
  __int64 Instance; // x0
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x0

  result = Animator::getAnimation(a1[4], a2);
  if ( !result )
    return result;
  Animation = Animator::getAnimation(a1[4], a2);
  Animation::start(Animation);
  Animator::changeAnimationTo(a1[4], a2, a4);
  v10 = a1[4];
  if ( a3 < 0 )
  {
    v12 = -1;
LABEL_7:
    result = Animator::setNextAnimation(v10, v12, 0.0);
    goto LABEL_8;
  }
  v11 = *(Animator::getAnimation(v10, a2) + 60);
  v10 = a1[4];
  if ( v11 <= 0.0 )
  {
    v12 = a3;
    goto LABEL_7;
  }
  result = Animator::setDefaultAnimation(v10, a3);
LABEL_8:
  v14 = a1[7];
  v13 = a1[8];
  if ( v14 == v13 )
  {
LABEL_12:
    a1[6] = 0;
  }
  else
  {
    v15 = a1[7];
    while ( 1 )
    {
      v16 = *v15;
      v15 += 4;
      if ( v16 == a2 )
        break;
      v14 = v15;
      if ( v13 == v15 )
        goto LABEL_12;
    }
    result = *(v14 + 1);
    a1[6] = result;
    if ( result )
      result = MovieClip::setFrame(result, 0);
  }
  v18 = a1[10];
  v17 = a1[11];
  if ( v18 != v17 )
  {
    v19 = a1[10];
    while ( 1 )
    {
      v20 = *v19;
      v19 += 4;
      if ( v20 == a2 )
        break;
      v18 = v19;
      if ( v17 == v19 )
        return result;
    }
    v21 = *(v18 + 1);
    if ( v21 )
    {
      result = BattleScreen::getInstance();
      if ( result )
      {
        Instance = BattleScreen::getInstance();
        RenderSystem = BattleScreen::getRenderSystem(Instance);
        EffectManager = RenderSystem::getEffectManager(RenderSystem);
        return EffectManager::addEffect(EffectManager, v21, 0, 0, 0, 0, 1, 0, 0, 0);
      }
    }
  }
  return result;
}

//----- (000000000027E3E4) ----------------------------------------------------
void __fastcall HeroSprite::HeroEntry::updateFace(__int64 a1, _QWORD *a2, _BYTE *a3, long double a4)
{
  long double v8; // q0
  long double v9; // q1
  long double v10; // q2
  int v11; // [xsp+8h] [xbp-98h] BYREF
  __int16 v12; // [xsp+Ch] [xbp-94h]
  char v13; // [xsp+Eh] [xbp-92h]
  __int128 v14; // [xsp+10h] [xbp-90h] BYREF
  __int64 v15; // [xsp+20h] [xbp-80h]
  _DWORD v16[16]; // [xsp+28h] [xbp-78h] BYREF
  __int64 v17; // [xsp+68h] [xbp-38h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 48) )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    *&v8 = xMatrix44::createOrthographicProjection(v16, 0.0, **(a1 + 40), *(*(a1 + 40) + 4LL), 0.0, -1.0, 1.0);
    Stage::initShaders(a2, v16, v8, v9, v10);
    RenderTarget::begin(*(a1 + 40));
    v15 = 0;
    v12 = 0;
    v11 = -1;
    v14 = xmmword_B99510;
    v13 = 0;
    MovieClip::render(*(a1 + 48), &v14, &v11, 1, a4);
    Stage::renderBuckets(a2);
    RenderTarget::end(*(a1 + 40));
    *a3 = 1;
  }
}
// 27E464: variable 'v8' is possibly undefined
// 27E464: variable 'v9' is possibly undefined
// 27E464: variable 'v10' is possibly undefined
// B99510: using guessed type __int128 xmmword_B99510;
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000045AF98) ----------------------------------------------------
void __fastcall HeroSprite::HeroEntry::updateAnimation(__int64 a1, long double a2)
{
  __int64 *v4; // x8
  __int64 v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  void (*v8)(void); // x8
  __int64 v9; // x8
  __int64 v10; // x20
  __int64 Bone; // x20
  float v12; // s0
  float v13; // s2
  float v14; // s10
  float v15; // s9
  float v16; // s0
  __int128 v17; // q1
  __int128 v18; // q2
  __int128 v19; // q3
  int v20; // w20
  __int64 v21; // x8
  __int64 v22; // x21
  int *Mesh; // x22
  __int64 DynamicMesh; // x0
  __int64 Instance; // x21
  _QWORD *v26; // x22
  std::__shared_weak_count *v27; // x20
  _QWORD *v28; // x0
  unsigned __int64 *v29; // x24
  void (*v30)(void); // x8
  unsigned __int64 *v31; // x25
  unsigned __int64 v32; // x8
  std::__shared_weak_count *v33; // x21
  unsigned __int64 *v34; // x8
  unsigned __int64 v35; // x9
  unsigned __int64 v36; // x8
  unsigned __int64 **v37; // x8
  unsigned __int64 *v38; // x0
  unsigned __int64 *v39; // x8
  unsigned __int64 v40; // x9
  __int64 v41; // x22
  __int64 v42; // x24
  __int64 v43; // x20
  float v44; // s8
  __int64 Animation; // x0
  __int64 v46; // x21
  float Weight; // s0
  int DefaultAnimation; // w0
  _DWORD *v49; // x8
  _DWORD *v50; // x9
  _DWORD *v51; // x10
  int v52; // t1
  __int64 v53; // [xsp+0h] [xbp-140h] BYREF
  int v54; // [xsp+8h] [xbp-138h]
  _OWORD v55[4]; // [xsp+10h] [xbp-130h] BYREF
  _BYTE v56[16]; // [xsp+50h] [xbp-F0h] BYREF
  _QWORD *v57; // [xsp+60h] [xbp-E0h] BYREF
  unsigned __int64 *v58; // [xsp+68h] [xbp-D8h]
  _BYTE v59[32]; // [xsp+70h] [xbp-D0h] BYREF
  _BYTE *v60; // [xsp+90h] [xbp-B0h]
  _QWORD v61[4]; // [xsp+A0h] [xbp-A0h] BYREF
  _QWORD *v62; // [xsp+C0h] [xbp-80h]
  __int64 v63; // [xsp+D8h] [xbp-68h]

  v63 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 112);
  v5 = *v4;
  if ( *v4 )
  {
    *v4 = 0;
    std::__assoc_state<std::function<void ()(void)>>::move(v5, v59);
    v6 = (v5 + 8);
    do
      v7 = __ldaxr(v6);
    while ( __stlxr(v7 - 1, v6) );
    if ( !v7 )
      (*(*v5 + 16LL))(v5);
    if ( !v60 )
      std::__throw_bad_function_call();
    (*(*v60 + 48LL))(v60);
    if ( v59 == v60 )
    {
      v8 = *(*v60 + 32LL);
      goto LABEL_11;
    }
    if ( v60 )
    {
      v8 = *(*v60 + 40LL);
LABEL_11:
      v8();
    }
  }
  if ( (LogicCharacterData::shouldEncodePetStatus(*(a1 + 8)) & 1) != 0 )
  {
    v9 = *(a1 + 24);
    *(a1 + 104) = *(a1 + 104) + *&a2;
    v10 = *(v9 + 224);
    String::String(v56, "hat_01_s");
    Bone = Skeleton::findBone(v10, v56, 0);
    String::~String(v56);
    if ( Bone )
    {
      v12 = *(a1 + 104);
      v13 = floorf(v12);
      v14 = v12 - v13;
      v15 = v13 * 30.0;
      v16 = __cosf((v12 - v13) * 100.0);
      v54 = 0;
      v53 = 0x3F80000000000000LL;
      xMatrix44::createRotation(
        &v53,
        v55,
        v15 + ((((1.0 - v14) * (1.0 - v14)) * (((1.0 - v14) * (1.0 - v14)) * 10.0)) * v16));
      v17 = v55[2];
      v19 = v55[0];
      v18 = v55[1];
      *(Bone + 68) = v55[3];
      *(Bone + 52) = v17;
      *(Bone + 36) = v18;
      *(Bone + 20) = v19;
    }
  }
  Animator::update(*(a1 + 32), *(*(a1 + 24) + 224LL), a2);
  if ( Scene::getMeshCount((*(a1 + 24) + 104LL)) >= 1 )
  {
    v20 = 0;
    do
    {
      v21 = *(a1 + 24);
      v22 = *(v21 + 224);
      Mesh = Scene::getMesh((v21 + 104), v20);
      DynamicMesh = Sprite3D::getDynamicMesh(*(a1 + 24), v20);
      Skeleton::beginUpdateMesh(v22, Mesh, DynamicMesh);
      ++v20;
    }
    while ( v20 < Scene::getMeshCount((*(a1 + 24) + 104LL)) );
  }
  Instance = scWorkerPool::getInstance();
  v26 = ___Znwm(0x60u);
  v61[0] = off_D3DC28;
  v61[1] = LODWORD(a2);
  v62 = v61;
  v61[2] = a1;
  scPackagedTask<std::function<void ()(void)>>::scPackagedTask(v26, v61);
  v27 = ___Znwm(0x20u);
  v28 = v62;
  *(v27 + 1) = 0;
  v29 = (v27 + 8);
  *(v27 + 2) = 0;
  *(v27 + 3) = v26;
  *v27 = &off_D7AB90;
  if ( v61 == v28 )
  {
    v30 = *(*v28 + 32LL);
    goto LABEL_22;
  }
  if ( v28 )
  {
    v30 = *(*v28 + 40LL);
LABEL_22:
    v30();
  }
  v31 = v26[11];
  v26[11] = 0;
  v57 = v26;
  v58 = v27;
  do
    v32 = __ldxr(v29);
  while ( __stxr(v32 + 1, v29) );
  scWorkerPool::insertTask(Instance, &v57);
  v33 = v58;
  if ( v58 )
  {
    v34 = v58 + 1;
    do
      v35 = __ldaxr(v34);
    while ( __stlxr(v35 - 1, v34) );
    if ( !v35 )
    {
      (*(*v33 + 16LL))(v33);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v33);
    }
  }
  do
    v36 = __ldaxr(v29);
  while ( __stlxr(v36 - 1, v29) );
  if ( !v36 )
  {
    (*(*v27 + 16LL))(v27);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v27);
  }
  v37 = *(a1 + 112);
  v38 = *v37;
  *v37 = v31;
  if ( v38 )
  {
    v39 = v38 + 1;
    do
      v40 = __ldaxr(v39);
    while ( __stlxr(v40 - 1, v39) );
    if ( !v40 )
      (*(*v38 + 16))(v38);
  }
  v41 = *(a1 + 56);
  v42 = *(a1 + 64);
  if ( v41 == v42 )
    goto LABEL_45;
  v43 = 0;
  v44 = 0.0;
  do
  {
    Animation = Animator::getAnimation(*(a1 + 32), *v41);
    if ( Animation )
    {
      v46 = Animation;
      if ( Animation::getWeight(Animation) > v44 )
      {
        Weight = Animation::getWeight(v46);
        v43 = *(v41 + 8);
        v44 = Weight;
      }
    }
    v41 += 16;
  }
  while ( v42 != v41 );
  if ( v44 == 0.0 )
  {
LABEL_45:
    DefaultAnimation = Animator::getDefaultAnimation(*(a1 + 32));
    v50 = *(a1 + 56);
    v49 = *(a1 + 64);
    if ( v50 == v49 )
      return;
    v51 = *(a1 + 56);
    while ( 1 )
    {
      v52 = *v51;
      v51 += 4;
      if ( v52 == DefaultAnimation )
        break;
      v50 = v51;
      if ( v49 == v51 )
        return;
    }
    v43 = *(v50 + 1);
  }
  if ( v43 )
  {
    if ( v43 != *(a1 + 48) )
    {
      *(a1 + 48) = v43;
      MovieClip::setFrame(v43, 0);
    }
  }
}
// D3DC28: using guessed type __int64 (__fastcall *off_D3DC28[9])();
// D7AB90: using guessed type _UNKNOWN *off_D7AB90;

//----- (00000000005D300C) ----------------------------------------------------
__int64 __fastcall HeroSprite::HeroEntry::finishUpdateAnimation(__int64 result)
{
  __int64 *v1; // x8
  __int64 v2; // x19
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  __int64 (*v5)(void); // x8
  _BYTE v6[32]; // [xsp+0h] [xbp-50h] BYREF
  _BYTE *v7; // [xsp+20h] [xbp-30h]
  __int64 v8; // [xsp+38h] [xbp-18h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(result + 112);
  v2 = *v1;
  if ( *v1 )
  {
    *v1 = 0;
    std::__assoc_state<std::function<void ()(void)>>::move(v2, v6);
    v3 = (v2 + 8);
    do
      v4 = __ldaxr(v3);
    while ( __stlxr(v4 - 1, v3) );
    if ( !v4 )
      (*(*v2 + 16LL))(v2);
    if ( !v7 )
      std::__throw_bad_function_call();
    (*(*v7 + 48LL))(v7);
    result = v7;
    if ( v6 == v7 )
    {
      v5 = *(*v7 + 32LL);
    }
    else
    {
      if ( !v7 )
        return result;
      v5 = *(*v7 + 40LL);
    }
    return v5();
  }
  return result;
}

//----- (0000000000685F94) ----------------------------------------------------
_QWORD *__fastcall HeroSprite::HeroEntry::addAnimation(_QWORD *a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD *v10; // x19
  _DWORD *FileName; // x24
  void *ExportName; // x0
  float *MovieClip; // x23
  int *v14; // x8
  float v15; // s0
  int v16; // s1
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x9
  void *v19; // x24
  signed __int64 v20; // x25
  __int64 v21; // x28
  __int64 v22; // x8
  unsigned __int64 v23; // x8
  unsigned __int64 v24; // x21
  char *v25; // x26
  char *v26; // x8
  char *v27; // x21
  char *v28; // x23
  unsigned __int64 v29; // x8
  unsigned __int64 v30; // x9
  void *v31; // x23
  signed __int64 v32; // x24
  __int64 v33; // x26
  __int64 v34; // x8
  unsigned __int64 v35; // x8
  unsigned __int64 v36; // x21
  char *v37; // x25
  char *v38; // x8
  char *v39; // x21
  char *v40; // x22
  __int64 v42; // [xsp+0h] [xbp-90h]
  _DWORD v43[4]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v44[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v45[3]; // [xsp+28h] [xbp-68h] BYREF

  v45[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a3 )
  {
    v10 = 0;
    if ( !a4 )
      goto LABEL_28;
LABEL_5:
    if ( !*LogicFaceData::getFileName(a4) )
      goto LABEL_28;
    String::String(v43, "sc/");
    FileName = LogicFaceData::getFileName(a4);
    if ( String::endsWith(v43, "/") || String::startsWith(FileName, "/") )
    {
      operator+(v43, FileName, v44);
    }
    else if ( v43[0] )
    {
      operator+(v43, "/", v45);
      operator+(v45, FileName, v44);
      String::~String(v45);
    }
    else
    {
      String::String(v44, FileName);
    }
    String::~String(v43);
    GameMain::loadAsset(v44, 0);
    ExportName = LogicFaceData::getExportName(a4);
    MovieClip = ResourceManager::getMovieClip(v44, ExportName);
    MovieClip::setFrameSkippingRecursive(MovieClip, 1);
    v14 = a1[5];
    v15 = v14[1];
    MovieClip[9] = v15;
    v16 = *v14;
    MovieClip[7] = v15 * 0.0019531;
    MovieClip[4] = v16 * 0.0019531;
    v18 = a1[8];
    v17 = a1[9];
    if ( v18 < v17 )
    {
      *v18 = a2;
      *(v18 + 8) = MovieClip;
      a1[8] = v18 + 16;
LABEL_27:
      String::~String(v44);
      goto LABEL_28;
    }
    v19 = a1[7];
    v42 = a5;
    v20 = v18 - v19;
    v21 = (v18 - v19) >> 4;
    if ( (v21 + 1) >> 60 )
      goto LABEL_38;
    v22 = v17 - v19;
    if ( (v22 >> 4) > 0x7FFFFFFFFFFFFFELL )
    {
      v24 = 0xFFFFFFFFFFFFFFFLL;
    }
    else
    {
      v23 = v22 >> 3;
      if ( v23 >= v21 + 1 )
        v24 = v23;
      else
        v24 = v21 + 1;
      if ( !v24 )
      {
        v25 = 0;
        goto LABEL_23;
      }
      if ( v24 >> 60 )
        goto LABEL_38;
    }
    v25 = ___Znwm(16 * v24);
LABEL_23:
    v26 = &v25[16 * v21];
    v27 = &v25[16 * v24];
    *(v26 + 1) = MovieClip;
    v28 = v26 + 16;
    *v26 = a2;
    if ( v20 >= 1 )
      __memcpy(v25, v19, v20);
    a1[7] = v25;
    a1[8] = v28;
    a5 = v42;
    a1[9] = v27;
    if ( v19 )
      ___ZdlPv(v19);
    goto LABEL_27;
  }
  v10 = ___Znwm(0xB0u);
  CharacterAnimation::CharacterAnimation(v10, *(a1[3] + 224LL), a3, a2, (a1 + 15));
  Animator::addAnimation(a1[4], v10);
  if ( a4 )
    goto LABEL_5;
LABEL_28:
  if ( !a5 )
    return v10;
  v30 = a1[11];
  v29 = a1[12];
  if ( v30 < v29 )
  {
    *v30 = a2;
    *(v30 + 8) = a5;
    a1[11] = v30 + 16;
    return v10;
  }
  v31 = a1[10];
  v32 = v30 - v31;
  v33 = (v30 - v31) >> 4;
  if ( (v33 + 1) >> 60 )
LABEL_38:
    __abort();
  v34 = v29 - v31;
  if ( (v34 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v36 = 0xFFFFFFFFFFFFFFFLL;
  }
  else
  {
    v35 = v34 >> 3;
    if ( v35 >= v33 + 1 )
      v36 = v35;
    else
      v36 = v33 + 1;
    if ( !v36 )
    {
      v37 = 0;
      goto LABEL_41;
    }
    if ( v36 >> 60 )
      goto LABEL_38;
  }
  v37 = ___Znwm(16 * v36);
LABEL_41:
  v38 = &v37[16 * v33];
  v39 = &v37[16 * v36];
  *v38 = a2;
  v40 = v38 + 16;
  *(v38 + 1) = a5;
  if ( v32 >= 1 )
    __memcpy(v37, v31, v32);
  a1[10] = v37;
  a1[11] = v40;
  a1[12] = v39;
  if ( v31 )
    ___ZdlPv(v31);
  return v10;
}

//----- (00000000006EC2A4) ----------------------------------------------------
// Alternative name is '_ZN10HeroSprite9HeroEntryD1Ev'
void __fastcall HeroSprite::HeroEntry::~HeroEntry(__int64 a1)
{
  __int64 *v2; // x20
  unsigned __int64 *v3; // x21
  __int64 v4; // x0
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  void (*v7)(void); // x8
  unsigned __int64 *v8; // x0
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  __int64 v11; // x8
  int v12; // w20
  int v13; // w21
  __int64 MeshMaterial; // x0
  __int64 v15; // x0
  void *v16; // x20
  __int64 v17; // x21
  __int64 v18; // x23
  void *v19; // x20
  __int64 v20; // x8
  __int64 v21; // x0
  void *v22; // x0
  void *v23; // x0
  _BYTE v24[32]; // [xsp+0h] [xbp-70h] BYREF
  _BYTE *v25; // [xsp+20h] [xbp-50h]
  __int64 v26; // [xsp+38h] [xbp-38h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 112);
  *a1 = &off_D253F0;
  v3 = *v2;
  if ( *v2 )
  {
    v4 = *v2;
    *v2 = 0;
    std::__assoc_state<std::function<void ()(void)>>::move(v4, v24);
    v5 = v3 + 1;
    do
      v6 = __ldaxr(v5);
    while ( __stlxr(v6 - 1, v5) );
    if ( !v6 )
      (*(*v3 + 16))(v3);
    if ( !v25 )
      std::__throw_bad_function_call();
    (*(*v25 + 48LL))(v25);
    if ( v24 == v25 )
    {
      v7 = *(*v25 + 32LL);
    }
    else
    {
      if ( !v25 )
      {
LABEL_12:
        v2 = *(a1 + 112);
        goto LABEL_13;
      }
      v7 = *(*v25 + 40LL);
    }
    v7();
    goto LABEL_12;
  }
LABEL_13:
  if ( v2 )
  {
    v8 = *v2;
    if ( *v2 )
    {
      v9 = v8 + 1;
      do
        v10 = __ldaxr(v9);
      while ( __stlxr(v10 - 1, v9) );
      if ( !v10 )
        (*(*v8 + 16))(v8);
    }
    ___ZdlPv(v2);
  }
  v11 = *(a1 + 24);
  *(a1 + 112) = 0;
  if ( Scene::getMeshCount((v11 + 104)) >= 1 )
  {
    v12 = 0;
    do
    {
      if ( *(Scene::getMesh((*(a1 + 24) + 104LL), v12) + 552) >= 1 )
      {
        v13 = 0;
        do
        {
          MeshMaterial = Scene::getMeshMaterial((*(a1 + 24) + 104LL), v12, v13);
          if ( MeshMaterial )
            (*(*MeshMaterial + 8LL))(MeshMaterial);
          ++v13;
        }
        while ( v13 < *(Scene::getMesh((*(a1 + 24) + 104LL), v12) + 552) );
      }
      ++v12;
    }
    while ( v12 < Scene::getMeshCount((*(a1 + 24) + 104LL)) );
  }
  v15 = *(a1 + 32);
  if ( v15 )
    (*(*v15 + 8LL))(v15);
  v16 = *(a1 + 40);
  *(a1 + 32) = 0;
  if ( v16 )
  {
    RenderTarget::~RenderTarget(v16);
    ___ZdlPv(v16);
  }
  v17 = *(a1 + 56);
  v18 = *(a1 + 64);
  *(a1 + 40) = 0;
  if ( v17 != v18 )
  {
    do
    {
      v19 = *(v17 + 8);
      if ( v19 )
      {
        MovieClip::~MovieClip(*(v17 + 8));
        ___ZdlPv(v19);
      }
      v17 += 16;
    }
    while ( v18 != v17 );
    v17 = *(a1 + 56);
  }
  v20 = *(a1 + 80);
  v21 = *(a1 + 24);
  *(a1 + 64) = v17;
  *(a1 + 88) = v20;
  if ( v21 )
    (*(*v21 + 8LL))(v21);
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  String::~String(a1 + 120);
  v22 = *(a1 + 80);
  if ( v22 )
  {
    *(a1 + 88) = v22;
    ___ZdlPv(v22);
  }
  v23 = *(a1 + 56);
  if ( v23 )
  {
    *(a1 + 64) = v23;
    ___ZdlPv(v23);
  }
}
// D253F0: using guessed type __int64 (__fastcall *off_D253F0)(HeroSprite::HeroEntry *__hidden this, int);

//----- (00000000007C7520) ----------------------------------------------------
__int64 __fastcall HeroSprite::HeroEntry::getCameraIndexById(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x21
  unsigned int v5; // w19
  void *CameraId; // x0

  v2 = *(a1 + 24);
  if ( v2 && (v3 = v2 + 104, Scene::getCameraCount(v2 + 104) >= 1) )
  {
    v5 = 0;
    while ( 1 )
    {
      CameraId = Scene::getCameraId(v3, v5);
      if ( String::startsWith(CameraId, a2) )
        break;
      if ( ++v5 >= Scene::getCameraCount(v3) )
        return -1;
    }
  }
  else
  {
    return -1;
  }
  return v5;
}

//----- (000000000088BECC) ----------------------------------------------------
// Alternative name is '_ZN10HeroSprite9HeroEntryC1EPK18LogicCharacterDataPK13LogicSkinDatabNS0_10ForcedTeamERK6String'
void __fastcall HeroSprite::HeroEntry::HeroEntry(__int64 a1, __int64 a2, __int64 a3, char a4, int a5, __int64 a6)
{
  _DWORD *v6; // x21
  unsigned int *v11; // x24
  __int64 v12; // x24
  __int64 v13; // x0
  void *IdleAnim; // x0
  _QWORD *NonConstAnimationByName; // x23
  void *IdleFace; // x0
  _QWORD *FaceByName; // x0
  void *HappyAnim; // x0
  _QWORD *v19; // x23
  void *HappyFace; // x0
  _QWORD *v21; // x24
  void *HappyEffect; // x0
  _QWORD *EffectByName; // x0
  void *HappyLoopAnim; // x0
  _QWORD *v25; // x23
  void *HappyLoopFace; // x0
  _QWORD *v27; // x0
  void *SadAnim; // x0
  _QWORD *v29; // x23
  void *SadFace; // x0
  _QWORD *v31; // x24
  void *SadEffect; // x0
  _QWORD *v33; // x0
  void *SadLoopAnim; // x0
  _QWORD *v35; // x23
  void *SadLoopFace; // x0
  _QWORD *v37; // x0
  void *LobbyAnim; // x0
  _QWORD *v39; // x23
  void *LobbyFace; // x0
  _QWORD *v41; // x24
  void *LobbyEffect; // x0
  _QWORD *v43; // x0
  void *LobbyLoopAnim; // x0
  _QWORD *v45; // x23
  void *LobbyLoopFace; // x0
  _QWORD *v47; // x24
  void *v48; // x0
  _QWORD *v49; // x0
  void *HeroScreenAnim; // x0
  _QWORD *v51; // x23
  void *HeroScreenFace; // x0
  _QWORD *v53; // x24
  void *HeroScreenEffect; // x0
  _QWORD *v55; // x0
  void *HeroScreenLoopAnim; // x0
  _QWORD *v57; // x23
  void *HeroScreenLoopFace; // x0
  _QWORD *v59; // x0
  void *HeroScreenIdleAnim; // x0
  _QWORD *v61; // x23
  void *HeroScreenIdleFace; // x0
  _QWORD *v63; // x0
  void *SignatureAnim; // x0
  _QWORD *v65; // x23
  void *SignatureFace; // x0
  _QWORD *v67; // x24
  void *SignatureEffect; // x0
  _QWORD *v69; // x0
  void *HappyEnterAnim; // x0
  _QWORD *v71; // x23
  void *v72; // x0
  _QWORD *v73; // x0
  void *SadEnterAnim; // x0
  _QWORD *v75; // x23
  void *v76; // x0
  _QWORD *v77; // x0
  void *ProfileAnim; // x0
  _QWORD *v79; // x23
  void *ProfileFace; // x0
  _QWORD *v81; // x0
  void *MaterialsFile; // x0
  const char *v83; // x0
  __int64 SC3D; // x22
  char shouldForceEnableStencil; // w23
  int v86; // w24
  int v87; // w25
  __int64 MeshMaterial; // x26
  int *v89; // x27
  long double v90; // q0
  __int64 Material; // x0
  __int64 v92; // x1
  char v93; // w2
  int v94; // w8
  _QWORD *v95; // x0
  _BYTE v97[16]; // [xsp+10h] [xbp-150h] BYREF
  _BYTE v98[16]; // [xsp+20h] [xbp-140h] BYREF
  _DWORD v99[4]; // [xsp+30h] [xbp-130h] BYREF
  _BYTE v100[16]; // [xsp+40h] [xbp-120h] BYREF
  _QWORD v101[2]; // [xsp+50h] [xbp-110h] BYREF
  int v102[4]; // [xsp+60h] [xbp-100h] BYREF
  _BYTE v103[16]; // [xsp+70h] [xbp-F0h] BYREF
  _BYTE v104[16]; // [xsp+80h] [xbp-E0h] BYREF
  _DWORD v105[4]; // [xsp+90h] [xbp-D0h] BYREF
  _BYTE v106[16]; // [xsp+A0h] [xbp-C0h] BYREF
  _QWORD v107[2]; // [xsp+B0h] [xbp-B0h] BYREF
  int v108[4]; // [xsp+C0h] [xbp-A0h] BYREF
  _QWORD v109[2]; // [xsp+D0h] [xbp-90h] BYREF
  _DWORD v110[4]; // [xsp+E0h] [xbp-80h] BYREF
  __int64 v111; // [xsp+F0h] [xbp-70h] BYREF
  _QWORD v112[3]; // [xsp+F8h] [xbp-68h] BYREF

  v6 = (a1 + 120);
  v112[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = &off_D253F0;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  String::String(a1 + 120, a6);
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 8) = a2;
  *(a1 + 16) = a3;
  v11 = ___Znwm(0xA0u);
  RenderTarget::RenderTarget(v11, 0, 1, 0, 1, 0);
  *(a1 + 40) = v11;
  RenderTarget::reshape(v11, 512, 512);
  RenderTarget::begin(*(a1 + 40));
  RenderTarget::end(*(a1 + 40));
  v12 = ___Znwm(0x120u);
  Sprite3D::Sprite3D(v12);
  *(a1 + 24) = v12;
  Character3D::loadModel(a3, v12, v6);
  v13 = ___Znwm(0x98u);
  *v13 = off_D3F678;
  *(v13 + 8) = 0u;
  *(v13 + 24) = 0u;
  *(v13 + 144) = 0;
  *(v13 + 40) = 0u;
  *(v13 + 56) = 0u;
  *(v13 + 72) = 0u;
  *(v13 + 88) = 0u;
  *(v13 + 104) = 0u;
  *(v13 + 116) = 0u;
  *(v13 + 132) = -1;
  *(v13 + 140) = -1082130432;
  *(a1 + 32) = v13;
  if ( (a4 & 1) != 0 )
  {
    IdleAnim = LogicSkinConfData::getIdleAnim(*(a3 + 168));
    NonConstAnimationByName = LogicDataTables::getNonConstAnimationByName(IdleAnim, a3);
    IdleFace = LogicSkinConfData::getIdleFace(*(a3 + 168));
    FaceByName = LogicDataTables::getFaceByName(IdleFace, a3);
    HeroSprite::HeroEntry::addAnimation(a1, 1, NonConstAnimationByName, FaceByName, 0);
    HappyAnim = LogicSkinConfData::getHappyAnim(*(a3 + 168));
    v19 = LogicDataTables::getNonConstAnimationByName(HappyAnim, a3);
    HappyFace = LogicSkinConfData::getHappyFace(*(a3 + 168));
    v21 = LogicDataTables::getFaceByName(HappyFace, a3);
    HappyEffect = LogicSkinConfData::getHappyEffect(*(a3 + 168));
    EffectByName = LogicDataTables::getEffectByName(HappyEffect, a3);
    HeroSprite::HeroEntry::addAnimation(a1, 2, v19, v21, EffectByName);
    HappyLoopAnim = LogicSkinConfData::getHappyLoopAnim(*(a3 + 168));
    v25 = LogicDataTables::getNonConstAnimationByName(HappyLoopAnim, a3);
    HappyLoopFace = LogicSkinConfData::getHappyLoopFace(*(a3 + 168));
    v27 = LogicDataTables::getFaceByName(HappyLoopFace, a3);
    HeroSprite::HeroEntry::addAnimation(a1, 3, v25, v27, 0);
    SadAnim = LogicSkinConfData::getSadAnim(*(a3 + 168));
    v29 = LogicDataTables::getNonConstAnimationByName(SadAnim, a3);
    SadFace = LogicSkinConfData::getSadFace(*(a3 + 168));
    v31 = LogicDataTables::getFaceByName(SadFace, a3);
    SadEffect = LogicSkinConfData::getSadEffect(*(a3 + 168));
    v33 = LogicDataTables::getEffectByName(SadEffect, a3);
    HeroSprite::HeroEntry::addAnimation(a1, 4, v29, v31, v33);
    SadLoopAnim = LogicSkinConfData::getSadLoopAnim(*(a3 + 168));
    v35 = LogicDataTables::getNonConstAnimationByName(SadLoopAnim, a3);
    SadLoopFace = LogicSkinConfData::getSadLoopFace(*(a3 + 168));
    v37 = LogicDataTables::getFaceByName(SadLoopFace, a3);
    HeroSprite::HeroEntry::addAnimation(a1, 5, v35, v37, 0);
    LobbyAnim = LogicSkinConfData::getLobbyAnim(*(a3 + 168));
    v39 = LogicDataTables::getNonConstAnimationByName(LobbyAnim, a3);
    LobbyFace = LogicSkinConfData::getLobbyFace(*(a3 + 168));
    v41 = LogicDataTables::getFaceByName(LobbyFace, a3);
    LobbyEffect = LogicSkinConfData::getLobbyEffect(*(a3 + 168));
    v43 = LogicDataTables::getEffectByName(LobbyEffect, a3);
    HeroSprite::HeroEntry::addAnimation(a1, 6, v39, v41, v43);
    LobbyLoopAnim = LogicSkinConfData::getLobbyLoopAnim(*(a3 + 168));
    v45 = LogicDataTables::getNonConstAnimationByName(LobbyLoopAnim, a3);
    LobbyLoopFace = LogicSkinConfData::getLobbyLoopFace(*(a3 + 168));
    v47 = LogicDataTables::getFaceByName(LobbyLoopFace, a3);
    v48 = LogicSkinConfData::getLobbyEffect(*(a3 + 168));
    v49 = LogicDataTables::getEffectByName(v48, a3);
    HeroSprite::HeroEntry::addAnimation(a1, 7, v45, v47, v49);
    HeroScreenAnim = LogicSkinConfData::getHeroScreenAnim(*(a3 + 168));
    v51 = LogicDataTables::getNonConstAnimationByName(HeroScreenAnim, a3);
    HeroScreenFace = LogicSkinConfData::getHeroScreenFace(*(a3 + 168));
    v53 = LogicDataTables::getFaceByName(HeroScreenFace, a3);
    HeroScreenEffect = LogicSkinConfData::getHeroScreenEffect(*(a3 + 168));
    v55 = LogicDataTables::getEffectByName(HeroScreenEffect, a3);
    HeroSprite::HeroEntry::addAnimation(a1, 8, v51, v53, v55);
    HeroScreenLoopAnim = LogicSkinConfData::getHeroScreenLoopAnim(*(a3 + 168));
    v57 = LogicDataTables::getNonConstAnimationByName(HeroScreenLoopAnim, a3);
    HeroScreenLoopFace = LogicSkinConfData::getHeroScreenLoopFace(*(a3 + 168));
    v59 = LogicDataTables::getFaceByName(HeroScreenLoopFace, a3);
    HeroSprite::HeroEntry::addAnimation(a1, 9, v57, v59, 0);
    HeroScreenIdleAnim = LogicSkinConfData::getHeroScreenIdleAnim(*(a3 + 168));
    v61 = LogicDataTables::getNonConstAnimationByName(HeroScreenIdleAnim, a3);
    HeroScreenIdleFace = LogicSkinConfData::getHeroScreenIdleFace(*(a3 + 168));
    v63 = LogicDataTables::getFaceByName(HeroScreenIdleFace, a3);
    HeroSprite::HeroEntry::addAnimation(a1, 10, v61, v63, 0);
    SignatureAnim = LogicSkinConfData::getSignatureAnim(*(a3 + 168));
    v65 = LogicDataTables::getNonConstAnimationByName(SignatureAnim, a3);
    SignatureFace = LogicSkinConfData::getSignatureFace(*(a3 + 168));
    v67 = LogicDataTables::getFaceByName(SignatureFace, a3);
    SignatureEffect = LogicSkinConfData::getSignatureEffect(*(a3 + 168));
    v69 = LogicDataTables::getEffectByName(SignatureEffect, a3);
    HeroSprite::HeroEntry::addAnimation(a1, 11, v65, v67, v69);
    HappyEnterAnim = LogicSkinConfData::getHappyEnterAnim(*(a3 + 168));
    v71 = LogicDataTables::getNonConstAnimationByName(HappyEnterAnim, a3);
    v72 = LogicSkinConfData::getIdleFace(*(a3 + 168));
    v73 = LogicDataTables::getFaceByName(v72, a3);
    HeroSprite::HeroEntry::addAnimation(a1, 12, v71, v73, 0);
    SadEnterAnim = LogicSkinConfData::getSadEnterAnim(*(a3 + 168));
    v75 = LogicDataTables::getNonConstAnimationByName(SadEnterAnim, a3);
    v76 = LogicSkinConfData::getIdleFace(*(a3 + 168));
    v77 = LogicDataTables::getFaceByName(v76, a3);
    HeroSprite::HeroEntry::addAnimation(a1, 13, v75, v77, 0);
    ProfileAnim = LogicSkinConfData::getProfileAnim(*(a3 + 168));
    v79 = LogicDataTables::getNonConstAnimationByName(ProfileAnim, a3);
    ProfileFace = LogicSkinConfData::getProfileFace(*(a3 + 168));
    v81 = LogicDataTables::getFaceByName(ProfileFace, a3);
    HeroSprite::HeroEntry::addAnimation(a1, 14, v79, v81, 0);
  }
  MaterialsFile = LogicSkinData::getMaterialsFile(*(a1 + 16));
  String::String(v110, MaterialsFile);
  Character3D::getPath(v110, &v111);
  String::~String(v110);
  if ( v111 )
  {
    operator+(&v111, v6, v109);
    GameMain::loadAsset(v109, 0);
    String::~String(v109);
    if ( SHIDWORD(v111) >= 8 )
      v83 = v112[0];
    else
      v83 = v112;
    SC3D = ResourceManager::getSC3D(v83);
  }
  else
  {
    SC3D = 0;
  }
  shouldForceEnableStencil = Character3D::shouldForceEnableStencil(*(a1 + 24), SC3D);
  if ( Scene::getMeshCount((*(a1 + 24) + 104LL)) >= 1 )
  {
    v86 = 0;
    do
    {
      if ( *(Scene::getMesh((*(a1 + 24) + 104LL), v86) + 552) >= 1 )
      {
        v87 = 0;
        do
        {
          MeshMaterial = Scene::getMeshMaterial((*(a1 + 24) + 104LL), v86, v87);
          v89 = ___Znwm(0x200u);
          v90 = CharacterMaterial::CharacterMaterial(v89);
          if ( SC3D )
          {
            Material = SCWFile::getMaterial(SC3D, (MeshMaterial + 8));
            if ( Material )
              MeshMaterial = Material;
          }
          (*(*v89 + 16LL))(v89, MeshMaterial, v90);
          v92 = *(a1 + 16);
          if ( a5 )
            v93 = a5 == 1;
          else
            v93 = *(*(v92 + 168) + 456LL) != 0;
          CharacterMaterial::setSkinData(v89, v92, v93, v6);
          if ( v89[58] )
          {
            String::String(v106, "sc3d/menu_");
            String::String(v104, "sc3d/");
            String::String(v103, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9595);
            String::replace((v89 + 58), v104, v103, v105);
            operator+(v106, v105, v107);
            operator+(v107, v6, v108);
            String::operator=(v89 + 58, v108);
            String::~String(v108);
            String::~String(v107);
            String::~String(v105);
            String::~String(v103);
            String::~String(v104);
            String::~String(v106);
          }
          if ( v89[66] )
          {
            String::String(v100, "sc3d/menu_");
            String::String(v98, "sc3d/");
            String::String(v97, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9595);
            String::replace((v89 + 66), v98, v97, v99);
            operator+(v100, v99, v101);
            operator+(v101, v6, v102);
            String::operator=(v89 + 66, v102);
            String::~String(v102);
            String::~String(v101);
            String::~String(v99);
            String::~String(v97);
            String::~String(v98);
            String::~String(v100);
          }
          if ( (shouldForceEnableStencil & 1) != 0 )
          {
            v94 = v89[82];
            if ( (v94 & 4) == 0 )
            {
              v89[82] = v94 | 4;
              String::operator=((v89 + 28), ".");
            }
          }
          (*(*v89 + 344LL))(v89);
          if ( (v89[82] & 4) != 0 )
            (*(*v89 + 112LL))(v89, *(a1 + 40) + 16LL);
          Scene::setMeshMaterial(*(a1 + 24) + 104LL, v86, v87++, v89);
        }
        while ( v87 < *(Scene::getMesh((*(a1 + 24) + 104LL), v86) + 552) );
      }
      ++v86;
    }
    while ( v86 < Scene::getMeshCount((*(a1 + 24) + 104LL)) );
  }
  v95 = ___Znwm(8u);
  *v95 = 0;
  *(a1 + 112) = v95;
  String::~String(&v111);
}
// 88C59C: variable 'v90' is possibly undefined
// D253F0: using guessed type __int64 (__fastcall *off_D253F0)(HeroSprite::HeroEntry *__hidden this, int);
// D3F678: using guessed type void (__fastcall *off_D3F678[2])(Animator *__hidden this);

//----- (0000000000893838) ----------------------------------------------------
__int64 __fastcall HeroSprite::HeroEntry::getFace(__int64 a1, int a2)
{
  _DWORD *v2; // x8
  _DWORD *v3; // x9
  _DWORD *v4; // x10
  int v5; // t1

  v3 = *(a1 + 56);
  v2 = *(a1 + 64);
  if ( v3 == v2 )
    return 0;
  v4 = *(a1 + 56);
  while ( 1 )
  {
    v5 = *v4;
    v4 += 4;
    if ( v5 == a2 )
      break;
    v3 = v4;
    if ( v2 == v4 )
      return 0;
  }
  return *(v3 + 1);
}

//----- (00000000008EB68C) ----------------------------------------------------
__int64 __fastcall HeroSprite::HeroEntry::getEffect(__int64 a1, int a2)
{
  _DWORD *v2; // x8
  _DWORD *v3; // x9
  _DWORD *v4; // x10
  int v5; // t1

  v3 = *(a1 + 80);
  v2 = *(a1 + 88);
  if ( v3 == v2 )
    return 0;
  v4 = *(a1 + 80);
  while ( 1 )
  {
    v5 = *v4;
    v4 += 4;
    if ( v5 == a2 )
      break;
    v3 = v4;
    if ( v2 == v4 )
      return 0;
  }
  return *(v3 + 1);
}

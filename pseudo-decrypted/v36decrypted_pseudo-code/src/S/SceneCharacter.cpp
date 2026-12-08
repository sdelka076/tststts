//
// Group: SceneCharacter
// Total functions: 23
//

//----- (00000000002193F4) ----------------------------------------------------
void __fastcall SceneCharacter::changeAnimationTo(__int64 *a1, int a2, int a3, float a4)
{
  __int64 Animation; // x0
  __int64 v9; // x0
  float v10; // s0
  int v11; // w1
  _DWORD *v12; // x8
  _DWORD *v13; // x9
  _DWORD *v14; // x10
  int v15; // t1
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x1
  _DWORD *v19; // x21
  _DWORD *i; // x22
  __int64 v21; // x23
  int v22; // w24
  int v23; // w8
  __int64 v24; // x0
  int *v25; // x22
  int *v26; // x23
  int v27; // t1
  __int64 EffectManager; // x0
  _DWORD *v29; // x8
  _DWORD *v30; // x9
  _DWORD *v31; // x10
  int v32; // t1
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x20
  int EffectId; // w0
  unsigned __int64 v37; // x8
  char *v38; // x9
  int v39; // w21
  _BYTE *v40; // x20
  signed __int64 v41; // x22
  __int64 v42; // x24
  __int64 v43; // x8
  unsigned __int64 v44; // x8
  unsigned __int64 v45; // x25
  char *v46; // x23
  char *v47; // x26
  _DWORD *v48; // x26

  if ( !Animator::getAnimation(a1[6], a2) )
    return;
  Animation = Animator::getAnimation(a1[6], a2);
  Animation::start(Animation);
  Animator::changeAnimationTo(a1[6], a2, a4);
  v9 = a1[6];
  if ( a3 < 0 )
  {
    v11 = -1;
LABEL_7:
    Animator::setNextAnimation(v9, v11, 0.0);
    goto LABEL_8;
  }
  v10 = *(Animator::getAnimation(v9, a2) + 60);
  v9 = a1[6];
  if ( v10 <= 0.0 )
  {
    v11 = a3;
    goto LABEL_7;
  }
  Animator::setDefaultAnimation(v9, a3);
LABEL_8:
  v13 = a1[8];
  v12 = a1[9];
  if ( v13 == v12 )
    goto LABEL_15;
  v14 = a1[8];
  while ( 1 )
  {
    v15 = *v14;
    v14 += 6;
    if ( v15 == a2 )
      break;
    v13 = v14;
    if ( v12 == v14 )
      goto LABEL_15;
  }
  v16 = *(v13 + 1);
  if ( !v16 )
  {
LABEL_15:
    v17 = a1[7];
    v18 = 0;
  }
  else
  {
    MovieClip::gotoAbsoluteTimeRecursive(*(v13 + 1), 0.0);
    v17 = a1[7];
    v18 = v16;
  }
  FaceTexture::setMovieClip(v17, v18);
  v19 = a1[8];
  for ( i = a1[9]; i != v19; v19 += 6 )
  {
    if ( *v19 == a2 )
    {
      v21 = a1[7];
      v22 = v19[5];
      v23 = *(v21 + 48);
      *(v21 + 48) = v22;
      if ( v23 != v22 )
      {
        v24 = *(v21 + 24);
        if ( v24 )
        {
          if ( v22 < 0 )
          {
            MovieClip::playAll(v24);
          }
          else
          {
            if ( MovieClip::getTotalFrames(v24) > v22 )
              MovieClip::gotoAndStopFrameIndex(*(v21 + 24), *(v21 + 48));
            MovieClip::stopAll(*(v21 + 24));
          }
        }
      }
    }
  }
  v25 = a1[14];
  v26 = a1[15];
  if ( v25 != v26 )
  {
    do
    {
      v27 = *v25++;
      EffectManager = RenderSystem::getEffectManager(a1[4]);
      EffectManager::removeEffect(EffectManager, v27);
    }
    while ( v26 != v25 );
    v25 = a1[14];
  }
  v30 = a1[11];
  v29 = a1[12];
  a1[15] = v25;
  if ( v30 != v29 )
  {
    v31 = v30;
    while ( 1 )
    {
      v32 = *v31;
      v31 += 4;
      if ( v32 == a2 )
        break;
      v30 = v31;
      if ( v29 == v31 )
        return;
    }
    v33 = *(v30 + 1);
    if ( v33 )
    {
      v34 = RenderSystem::getEffectManager(a1[4]);
      v35 = EffectManager::addEffect(v34, v33, 0, 0, 0, 0, 1, a1, 0, 0);
      (*(*v35 + 80LL))(v35, (*(a1[5] + 240) + (*(a1[5] + 236) + *(a1[5] + 244))) * 0.33333);
      EffectId = Effect::getEffectId(v35);
      v38 = a1[15];
      v37 = a1[16];
      v39 = EffectId;
      if ( v38 < v37 )
      {
        *v38 = EffectId;
        a1[15] = (v38 + 4);
        return;
      }
      v40 = a1[14];
      v41 = v38 - v40;
      v42 = (v38 - v40) >> 2;
      if ( (v42 + 1) >> 62 )
LABEL_45:
        __abort();
      v43 = v37 - v40;
      if ( (v43 >> 2) > 0x1FFFFFFFFFFFFFFELL )
      {
        v45 = 0x3FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v44 = v43 >> 1;
        if ( v44 >= v42 + 1 )
          v45 = v44;
        else
          v45 = v42 + 1;
        if ( !v45 )
        {
          v46 = 0;
          goto LABEL_48;
        }
        if ( v45 >> 62 )
          goto LABEL_45;
      }
      v46 = ___Znwm(4 * v45);
LABEL_48:
      v47 = &v46[4 * v42];
      *v47 = v39;
      v48 = v47 + 4;
      if ( v41 >= 1 )
        __memcpy(v46, v40, v41);
      a1[14] = v46;
      a1[15] = v48;
      a1[16] = &v46[4 * v45];
      if ( v40 )
        ___ZdlPv(v40);
    }
  }
}

//----- (0000000000260984) ----------------------------------------------------
void __fastcall SceneCharacter::updateScale(__int64 a1)
{
  float Scale; // s0

  switch ( *(a1 + 136) )
  {
    case 0:
      return;
    case 1:
      Scale = LogicCharacterData::getScale(*(a1 + 16));
      goto LABEL_9;
    case 2:
      Scale = LogicCharacterData::getHeroScreenScale(*(a1 + 16));
      goto LABEL_9;
    case 3:
      Scale = LogicCharacterData::getFitToBoxScale(*(a1 + 16));
      goto LABEL_9;
    case 4:
      Scale = LogicCharacterData::getEndScreenScale(*(a1 + 16));
      goto LABEL_9;
    case 5:
      Scale = LogicCharacterData::getGatchaScreenScale(*(a1 + 16));
      goto LABEL_9;
    case 6:
      Scale = LogicCharacterData::getHomeScreenScale(*(a1 + 16));
      goto LABEL_9;
    default:
      Scale = 0.0;
LABEL_9:
      if ( Scale <= 0.0 )
        Scale = 1.0;
      sc3dWorldObject::setScale(*(a1 + 40), Scale);
      return;
  }
}

//----- (00000000002AAB00) ----------------------------------------------------
void __fastcall SceneCharacter::setDefaultAnimation(_QWORD *a1, int a2, long double a3)
{
  _DWORD *v6; // x8
  _DWORD *v7; // x9
  _DWORD *v8; // x10
  int v9; // t1
  __int64 v10; // x21
  __int64 Animation; // x0
  __int64 v12; // x0
  float v13; // s0
  _DWORD *v14; // x21
  _DWORD *i; // x22
  __int64 v16; // x23
  int v17; // w24
  int v18; // w8
  __int64 v19; // x0

  Animator::setDefaultAnimation(a1[6], a2);
  v7 = a1[8];
  v6 = a1[9];
  if ( v7 == v6 )
  {
LABEL_5:
    v10 = 0;
  }
  else
  {
    v8 = a1[8];
    while ( 1 )
    {
      v9 = *v8;
      v8 += 6;
      if ( v9 == a2 )
        break;
      v7 = v8;
      if ( v6 == v8 )
        goto LABEL_5;
    }
    v10 = *(v7 + 1);
  }
  FaceTexture::setMovieClip(a1[7], v10);
  Animation = Animator::getAnimation(a1[6], a2);
  *&a3 = Animation::getRunningTime(Animation) * *&a3;
  if ( *&a3 <= 0.0 )
  {
    if ( !v10 )
      goto LABEL_13;
    v13 = 0.0;
    v12 = v10;
  }
  else
  {
    Animator::update(a1[6], *(*(a1[5] + 152LL) + 224LL), a3);
    if ( !v10 )
      goto LABEL_13;
    v12 = v10;
    v13 = *&a3;
  }
  MovieClip::gotoAbsoluteTimeRecursive(v12, v13);
LABEL_13:
  v14 = a1[8];
  for ( i = a1[9]; i != v14; v14 += 6 )
  {
    if ( *v14 == a2 )
    {
      v16 = a1[7];
      v17 = v14[5];
      v18 = *(v16 + 48);
      *(v16 + 48) = v17;
      if ( v18 != v17 )
      {
        v19 = *(v16 + 24);
        if ( v19 )
        {
          if ( v17 < 0 )
          {
            MovieClip::playAll(v19);
          }
          else
          {
            if ( MovieClip::getTotalFrames(v19) > v17 )
              MovieClip::gotoAndStopFrameIndex(*(v16 + 24), *(v16 + 48));
            MovieClip::stopAll(*(v16 + 24));
          }
        }
      }
    }
  }
}

//----- (00000000002C5A0C) ----------------------------------------------------
float __fastcall SceneCharacter::getTileZ(__int64 a1)
{
  return *(*(a1 + 40) + 112LL) * 0.0033333;
}

//----- (00000000003550D4) ----------------------------------------------------
float __fastcall SceneCharacter::playAnimation(__int64 a1, int a2)
{
  return Animator::playAnimation(*(a1 + 48), a2, -1.0);
}

//----- (0000000000363618) ----------------------------------------------------
__int64 __fastcall SceneCharacter::getBonePosition(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        float *a6)
{
  __int64 result; // x0
  __int64 v12; // x9
  float *v13; // x20
  __int64 Transformation; // x0
  long double v15; // q0
  float32x2_t *v16; // x0
  long double v17; // q0
  float32x2_t *v18; // x0
  float v19; // s8
  float v20; // s9
  float v21; // s0
  float v22; // s0
  __int64 v23; // [xsp+0h] [xbp-50h] BYREF
  int v24; // [xsp+8h] [xbp-48h]

  result = Skeleton::findBone(*(*(*(a1 + 40) + 152LL) + 224LL), a2, 0);
  if ( result )
  {
    v12 = *(result + 212);
    v13 = result;
    v24 = *(result + 220);
    v23 = v12;
    Transformation = Scene::getTransformation((*(*(a1 + 40) + 152LL) + 104LL), 0);
    v16 = xMatrix44::operator float const*(Transformation, v15);
    *&v17 = xMatrix44::transformVector3f(v16, &v23);
    v18 = xMatrix44::operator float const*(*(a1 + 40) + 160LL, v17);
    xMatrix44::transformVector3f(v18, &v23);
    *a3 = v23;
    *a4 = HIDWORD(v23);
    *a5 = v24;
    v19 = Utility::sqrt(((v13[41] * v13[41]) + (v13[42] * v13[42])) + (v13[43] * v13[43]));
    v20 = Utility::sqrt(((v13[45] * v13[45]) + (v13[46] * v13[46])) + (v13[47] * v13[47]));
    v21 = Utility::sqrt(((v13[49] * v13[49]) + (v13[50] * v13[50])) + (v13[51] * v13[51]));
    v22 = __cbrtf(v20 * (v19 * v21));
    *a6 = v22;
    return 1;
  }
  return result;
}
// 363688: variable 'v15' is possibly undefined
// 36369C: variable 'v17' is possibly undefined
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);

//----- (00000000004005D8) ----------------------------------------------------
__int64 __fastcall SceneCharacter::overrideMaterials(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x20
  __int64 result; // x0
  int v5; // w21
  int v6; // w22
  _QWORD *v7; // x23
  long double v8; // q0

  v3 = (*(*(a1 + 40) + 152LL) + 104LL);
  result = Scene::getMeshCount(v3);
  if ( result >= 1 )
  {
    v5 = 0;
    do
    {
      if ( *(Scene::getMesh(v3, v5) + 552) >= 1 )
      {
        v6 = 0;
        do
        {
          v7 = ___Znwm(0x1D8u);
          v8 = Material::Material(v7);
          (*(*v7 + 16LL))(v7, a2, v8);
          (*(*v7 + 344LL))(v7);
          Scene::setMeshMaterial(v3, v5, v6++, v7);
        }
        while ( v6 < *(Scene::getMesh(v3, v5) + 552) );
      }
      ++v5;
      result = Scene::getMeshCount(v3);
    }
    while ( v5 < result );
  }
  return result;
}

//----- (0000000000439784) ----------------------------------------------------
__int64 __fastcall SceneCharacter::updateFace(__int64 result, float a2)
{
  if ( *(result + 160) )
    return FaceTexture::update(*(result + 56), a2);
  return result;
}
// 5CCAF4: using guessed type _QWORD FaceTexture::update(FaceTexture *__hidden this, float);

//----- (000000000043F888) ----------------------------------------------------
__int64 __fastcall SceneCharacter::getEffect(__int64 a1, int a2)
{
  _DWORD *v2; // x8
  _DWORD *v3; // x9
  _DWORD *v4; // x10
  int v5; // t1

  v3 = *(a1 + 88);
  v2 = *(a1 + 96);
  if ( v3 == v2 )
    return 0;
  v4 = *(a1 + 88);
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

//----- (00000000004618BC) ----------------------------------------------------
// Alternative name is '_ZN14SceneCharacterD1Ev'
void __fastcall SceneCharacter::~SceneCharacter(__int64 a1)
{
  void *v2; // x20
  __int64 EffectManager; // x0
  _QWORD *v4; // x20
  int v5; // w21
  int v6; // w22
  __int64 MeshMaterial; // x0
  __int64 v8; // x21
  __int64 i; // x22
  void *v10; // x20
  __int64 v11; // x0
  __int64 v12; // x0
  void *v13; // x0
  void *v14; // x0
  void *v15; // x0
  void *v16; // x20

  *a1 = off_D5D1A8;
  SceneCharacter::finishUpdate(a1);
  v2 = *(a1 + 168);
  if ( v2 )
  {
    ___ZNSt6__ndk16futureIvED1Ev(*(a1 + 168));
    ___ZdlPv(v2);
  }
  if ( RenderSystem::getEffectManager(*(a1 + 32)) )
  {
    EffectManager = RenderSystem::getEffectManager(*(a1 + 32));
    EffectManager::removeReferences(EffectManager, a1, 0);
  }
  v4 = (*(*(a1 + 40) + 152LL) + 104LL);
  if ( Scene::getMeshCount(v4) >= 1 )
  {
    v5 = 0;
    do
    {
      if ( *(Scene::getMesh(v4, v5) + 552) >= 1 )
      {
        v6 = 0;
        do
        {
          MeshMaterial = Scene::getMeshMaterial(v4, v5, v6);
          if ( MeshMaterial )
            (*(*MeshMaterial + 8LL))(MeshMaterial);
          ++v6;
        }
        while ( v6 < *(Scene::getMesh(v4, v5) + 552) );
      }
      ++v5;
    }
    while ( v5 < Scene::getMeshCount(v4) );
  }
  v8 = *(a1 + 64);
  for ( i = *(a1 + 72); i != v8; v8 += 24 )
  {
    v16 = *(v8 + 8);
    if ( v16 )
    {
      MovieClip::~MovieClip(*(v8 + 8));
      ___ZdlPv(v16);
    }
  }
  v10 = *(a1 + 56);
  if ( v10 )
  {
    FaceTexture::~FaceTexture(*(a1 + 56));
    ___ZdlPv(v10);
  }
  v11 = *(a1 + 48);
  if ( v11 )
    (*(*v11 + 8LL))(v11);
  v12 = *(a1 + 40);
  if ( v12 )
    (*(*v12 + 8LL))(v12);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 160) = 1;
  *(a1 + 152) = 1065353216;
  *(a1 + 168) = 0;
  *(a1 + 176) = 0;
  v13 = *(a1 + 112);
  if ( v13 )
  {
    *(a1 + 120) = v13;
    ___ZdlPv(v13);
  }
  v14 = *(a1 + 88);
  if ( v14 )
  {
    *(a1 + 96) = v14;
    ___ZdlPv(v14);
  }
  v15 = *(a1 + 64);
  if ( v15 )
  {
    *(a1 + 72) = v15;
    ___ZdlPv(v15);
  }
}
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// D5D1A8: using guessed type void (__fastcall *off_D5D1A8[2])(SceneCharacter *__hidden this);

//----- (000000000048834C) ----------------------------------------------------
float __fastcall SceneCharacter::getTileX(__int64 a1)
{
  return *(*(a1 + 40) + 104LL) * 0.0033333;
}

//----- (0000000000557308) ----------------------------------------------------
__int64 __fastcall SceneCharacter::update(__int64 a1, float a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 Bone; // x21
  __int128 v7; // q1
  __int128 v8; // q2
  __int128 v9; // q3
  scWorkerPool *MeshCount; // x0
  unsigned int v11; // w22
  __int64 v12; // x23
  __int64 Mesh; // x24
  __int64 DynamicMesh; // x0
  __int64 Instance; // x21
  __int64 v16; // x0
  __int128 v17; // q0
  __int64 v18; // x20
  __int64 v19; // x22
  __int64 v20; // x8
  __int64 v21; // x9
  std::__shared_weak_count *v22; // x20
  __int64 (__fastcall ***v23)(); // x0
  unsigned __int64 *v24; // x23
  void (*v25)(void); // x8
  __int64 v26; // x8
  unsigned __int64 v27; // x8
  std::__shared_weak_count *v28; // x21
  unsigned __int64 *v29; // x8
  unsigned __int64 v30; // x9
  unsigned __int64 v31; // x8
  __int64 *v32; // x8
  __int64 v33; // x9
  unsigned int *v34; // x24
  unsigned int *v35; // x26
  MovieClip *v36; // x21
  int v37; // w20
  float v38; // s8
  int v39; // w23
  __int64 Animation; // x0
  __int64 v41; // x22
  long double Weight; // q0
  long double v43; // q0
  int DefaultAnimation; // w0
  _DWORD *v45; // x8
  _DWORD *v46; // x9
  _DWORD *v47; // x10
  int v48; // t1
  _DWORD *v49; // x20
  _DWORD *i; // x21
  __int64 v51; // x22
  int v52; // w24
  int v53; // w8
  MovieClip *v54; // x0
  __int64 Name; // x0
  __int64 v56; // x20
  __int64 v57; // x0
  long double v58; // q0
  ColorTransform *v59; // x0
  float v60; // s0
  float v61; // s1
  float v62; // s2
  long double v63; // q0
  __int64 v65; // [xsp+0h] [xbp-140h] BYREF
  int v66; // [xsp+8h] [xbp-138h]
  _OWORD v67[4]; // [xsp+10h] [xbp-130h] BYREF
  __int64 v68; // [xsp+50h] [xbp-F0h] BYREF
  _BYTE v69[16]; // [xsp+58h] [xbp-E8h] BYREF
  __int64 v70; // [xsp+68h] [xbp-D8h] BYREF
  unsigned __int64 *v71; // [xsp+70h] [xbp-D0h]
  __int64 v72; // [xsp+78h] [xbp-C8h] BYREF
  __int64 v73; // [xsp+80h] [xbp-C0h] BYREF
  __int64 v74; // [xsp+88h] [xbp-B8h] BYREF
  __int64 (__fastcall **v75)(); // [xsp+90h] [xbp-B0h] BYREF
  __int128 v76; // [xsp+98h] [xbp-A8h]
  __int64 (__fastcall ***v77)(); // [xsp+B0h] [xbp-90h]
  __int64 v78; // [xsp+C8h] [xbp-78h]

  v78 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  SceneCharacter::finishUpdate(a1);
  v4 = *(*(a1 + 40) + 152LL);
  Animator::update(*(a1 + 48), *(v4 + 224), a2);
  if ( (LogicCharacterData::shouldEncodePetStatus(*(a1 + 16)) & 1) != 0 )
  {
    *(a1 + 156) = *(a1 + 156) + a2;
    v5 = *(v4 + 224);
    String::String(v69, str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1486);
    Bone = Skeleton::findBone(v5, v69, 0);
    String::~String(v69);
    if ( Bone )
    {
      __cosf((*(a1 + 156) - floorf(*(a1 + 156))) * 100.0);
      v66 = 0;
      v65 = 0x3F80000000000000LL;
      xMatrix44::createRotation(v67, &v65);
      v7 = v67[2];
      v9 = v67[0];
      v8 = v67[1];
      *(Bone + 68) = v67[3];
      *(Bone + 52) = v7;
      *(Bone + 36) = v8;
      *(Bone + 20) = v9;
    }
  }
  MeshCount = Scene::getMeshCount(v4 + 104);
  if ( MeshCount >= 1 )
  {
    v11 = 0;
    do
    {
      v12 = *(v4 + 224);
      Mesh = Scene::getMesh(v4 + 104, v11);
      DynamicMesh = Sprite3D::getDynamicMesh(v4, v11);
      Skeleton::beginUpdateMesh(v12, Mesh, DynamicMesh);
      ++v11;
      MeshCount = Scene::getMeshCount(v4 + 104);
    }
    while ( v11 < MeshCount );
  }
  Instance = scWorkerPool::getInstance(MeshCount);
  v16 = ___Znwm(0x60u);
  *&v76 = LODWORD(a2);
  *(&v76 + 1) = v4;
  v17 = v76;
  *(v16 + 16) = 0;
  *(v16 + 24) = 0;
  *v16 = off_D7A6A8;
  *(v16 + 8) = 0;
  *(v16 + 32) = off_D465D0;
  v18 = v16 + 80;
  v19 = v16;
  *(v16 + 64) = v16 + 32;
  *(v16 + 40) = v17;
  v77 = &v75;
  v75 = off_D465D0;
  ___ZNSt6__ndk17promiseIvEC1Ev(v16 + 80);
  *(v19 + 88) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v72, v18);
  v20 = *(v19 + 88);
  v21 = v72;
  v72 = 0;
  v73 = v20;
  *(v19 + 88) = v21;
  ___ZNSt6__ndk16futureIvED1Ev(&v73);
  ___ZNSt6__ndk16futureIvED1Ev(&v72);
  v22 = ___Znwm(0x20u);
  v23 = v77;
  *(v22 + 1) = 0;
  v24 = (v22 + 8);
  *(v22 + 2) = 0;
  *(v22 + 3) = v19;
  *v22 = &off_D78828;
  if ( &v75 == v23 )
  {
    v25 = (*v23)[4];
    goto LABEL_11;
  }
  if ( v23 )
  {
    v25 = (*v23)[5];
LABEL_11:
    v25();
  }
  v26 = *(v19 + 88);
  *(v19 + 88) = 0;
  v70 = v19;
  v71 = v22;
  v68 = v26;
  do
    v27 = __ldxr(v24);
  while ( __stxr(v27 + 1, v24) );
  scWorkerPool::insertTask(Instance, &v70);
  v28 = v71;
  if ( v71 )
  {
    v29 = v71 + 1;
    do
      v30 = __ldaxr(v29);
    while ( __stlxr(v30 - 1, v29) );
    if ( !v30 )
    {
      (*(*v28 + 16LL))(v28);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v28);
    }
  }
  do
    v31 = __ldaxr(v24);
  while ( __stlxr(v31 - 1, v24) );
  if ( !v31 )
  {
    (*(*v22 + 16LL))(v22);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v22);
  }
  v32 = *(a1 + 168);
  v33 = v68;
  v68 = 0;
  v74 = *v32;
  *v32 = v33;
  ___ZNSt6__ndk16futureIvED1Ev(&v74);
  ___ZNSt6__ndk16futureIvED1Ev(&v68);
  v34 = *(a1 + 64);
  v35 = *(a1 + 72);
  if ( v34 == v35 )
  {
    v37 = -1;
    v39 = -1;
  }
  else
  {
    v36 = 0;
    v37 = -1;
    v38 = 0.0;
    v39 = -1;
    do
    {
      Animation = Animator::getAnimation(*(a1 + 48), *v34);
      if ( Animation )
      {
        v41 = Animation;
        Weight = Animation::getWeight(Animation);
        if ( *&Weight > v38 )
        {
          v43 = Animation::getWeight(v41);
          v36 = *(v34 + 1);
          v37 = v34[4];
          v39 = *v34;
          v38 = *&v43;
        }
      }
      v34 += 6;
    }
    while ( v35 != v34 );
    if ( v36 )
    {
LABEL_37:
      if ( v36 != *(*(a1 + 56) + 24LL) )
      {
        MovieClip::gotoAbsoluteTimeRecursive(v36, 0.0);
        if ( (v37 & 0x80000000) == 0 )
        {
          MovieClip::gotoAndStopFrameIndex(v36, v37);
          MovieClip::stopAll(v36);
        }
        FaceTexture::setMovieClip(*(a1 + 56), v36);
        v49 = *(a1 + 64);
        for ( i = *(a1 + 72); i != v49; v49 += 6 )
        {
          if ( *v49 == v39 )
          {
            v51 = *(a1 + 56);
            v52 = v49[5];
            v53 = *(v51 + 48);
            *(v51 + 48) = v52;
            if ( v53 != v52 )
            {
              v54 = *(v51 + 24);
              if ( v54 )
              {
                if ( v52 < 0 )
                {
                  MovieClip::playAll(v54);
                }
                else
                {
                  if ( MovieClip::getTotalFrames(v54) > v52 )
                    MovieClip::gotoAndStopFrameIndex(*(v51 + 24), *(v51 + 48));
                  MovieClip::stopAll(*(v51 + 24));
                }
              }
            }
          }
        }
      }
      goto LABEL_51;
    }
  }
  DefaultAnimation = Animator::getDefaultAnimation(*(a1 + 48));
  v46 = *(a1 + 64);
  v45 = *(a1 + 72);
  if ( v46 != v45 )
  {
    v47 = *(a1 + 64);
    while ( 1 )
    {
      v48 = *v47;
      v47 += 6;
      if ( v48 == DefaultAnimation )
        break;
      v46 = v47;
      if ( v45 == v47 )
        goto LABEL_51;
    }
    v36 = *(v46 + 1);
    if ( v36 )
      goto LABEL_37;
  }
LABEL_51:
  Name = LogicData::getName(*(a1 + 24));
  if ( (String::equals(Name, str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1487) & 1) != 0 && *(a1 + 176) )
  {
    v56 = Animator::getAnimation(*(a1 + 48), 4);
    v57 = Animator::getAnimation(*(a1 + 48), 5);
    v58 = Animation::getWeight(v57);
    if ( *&v58 > 0.0 || (v63 = Animation::getWeight(v56), *&v63 > 0.0) && *(v56 + 88) >= 33.0 )
    {
      v59 = *(a1 + 176);
      v60 = 0.0;
      v61 = 0.0;
      v62 = 0.0;
    }
    else
    {
      v59 = *(a1 + 176);
      v60 = 1.0;
      v61 = 1.0;
      v62 = 1.0;
    }
    ColorTransform::setMulColor(v59, v60, v61, v62);
  }
  return SceneCharacter::updateScale(a1);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// 18B084: using guessed type __int64 __fastcall Scene::getMesh(_QWORD, _QWORD);
// 1CD4C8: using guessed type _QWORD MovieClip::playAll(MovieClip *__hidden this);
// 221D54: using guessed type __int64 __fastcall Animator::getDefaultAnimation(_QWORD);
// 233514: using guessed type __int64 __fastcall Skeleton::beginUpdateMesh(_QWORD, _QWORD, _QWORD);
// 260984: using guessed type _QWORD SceneCharacter::updateScale(SceneCharacter *__hidden this);
// 27AC80: using guessed type __int64 __fastcall Scene::getMeshCount(_QWORD);
// 286C2C: using guessed type __int64 __fastcall LogicData::getName(_QWORD);
// 2BDEC4: using guessed type __int64 __fastcall Skeleton::findBone(_QWORD, _QWORD, _QWORD);
// 2E6B64: using guessed type __int64 __fastcall String::equals(_QWORD, _QWORD);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 40AC04: using guessed type __int64 __fastcall Sprite3D::getDynamicMesh(_QWORD, _QWORD);
// 44CF14: using guessed type __int64 __fastcall Animator::getAnimation(_QWORD, _QWORD);
// 49B504: using guessed type _QWORD scWorkerPool::getInstance(scWorkerPool *__hidden this);
// 51CE0C: using guessed type _QWORD MovieClip::gotoAndStopFrameIndex(MovieClip *__hidden this, int);
// 55D50C: using guessed type __int64 __fastcall MovieClip::getTotalFrames(_QWORD);
// 5DF9E4: using guessed type _QWORD Animator::update(Animator *__hidden this, Skeleton *, float);
// 62C904: using guessed type long double __fastcall Animation::getWeight(_QWORD);
// 69C510: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 6A4394: using guessed type _QWORD FaceTexture::setMovieClip(FaceTexture *__hidden this, MovieClip *);
// 6E551C: using guessed type _QWORD *__fastcall xMatrix44::createRotation(_QWORD *__return_ptr, _QWORD);
// 6F9944: using guessed type __int64 __fastcall scWorkerPool::insertTask(_QWORD, _QWORD);
// 76888C: using guessed type __n128 ColorTransform::setMulColor(ColorTransform *__hidden this, float, float, float);
// 9101C0: using guessed type _QWORD MovieClip::stopAll(MovieClip *__hidden this);
// 976950: using guessed type _QWORD MovieClip::gotoAbsoluteTimeRecursive(MovieClip *__hidden this, float);
// 9770D4: using guessed type _QWORD SceneCharacter::finishUpdate(SceneCharacter *__hidden this);
// D465D0: using guessed type __int64 (__fastcall *off_D465D0[9])();
// D78828: using guessed type _UNKNOWN *off_D78828;
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();

//----- (00000000005725A0) ----------------------------------------------------
float __fastcall SceneCharacter::getAngle(__int64 a1)
{
  return 180.0 - *(*(a1 + 40) + 224LL);
}

//----- (0000000000593A68) ----------------------------------------------------
float __fastcall SceneCharacter::getTileY(__int64 a1)
{
  return *(*(a1 + 40) + 108LL) * 0.0033333;
}

//----- (00000000006E7B60) ----------------------------------------------------
void __fastcall SceneCharacter::addAnimation(_QWORD *a1, int a2, __int64 a3, float *MovieClip, __int64 a5)
{
  _QWORD *v10; // x25
  __int64 v11; // x24
  _DWORD *FileName; // x24
  void *ExportName; // x0
  int *v14; // x8
  float v15; // s0
  int FaceFreezeFrame; // w24
  int StartFrame; // w24
  unsigned __int64 v18; // x8
  unsigned __int64 v19; // x9
  void *v20; // x22
  signed __int64 v21; // x25
  unsigned __int64 v22; // x27
  __int64 v23; // x28
  unsigned __int64 v24; // x8
  unsigned __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x10
  __int64 v28; // x27
  __int64 v29; // x24
  __int64 v30; // x23
  unsigned __int64 v31; // x8
  unsigned __int64 v32; // x9
  void *v33; // x22
  signed __int64 v34; // x23
  __int64 v35; // x25
  __int64 v36; // x8
  unsigned __int64 v37; // x8
  unsigned __int64 v38; // x27
  char *v39; // x24
  char *v40; // x8
  char *v41; // x20
  _DWORD v42[4]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v43[2]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v44[16]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v45[3]; // [xsp+38h] [xbp-68h] BYREF

  v45[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 )
  {
    v10 = ___Znwm(0xB0u);
    v11 = *(*(a1[5] + 152LL) + 224LL);
    String::String(v44, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1491);
    CharacterAnimation::CharacterAnimation(v10, v11, a3, a2, v44);
    String::~String(v44);
    Animator::addAnimation(a1[6], v10);
  }
  if ( MovieClip )
  {
    if ( !*LogicFaceData::getFileName(MovieClip) )
    {
      MovieClip = 0;
      if ( !a3 )
        goto LABEL_30;
      goto LABEL_10;
    }
    String::String(v42, "sc/");
    FileName = LogicFaceData::getFileName(MovieClip);
    if ( String::endsWith(v42, "/") || String::startsWith(FileName, "/") )
    {
      operator+(v42, FileName, v43);
    }
    else if ( v42[0] )
    {
      operator+(v42, "/", v45);
      operator+(v45, FileName, v43);
      String::~String(v45);
    }
    else
    {
      String::String(v43, FileName);
    }
    String::~String(v42);
    GameMain::loadAsset(v43, 0);
    ExportName = LogicFaceData::getExportName(MovieClip);
    MovieClip = ResourceManager::getMovieClip(v43, ExportName);
    MovieClip::setFrameSkippingRecursive(MovieClip, 1);
    v14 = a1[7];
    v15 = v14[1];
    MovieClip[9] = v15;
    MovieClip[4] = *v14 * 0.0019531;
    MovieClip[7] = v15 * 0.0019531;
    String::~String(v43);
  }
  if ( !a3 )
    goto LABEL_30;
LABEL_10:
  FaceFreezeFrame = LogicAnimationData::getFaceFreezeFrame(a3);
  if ( FaceFreezeFrame == -1 )
  {
    StartFrame = LogicAnimationData::getStartFrame(a3);
    if ( StartFrame == LogicAnimationData::getEndFrame(a3) )
      FaceFreezeFrame = 0;
    else
      FaceFreezeFrame = -1;
  }
  v19 = a1[9];
  v18 = a1[10];
  if ( v19 < v18 )
  {
    *v19 = a2;
    *(v19 + 8) = MovieClip;
    *(v19 + 16) = -1;
    *(v19 + 20) = FaceFreezeFrame;
    a1[9] = v19 + 24;
    if ( !a5 )
      return;
    goto LABEL_31;
  }
  v20 = a1[8];
  v21 = v19 - v20;
  v22 = 0xAAAAAAAAAAAAAAABLL * ((v19 - v20) >> 3);
  v23 = 0xAAAAAAAAAAAAAAALL;
  if ( v22 + 1 > 0xAAAAAAAAAAAAAAALL )
    goto LABEL_40;
  v24 = 0xAAAAAAAAAAAAAAABLL * ((v18 - v20) >> 3);
  if ( v24 > 0x555555555555554LL || ((v25 = 2 * v24, v25 >= v22 + 1) ? (v23 = v25) : (v23 = v22 + 1), v23) )
    v26 = ___Znwm(24 * v23);
  else
    v26 = 0;
  v27 = v26 + 24 * v22;
  v28 = v26 + 24 * v23;
  *(v27 + 8) = MovieClip;
  *(v27 + 16) = -1;
  *(v27 + 20) = FaceFreezeFrame;
  v29 = v27 + 24;
  v30 = v27 - v21;
  *v27 = a2;
  if ( v21 >= 1 )
    __memcpy((v27 - v21), v20, v21);
  a1[8] = v30;
  a1[9] = v29;
  a1[10] = v28;
  if ( v20 )
  {
    ___ZdlPv(v20);
    if ( !a5 )
      return;
    goto LABEL_31;
  }
LABEL_30:
  if ( !a5 )
    return;
LABEL_31:
  v32 = a1[12];
  v31 = a1[13];
  if ( v32 < v31 )
  {
    *v32 = a2;
    *(v32 + 8) = a5;
    a1[12] = v32 + 16;
    return;
  }
  v33 = a1[11];
  v34 = v32 - v33;
  v35 = (v32 - v33) >> 4;
  if ( (v35 + 1) >> 60 )
LABEL_40:
    __abort();
  v36 = v31 - v33;
  if ( (v36 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v38 = 0xFFFFFFFFFFFFFFFLL;
  }
  else
  {
    v37 = v36 >> 3;
    if ( v37 >= v35 + 1 )
      v38 = v37;
    else
      v38 = v35 + 1;
    if ( !v38 )
    {
      v39 = 0;
      goto LABEL_43;
    }
    if ( v38 >> 60 )
      goto LABEL_40;
  }
  v39 = ___Znwm(16 * v38);
LABEL_43:
  v40 = &v39[16 * v35];
  *(v40 + 1) = a5;
  v41 = v40 + 16;
  *v40 = a2;
  if ( v34 >= 1 )
    __memcpy(v39, v33, v34);
  a1[11] = v39;
  a1[12] = v41;
  a1[13] = &v39[16 * v38];
  if ( v33 )
    ___ZdlPv(v33);
}

//----- (00000000006ED720) ----------------------------------------------------
__int64 __fastcall SceneCharacter::setFixedFaceFrame(__int64 result, int a2)
{
  _DWORD *v2; // x21
  _DWORD *v3; // x22
  __int64 v4; // x19
  __int64 v6; // x23
  int v7; // w24
  int v8; // w8

  v2 = *(result + 64);
  v3 = *(result + 72);
  if ( v2 != v3 )
  {
    v4 = result;
    do
    {
      if ( *v2 == a2 )
      {
        v6 = *(v4 + 56);
        v7 = v2[5];
        v8 = *(v6 + 48);
        *(v6 + 48) = v7;
        if ( v8 != v7 )
        {
          result = *(v6 + 24);
          if ( result )
          {
            if ( v7 < 0 )
            {
              result = MovieClip::playAll(result);
            }
            else
            {
              if ( MovieClip::getTotalFrames(result) > v7 )
                MovieClip::gotoAndStopFrameIndex(*(v6 + 24), *(v6 + 48));
              result = MovieClip::stopAll(*(v6 + 24));
            }
          }
        }
      }
      v2 += 6;
    }
    while ( v3 != v2 );
  }
  return result;
}

//----- (0000000000703C3C) ----------------------------------------------------
// Alternative name is '_ZN14SceneCharacterC1EP12RenderSystemP9sc3dWorldPK18LogicCharacterDataPK13LogicSkinDataN13SceneRenderer16CoordinateSystemERK6StringfP8Material'
_QWORD *__fastcall SceneCharacter::SceneCharacter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7,
        __int64 a8,
        float a9)
{
  __int64 v14; // x24
  signed int v15; // w8
  int v16; // w20
  __int64 v17; // x26
  __int64 v18; // x27
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  int v26; // w25
  int v27; // w27
  long double *v28; // x28
  __int64 v29; // x25
  __int64 v30; // x0
  void *IdleAnim; // x0
  _QWORD *NonConstAnimationByName; // x23
  void *IdleFace; // x0
  float *FaceByName; // x0
  void *HappyAnim; // x0
  _QWORD *v36; // x23
  void *HappyFace; // x0
  float *v38; // x24
  void *HappyEffect; // x0
  _QWORD *EffectByName; // x0
  void *HappyLoopAnim; // x0
  _QWORD *v42; // x23
  void *HappyLoopFace; // x0
  float *v44; // x0
  void *SadAnim; // x0
  _QWORD *v46; // x23
  void *SadFace; // x0
  float *v48; // x24
  void *SadEffect; // x0
  _QWORD *v50; // x0
  void *SadLoopAnim; // x0
  _QWORD *v52; // x23
  void *SadLoopFace; // x0
  float *v54; // x0
  void *LobbyAnim; // x0
  _QWORD *v56; // x23
  void *LobbyFace; // x0
  float *v58; // x24
  void *LobbyEffect; // x0
  _QWORD *v60; // x0
  void *LobbyLoopAnim; // x0
  _QWORD *v62; // x23
  void *LobbyLoopFace; // x0
  float *v64; // x24
  void *v65; // x0
  _QWORD *v66; // x0
  void *HeroScreenAnim; // x0
  _QWORD *v68; // x23
  void *HeroScreenFace; // x0
  float *v70; // x24
  void *HeroScreenEffect; // x0
  _QWORD *v72; // x0
  void *HeroScreenLoopAnim; // x0
  _QWORD *v74; // x23
  void *HeroScreenLoopFace; // x0
  float *v76; // x0
  void *HeroScreenIdleAnim; // x0
  _QWORD *v78; // x23
  void *HeroScreenIdleFace; // x0
  float *v80; // x0
  void *SignatureAnim; // x0
  _QWORD *v82; // x23
  void *SignatureFace; // x0
  float *v84; // x24
  void *SignatureEffect; // x0
  _QWORD *v86; // x0
  void *HappyEnterAnim; // x0
  _QWORD *v88; // x23
  void *v89; // x0
  float *v90; // x0
  void *SadEnterAnim; // x0
  _QWORD *v92; // x23
  void *v93; // x0
  float *v94; // x0
  void *ProfileAnim; // x0
  _QWORD *v96; // x23
  void *ProfileFace; // x0
  float *v98; // x0
  void *IntroAnim; // x0
  _QWORD *v100; // x23
  void *IntroFace; // x0
  float *v102; // x0
  void *EnvAnim; // x0
  _QWORD *v104; // x23
  void *v105; // x0
  float *v106; // x0
  _QWORD *result; // x0
  _QWORD *v109; // [xsp+48h] [xbp-158h]
  _BYTE v111[64]; // [xsp+60h] [xbp-140h] BYREF
  _BYTE v112[64]; // [xsp+A0h] [xbp-100h] BYREF
  long double v113[4]; // [xsp+E0h] [xbp-C0h] BYREF
  _BYTE v114[16]; // [xsp+120h] [xbp-80h] BYREF
  __int64 v115; // [xsp+130h] [xbp-70h]

  v115 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 160) = 1;
  *a1 = off_D5D1A8;
  *(a1 + 8) = -1;
  *(a1 + 12) = 0;
  *(a1 + 14) = 0;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 1065353216;
  *(a1 + 168) = 0;
  v109 = (a1 + 168);
  *(a1 + 176) = 0;
  *(a1 + 16) = a4;
  *(a1 + 24) = a5;
  *(a1 + 32) = a2;
  v14 = ___Znwm(0x120u);
  Sprite3D::Sprite3D(v14);
  String::String(v114, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1491);
  Character3D::loadModel(a5, v14, v114);
  String::~String(v114);
  v15 = vcvts_n_s32_f32(a9, 9u) & 0xFFFFFFFE;
  if ( v15 <= 4 )
    v15 = 4;
  if ( v15 >= 512 )
    v16 = 512;
  else
    v16 = v15;
  v17 = ___Znwm(0x38u);
  *v17 = v16;
  *(v17 + 4) = v16;
  *(v17 + 8) = 0u;
  *(v17 + 24) = 0u;
  *(v17 + 40) = 0;
  *(v17 + 48) = -1;
  v18 = ___Znwm(0x28u);
  GLImage::GLImage(v18);
  *(v17 + 16) = v18;
  *(a1 + 56) = v17;
  if ( Scene::getMeshCount((v14 + 104)) >= 1 )
  {
    if ( a6 == 2 )
    {
      v26 = 0;
      do
      {
        xMatrix44::xMatrix44(
          v113,
          34.4,
          0.0,
          0.0,
          0.0,
          0.0,
          0.0,
          -34.4,
          0.0,
          v19,
          v20,
          v21,
          v22,
          v23,
          v24,
          v25,
          0,
          1107925402,
          0,
          0,
          0,
          0,
          0,
          1065353216);
        Scene::setTransformation((v14 + 104), v26++, v113);
      }
      while ( v26 < Scene::getMeshCount((v14 + 104)) );
    }
    else
    {
      v27 = 0;
      if ( a6 != 3 )
        goto LABEL_16;
LABEL_12:
      v28 = v112;
      xMatrix44::xMatrix44(
        v112,
        1.0,
        0.0,
        0.0,
        0.0,
        0.0,
        0.0,
        -1.0,
        0.0,
        v19,
        v20,
        v21,
        v22,
        v23,
        v24,
        v25,
        0,
        1065353216,
        0,
        0,
        0,
        0,
        0,
        1065353216);
LABEL_13:
      Scene::setTransformation((v14 + 104), v27, v28);
      while ( ++v27 < Scene::getMeshCount((v14 + 104)) )
      {
        if ( a6 == 3 )
          goto LABEL_12;
LABEL_16:
        if ( !a6 )
        {
          v28 = v111;
          xMatrix44::createScaling(v111, 300.0);
          goto LABEL_13;
        }
      }
    }
  }
  v29 = ___Znwm(0x140u);
  CustomWorldObject::CustomWorldObject(v29, a3);
  *(a1 + 40) = v29;
  sc3dWorldObject::setTileSize(v29, 0, 0);
  sc3dWorldObject::setSprite3D(*(a1 + 40), v14);
  (*(**(a1 + 40) + 16LL))(*(a1 + 40));
  v30 = ___Znwm(0x98u);
  *v30 = off_D3F678;
  *(v30 + 8) = 0u;
  *(v30 + 24) = 0u;
  *(v30 + 144) = 0;
  *(v30 + 40) = 0u;
  *(v30 + 56) = 0u;
  *(v30 + 72) = 0u;
  *(v30 + 88) = 0u;
  *(v30 + 104) = 0u;
  *(v30 + 116) = 0u;
  *(v30 + 132) = -1;
  *(v30 + 140) = -1082130432;
  *(a1 + 48) = v30;
  IdleAnim = LogicSkinConfData::getIdleAnim(*(a5 + 168));
  NonConstAnimationByName = LogicDataTables::getNonConstAnimationByName(IdleAnim, a5);
  IdleFace = LogicSkinConfData::getIdleFace(*(a5 + 168));
  FaceByName = LogicDataTables::getFaceByName(IdleFace, a5);
  SceneCharacter::addAnimation(a1, 1, NonConstAnimationByName, FaceByName, 0);
  HappyAnim = LogicSkinConfData::getHappyAnim(*(a5 + 168));
  v36 = LogicDataTables::getNonConstAnimationByName(HappyAnim, a5);
  HappyFace = LogicSkinConfData::getHappyFace(*(a5 + 168));
  v38 = LogicDataTables::getFaceByName(HappyFace, a5);
  HappyEffect = LogicSkinConfData::getHappyEffect(*(a5 + 168));
  EffectByName = LogicDataTables::getEffectByName(HappyEffect, a5);
  SceneCharacter::addAnimation(a1, 2, v36, v38, EffectByName);
  HappyLoopAnim = LogicSkinConfData::getHappyLoopAnim(*(a5 + 168));
  v42 = LogicDataTables::getNonConstAnimationByName(HappyLoopAnim, a5);
  HappyLoopFace = LogicSkinConfData::getHappyLoopFace(*(a5 + 168));
  v44 = LogicDataTables::getFaceByName(HappyLoopFace, a5);
  SceneCharacter::addAnimation(a1, 3, v42, v44, 0);
  SadAnim = LogicSkinConfData::getSadAnim(*(a5 + 168));
  v46 = LogicDataTables::getNonConstAnimationByName(SadAnim, a5);
  SadFace = LogicSkinConfData::getSadFace(*(a5 + 168));
  v48 = LogicDataTables::getFaceByName(SadFace, a5);
  SadEffect = LogicSkinConfData::getSadEffect(*(a5 + 168));
  v50 = LogicDataTables::getEffectByName(SadEffect, a5);
  SceneCharacter::addAnimation(a1, 4, v46, v48, v50);
  SadLoopAnim = LogicSkinConfData::getSadLoopAnim(*(a5 + 168));
  v52 = LogicDataTables::getNonConstAnimationByName(SadLoopAnim, a5);
  SadLoopFace = LogicSkinConfData::getSadLoopFace(*(a5 + 168));
  v54 = LogicDataTables::getFaceByName(SadLoopFace, a5);
  SceneCharacter::addAnimation(a1, 5, v52, v54, 0);
  LobbyAnim = LogicSkinConfData::getLobbyAnim(*(a5 + 168));
  v56 = LogicDataTables::getNonConstAnimationByName(LobbyAnim, a5);
  LobbyFace = LogicSkinConfData::getLobbyFace(*(a5 + 168));
  v58 = LogicDataTables::getFaceByName(LobbyFace, a5);
  LobbyEffect = LogicSkinConfData::getLobbyEffect(*(a5 + 168));
  v60 = LogicDataTables::getEffectByName(LobbyEffect, a5);
  SceneCharacter::addAnimation(a1, 6, v56, v58, v60);
  LobbyLoopAnim = LogicSkinConfData::getLobbyLoopAnim(*(a5 + 168));
  v62 = LogicDataTables::getNonConstAnimationByName(LobbyLoopAnim, a5);
  LobbyLoopFace = LogicSkinConfData::getLobbyLoopFace(*(a5 + 168));
  v64 = LogicDataTables::getFaceByName(LobbyLoopFace, a5);
  v65 = LogicSkinConfData::getLobbyEffect(*(a5 + 168));
  v66 = LogicDataTables::getEffectByName(v65, a5);
  SceneCharacter::addAnimation(a1, 7, v62, v64, v66);
  HeroScreenAnim = LogicSkinConfData::getHeroScreenAnim(*(a5 + 168));
  v68 = LogicDataTables::getNonConstAnimationByName(HeroScreenAnim, a5);
  HeroScreenFace = LogicSkinConfData::getHeroScreenFace(*(a5 + 168));
  v70 = LogicDataTables::getFaceByName(HeroScreenFace, a5);
  HeroScreenEffect = LogicSkinConfData::getHeroScreenEffect(*(a5 + 168));
  v72 = LogicDataTables::getEffectByName(HeroScreenEffect, a5);
  SceneCharacter::addAnimation(a1, 8, v68, v70, v72);
  HeroScreenLoopAnim = LogicSkinConfData::getHeroScreenLoopAnim(*(a5 + 168));
  v74 = LogicDataTables::getNonConstAnimationByName(HeroScreenLoopAnim, a5);
  HeroScreenLoopFace = LogicSkinConfData::getHeroScreenLoopFace(*(a5 + 168));
  v76 = LogicDataTables::getFaceByName(HeroScreenLoopFace, a5);
  SceneCharacter::addAnimation(a1, 9, v74, v76, 0);
  HeroScreenIdleAnim = LogicSkinConfData::getHeroScreenIdleAnim(*(a5 + 168));
  v78 = LogicDataTables::getNonConstAnimationByName(HeroScreenIdleAnim, a5);
  HeroScreenIdleFace = LogicSkinConfData::getHeroScreenIdleFace(*(a5 + 168));
  v80 = LogicDataTables::getFaceByName(HeroScreenIdleFace, a5);
  SceneCharacter::addAnimation(a1, 10, v78, v80, 0);
  SignatureAnim = LogicSkinConfData::getSignatureAnim(*(a5 + 168));
  v82 = LogicDataTables::getNonConstAnimationByName(SignatureAnim, a5);
  SignatureFace = LogicSkinConfData::getSignatureFace(*(a5 + 168));
  v84 = LogicDataTables::getFaceByName(SignatureFace, a5);
  SignatureEffect = LogicSkinConfData::getSignatureEffect(*(a5 + 168));
  v86 = LogicDataTables::getEffectByName(SignatureEffect, a5);
  SceneCharacter::addAnimation(a1, 11, v82, v84, v86);
  HappyEnterAnim = LogicSkinConfData::getHappyEnterAnim(*(a5 + 168));
  v88 = LogicDataTables::getNonConstAnimationByName(HappyEnterAnim, a5);
  v89 = LogicSkinConfData::getIdleFace(*(a5 + 168));
  v90 = LogicDataTables::getFaceByName(v89, a5);
  SceneCharacter::addAnimation(a1, 12, v88, v90, 0);
  SadEnterAnim = LogicSkinConfData::getSadEnterAnim(*(a5 + 168));
  v92 = LogicDataTables::getNonConstAnimationByName(SadEnterAnim, a5);
  v93 = LogicSkinConfData::getIdleFace(*(a5 + 168));
  v94 = LogicDataTables::getFaceByName(v93, a5);
  SceneCharacter::addAnimation(a1, 13, v92, v94, 0);
  ProfileAnim = LogicSkinConfData::getProfileAnim(*(a5 + 168));
  v96 = LogicDataTables::getNonConstAnimationByName(ProfileAnim, a5);
  ProfileFace = LogicSkinConfData::getProfileFace(*(a5 + 168));
  v98 = LogicDataTables::getFaceByName(ProfileFace, a5);
  SceneCharacter::addAnimation(a1, 14, v96, v98, 0);
  IntroAnim = LogicSkinConfData::getIntroAnim(*(a5 + 168));
  v100 = LogicDataTables::getNonConstAnimationByName(IntroAnim, a5);
  IntroFace = LogicSkinConfData::getIntroFace(*(a5 + 168));
  v102 = LogicDataTables::getFaceByName(IntroFace, a5);
  SceneCharacter::addAnimation(a1, 15, v100, v102, 0);
  EnvAnim = LogicSkinConfData::getEnvAnim(*(a5 + 168));
  v104 = LogicDataTables::getNonConstAnimationByName(EnvAnim, a5);
  v105 = LogicSkinConfData::getIdleFace(*(a5 + 168));
  v106 = LogicDataTables::getFaceByName(v105, a5);
  SceneCharacter::addAnimation(a1, 16, v104, v106, 0);
  if ( Animator::getAnimation(*(a1 + 48), 1) )
    Animator::setDefaultAnimation(*(a1 + 48), 1);
  if ( a8 )
    SceneCharacter::overrideMaterials(a1, a8);
  else
    SceneCharacter::setSkinMaterials(a1, a7);
  result = ___Znwm(8u);
  *result = 0;
  *v109 = result;
  return result;
}
// 703DFC: variable 'v19' is possibly undefined
// 703DFC: variable 'v20' is possibly undefined
// 703DFC: variable 'v21' is possibly undefined
// 703DFC: variable 'v22' is possibly undefined
// 703DFC: variable 'v23' is possibly undefined
// 703DFC: variable 'v24' is possibly undefined
// 703DFC: variable 'v25' is possibly undefined
// D3F678: using guessed type void (__fastcall *off_D3F678[2])(Animator *__hidden this);
// D5D1A8: using guessed type void (__fastcall *off_D5D1A8[2])(SceneCharacter *__hidden this);

//----- (00000000007482FC) ----------------------------------------------------
void __fastcall SceneCharacter::replaceFace(_QWORD *a1, float *a2, int a3, int a4)
{
  __int64 v4; // x8
  __int64 v5; // x22
  __int64 v9; // x0
  float v10; // s0
  int v11; // s1
  void *v12; // x21

  v5 = a1[8];
  v4 = a1[9];
  if ( v5 != v4 )
  {
    while ( *v5 != a3 )
    {
      v5 += 24;
      if ( v4 == v5 )
        return;
    }
    MovieClip::setFrameSkippingRecursive(a2, 1);
    v9 = a1[7];
    v10 = *(v9 + 4);
    a2[9] = v10;
    v11 = *v9;
    a2[7] = v10 * 0.0019531;
    a2[4] = v11 * 0.0019531;
    v12 = *(v5 + 8);
    if ( v12 )
    {
      if ( v12 != *(v9 + 24) )
      {
        *(v5 + 16) = a4;
LABEL_10:
        MovieClip::~MovieClip(v12);
        ___ZdlPv(v12);
        goto LABEL_11;
      }
      FaceTexture::setMovieClip(v9, a2);
      v12 = *(v5 + 8);
      *(v5 + 16) = a4;
      if ( v12 )
        goto LABEL_10;
    }
    else
    {
      *(v5 + 16) = a4;
    }
LABEL_11:
    *(v5 + 8) = a2;
  }
}

//----- (000000000074D024) ----------------------------------------------------
void __fastcall SceneCharacter::setScale(__int64 a1, int a2)
{
  *(a1 + 136) = a2;
  SceneCharacter::updateScale(a1);
}

//----- (00000000007CCED8) ----------------------------------------------------
void __fastcall SceneCharacter::setSkinMaterials(__int64 *a1, _DWORD *a2)
{
  void *MaterialsFile; // x0
  const char *v5; // x0
  __int64 SC3D; // x21
  char shouldForceEnableStencil; // w22
  _QWORD *v8; // x23
  int v9; // w24
  int v10; // w27
  __int64 MeshMaterial; // x26
  __int64 v12; // x28
  long double v13; // q0
  __int64 Material; // x0
  __int64 v15; // x26
  char v16; // w25
  int v17; // w8
  void *Name; // x0
  void *v19; // x0
  _QWORD v20[2]; // [xsp+10h] [xbp-170h] BYREF
  int v21[4]; // [xsp+20h] [xbp-160h] BYREF
  _BYTE v22[16]; // [xsp+30h] [xbp-150h] BYREF
  _BYTE v23[16]; // [xsp+40h] [xbp-140h] BYREF
  _DWORD v24[4]; // [xsp+50h] [xbp-130h] BYREF
  _BYTE v25[16]; // [xsp+60h] [xbp-120h] BYREF
  _QWORD v26[2]; // [xsp+70h] [xbp-110h] BYREF
  int v27[4]; // [xsp+80h] [xbp-100h] BYREF
  _BYTE v28[16]; // [xsp+90h] [xbp-F0h] BYREF
  _BYTE v29[16]; // [xsp+A0h] [xbp-E0h] BYREF
  _DWORD v30[4]; // [xsp+B0h] [xbp-D0h] BYREF
  _BYTE v31[16]; // [xsp+C0h] [xbp-C0h] BYREF
  _QWORD v32[2]; // [xsp+D0h] [xbp-B0h] BYREF
  int v33[4]; // [xsp+E0h] [xbp-A0h] BYREF
  _DWORD v34[4]; // [xsp+F0h] [xbp-90h] BYREF
  _DWORD v35[4]; // [xsp+100h] [xbp-80h] BYREF
  __int64 v36; // [xsp+110h] [xbp-70h] BYREF
  _QWORD v37[3]; // [xsp+118h] [xbp-68h] BYREF

  v37[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MaterialsFile = LogicSkinData::getMaterialsFile(a1[3]);
  String::String(v35, MaterialsFile);
  Character3D::getPath(v35, &v36);
  String::~String(v35);
  if ( v36 )
  {
    GameMain::loadAsset(&v36, 0);
    if ( SHIDWORD(v36) >= 8 )
      v5 = v37[0];
    else
      v5 = v37;
    SC3D = ResourceManager::getSC3D(v5);
  }
  else
  {
    SC3D = 0;
  }
  shouldForceEnableStencil = Character3D::shouldForceEnableStencil(*(a1[5] + 152), SC3D);
  v8 = (*(a1[5] + 152) + 104LL);
  if ( Scene::getMeshCount(v8) >= 1 )
  {
    v9 = 0;
    do
    {
      if ( *(Scene::getMesh(v8, v9) + 552) >= 1 )
      {
        v10 = 0;
        do
        {
          MeshMaterial = Scene::getMeshMaterial(v8, v9, v10);
          v12 = ___Znwm(0x200u);
          v13 = CharacterMaterial::CharacterMaterial(v12);
          if ( SC3D )
          {
            Material = SCWFile::getMaterial(SC3D, (MeshMaterial + 8));
            if ( Material )
              MeshMaterial = Material;
          }
          (*(*v12 + 16LL))(v12, MeshMaterial, v13);
          v15 = a1[3];
          v16 = *(*(v15 + 168) + 456LL);
          String::String(v34, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1491);
          CharacterMaterial::setSkinData(v12, v15, v16, v34);
          String::~String(v34);
          if ( *a2 )
          {
            if ( *(v12 + 232) )
            {
              String::String(v31, "sc3d/");
              operator+(v31, a2, v32);
              String::String(v29, "sc3d/");
              String::String(v28, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1491);
              String::replace(v12 + 232, v29, v28, v30);
              operator+(v32, v30, v33);
              String::operator=((v12 + 232), v33);
              String::~String(v33);
              String::~String(v30);
              String::~String(v28);
              String::~String(v29);
              String::~String(v32);
              String::~String(v31);
            }
            if ( *(v12 + 264) )
            {
              String::String(v25, "sc3d/");
              operator+(v25, a2, v26);
              String::String(v23, "sc3d/");
              String::String(v22, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1491);
              String::replace(v12 + 264, v23, v22, v24);
              operator+(v26, v24, v27);
              String::operator=((v12 + 264), v27);
              String::~String(v27);
              String::~String(v24);
              String::~String(v22);
              String::~String(v23);
              String::~String(v26);
              String::~String(v25);
            }
          }
          if ( (shouldForceEnableStencil & 1) != 0 )
          {
            v17 = *(v12 + 328);
            if ( (v17 & 4) == 0 )
            {
              *(v12 + 328) = v17 | 4;
              String::operator=(v12 + 112, ".");
            }
          }
          Name = LogicData::getName(a1[3]);
          if ( String::equals(Name, "FireDudeDefault") )
            *(v12 + 508) = 1;
          v19 = LogicData::getName(a1[3]);
          if ( String::equals(v19, "StickyBombDefault") )
            *(v12 + 509) = 1;
          (*(*v12 + 280LL))(v20, v12);
          operator+(v12 + 24, v20, v21);
          String::operator=((v12 + 40), v21);
          String::~String(v21);
          String::~String(v20);
          (*(*v12 + 344LL))(v12);
          if ( (*(v12 + 328) & 4) != 0 )
            (*(*v12 + 112LL))(v12, *(a1[7] + 16));
          Scene::setMeshMaterial(v8, v9, v10++, v12);
        }
        while ( v10 < *(Scene::getMesh(v8, v9) + 552) );
      }
      ++v9;
    }
    while ( v9 < Scene::getMeshCount(v8) );
  }
  String::~String(&v36);
}
// 7CD05C: variable 'v13' is possibly undefined

//----- (00000000008E3D98) ----------------------------------------------------
void __fastcall SceneCharacter::~SceneCharacter(void *a1)
{
  SceneCharacter::~SceneCharacter(a1);
  ___ZdlPv(a1);
}

//----- (000000000092A3D0) ----------------------------------------------------
__int64 __fastcall SceneCharacter::getFace(__int64 a1, int a2)
{
  _DWORD *v2; // x8
  _DWORD *v3; // x9
  _DWORD *v4; // x10
  int v5; // t1

  v3 = *(a1 + 64);
  v2 = *(a1 + 72);
  if ( v3 == v2 )
    return 0;
  v4 = *(a1 + 64);
  while ( 1 )
  {
    v5 = *v4;
    v4 += 6;
    if ( v5 == a2 )
      break;
    v3 = v4;
    if ( v2 == v4 )
      return 0;
  }
  return *(v3 + 1);
}

//----- (00000000009770D4) ----------------------------------------------------
_QWORD *__fastcall SceneCharacter::finishUpdate(__int64 a1)
{
  _QWORD *result; // x0
  __int64 v3; // x19
  int v4; // w21
  __int64 v5; // x22
  int *Mesh; // x23
  __int64 DynamicMesh; // x0

  result = *(a1 + 168);
  if ( *result )
  {
    ___ZNSt6__ndk16futureIvE3getEv(result);
    v3 = *(*(a1 + 40) + 152LL);
    result = Scene::getMeshCount((v3 + 104));
    if ( result >= 1 )
    {
      v4 = 0;
      do
      {
        v5 = *(v3 + 224);
        Mesh = Scene::getMesh((v3 + 104), v4);
        DynamicMesh = Sprite3D::getDynamicMesh(v3, v4);
        Skeleton::finishUpdateMesh(v5, Mesh, DynamicMesh);
        ++v4;
        result = Scene::getMeshCount((v3 + 104));
      }
      while ( v4 < result );
    }
  }
  return result;
}
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);

//
// Group: Character3D
// Total functions: 25
//

//----- (00000000001B1710) ----------------------------------------------------
_QWORD *__fastcall Character3D::finishUpdateAnimation(__int64 *a1)
{
  _QWORD *v2; // x0
  int v3; // w20
  __int64 v4; // x8
  __int64 v5; // x21
  int *Mesh; // x22
  __int64 DynamicMesh; // x0
  __int64 v8; // x0
  _QWORD *result; // x0

  v2 = a1[32];
  if ( *v2 )
  {
    ___ZNSt6__ndk16futureIvE3getEv(v2);
    if ( Scene::getMeshCount((a1[3] + 104)) >= 1 )
    {
      v3 = 0;
      do
      {
        v4 = a1[3];
        v5 = *(v4 + 224);
        Mesh = Scene::getMesh((v4 + 104), v3);
        DynamicMesh = Sprite3D::getDynamicMesh(a1[3], v3);
        Skeleton::finishUpdateMesh(v5, Mesh, DynamicMesh);
        ++v3;
      }
      while ( v3 < Scene::getMeshCount((a1[3] + 104)) );
    }
  }
  v8 = a1[30];
  if ( v8 )
    SceneCharacter::finishUpdate(v8);
  result = a1[31];
  if ( result )
    return SceneCharacter::finishUpdate(result);
  return result;
}
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);

//----- (000000000026BD6C) ----------------------------------------------------
float __fastcall Character3D::blendTowardsAngle(float a1, float a2, float a3)
{
  float i; // s1
  float result; // s0

  for ( i = a2 - a1; i < -180.0; i = i + 360.0 )
    ;
  for ( ; i > 180.0; i = i + -360.0 )
    ;
  for ( result = a1 + (i * a3); result < 0.0; result = result + 360.0 )
    ;
  for ( ; result > 360.0; result = result + -360.0 )
    ;
  return result;
}

//----- (000000000039E1DC) ----------------------------------------------------
float __fastcall Character3D::calculateScale(__int64 a1)
{
  __int64 LogicCharacter; // x20
  int v3; // w8
  float v4; // s8
  float v5; // s9
  __int64 CharacterData; // x0

  LogicCharacter = Character::getLogicCharacter(*(a1 + 16));
  v3 = *(Character::getCharacterData(*(a1 + 16)) + 476);
  v4 = *a1;
  if ( v3 )
    v5 = 0.15;
  else
    v5 = 0.35;
  CharacterData = LogicCharacterClient::getCharacterData(LogicCharacter);
  return (LogicCharacterData::getScale(CharacterData) + (v5 * *(LogicCharacter + 228))) * v4;
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 7F9540: using guessed type __int64 __fastcall Character::getLogicCharacter(_QWORD);

//----- (00000000003A0B80) ----------------------------------------------------
_QWORD *__fastcall Character3D::loadAnims(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x21
  __int64 *v5; // x27
  void *IdleAnim; // x0
  _QWORD *NonConstAnimationByName; // x25
  void *WalkAnim; // x0
  _QWORD *v9; // x23
  void *PrimarySkillAnim; // x0
  _QWORD *v11; // x24
  void *SecondarySkillAnim; // x0
  _QWORD *v13; // x20
  void *RecoilAnim; // x0
  void *RecoilAnim2; // x0
  _QWORD *v16; // x26
  void *UltiRecoilAnim; // x0
  _QWORD *v18; // x28
  void *UltiRecoilAnim2; // x0
  void *ReloadingAnim; // x0
  void *PushbackAnim; // x0
  void *HappyAnim; // x0
  void *HappyLoopAnim; // x0
  void *SadAnim; // x0
  void *SadLoopAnim; // x0
  void *BossAutoAttackAnim; // x0
  void *BossAutoAttackRecoilAnim; // x0
  void *BossAutoAttackRecoilAnim2; // x0
  void *GadgetActiveAnim; // x0
  void *GadgetRecoilAnim; // x0
  _QWORD *result; // x0
  __int64 v32; // x0
  _QWORD *v33; // x22
  void *v34; // x0
  _QWORD *v35; // x20
  void *v36; // x0
  _QWORD *v37; // x22
  void *v38; // x0
  _QWORD *v39; // x23
  void *v40; // x0
  _QWORD *v41; // x24
  void *v42; // x0
  _QWORD *v43; // x25
  void *v44; // x0
  _QWORD *v45; // x26
  void *v46; // x0
  _QWORD *v47; // x21
  bool v48; // zf
  int v49; // w1
  int v50; // [xsp+0h] [xbp-160h]
  __int64 v51; // [xsp+10h] [xbp-150h]
  _QWORD *v52; // [xsp+20h] [xbp-140h]
  _QWORD *v53; // [xsp+28h] [xbp-138h]
  _QWORD *v54; // [xsp+30h] [xbp-130h]
  _QWORD *v55; // [xsp+38h] [xbp-128h]
  _QWORD *v56; // [xsp+40h] [xbp-120h]
  _QWORD *v57; // [xsp+48h] [xbp-118h]
  _QWORD *v58; // [xsp+50h] [xbp-110h]
  _QWORD *v59; // [xsp+58h] [xbp-108h]
  _QWORD *v60; // [xsp+60h] [xbp-100h]
  _QWORD *v61; // [xsp+68h] [xbp-F8h]
  _QWORD *v62; // [xsp+70h] [xbp-F0h]
  _QWORD *v63; // [xsp+78h] [xbp-E8h]
  _QWORD v64[2]; // [xsp+80h] [xbp-E0h] BYREF
  _QWORD v65[2]; // [xsp+90h] [xbp-D0h] BYREF
  _QWORD v66[2]; // [xsp+A0h] [xbp-C0h] BYREF
  _QWORD v67[2]; // [xsp+B0h] [xbp-B0h] BYREF
  _QWORD v68[2]; // [xsp+C0h] [xbp-A0h] BYREF
  _QWORD v69[2]; // [xsp+D0h] [xbp-90h] BYREF
  _QWORD v70[2]; // [xsp+E0h] [xbp-80h] BYREF
  _QWORD v71[4]; // [xsp+F0h] [xbp-70h] BYREF

  v71[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 8);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 16);
  *(a1 + 8) = 0;
  v4 = *(v3 + 1768);
  v5 = (v4 + 168);
  IdleAnim = LogicSkinConfData::getIdleAnim(*(v4 + 168));
  NonConstAnimationByName = LogicDataTables::getNonConstAnimationByName(IdleAnim, v4);
  WalkAnim = LogicSkinConfData::getWalkAnim(*(v4 + 168));
  v9 = LogicDataTables::getNonConstAnimationByName(WalkAnim, v4);
  PrimarySkillAnim = LogicSkinConfData::getPrimarySkillAnim(*(v4 + 168));
  v11 = LogicDataTables::getNonConstAnimationByName(PrimarySkillAnim, v4);
  SecondarySkillAnim = LogicSkinConfData::getSecondarySkillAnim(*(v4 + 168));
  v13 = LogicDataTables::getNonConstAnimationByName(SecondarySkillAnim, v4);
  RecoilAnim = LogicSkinConfData::getRecoilAnim(*(v4 + 168));
  v63 = LogicDataTables::getNonConstAnimationByName(RecoilAnim, v4);
  RecoilAnim2 = LogicSkinConfData::getRecoilAnim2(*(v4 + 168));
  v16 = LogicDataTables::getNonConstAnimationByName(RecoilAnim2, v4);
  UltiRecoilAnim = LogicSkinConfData::getUltiRecoilAnim(*(v4 + 168));
  v18 = LogicDataTables::getNonConstAnimationByName(UltiRecoilAnim, v4);
  UltiRecoilAnim2 = LogicSkinConfData::getUltiRecoilAnim2(*(v4 + 168));
  v62 = LogicDataTables::getNonConstAnimationByName(UltiRecoilAnim2, v4);
  ReloadingAnim = LogicSkinConfData::getReloadingAnim(*(v4 + 168));
  v58 = LogicDataTables::getNonConstAnimationByName(ReloadingAnim, v4);
  PushbackAnim = LogicSkinConfData::getPushbackAnim(*(v4 + 168));
  v56 = LogicDataTables::getNonConstAnimationByName(PushbackAnim, v4);
  HappyAnim = LogicSkinConfData::getHappyAnim(*(v4 + 168));
  v61 = LogicDataTables::getNonConstAnimationByName(HappyAnim, v4);
  HappyLoopAnim = LogicSkinConfData::getHappyLoopAnim(*(v4 + 168));
  v60 = LogicDataTables::getNonConstAnimationByName(HappyLoopAnim, v4);
  SadAnim = LogicSkinConfData::getSadAnim(*(v4 + 168));
  v59 = LogicDataTables::getNonConstAnimationByName(SadAnim, v4);
  SadLoopAnim = LogicSkinConfData::getSadLoopAnim(*(v4 + 168));
  v57 = LogicDataTables::getNonConstAnimationByName(SadLoopAnim, v4);
  BossAutoAttackAnim = LogicSkinConfData::getBossAutoAttackAnim(*(v4 + 168));
  v55 = LogicDataTables::getNonConstAnimationByName(BossAutoAttackAnim, v4);
  BossAutoAttackRecoilAnim = LogicSkinConfData::getBossAutoAttackRecoilAnim(*(v4 + 168));
  v54 = LogicDataTables::getNonConstAnimationByName(BossAutoAttackRecoilAnim, v4);
  BossAutoAttackRecoilAnim2 = LogicSkinConfData::getBossAutoAttackRecoilAnim2(*(v4 + 168));
  v53 = LogicDataTables::getNonConstAnimationByName(BossAutoAttackRecoilAnim2, v4);
  GadgetActiveAnim = LogicSkinConfData::getGadgetActiveAnim(*(v4 + 168));
  v52 = LogicDataTables::getNonConstAnimationByName(GadgetActiveAnim, v4);
  GadgetRecoilAnim = LogicSkinConfData::getGadgetRecoilAnim(*(v4 + 168));
  result = LogicDataTables::getNonConstAnimationByName(GadgetRecoilAnim, v4);
  if ( NonConstAnimationByName )
  {
    v51 = result;
    v32 = ___Znwm(0x98u);
    *v32 = off_D3F678;
    *(v32 + 144) = 0;
    *(v32 + 8) = 0u;
    *(v32 + 24) = 0u;
    *(v32 + 132) = -1;
    *(v32 + 140) = -1082130432;
    *(v32 + 40) = 0u;
    *(v32 + 56) = 0u;
    *(v32 + 72) = 0u;
    *(v32 + 88) = 0u;
    *(v32 + 104) = 0u;
    *(v32 + 116) = 0u;
    *(a1 + 8) = v32;
    String::format(v71, "Character3D::loadAnim id: %d", v50);
    String::~String(v71);
    v33 = ___Znwm(0xB0u);
    Animation::Animation(v33, *(*(a1 + 24) + 224LL), 0);
    *v33 = off_D49E30;
    v33[18] = &off_D49E68;
    String::String((v33 + 20), a1 + 272);
    v33[19] = NonConstAnimationByName;
    LogicAnimationData::addChangeListener(NonConstAnimationByName, (v33 + 18));
    (*(*v33 + 32LL))(v33, 0xFFFFFFFFLL);
    Animation::start(v33);
    Animator::addAnimation(*(a1 + 8), v33);
    Character3D::loadAnim(a1, v9, 1);
    Character3D::loadAnim(a1, v11, 2);
    Character3D::loadAnim(a1, v13, 3);
    Character3D::loadAnim(a1, v63, 4);
    Character3D::loadAnim(a1, v58, 8);
    Character3D::loadAnim(a1, v56, 9);
    Character3D::loadAnim(a1, v16, 5);
    Character3D::loadAnim(a1, v18, 6);
    Character3D::loadAnim(a1, v62, 7);
    Character3D::loadAnim(a1, v61, 11);
    Character3D::loadAnim(a1, v60, 12);
    Character3D::loadAnim(a1, v59, 13);
    Character3D::loadAnim(a1, v57, 14);
    Character3D::loadAnim(a1, v55, 15);
    Character3D::loadAnim(a1, v54, 16);
    Character3D::loadAnim(a1, v53, 17);
    Character3D::loadAnim(a1, v52, 29);
    Character3D::loadAnim(a1, v51, 30);
    v34 = LogicSkinConfData::getIdleAnim(*v5);
    operator+(v34, "_transform", v70);
    v35 = LogicDataTables::getNonConstAnimationByName(v70, 0);
    String::~String(v70);
    v36 = LogicSkinConfData::getWalkAnim(*v5);
    operator+(v36, "_transform", v69);
    v37 = LogicDataTables::getNonConstAnimationByName(v69, 0);
    String::~String(v69);
    v38 = LogicSkinConfData::getPrimarySkillAnim(*v5);
    operator+(v38, "_transform", v68);
    v39 = LogicDataTables::getNonConstAnimationByName(v68, 0);
    String::~String(v68);
    v40 = LogicSkinConfData::getRecoilAnim(*v5);
    operator+(v40, "_transform", v67);
    v41 = LogicDataTables::getNonConstAnimationByName(v67, 0);
    String::~String(v67);
    v42 = LogicSkinConfData::getRecoilAnim2(*v5);
    operator+(v42, "_transform", v66);
    v43 = LogicDataTables::getNonConstAnimationByName(v66, 0);
    String::~String(v66);
    v44 = LogicSkinConfData::getReloadingAnim(*v5);
    operator+(v44, "_transform", v65);
    v45 = LogicDataTables::getNonConstAnimationByName(v65, 0);
    String::~String(v65);
    v46 = LogicSkinConfData::getPushbackAnim(*v5);
    operator+(v46, "_transform", v64);
    v47 = LogicDataTables::getNonConstAnimationByName(v64, 0);
    String::~String(v64);
    Character3D::loadAnim(a1, v35, 18);
    Character3D::loadAnim(a1, v37, 19);
    Character3D::loadAnim(a1, v39, 20);
    Character3D::loadAnim(a1, v41, 21);
    Character3D::loadAnim(a1, v43, 22);
    Character3D::loadAnim(a1, v45, 23);
    Character3D::loadAnim(a1, v47, 24);
    if ( *(a1 + 204) )
      v48 = v35 == 0;
    else
      v48 = 1;
    if ( v48 )
      v49 = 0;
    else
      v49 = 18;
    return Animator::setDefaultAnimation(*(a1 + 8), v49);
  }
  return result;
}
// 3A0DFC: variable 'v50' is possibly undefined
// D3F678: using guessed type void (__fastcall *off_D3F678[2])(Animator *__hidden this);
// D49E30: using guessed type void (__fastcall *off_D49E30[2])(CharacterAnimation *__hidden this);
// D49E68: using guessed type __int64 (__fastcall *off_D49E68)(CharacterAnimation *__hidden this, int);

//----- (00000000003EE384) ----------------------------------------------------
__int64 __fastcall Character3D::setDefaultOutlineWidth(__int64 result)
{
  *(result + 88) = 1070386381;
  return result;
}

//----- (00000000004434B0) ----------------------------------------------------
void __fastcall Character3D::loadAnim(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v6; // x22
  int v7; // [xsp+0h] [xbp-50h]
  _QWORD v8[3]; // [xsp+8h] [xbp-48h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    String::format(v8, "Character3D::loadAnim id: %d", v7);
    String::~String(v8);
    v6 = ___Znwm(0xB0u);
    Animation::Animation(v6, *(*(a1 + 24) + 224LL), a3);
    *v6 = off_D49E30;
    v6[18] = &off_D49E68;
    String::String((v6 + 20), a1 + 272);
    v6[19] = a2;
    LogicAnimationData::addChangeListener(a2, (v6 + 18));
    (*(*v6 + 32LL))(v6, 0xFFFFFFFFLL);
    Animation::start(v6);
    Animator::addAnimation(*(a1 + 8), v6);
  }
}
// 4434F4: variable 'v7' is possibly undefined
// D49E30: using guessed type void (__fastcall *off_D49E30[2])(CharacterAnimation *__hidden this);
// D49E68: using guessed type __int64 (__fastcall *off_D49E68)(CharacterAnimation *__hidden this, int);

//----- (000000000046372C) ----------------------------------------------------
__int64 __fastcall Character3D::activateTransformAnimations(__int64 a1)
{
  __int64 result; // x0

  Character3D::moveAnimationState(a1, 0, 18);
  Character3D::moveAnimationState(a1, 1, 19);
  Character3D::moveAnimationState(a1, 8, 23);
  result = Animator::getDefaultAnimation(*(a1 + 8));
  if ( !result )
  {
    result = Animator::getAnimation(*(a1 + 8), 18);
    if ( result )
      result = Animator::setDefaultAnimation(*(a1 + 8), 18);
  }
  if ( !*(a1 + 40) )
    *(a1 + 40) = 18;
  return result;
}

//----- (000000000048D5DC) ----------------------------------------------------
void __fastcall Character3D::setSkinMaterials(__int64 a1)
{
  void *MaterialsFile; // x0
  const char *v3; // x0
  __int64 SC3D; // x20
  char shouldForceEnableStencil; // w21
  int v6; // w22
  int v7; // w26
  __int64 MeshMaterial; // x28
  __int64 v9; // x27
  __int64 Material; // x0
  void (__fastcall **v11)(CharacterMaterial *__hidden); // x8
  __int64 v12; // x0
  __int64 v13; // x28
  bool isOwnedByOwnTeam; // w0
  int v15; // w8
  int v16; // w8
  void *Name; // x0
  __int64 v18; // x8
  _QWORD v19[2]; // [xsp+28h] [xbp-98h] BYREF
  int v20[4]; // [xsp+38h] [xbp-88h] BYREF
  _DWORD v21[4]; // [xsp+48h] [xbp-78h] BYREF
  __int64 v22; // [xsp+58h] [xbp-68h] BYREF
  _QWORD v23[2]; // [xsp+60h] [xbp-60h] BYREF

  v23[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MaterialsFile = LogicSkinData::getMaterialsFile(*(*(a1 + 16) + 1768LL));
  String::String(v21, MaterialsFile);
  Character3D::getPath(v21, &v22);
  String::~String(v21);
  if ( v22 )
  {
    GameMain::loadAsset(&v22, 0);
    if ( SHIDWORD(v22) >= 8 )
      v3 = v23[0];
    else
      v3 = v23;
    SC3D = ResourceManager::getSC3D(v3);
  }
  else
  {
    SC3D = 0;
  }
  shouldForceEnableStencil = Character3D::shouldForceEnableStencil(*(a1 + 24), SC3D);
  if ( Scene::getMeshCount((*(a1 + 24) + 104LL)) >= 1 )
  {
    v6 = 0;
    do
    {
      if ( *(Scene::getMesh((*(a1 + 24) + 104LL), v6) + 552) >= 1 )
      {
        v7 = 0;
        do
        {
          MeshMaterial = Scene::getMeshMaterial((*(a1 + 24) + 104LL), v6, v7);
          v9 = ___Znwm(0x200u);
          Material::Material(v9);
          *v9 = off_D4C240;
          *(v9 + 472) = 0;
          *(v9 + 480) = 0;
          *(v9 + 488) = 0;
          *(v9 + 496) = 0;
          *(v9 + 502) = 0;
          *(v9 + 144) = xmmword_B9A130;
          if ( SC3D )
          {
            Material = SCWFile::getMaterial(SC3D, (MeshMaterial + 8));
            v11 = *v9;
            if ( Material )
              MeshMaterial = Material;
          }
          else
          {
            v11 = off_D4C240;
          }
          (v11[2])(v9, MeshMaterial);
          v12 = *(a1 + 16);
          v13 = *(v12 + 1768);
          isOwnedByOwnTeam = GameObject::isOwnedByOwnTeam(v12);
          CharacterMaterial::setSkinData(v9, v13, isOwnedByOwnTeam, (a1 + 272));
          if ( (shouldForceEnableStencil & 1) != 0 )
          {
            v15 = *(v9 + 328);
            if ( (v15 & 4) == 0 )
            {
              *(v9 + 328) = v15 | 4;
              String::operator=(v9 + 112, ".");
            }
          }
          v16 = *(v9 + 328);
          if ( (v16 & 0x10) == 0 )
          {
            *(v9 + 328) = v16 | 0x10;
            *(v9 + 184) = 0;
          }
          Name = LogicData::getName(*(*(a1 + 16) + 1768LL));
          if ( String::equals(Name, "StickyBombDefault") )
            *(v9 + 509) = 1;
          (*(*v9 + 280LL))(v19, v9);
          operator+(v9 + 24, v19, v20);
          String::operator=((v9 + 40), v20);
          String::~String(v20);
          String::~String(v19);
          (*(*v9 + 344LL))(v9);
          v18 = *(a1 + 80);
          if ( v18 && (*(v9 + 328) & 4) != 0 )
            (*(*v9 + 112LL))(v9, v18 + 16);
          Scene::setMeshMaterial(*(a1 + 24) + 104LL, v6, v7++, v9);
        }
        while ( v7 < *(Scene::getMesh((*(a1 + 24) + 104LL), v6) + 552) );
      }
      ++v6;
    }
    while ( v6 < Scene::getMeshCount((*(a1 + 24) + 104LL)) );
  }
  String::~String(&v22);
}
// B9A130: using guessed type __int128 xmmword_B9A130;
// D4C240: using guessed type void (__fastcall *off_D4C240[2])(CharacterMaterial *__hidden this);

//----- (0000000000541A60) ----------------------------------------------------
__int64 __fastcall Character3D::overrideMaterials(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  int v5; // w21
  int v6; // w22
  _QWORD *v7; // x23
  long double v8; // q0

  result = Scene::getMeshCount((*(a1 + 24) + 104LL));
  if ( result >= 1 )
  {
    v5 = 0;
    do
    {
      if ( *(Scene::getMesh((*(a1 + 24) + 104LL), v5) + 552) >= 1 )
      {
        v6 = 0;
        do
        {
          v7 = ___Znwm(0x1D8u);
          v8 = Material::Material(v7);
          (*(*v7 + 16LL))(v7, a2, v8);
          (*(*v7 + 344LL))(v7);
          Scene::setMeshMaterial(*(a1 + 24) + 104LL, v5, v6++, v7);
        }
        while ( v6 < *(Scene::getMesh((*(a1 + 24) + 104LL), v5) + 552) );
      }
      ++v5;
      result = Scene::getMeshCount((*(a1 + 24) + 104LL));
    }
    while ( v5 < result );
  }
  return result;
}

//----- (000000000054F35C) ----------------------------------------------------
__int64 __fastcall Character3D::updateAnimation(__int64 a1, float a2)
{
  float v4; // s10
  __int64 v5; // x20
  __int64 Bone; // x20
  float i; // s0
  __int128 v8; // q1
  __int128 v9; // q2
  __int128 v10; // q3
  __int64 v11; // x20
  __int64 v12; // x20
  float j; // s0
  __int128 v14; // q1
  __int128 v15; // q2
  __int128 v16; // q3
  __int64 CharacterData; // x0
  char shouldEncodePetStatus; // w0
  __int64 v19; // x20
  __int64 v20; // x20
  float k; // s0
  __int128 v22; // q0
  __int128 v23; // q1
  __int128 v24; // q2
  char *v25; // x8
  __int64 v26; // x20
  float m; // s0
  __int128 v28; // q1
  __int128 v29; // q2
  __int128 v30; // q3
  __int64 v31; // x20
  float n; // s0
  __int128 v33; // q3
  __int64 v34; // x21
  __int64 v35; // x20
  __int64 LogicCharacter; // x0
  __int64 v37; // x0
  xMatrix44 *v38; // x0
  float v39; // s0
  __int128 v40; // q1
  __int128 v41; // q2
  __int128 v42; // q3
  __int64 v43; // x21
  __int64 v44; // x20
  __int64 v45; // x0
  __int64 v46; // x0
  xMatrix44 *v47; // x0
  float v48; // s0
  __int128 v49; // q1
  __int128 v50; // q2
  __int128 v51; // q3
  __int64 v52; // x20
  __int64 v53; // x20
  __int128 v54; // q1
  __int128 v55; // q2
  __int128 v56; // q3
  __int64 v57; // x20
  __int64 v58; // x20
  __int128 v59; // q1
  __int128 v60; // q2
  __int128 v61; // q3
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 isMinionSummoned; // x0
  __int64 v65; // x20
  __int64 v66; // x20
  __int128 v67; // q1
  __int128 v68; // q2
  __int128 v69; // q3
  __int64 v70; // x20
  __int64 v71; // x0
  char isUltiReadyForClient; // w0
  float v73; // s1
  __int64 v74; // x8
  __int64 v75; // x20
  __int64 v76; // x20
  __int128 v77; // q1
  __int128 v78; // q2
  __int128 v79; // q3
  __int64 v80; // x20
  float CurrentChargeUpMs; // s10
  float ChargeUpTimeMs; // s0
  __int64 v83; // x0
  float v84; // s0
  __int64 v85; // x21
  float v86; // s15
  __int64 v87; // x0
  __int64 v88; // x21
  __int64 v89; // x21
  char isAttackChargedUp; // w0
  float v91; // s0
  xMatrix44 *v92; // x0
  __int128 v93; // q1
  __int128 v94; // q2
  __int128 v95; // q3
  __int64 v96; // x0
  float v97; // s12
  char isOwnedByOwnTeam; // w0
  bool v99; // zf
  unsigned int v100; // w0
  unsigned int v101; // w20
  float v102; // s0
  float v103; // s10
  float v104; // s1
  float v105; // s11
  float v106; // s2
  float v107; // s12
  float v108; // s0
  float v109; // s13
  float v110; // s1
  float v111; // s14
  float v112; // s2
  float v113; // s15
  __int64 v114; // x20
  int Col32; // w21
  int v116; // w22
  unsigned int v117; // w23
  __int64 Mesh; // x0
  __int64 v119; // x24
  unsigned int v120; // w25
  _DWORD *MeshMaterial; // x0
  __int64 result; // x0
  unsigned int v123; // w20
  __int64 v124; // x8
  __int64 v125; // x21
  __int64 v126; // x22
  __int64 DynamicMesh; // x0
  __int64 v128; // [xsp+8h] [xbp-548h] BYREF
  int v129; // [xsp+10h] [xbp-540h]
  _OWORD v130[4]; // [xsp+18h] [xbp-538h] BYREF
  __int64 v131; // [xsp+58h] [xbp-4F8h] BYREF
  int v132; // [xsp+60h] [xbp-4F0h]
  _OWORD v133[8]; // [xsp+68h] [xbp-4E8h] BYREF
  __int64 v134; // [xsp+E8h] [xbp-468h] BYREF
  int v135; // [xsp+F0h] [xbp-460h]
  _OWORD v136[2]; // [xsp+F8h] [xbp-458h] BYREF
  _OWORD v137[2]; // [xsp+118h] [xbp-438h] BYREF
  __int64 v138; // [xsp+138h] [xbp-418h] BYREF
  int v139; // [xsp+140h] [xbp-410h]
  _OWORD v140[7]; // [xsp+148h] [xbp-408h] BYREF
  _OWORD v141[5]; // [xsp+1B8h] [xbp-398h] BYREF
  __int64 v142; // [xsp+208h] [xbp-348h] BYREF
  int v143; // [xsp+210h] [xbp-340h]
  __int64 v144; // [xsp+218h] [xbp-338h] BYREF
  __int128 v145; // [xsp+228h] [xbp-328h]
  __int128 v146; // [xsp+238h] [xbp-318h]
  __int128 v147; // [xsp+248h] [xbp-308h]
  __int64 v148; // [xsp+258h] [xbp-2F8h] BYREF
  int v149; // [xsp+260h] [xbp-2F0h]
  _OWORD v150[4]; // [xsp+268h] [xbp-2E8h] BYREF
  __int64 v151; // [xsp+2A8h] [xbp-2A8h] BYREF
  int v152; // [xsp+2B0h] [xbp-2A0h]
  __int64 v153; // [xsp+2B8h] [xbp-298h] BYREF
  __int128 v154; // [xsp+2C8h] [xbp-288h]
  __int128 v155; // [xsp+2D8h] [xbp-278h]
  __int128 v156; // [xsp+2E8h] [xbp-268h]
  __int64 v157; // [xsp+2F8h] [xbp-258h] BYREF
  int v158; // [xsp+300h] [xbp-250h]
  _OWORD v159[4]; // [xsp+308h] [xbp-248h] BYREF
  __int64 v160; // [xsp+348h] [xbp-208h] BYREF
  int v161; // [xsp+350h] [xbp-200h]
  _OWORD v162[4]; // [xsp+358h] [xbp-1F8h] BYREF
  _BYTE v163[64]; // [xsp+398h] [xbp-1B8h] BYREF
  _BYTE v164[16]; // [xsp+3D8h] [xbp-178h] BYREF
  _BYTE v165[16]; // [xsp+3E8h] [xbp-168h] BYREF
  _BYTE v166[16]; // [xsp+3F8h] [xbp-158h] BYREF
  _BYTE v167[16]; // [xsp+408h] [xbp-148h] BYREF
  _BYTE v168[16]; // [xsp+418h] [xbp-138h] BYREF
  _BYTE v169[16]; // [xsp+428h] [xbp-128h] BYREF
  _BYTE v170[16]; // [xsp+438h] [xbp-118h] BYREF
  _BYTE v171[16]; // [xsp+448h] [xbp-108h] BYREF
  _BYTE v172[16]; // [xsp+458h] [xbp-F8h] BYREF
  _BYTE v173[16]; // [xsp+468h] [xbp-E8h] BYREF
  _BYTE v174[16]; // [xsp+478h] [xbp-D8h] BYREF
  _BYTE v175[16]; // [xsp+488h] [xbp-C8h] BYREF
  _BYTE v176[16]; // [xsp+498h] [xbp-B8h] BYREF
  _BYTE v177[16]; // [xsp+4A8h] [xbp-A8h] BYREF
  __int64 v178; // [xsp+4B8h] [xbp-98h]

  v178 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 200) <= 0.0 )
    v4 = 0.0;
  else
    v4 = 1.5;
  if ( !*(*(*(*(a1 + 16) + 1768LL) + 168LL) + 457LL) )
  {
    v5 = *(*(a1 + 24) + 224LL);
    String::String(v173, "HeadBone");
    Bone = Skeleton::findBone(v5, v173, 0);
    String::~String(v173);
    if ( Bone )
    {
      for ( i = *(a1 + 68) - *(a1 + 64); i < -180.0; i = i + 360.0 )
        ;
      for ( ; i > 180.0; i = i + -360.0 )
        ;
      v161 = 0;
      v160 = 1065353216;
      xMatrix44::createRotation(v162, &v160);
      v8 = v162[2];
      v9 = v162[1];
      v10 = v162[0];
      *(Bone + 68) = v162[3];
      *(Bone + 52) = v8;
      *(Bone + 36) = v9;
      *(Bone + 20) = v10;
    }
    v11 = *(*(a1 + 24) + 224LL);
    String::String(v172, str_25_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6571);
    v12 = Skeleton::findBone(v11, v172, 0);
    String::~String(v172);
    if ( v12 )
    {
      for ( j = *(a1 + 68) - *(a1 + 64); j < -180.0; j = j + 360.0 )
        ;
      for ( ; j > 180.0; j = j + -360.0 )
        ;
      v158 = 0;
      v157 = 0x3F80000000000000LL;
      xMatrix44::createRotation(v159, &v157);
      v14 = v159[2];
      v15 = v159[1];
      v16 = v159[0];
      *(v12 + 68) = v159[3];
      *(v12 + 52) = v14;
      *(v12 + 36) = v15;
      *(v12 + 20) = v16;
    }
  }
  CharacterData = Character::getCharacterData(*(a1 + 16));
  shouldEncodePetStatus = LogicCharacterData::shouldEncodePetStatus(CharacterData);
  v19 = *(*(a1 + 24) + 224LL);
  if ( (shouldEncodePetStatus & 1) != 0 )
  {
    String::String(v171, str_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6580);
    v20 = Skeleton::findBone(v19, v171, 0);
    String::~String(v171);
    if ( v20 )
    {
      for ( k = *(a1 + 64) - *(a1 + 60); k < -180.0; k = k + 360.0 )
        ;
      for ( ; k > 180.0; k = k + -360.0 )
        ;
      v152 = 0;
      v151 = 0x3F80000000000000LL;
      xMatrix44::createRotation(&v153, &v151);
      v22 = v156;
      v23 = v155;
      v24 = v154;
      v25 = v141 + 1;
LABEL_36:
      v33 = *(v25 + 255);
      *(v20 + 68) = v22;
      *(v20 + 52) = v23;
      *(v20 + 36) = v24;
      *(v20 + 20) = v33;
    }
  }
  else
  {
    String::String(v170, str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6581);
    v26 = Skeleton::findBone(v19, v170, 0);
    String::~String(v170);
    if ( v26 )
    {
      for ( m = *(a1 + 64) - *(a1 + 60); m < -180.0; m = m + 360.0 )
        ;
      for ( ; m > 180.0; m = m + -360.0 )
        ;
      v149 = 0;
      v148 = 1065353216;
      xMatrix44::createRotation(v150, &v148);
      v28 = v150[2];
      v29 = v150[1];
      v30 = v150[0];
      *(v26 + 68) = v150[3];
      *(v26 + 52) = v28;
      *(v26 + 36) = v29;
      *(v26 + 20) = v30;
    }
    v31 = *(*(a1 + 24) + 224LL);
    String::String(v169, str_36_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6582);
    v20 = Skeleton::findBone(v31, v169, 0);
    String::~String(v169);
    if ( v20 )
    {
      for ( n = *(a1 + 64) - *(a1 + 60); n < -180.0; n = n + 360.0 )
        ;
      for ( ; n > 180.0; n = n + -360.0 )
        ;
      v143 = 0;
      v142 = 0x3F80000000000000LL;
      xMatrix44::createRotation(&v144, &v142);
      v22 = v147;
      v23 = v146;
      v24 = v145;
      v25 = v137 + 1;
      goto LABEL_36;
    }
  }
  v34 = *(*(a1 + 24) + 224LL);
  String::String(v177, str_26_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6572);
  v35 = Skeleton::findBone(v34, v177, 0);
  String::~String(v177);
  if ( v35
    || (String::String(v176, str_27_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6573),
        v35 = Skeleton::findBone(v34, v176, 0),
        String::~String(v176),
        v35) )
  {
    LogicCharacter = Character::getLogicCharacter(*(a1 + 16));
    v37 = LogicCharacterClient::getCharacterData(LogicCharacter);
    v38 = LogicCharacterData::useThrowingRightWeaponBoneScaling(v37);
    v39 = *(a1 + 92);
    if ( !(v38 & 1 | (v39 > 1.0)) )
      v39 = 1.0;
    xMatrix44::createScaling(v38, v39 + v4);
    v40 = v141[3];
    v41 = v141[2];
    v42 = v141[1];
    *(v35 + 68) = v141[4];
    *(v35 + 52) = v40;
    *(v35 + 36) = v41;
    *(v35 + 20) = v42;
  }
  v43 = *(*(a1 + 24) + 224LL);
  String::String(v175, str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6574);
  v44 = Skeleton::findBone(v43, v175, 0);
  String::~String(v175);
  if ( v44
    || (String::String(v174, str_29_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6575),
        v44 = Skeleton::findBone(v43, v174, 0),
        String::~String(v174),
        v44) )
  {
    v45 = Character::getLogicCharacter(*(a1 + 16));
    v46 = LogicCharacterClient::getCharacterData(v45);
    v47 = LogicCharacterData::useThrowingLeftWeaponBoneScaling(v46);
    v48 = *(a1 + 92);
    if ( !(v47 & 1 | (v48 > 1.0)) )
      v48 = 1.0;
    xMatrix44::createScaling(v47, v48 + v4);
    v49 = v140[6];
    v50 = v140[5];
    v51 = v140[4];
    *(v44 + 68) = v141[0];
    *(v44 + 52) = v49;
    *(v44 + 36) = v50;
    *(v44 + 20) = v51;
  }
  v52 = *(*(a1 + 24) + 224LL);
  String::String(v168, str_31_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6577);
  v53 = Skeleton::findBone(v52, v168, 0);
  String::~String(v168);
  if ( v53 )
  {
    Character::getRenderAngleAttack(*(a1 + 16));
    v139 = 1065353216;
    v138 = 0;
    xMatrix44::createRotation(v140, &v138);
    v54 = v140[2];
    v55 = v140[1];
    v56 = v140[0];
    *(v53 + 68) = v140[3];
    *(v53 + 52) = v54;
    *(v53 + 36) = v55;
    *(v53 + 20) = v56;
  }
  v57 = *(*(a1 + 24) + 224LL);
  String::String(v167, str_32_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6578);
  v58 = Skeleton::findBone(v57, v167, 0);
  String::~String(v167);
  if ( v58 )
  {
    Character::getRenderAngleAttack(*(a1 + 16));
    v134 = 0x3F80000000000000LL;
    v135 = 0;
    xMatrix44::createRotation(v136, &v134);
    v59 = v137[0];
    v60 = v136[1];
    v61 = v136[0];
    *(v58 + 68) = v137[1];
    *(v58 + 52) = v59;
    *(v58 + 36) = v60;
    *(v58 + 20) = v61;
  }
  v62 = Character::getCharacterData(*(a1 + 16));
  if ( (LogicCharacterData::shouldEncodePetStatus(v62) & 1) != 0 )
  {
    v63 = Character::getLogicCharacter(*(a1 + 16));
    isMinionSummoned = LogicCharacterClient::isMinionSummoned(v63);
    if ( (isMinionSummoned & 1) != 0 )
    {
      v65 = *(*(a1 + 24) + 224LL);
      String::String(v166, str_25_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6571);
      v66 = Skeleton::findBone(v65, v166, 0);
      isMinionSummoned = String::~String(v166);
      if ( v66 )
      {
        isMinionSummoned = xMatrix44::createScaling(isMinionSummoned, 0.0);
        v67 = v133[6];
        v68 = v133[5];
        v69 = v133[4];
        *(v66 + 68) = v133[7];
        *(v66 + 52) = v67;
        *(v66 + 36) = v68;
        *(v66 + 20) = v69;
      }
    }
    v70 = *(BattleMode::getInstance(isMinionSummoned) + 48LL);
    v71 = Character::getLogicCharacter(*(a1 + 16));
    isUltiReadyForClient = LogicBattleModeClient::isUltiReadyForClient(v70, v71);
    v73 = 2.0;
    v74 = *(a1 + 24);
    if ( (isUltiReadyForClient & 1) == 0 )
      v73 = 1.0;
    *(a1 + 224) = *(a1 + 224) + (v73 * a2);
    v75 = *(v74 + 224);
    String::String(v165, str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6576);
    v76 = Skeleton::findBone(v75, v165, 0);
    String::~String(v165);
    if ( v76 )
    {
      __cosf((*(a1 + 224) - floorf(*(a1 + 224))) * 100.0);
      v132 = 0;
      v131 = 0x3F80000000000000LL;
      xMatrix44::createRotation(v133, &v131);
      v77 = v133[2];
      v78 = v133[1];
      v79 = v133[0];
      *(v76 + 68) = v133[3];
      *(v76 + 52) = v77;
      *(v76 + 36) = v78;
      *(v76 + 20) = v79;
    }
  }
  v80 = Character::getLogicCharacter(*(a1 + 16));
  if ( (LogicCharacterClient::chargesUpAttack() & 1) != 0 )
  {
    CurrentChargeUpMs = LogicCharacterClient::getCurrentChargeUpMs(v80);
    ChargeUpTimeMs = LogicCharacterClient::getChargeUpTimeMs(v80);
    v83 = *(a1 + 16);
    v84 = fminf(fmaxf(CurrentChargeUpMs / ChargeUpTimeMs, 0.0), 1.0);
    v85 = *(v83 + 1768);
    v86 = ((v84 * v84) * (v84 * v84)) * ((v84 * v84) * (v84 * v84));
    v87 = Character::getCharacterData(v83);
    if ( v85 == LogicCharacterData::getDefaultSkin(v87) )
    {
      v88 = *(*(a1 + 24) + 224LL);
      String::String(v164, str_33_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6579);
      v89 = Skeleton::findBone(v88, v164, 0);
      String::~String(v164);
      if ( v89 )
      {
        isAttackChargedUp = LogicCharacterClient::isAttackChargedUp(v80);
        v91 = 0.0;
        if ( (isAttackChargedUp & 1) != 0 )
          v91 = __fmodf(*(a1 + 220) + (a2 * 2200.0), 360.0);
        *(a1 + 220) = v91;
        v128 = 0x3F80000000000000LL;
        v129 = 0;
        v92 = xMatrix44::createRotation(v130, &v128);
        v93 = v130[2];
        v94 = v130[1];
        v95 = v130[0];
        *(v89 + 68) = v130[3];
        *(v89 + 52) = v93;
        *(v89 + 36) = v94;
        *(v89 + 20) = v95;
        xMatrix44::createScaling(v92, (v86 * 0.3) + 1.0);
        v96 = xMatrix44::operator float *(v163);
        xMatrix44::operator*=(v89 + 20, v96);
      }
    }
    v97 = v86 * 0.5;
    if ( (LogicCharacterClient::isAttackChargedUp(v80) & 1) != 0 )
      v97 = (v97 + 0.25) + (__sinf(*(a1 + 220) * 0.0045455) * 0.25);
    isOwnedByOwnTeam = GameObject::isOwnedByOwnTeam(*(a1 + 16));
    v99 = (isOwnedByOwnTeam & 1) == 0;
    if ( (isOwnedByOwnTeam & 1) != 0 )
      v100 = -11842591;
    else
      v100 = -4259840;
    if ( v99 )
      v101 = -8421505;
    else
      v101 = -5724758;
    col32ToFloatRGB(v100);
    v103 = v102 * v97;
    v105 = v104 * v97;
    v107 = v106 * v97;
    col32ToFloatRGB(v101);
    v109 = (1.0 - v86) + (v108 * v86);
    v111 = (1.0 - v86) + (v110 * v86);
    v113 = (1.0 - v86) + (v112 * v86);
    v114 = *(a1 + 24) + 104LL;
    Col32 = getCol32(v103, v105, v107, 1.0);
    v116 = getCol32(v109, v111, v113, 1.0);
    if ( Scene::getMeshCount(v114) >= 1 )
    {
      v117 = 0;
      do
      {
        Mesh = Scene::getMesh(v114, v117);
        if ( *(Mesh + 552) >= 1 )
        {
          v119 = Mesh;
          v120 = 0;
          do
          {
            MeshMaterial = Scene::getMeshMaterial(v114, v117, v120);
            if ( (~MeshMaterial[82] & 0x18) == 0 )
            {
              MeshMaterial[46] = Col32;
              MeshMaterial[40] = v116;
            }
            ++v120;
          }
          while ( v120 < *(v119 + 552) );
        }
        ++v117;
      }
      while ( v117 < Scene::getMeshCount(v114) );
    }
  }
  Animator::update(*(a1 + 8), *(*(a1 + 24) + 224LL), a2);
  result = Scene::getMeshCount(*(a1 + 24) + 104LL);
  if ( result >= 1 )
  {
    v123 = 0;
    do
    {
      v124 = *(a1 + 24);
      v125 = *(v124 + 224);
      v126 = Scene::getMesh(v124 + 104, v123);
      DynamicMesh = Sprite3D::getDynamicMesh(*(a1 + 24), v123);
      Skeleton::updateMesh(v125, v126, DynamicMesh);
      ++v123;
      result = Scene::getMeshCount(*(a1 + 24) + 104LL);
    }
    while ( v123 < result );
  }
  return result;
}
// 54FE10: variable 'v102' is possibly undefined
// 54FE14: variable 'v104' is possibly undefined
// 54FE18: variable 'v106' is possibly undefined
// 54FE28: variable 'v108' is possibly undefined
// 54FE2C: variable 'v110' is possibly undefined
// 54FE30: variable 'v112' is possibly undefined
// 18B084: using guessed type __int64 __fastcall Scene::getMesh(_QWORD, _QWORD);
// 1A5360: using guessed type __int64 __fastcall Character::getCharacterData(_QWORD);
// 1A8D0C: using guessed type __int64 __fastcall LogicCharacterData::useThrowingRightWeaponBoneScaling(_QWORD);
// 2788B4: using guessed type __int64 __fastcall xMatrix44::operator*=(_QWORD, _QWORD);
// 27AC80: using guessed type __int64 __fastcall Scene::getMeshCount(_QWORD);
// 2BDEC4: using guessed type __int64 __fastcall Skeleton::findBone(_QWORD, _QWORD, _QWORD);
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 362694: using guessed type _QWORD col32ToFloatRGB(unsigned int);
// 3E7E84: using guessed type __int64 __fastcall LogicCharacterData::getDefaultSkin(_QWORD);
// 40AC04: using guessed type __int64 __fastcall Sprite3D::getDynamicMesh(_QWORD, _QWORD);
// 41B244: using guessed type __int64 __fastcall LogicCharacterData::useThrowingLeftWeaponBoneScaling(_QWORD);
// 47AA68: using guessed type __int64 __fastcall Scene::getMeshMaterial(_QWORD, _QWORD, _QWORD);
// 485268: using guessed type _QWORD getCol32(float, float, float, float);
// 5C67B4: using guessed type _QWORD BattleMode::getInstance(BattleMode *__hidden this);
// 5DF9E4: using guessed type _QWORD Animator::update(Animator *__hidden this, Skeleton *, float);
// 63B19C: using guessed type __int64 __fastcall LogicCharacterClient::getChargeUpTimeMs(_QWORD);
// 693530: using guessed type __int64 __fastcall Skeleton::updateMesh(_QWORD, _QWORD, _QWORD);
// 69C510: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 6CABBC: using guessed type __int64 __fastcall LogicCharacterClient::getCurrentChargeUpMs(_QWORD);
// 6CD2F8: using guessed type __int64 __fastcall LogicBattleModeClient::isUltiReadyForClient(_QWORD, _QWORD);
// 6E551C: using guessed type _QWORD *__fastcall xMatrix44::createRotation(_QWORD *__return_ptr, _QWORD);
// 720758: using guessed type __int64 __fastcall Character::getRenderAngleAttack(_QWORD);
// 729A6C: using guessed type __int64 __fastcall LogicCharacterClient::isMinionSummoned(_QWORD);
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// 7B4E08: using guessed type __int64 LogicCharacterClient::chargesUpAttack(void);
// 7F9540: using guessed type __int64 __fastcall Character::getLogicCharacter(_QWORD);
// 899FD4: using guessed type __int64 __fastcall LogicCharacterClient::isAttackChargedUp(_QWORD);
// 8C90C4: using guessed type _QWORD xMatrix44::createScaling(xMatrix44 *__hidden this, float);
// 8F2D0C: using guessed type __int64 __fastcall GameObject::isOwnedByOwnTeam(_QWORD);

//----- (0000000000563E54) ----------------------------------------------------
void __fastcall Character3D::preloadModel(_QWORD *a1, __int64 a2, char a3)
{
  _DWORD *v6; // x1
  _BYTE v7[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v7, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6561);
  Character3D::loadModel(a2, 0, v7);
  String::~String(v7);
  if ( a1 )
  {
    if ( (a3 & 1) != 0 )
    {
      preloadTexture(a1, (a2 + 104));
      v6 = (a2 + 136);
    }
    else
    {
      preloadTexture(a1, (a2 + 88));
      v6 = (a2 + 120);
    }
    preloadTexture(a1, v6);
  }
}

//----- (000000000062CA14) ----------------------------------------------------
void __fastcall Character3D::loadModel(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Model; // x22
  int v6; // w23
  __int64 *v7; // x19
  bool v8; // w2
  const char *v9; // x1
  ResourceManager *v10; // x0
  __int64 SC3D; // x0
  __int64 v12; // x24
  char *v13; // x20
  char *v14; // x26
  char *v15; // x21
  void *v16; // x28
  char *v17; // x27
  _QWORD *v18; // x19
  String::internal_t *pHeap; // x1
  _QWORD *v20; // x2
  unsigned int v21; // w23
  int v22; // w19
  __int64 v23; // x2
  _QWORD *v24; // x19
  __int64 Node; // x0
  char *v26; // x23
  __int64 v27; // x28
  __int64 v28; // x24
  char v29; // w8
  __int64 v30; // x26
  int v31; // w9
  __int64 v32; // x19
  signed __int64 v33; // x19
  __int64 v34; // x25
  char *v35; // x22
  unsigned __int64 v36; // x20
  char *v37; // x25
  char *v38; // x22
  signed __int64 v39; // x23
  __int64 v40; // x20
  unsigned __int64 v41; // x27
  char *v42; // x23
  char *v43; // x25
  char *v44; // x25
  char *v45; // x22
  signed __int64 v46; // x19
  __int64 v47; // x20
  unsigned __int64 v48; // x26
  char *v49; // x23
  __int64 *v50; // x21
  char *v51; // x26
  char *v52; // x1
  char *v53; // x8
  char *v54; // x9
  char *v55; // x22
  signed __int64 v56; // x26
  __int64 v57; // x20
  char *v58; // x25
  unsigned __int64 v59; // x27
  char *v60; // x23
  void *v61; // x1
  char *v62; // x8
  String::internal_t *p_internal; // x1
  _QWORD *v64; // x2
  bool v65; // w2
  const char *v66; // x1
  ResourceManager *v67; // x0
  __int64 v68; // x0
  int v69; // w8
  __int64 v70; // x10
  char *v71; // x23
  char *v72; // x26
  char *v73; // x22
  __int64 v74; // x21
  __int64 v75; // x19
  __int64 v76; // x27
  int v77; // w8
  __int64 v78; // x27
  signed __int64 v79; // x23
  unsigned __int64 v80; // x8
  unsigned __int64 v81; // x20
  void *v82; // x25
  char *v83; // x28
  signed __int64 v84; // x23
  __int64 v85; // x20
  unsigned __int64 v86; // x24
  char *v87; // x26
  char *v88; // x25
  char *v89; // x25
  char *v90; // x25
  signed __int64 v91; // x23
  unsigned __int64 v92; // x8
  char *v93; // x27
  unsigned __int64 v94; // x20
  char *v95; // x26
  char *v96; // x9
  char *v97; // x8
  char *v98; // x20
  char *v99; // x26
  char *v100; // x1
  char *v101; // x22
  char *v102; // x9
  char *v103; // x22
  void *v104; // x25
  signed __int64 v105; // x23
  char *v106; // x28
  __int64 v107; // x20
  unsigned __int64 v108; // x24
  char *v109; // x26
  void *v110; // x1
  char *v111; // x8
  char *v112; // x23
  char *v113; // x22
  bool v114; // zf
  char *v115; // x22
  __int64 v116; // x1
  int v117; // w8
  __int64 v118; // x1
  int v119; // w8
  __int64 v120; // x1
  int v121; // w8
  __int64 v122; // x1
  int v123; // w8
  __int64 v124; // x1
  int v125; // w8
  __int64 v126; // x1
  int v127; // w8
  __int64 v128; // x1
  int v129; // w8
  __int64 v130; // x1
  int v131; // w8
  __int64 v132; // x1
  int v133; // w8
  __int64 v134; // x1
  int v135; // w8
  __int64 v136; // x1
  __int64 v137; // x8
  __int64 v138; // x19
  int v139; // w8
  __int64 v140; // x1
  int v141; // w8
  __int64 v142; // x1
  int v143; // w8
  __int64 v144; // x1
  __int64 BoneEffect1; // x0
  __int64 BoneEffect2; // x0
  __int64 BoneEffect3; // x0
  __int64 BoneEffect4; // x0
  __int64 LobbyEffect; // x0
  __int64 EffectByName; // x0
  __int64 HeroScreenEffect; // x0
  __int64 v152; // x0
  __int64 SignatureEffect; // x0
  __int64 v154; // x0
  __int64 HappyEffect; // x0
  __int64 v156; // x0
  __int64 SadEffect; // x0
  __int64 v158; // x0
  __int64 v159; // x19
  unsigned int v160; // w23
  __int64 v161; // x0
  __int64 v162; // x21
  char *v163; // x25
  __int64 v164; // x22
  __int64 v165; // x23
  unsigned int v166; // w25
  __int64 v167; // x0
  char *v168; // x8
  __int64 v169; // x22
  __int64 v170; // x0
  __int64 v171; // x19
  unsigned int v172; // w23
  __int64 v173; // x0
  __int64 v174; // x9
  char *v175; // x19
  char *v176; // x22
  __int64 v177; // x20
  char *v178; // x21
  char *v179; // x0
  char *v180; // x8
  int v181; // w0
  float v182; // s8
  float v183; // s9
  Skeleton *Skeleton; // x19
  __int64 v185; // x21
  __int64 v186; // x22
  __int64 Mesh; // x23
  unsigned int v188; // w25
  __int64 Material; // x0
  __int64 v190; // x1
  __int64 v191; // x22
  __int64 v192; // x0
  __int64 v193; // x19
  unsigned int v194; // w23
  __int64 v195; // x0
  __int64 v197; // [xsp+18h] [xbp-288h]
  int v198[2]; // [xsp+30h] [xbp-270h]
  char *v199; // [xsp+38h] [xbp-268h]
  __int64 v200; // [xsp+38h] [xbp-268h]
  int v201; // [xsp+40h] [xbp-260h]
  char *v202; // [xsp+40h] [xbp-260h]
  char *v203; // [xsp+48h] [xbp-258h]
  char *v204; // [xsp+48h] [xbp-258h]
  char *v205; // [xsp+48h] [xbp-258h]
  char *v206; // [xsp+48h] [xbp-258h]
  _BYTE *v207; // [xsp+50h] [xbp-250h]
  char *v208; // [xsp+50h] [xbp-250h]
  __int64 v209; // [xsp+58h] [xbp-248h]
  __int64 v210; // [xsp+58h] [xbp-248h]
  char *v211; // [xsp+60h] [xbp-240h]
  char *v212; // [xsp+60h] [xbp-240h]
  char *v213; // [xsp+68h] [xbp-238h]
  char *v214; // [xsp+68h] [xbp-238h]
  void *v215; // [xsp+70h] [xbp-230h]
  char *v216; // [xsp+70h] [xbp-230h]
  char *v217; // [xsp+70h] [xbp-230h]
  char *v218; // [xsp+70h] [xbp-230h]
  char *v219; // [xsp+78h] [xbp-228h]
  char *v220; // [xsp+78h] [xbp-228h]
  char *v221; // [xsp+80h] [xbp-220h]
  char *v222; // [xsp+80h] [xbp-220h]
  char *v223; // [xsp+88h] [xbp-218h]
  _QWORD v224[2]; // [xsp+90h] [xbp-210h] BYREF
  _BYTE v225[16]; // [xsp+A0h] [xbp-200h] BYREF
  _BYTE v226[16]; // [xsp+B0h] [xbp-1F0h] BYREF
  _BYTE v227[16]; // [xsp+C0h] [xbp-1E0h] BYREF
  _BYTE v228[16]; // [xsp+D0h] [xbp-1D0h] BYREF
  _BYTE v229[16]; // [xsp+E0h] [xbp-1C0h] BYREF
  _BYTE v230[16]; // [xsp+F0h] [xbp-1B0h] BYREF
  _BYTE v231[16]; // [xsp+100h] [xbp-1A0h] BYREF
  _BYTE v232[16]; // [xsp+110h] [xbp-190h] BYREF
  _BYTE v233[16]; // [xsp+120h] [xbp-180h] BYREF
  _BYTE v234[16]; // [xsp+130h] [xbp-170h] BYREF
  _BYTE v235[16]; // [xsp+140h] [xbp-160h] BYREF
  _BYTE v236[16]; // [xsp+150h] [xbp-150h] BYREF
  _BYTE v237[16]; // [xsp+160h] [xbp-140h] BYREF
  void *v238; // [xsp+170h] [xbp-130h] BYREF
  __int64 v239; // [xsp+178h] [xbp-128h]
  _QWORD v240[2]; // [xsp+180h] [xbp-120h] BYREF
  _BYTE v241[16]; // [xsp+190h] [xbp-110h] BYREF
  __int64 v242; // [xsp+1A0h] [xbp-100h] BYREF
  ResourceManager *v243; // [xsp+1A8h] [xbp-F8h] BYREF
  _QWORD v244[2]; // [xsp+1B0h] [xbp-F0h] BYREF
  _QWORD v245[2]; // [xsp+1C0h] [xbp-E0h] BYREF
  _QWORD v246[2]; // [xsp+1D0h] [xbp-D0h] BYREF
  _QWORD v247[2]; // [xsp+1E0h] [xbp-C0h] BYREF
  String v248; // [xsp+1F0h] [xbp-B0h] BYREF
  _QWORD v249[2]; // [xsp+200h] [xbp-A0h] BYREF
  __int64 v250[2]; // [xsp+210h] [xbp-90h] BYREF
  __int64 v251; // [xsp+220h] [xbp-80h] BYREF
  _QWORD v252[3]; // [xsp+228h] [xbp-78h] BYREF

  v252[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Model = LogicSkinConfData::getModel(*(a1 + 168));
  v197 = a2;
  *v198 = Model;
  if ( String::indexOf(Model, str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6563) >= 1 )
  {
    v6 = String::indexOf(Model, str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6563);
    v7 = &v251;
    String::substring(v249, Model, 0, v6);
    Character3D::getPath(v250, v249);
    operator+(&v251, v250, a3);
    String::~String(v250);
    String::~String(v249);
    GameMain::loadAsset(&v251, 0, v8);
    if ( SHIDWORD(v251) >= 8 )
      v10 = v252[0];
    else
      v10 = v252;
    SC3D = ResourceManager::getSC3D(v10, v9);
    v12 = SC3D;
    if ( v6 >= 1 )
    {
      v13 = 0;
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      v219 = 0;
      v221 = 0;
      v207 = 0;
      v209 = SC3D;
      v211 = 0;
      v213 = 0;
      v223 = 0;
      v199 = 0;
      while ( 1 )
      {
        v21 = v6 + 1;
        v22 = String::indexOf(v198[0], str_18_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6564);
        String::String(&v248);
        v215 = v16;
        v201 = v22;
        if ( v22 < 1 )
        {
          v24 = v246;
          String::substring(v246, *v198, v21);
        }
        else
        {
          v23 = v22;
          v24 = v247;
          String::substring(v247, *v198, v21, v23);
        }
        String::operator=(&v248, v24);
        String::~String(v24);
        Node = SCWFile::findNode(v12, &v248);
        v26 = v14;
        if ( Node )
          break;
        v18 = v245;
        if ( v248.m_bytes >= 8 )
          pHeap = v248.internal.pHeap;
        else
          pHeap = &v248.internal;
        if ( SHIDWORD(v251) >= 8 )
          v20 = v252[0];
        else
          v20 = v252;
        String::format(v245, str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6565, pHeap, v20);
LABEL_14:
        Debugger::error(v18);
        String::~String(v18);
LABEL_15:
        v14 = v26;
        String::~String(&v248);
        v6 = v201;
        if ( v201 <= 0 )
        {
          v7 = &v251;
          goto LABEL_200;
        }
      }
      v27 = Node;
      if ( *(Node + 36) < 1 )
      {
        v16 = v215;
        goto LABEL_104;
      }
      v28 = 0;
      v29 = 0;
      while ( 1 )
      {
        v30 = *(*(v27 + 24) + 8 * v28);
        v31 = *(v30 + 8);
        if ( v31 == 2 )
          break;
        if ( v31 != 1 )
          goto LABEL_24;
        v32 = *(v30 + 16);
        if ( (String::contains(v32, str_20_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6566) & 1) != 0
          || (String::contains(v32, str_21_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6567) & 1) != 0 )
        {
          if ( v17 == v213 )
          {
            v37 = v26;
            v38 = v13;
            v39 = v17 - v223;
            v40 = (v17 - v223) >> 3;
            if ( (v40 + 1) >> 61 )
              goto LABEL_339;
            if ( ((v213 - v223) >> 3) <= 0xFFFFFFFFFFFFFFELL )
            {
              if ( (v213 - v223) >> 2 >= (v40 + 1) )
                v41 = (v213 - v223) >> 2;
              else
                v41 = v40 + 1;
              if ( v41 )
              {
                if ( v41 >> 61 )
                  goto LABEL_339;
LABEL_75:
                v51 = ___Znwm(8 * v41);
              }
              else
              {
                v51 = 0;
              }
              v52 = v223;
              v53 = &v51[8 * v40];
              *v53 = v32;
              v54 = &v51[8 * v41];
              v17 = v53 + 8;
              v213 = v54;
              if ( v39 >= 1 )
              {
                __memcpy(v51, v223, v39);
                v52 = v223;
              }
              v13 = v38;
              if ( v52 )
                ___ZdlPv(v52);
              v29 = 1;
              v223 = v51;
              goto LABEL_81;
            }
            v41 = 0x1FFFFFFFFFFFFFFFLL;
            goto LABEL_75;
          }
          *v17 = v32;
          v17 += 8;
        }
        else
        {
          if ( v211 == v199 )
          {
            v55 = v13;
            v56 = v211 - v207;
            v57 = (v211 - v207) >> 3;
            if ( (v57 + 1) >> 61 )
              goto LABEL_339;
            v58 = v17;
            v203 = v26;
            if ( ((v199 - v207) >> 3) <= 0xFFFFFFFFFFFFFFELL )
            {
              if ( (v199 - v207) >> 2 >= (v57 + 1) )
                v59 = (v199 - v207) >> 2;
              else
                v59 = v57 + 1;
              if ( v59 )
              {
                if ( v59 >> 61 )
                  goto LABEL_339;
LABEL_94:
                v60 = ___Znwm(8 * v59);
              }
              else
              {
                v60 = 0;
              }
              v61 = v207;
              v62 = &v60[8 * v57];
              *v62 = v32;
              v199 = &v60[8 * v59];
              v211 = v62 + 8;
              if ( v56 >= 1 )
              {
                __memcpy(v60, v207, v56);
                v61 = v207;
              }
              v13 = v55;
              if ( v61 )
                ___ZdlPv(v61);
              v207 = v60;
              v26 = v203;
              v29 = 1;
              v17 = v58;
              goto LABEL_24;
            }
            v59 = 0x1FFFFFFFFFFFFFFFLL;
            goto LABEL_94;
          }
          *v211 = v32;
          v211 += 8;
        }
LABEL_23:
        v29 = 1;
LABEL_24:
        if ( ++v28 >= *(v27 + 36) )
        {
          v12 = v209;
          v16 = v215;
          if ( (v29 & 1) == 0 )
          {
LABEL_104:
            v18 = v244;
            if ( v248.m_bytes >= 8 )
              p_internal = v248.internal.pHeap;
            else
              p_internal = &v248.internal;
            if ( SHIDWORD(v251) >= 8 )
              v64 = v252[0];
            else
              v64 = v252;
            String::format(v244, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6568, p_internal, v64);
            goto LABEL_14;
          }
          goto LABEL_15;
        }
      }
      if ( v26 != v219 )
      {
        *v26 = *(v30 + 16);
        v26 += 8;
LABEL_58:
        if ( v15 == v221 )
        {
          v45 = v13;
          v46 = v15 - v215;
          v47 = (v15 - v215) >> 3;
          if ( (v47 + 1) >> 61 )
            goto LABEL_339;
          if ( ((v221 - v215) >> 3) > 0xFFFFFFFFFFFFFFELL )
          {
            v37 = v26;
            v48 = 0x1FFFFFFFFFFFFFFFLL;
            goto LABEL_68;
          }
          if ( (v221 - v215) >> 2 >= (v47 + 1) )
            v48 = (v221 - v215) >> 2;
          else
            v48 = v47 + 1;
          if ( v48 )
          {
            v37 = v26;
            if ( v48 >> 61 )
              goto LABEL_339;
LABEL_68:
            v49 = ___Znwm(8 * v48);
          }
          else
          {
            v37 = v26;
            v49 = 0;
          }
          v50 = &v49[8 * v47];
          *v50 = v27;
          v15 = (v50 + 1);
          v221 = &v49[8 * v48];
          if ( v46 >= 1 )
            __memcpy(v49, v215, v46);
          v13 = v45;
          if ( v215 )
            ___ZdlPv(v215);
          v29 = 1;
          v215 = v49;
LABEL_81:
          v26 = v37;
          goto LABEL_24;
        }
        *v15 = v27;
        v15 += 8;
        goto LABEL_23;
      }
      v33 = v26 - v13;
      v34 = (v26 - v13) >> 3;
      if ( (v34 + 1) >> 61 )
        goto LABEL_339;
      v35 = v13;
      if ( ((v219 - v13) >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v36 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        if ( (v219 - v13) >> 2 >= (v34 + 1) )
          v36 = (v219 - v13) >> 2;
        else
          v36 = v34 + 1;
        if ( !v36 )
        {
          v42 = 0;
          goto LABEL_53;
        }
        if ( v36 >> 61 )
          goto LABEL_339;
      }
      v42 = ___Znwm(8 * v36);
LABEL_53:
      v43 = &v42[8 * v34];
      *v43 = *(v30 + 16);
      v44 = v43 + 8;
      v219 = &v42[8 * v36];
      if ( v33 >= 1 )
        __memcpy(v42, v35, v33);
      if ( v35 )
        ___ZdlPv(v35);
      v13 = v42;
      v26 = v44;
      goto LABEL_58;
    }
LABEL_198:
    v112 = 0;
    v17 = 0;
    v16 = 0;
    v113 = 0;
    v14 = 0;
    v13 = 0;
    v223 = 0;
    goto LABEL_201;
  }
  v7 = &v242;
  String::String(v241, Model);
  Character3D::getPath(&v242, v241);
  String::~String(v241);
  GameMain::loadAsset(&v242, 0, v65);
  if ( SHIDWORD(v242) >= 8 )
    v67 = v243;
  else
    v67 = &v243;
  v68 = ResourceManager::getSC3D(v67, v66);
  v69 = *(v68 + 132);
  v12 = v68;
  if ( v69 < 1 )
    goto LABEL_198;
  v70 = 0;
  v13 = 0;
  v71 = 0;
  v72 = 0;
  v16 = 0;
  v73 = 0;
  v220 = 0;
  v222 = 0;
  v207 = 0;
  v210 = v68;
  v211 = 0;
  v214 = 0;
  v223 = 0;
  v202 = 0;
  do
  {
    v74 = *(*(v12 + 120) + 8 * v70);
    if ( *(v74 + 36) >= 1 )
    {
      v75 = 0;
      v200 = v70;
      while ( 1 )
      {
        v76 = *(*(v74 + 24) + 8 * v75);
        v77 = *(v76 + 8);
        if ( v77 == 2 )
          break;
        if ( v77 == 1 )
        {
          v78 = *(v76 + 16);
          if ( (String::contains(v78, str_20_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6566) & 1) != 0
            || (String::contains(v78, str_21_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6567) & 1) != 0 )
          {
            if ( v73 == v214 )
            {
              v205 = v71;
              v82 = v16;
              v83 = v13;
              v84 = v73 - v223;
              v85 = (v73 - v223) >> 3;
              if ( (v85 + 1) >> 61 )
                goto LABEL_339;
              v217 = v72;
              if ( ((v214 - v223) >> 3) <= 0xFFFFFFFFFFFFFFELL )
              {
                if ( (v214 - v223) >> 2 >= (v85 + 1) )
                  v86 = (v214 - v223) >> 2;
                else
                  v86 = v85 + 1;
                if ( v86 )
                {
                  if ( v86 >> 61 )
                    goto LABEL_339;
LABEL_173:
                  v99 = ___Znwm(8 * v86);
                }
                else
                {
                  v99 = 0;
                }
                v100 = v223;
                v101 = &v99[8 * v85];
                *v101 = v78;
                v73 = v101 + 8;
                v214 = &v99[8 * v86];
                if ( v84 >= 1 )
                {
                  __memcpy(v99, v223, v84);
                  v100 = v223;
                }
                v12 = v210;
                v13 = v83;
                if ( v100 )
                  ___ZdlPv(v100);
                v223 = v99;
                v71 = v205;
                v72 = v217;
                v16 = v82;
                goto LABEL_122;
              }
              v86 = 0x1FFFFFFFFFFFFFFFLL;
              goto LABEL_173;
            }
            *v73 = v78;
            v73 += 8;
          }
          else
          {
            if ( v211 == v202 )
            {
              v102 = v73;
              v103 = v71;
              v104 = v16;
              v105 = v211 - v207;
              v106 = v13;
              v107 = (v211 - v207) >> 3;
              v206 = v102;
              if ( (v107 + 1) >> 61 )
                goto LABEL_339;
              v218 = v72;
              if ( ((v202 - v207) >> 3) <= 0xFFFFFFFFFFFFFFELL )
              {
                if ( (v202 - v207) >> 2 >= (v107 + 1) )
                  v108 = (v202 - v207) >> 2;
                else
                  v108 = v107 + 1;
                if ( v108 )
                {
                  if ( v108 >> 61 )
LABEL_339:
                    __abort();
LABEL_191:
                  v109 = ___Znwm(8 * v108);
                }
                else
                {
                  v109 = 0;
                }
                v110 = v207;
                v111 = &v109[8 * v107];
                *v111 = v78;
                v202 = &v109[8 * v108];
                v211 = v111 + 8;
                if ( v105 >= 1 )
                {
                  __memcpy(v109, v207, v105);
                  v110 = v207;
                }
                v12 = v210;
                v13 = v106;
                if ( v110 )
                  ___ZdlPv(v110);
                v207 = v109;
                v72 = v218;
                v16 = v104;
                v71 = v103;
                v73 = v206;
                goto LABEL_122;
              }
              v108 = 0x1FFFFFFFFFFFFFFFLL;
              goto LABEL_191;
            }
            *v211 = v78;
            v211 += 8;
          }
        }
LABEL_122:
        if ( ++v75 >= *(v74 + 36) )
        {
          v69 = *(v12 + 132);
          v70 = v200;
          goto LABEL_118;
        }
      }
      if ( v71 != v220 )
      {
        *v71 = *(v76 + 16);
        v71 += 8;
LABEL_156:
        if ( v72 == v222 )
        {
          v90 = v71;
          v91 = v72 - v16;
          v92 = ((v72 - v16) >> 3) + 1;
          if ( v92 >> 61 )
            goto LABEL_339;
          v93 = v13;
          if ( ((v222 - v16) >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            if ( (v222 - v16) >> 2 >= v92 )
              v94 = (v222 - v16) >> 2;
            else
              v94 = (v91 >> 3) + 1;
            if ( v94 )
            {
              if ( v94 >> 61 )
                goto LABEL_339;
LABEL_166:
              v95 = ___Znwm(8 * v94);
            }
            else
            {
              v95 = 0;
            }
            v96 = &v95[8 * (v91 >> 3)];
            *v96 = v74;
            v97 = &v95[8 * v94];
            v98 = v96 + 8;
            v222 = v97;
            if ( v91 >= 1 )
              __memcpy(v95, v16, v91);
            if ( v16 )
              ___ZdlPv(v16);
            v12 = v210;
            v16 = v95;
            v71 = v90;
            v72 = v98;
            v13 = v93;
            goto LABEL_122;
          }
          v94 = 0x1FFFFFFFFFFFFFFFLL;
          goto LABEL_166;
        }
        *v72 = v74;
        v72 += 8;
        goto LABEL_122;
      }
      v79 = v71 - v13;
      v80 = (v79 >> 3) + 1;
      if ( v80 >> 61 )
        goto LABEL_339;
      v204 = v13;
      v216 = v72;
      if ( ((v220 - v13) >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v81 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        if ( (v220 - v13) >> 2 >= v80 )
          v81 = (v220 - v13) >> 2;
        else
          v81 = (v79 >> 3) + 1;
        if ( !v81 )
        {
          v87 = 0;
          goto LABEL_151;
        }
        if ( v81 >> 61 )
          goto LABEL_339;
      }
      v87 = ___Znwm(8 * v81);
LABEL_151:
      v88 = &v87[8 * (v79 >> 3)];
      *v88 = *(v76 + 16);
      v89 = v88 + 8;
      v220 = &v87[8 * v81];
      if ( v79 >= 1 )
        __memcpy(v87, v204, v79);
      if ( v204 )
        ___ZdlPv(v204);
      v13 = v87;
      v72 = v216;
      v71 = v89;
      goto LABEL_156;
    }
LABEL_118:
    ++v70;
  }
  while ( v70 < v69 );
  v17 = v73;
  v14 = v71;
  v7 = &v242;
LABEL_200:
  a2 = v197;
  v113 = v207;
  v112 = v211;
LABEL_201:
  String::~String(v7);
  v208 = v113;
  v114 = v113 == v112;
  v115 = v17;
  v212 = v112;
  if ( v114 && v223 == v17 )
  {
    if ( v13 == v14 )
    {
      if ( *(*v198 + 4LL) >= 8 )
        v190 = *(*v198 + 8LL);
      else
        v190 = *v198 + 8LL;
      String::format(v224, str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6583, v190);
      Debugger::error(v224);
      String::~String(v224);
    }
    else if ( ((v14 - v13) >> 3) >= 1 )
    {
      v185 = ((v14 - v13) >> 3);
      if ( v197 )
      {
        v186 = 0;
        do
        {
          Mesh = SCWFile::getMesh(v12, *&v13[8 * v186]);
          if ( *(Mesh + 552) >= 1 )
          {
            v188 = 0;
            do
            {
              Material = Mesh::getMaterial(Mesh, v188);
              (*(*Material + 344LL))(Material);
              ++v188;
            }
            while ( v188 < *(Mesh + 552) );
          }
          Scene::addMesh(v197 + 104, Mesh, *(v16 + v186), *&v13[8 * v186]);
          ++v186;
        }
        while ( v186 != v185 );
      }
      else
      {
        v191 = 0;
        do
        {
          v192 = SCWFile::getMesh(v12, *&v13[8 * v191]);
          if ( *(v192 + 552) >= 1 )
          {
            v193 = v192;
            v194 = 0;
            do
            {
              v195 = Mesh::getMaterial(v193, v194);
              (*(*v195 + 344LL))(v195);
              ++v194;
            }
            while ( v194 < *(v193 + 552) );
          }
          ++v191;
        }
        while ( v191 != v185 );
      }
    }
  }
  else
  {
    if ( v13 != v14 )
    {
      if ( *(*v198 + 4LL) >= 8 )
        v116 = *(*v198 + 8LL);
      else
        v116 = *v198 + 8LL;
      String::format(v240, str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6569, v116);
      Debugger::error(v240);
      String::~String(v240);
    }
    v238 = 0;
    v239 = 0;
    String::String(v237, "HeadBone");
    v117 = HIDWORD(v239);
    if ( HIDWORD(v239) == v239 )
    {
      if ( 2 * HIDWORD(v239) )
        v118 = (2 * HIDWORD(v239));
      else
        v118 = 5;
      LogicArrayList<String>::ensureCapacity(&v238, v118);
      v117 = HIDWORD(v239);
    }
    HIDWORD(v239) = v117 + 1;
    String::operator=(v238 + 16 * v117, v237);
    String::~String(v237);
    String::String(v236, str_25_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6571);
    v119 = HIDWORD(v239);
    if ( HIDWORD(v239) == v239 )
    {
      if ( 2 * HIDWORD(v239) )
        v120 = (2 * HIDWORD(v239));
      else
        v120 = 5;
      LogicArrayList<String>::ensureCapacity(&v238, v120);
      v119 = HIDWORD(v239);
    }
    HIDWORD(v239) = v119 + 1;
    String::operator=(v238 + 16 * v119, v236);
    String::~String(v236);
    String::String(v235, str_26_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6572);
    v121 = HIDWORD(v239);
    if ( HIDWORD(v239) == v239 )
    {
      if ( 2 * HIDWORD(v239) )
        v122 = (2 * HIDWORD(v239));
      else
        v122 = 5;
      LogicArrayList<String>::ensureCapacity(&v238, v122);
      v121 = HIDWORD(v239);
    }
    HIDWORD(v239) = v121 + 1;
    String::operator=(v238 + 16 * v121, v235);
    String::~String(v235);
    String::String(v234, str_27_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6573);
    v123 = HIDWORD(v239);
    if ( HIDWORD(v239) == v239 )
    {
      if ( 2 * HIDWORD(v239) )
        v124 = (2 * HIDWORD(v239));
      else
        v124 = 5;
      LogicArrayList<String>::ensureCapacity(&v238, v124);
      v123 = HIDWORD(v239);
    }
    HIDWORD(v239) = v123 + 1;
    String::operator=(v238 + 16 * v123, v234);
    String::~String(v234);
    String::String(v233, str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6574);
    v125 = HIDWORD(v239);
    if ( HIDWORD(v239) == v239 )
    {
      if ( 2 * HIDWORD(v239) )
        v126 = (2 * HIDWORD(v239));
      else
        v126 = 5;
      LogicArrayList<String>::ensureCapacity(&v238, v126);
      v125 = HIDWORD(v239);
    }
    HIDWORD(v239) = v125 + 1;
    String::operator=(v238 + 16 * v125, v233);
    String::~String(v233);
    String::String(v232, str_29_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6575);
    v127 = HIDWORD(v239);
    if ( HIDWORD(v239) == v239 )
    {
      if ( 2 * HIDWORD(v239) )
        v128 = (2 * HIDWORD(v239));
      else
        v128 = 5;
      LogicArrayList<String>::ensureCapacity(&v238, v128);
      v127 = HIDWORD(v239);
    }
    HIDWORD(v239) = v127 + 1;
    String::operator=(v238 + 16 * v127, v232);
    String::~String(v232);
    String::String(v231, str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6576);
    v129 = HIDWORD(v239);
    if ( HIDWORD(v239) == v239 )
    {
      if ( 2 * HIDWORD(v239) )
        v130 = (2 * HIDWORD(v239));
      else
        v130 = 5;
      LogicArrayList<String>::ensureCapacity(&v238, v130);
      v129 = HIDWORD(v239);
    }
    HIDWORD(v239) = v129 + 1;
    String::operator=(v238 + 16 * v129, v231);
    String::~String(v231);
    String::String(v230, str_31_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6577);
    v131 = HIDWORD(v239);
    if ( HIDWORD(v239) == v239 )
    {
      if ( 2 * HIDWORD(v239) )
        v132 = (2 * HIDWORD(v239));
      else
        v132 = 5;
      LogicArrayList<String>::ensureCapacity(&v238, v132);
      v131 = HIDWORD(v239);
    }
    HIDWORD(v239) = v131 + 1;
    String::operator=(v238 + 16 * v131, v230);
    String::~String(v230);
    String::String(v229, str_32_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6578);
    v133 = HIDWORD(v239);
    if ( HIDWORD(v239) == v239 )
    {
      if ( 2 * HIDWORD(v239) )
        v134 = (2 * HIDWORD(v239));
      else
        v134 = 5;
      LogicArrayList<String>::ensureCapacity(&v238, v134);
      v133 = HIDWORD(v239);
    }
    HIDWORD(v239) = v133 + 1;
    String::operator=(v238 + 16 * v133, v229);
    String::~String(v229);
    String::String(v228, str_33_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6579);
    v135 = HIDWORD(v239);
    if ( HIDWORD(v239) == v239 )
    {
      if ( 2 * HIDWORD(v239) )
        v136 = (2 * HIDWORD(v239));
      else
        v136 = 5;
      LogicArrayList<String>::ensureCapacity(&v238, v136);
      v135 = HIDWORD(v239);
    }
    HIDWORD(v239) = v135 + 1;
    String::operator=(v238 + 16 * v135, v228);
    String::~String(v228);
    v137 = *(a1 + 168);
    v138 = *(v137 + 88);
    if ( v138 && (LogicCharacterData::shouldEncodePetStatus(*(v137 + 88)) & 1) != 0 )
    {
      String::String(v227, str_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6580);
      v139 = HIDWORD(v239);
      if ( HIDWORD(v239) == v239 )
      {
        if ( 2 * HIDWORD(v239) )
          v140 = (2 * HIDWORD(v239));
        else
          v140 = 5;
        LogicArrayList<String>::ensureCapacity(&v238, v140);
        v139 = HIDWORD(v239);
      }
      HIDWORD(v239) = v139 + 1;
      String::operator=(v238 + 16 * v139, v227);
      String::~String(v227);
      goto LABEL_278;
    }
    String::String(v226, str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6581);
    v141 = HIDWORD(v239);
    if ( HIDWORD(v239) == v239 )
    {
      if ( 2 * HIDWORD(v239) )
        v142 = (2 * HIDWORD(v239));
      else
        v142 = 5;
      LogicArrayList<String>::ensureCapacity(&v238, v142);
      v141 = HIDWORD(v239);
    }
    HIDWORD(v239) = v141 + 1;
    String::operator=(v238 + 16 * v141, v226);
    String::~String(v226);
    String::String(v225, str_36_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6582);
    v143 = HIDWORD(v239);
    if ( HIDWORD(v239) == v239 )
    {
      if ( 2 * HIDWORD(v239) )
        v144 = (2 * HIDWORD(v239));
      else
        v144 = 5;
      LogicArrayList<String>::ensureCapacity(&v238, v144);
      v143 = HIDWORD(v239);
    }
    HIDWORD(v239) = v143 + 1;
    String::operator=(v238 + 16 * v143, v225);
    String::~String(v225);
    if ( v138 )
    {
LABEL_278:
      BoneEffect1 = LogicCharacterData::getBoneEffect1(v138, a1);
      addFollowBoneToList(&v238, BoneEffect1);
      BoneEffect2 = LogicCharacterData::getBoneEffect2(v138, a1);
      addFollowBoneToList(&v238, BoneEffect2);
      BoneEffect3 = LogicCharacterData::getBoneEffect3(v138, a1);
      addFollowBoneToList(&v238, BoneEffect3);
      BoneEffect4 = LogicCharacterData::getBoneEffect4(v138, a1);
      addFollowBoneToList(&v238, BoneEffect4);
      LobbyEffect = LogicSkinConfData::getLobbyEffect(*(a1 + 168));
      EffectByName = LogicDataTables::getEffectByName(LobbyEffect, 0);
      addFollowBoneToList(&v238, EffectByName);
      HeroScreenEffect = LogicSkinConfData::getHeroScreenEffect(*(a1 + 168));
      v152 = LogicDataTables::getEffectByName(HeroScreenEffect, 0);
      addFollowBoneToList(&v238, v152);
      SignatureEffect = LogicSkinConfData::getSignatureEffect(*(a1 + 168));
      v154 = LogicDataTables::getEffectByName(SignatureEffect, 0);
      addFollowBoneToList(&v238, v154);
      HappyEffect = LogicSkinConfData::getHappyEffect(*(a1 + 168));
      v156 = LogicDataTables::getEffectByName(HappyEffect, 0);
      addFollowBoneToList(&v238, v156);
      v115 = v17;
      SadEffect = LogicSkinConfData::getSadEffect(*(a1 + 168));
      v158 = LogicDataTables::getEffectByName(SadEffect, 0);
      addFollowBoneToList(&v238, v158);
    }
    SCWFile::mergeSkeletons(v12, &v238);
    if ( v208 != v112 )
    {
      v159 = SCWFile::getMesh(v12, v208, (v112 - v208) >> 3, 0, 0, 0);
      if ( *(v159 + 552) >= 1 )
      {
        v160 = 0;
        do
        {
          v161 = Mesh::getMaterial(v159, v160);
          (*(*v161 + 344LL))(v161);
          ++v160;
        }
        while ( v160 < *(v159 + 552) );
      }
      if ( a2 )
        Scene::addController(a2 + 104, v159, 0, *v208);
    }
    v17 = v115;
    if ( ((v115 - v223) >> 3) >= 1 )
    {
      v162 = ((v115 - v223) >> 3);
      if ( v197 )
      {
        v163 = v223;
        v164 = 0;
        do
        {
          v165 = SCWFile::getMesh(v12, *&v163[8 * v164]);
          if ( *(v165 + 552) >= 1 )
          {
            v166 = 0;
            do
            {
              v167 = Mesh::getMaterial(v165, v166);
              (*(*v167 + 344LL))(v167);
              ++v166;
            }
            while ( v166 < *(v165 + 552) );
          }
          v163 = v223;
          Scene::addController(v197 + 104, v165, 0, *&v223[8 * v164++]);
        }
        while ( v164 != v162 );
      }
      else
      {
        v168 = v223;
        v169 = 0;
        do
        {
          v170 = SCWFile::getMesh(v12, *&v168[8 * v169]);
          if ( *(v170 + 552) >= 1 )
          {
            v171 = v170;
            v172 = 0;
            do
            {
              v173 = Mesh::getMaterial(v171, v172);
              (*(*v173 + 344LL))(v173);
              ++v172;
            }
            while ( v172 < *(v171 + 552) );
          }
          v168 = v223;
          ++v169;
        }
        while ( v169 != v162 );
      }
    }
    if ( v238 )
    {
      v175 = v238 - 8;
      v174 = *(v238 - 1);
      v176 = v13;
      if ( v174 )
      {
        v177 = 16 * v174;
        v178 = v238 - 16;
        do
        {
          String::~String(&v178[v177]);
          v177 -= 16;
        }
        while ( v177 );
      }
      ___ZdaPv(v175);
      v13 = v176;
    }
  }
  v179 = v223;
  v180 = v208;
  if ( v197 )
  {
    if ( v223 != v17 )
    {
      showMeshesByTransformState((v197 + 104), 48);
      v181 = __rand();
      showOneOfTheRandomMeshes((v197 + 104), v181);
    }
    Sprite3D::createUniforms(v197);
    Sprite3D::setUpdateMovieClipTextures(v197, 0);
    v182 = *(v12 + 24);
    v183 = *(v12 + 28);
    *(v197 + 260) = *(v12 + 20);
    *(v197 + 264) = v182;
    *(v197 + 268) = v183;
    Sprite3D::setFrameRange(v197, v182, v183);
    Sprite3D::setFrame(v197, 0.0);
    Scene::updateInstanceTransformations((v197 + 104), v182, v182, v183, 1);
    v179 = v223;
    v180 = v208;
    if ( v223 != v17 || v208 != v212 )
    {
      Skeleton = SCWFile::createSkeleton(v12);
      Sprite3D::createDynamicMeshes(v197, Skeleton);
      v180 = v208;
      v179 = v223;
      *(v197 + 224) = Skeleton;
    }
    *(v197 + 96) = v12;
  }
  if ( v16 )
  {
    ___ZdlPv(v16);
    v180 = v208;
    v179 = v223;
  }
  if ( v179 )
  {
    ___ZdlPv(v179);
    v180 = v208;
  }
  if ( v180 )
    ___ZdlPv(v180);
  if ( v13 )
    ___ZdlPv(v13);
}
// 62CADC: variable 'v8' is possibly undefined
// 62CAF8: variable 'v9' is possibly undefined
// 62D064: variable 'v65' is possibly undefined
// 62D07C: variable 'v66' is possibly undefined
// 19E6C8: using guessed type __int64 __fastcall String::operator=(_QWORD, _QWORD);
// 21F15C: using guessed type _QWORD SCWFile::createSkeleton(SCWFile *__hidden this);
// 2488FC: using guessed type __int64 __fastcall LogicCharacterData::getBoneEffect2(_QWORD, _QWORD);
// 2531B0: using guessed type __int64 __fastcall SCWFile::getMesh(_QWORD, _QWORD);
// 2661CC: using guessed type _QWORD Sprite3D::createDynamicMeshes(Sprite3D *__hidden this, Skeleton *);
// 282A38: using guessed type __int64 __fastcall LogicCharacterData::getBoneEffect4(_QWORD, _QWORD);
// 2A7BD8: using guessed type _QWORD showMeshesByTransformState(Scene *, int);
// 2CF658: using guessed type _QWORD Sprite3D::setUpdateMovieClipTextures(Sprite3D *__hidden this, bool);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 31997C: using guessed type __int64 __fastcall Scene::addController(_QWORD, _QWORD, _QWORD, _QWORD);
// 355170: using guessed type __int64 __fastcall LogicSkinConfData::getLobbyEffect(_QWORD);
// 3AE900: using guessed type __int64 __fastcall LogicSkinConfData::getHeroScreenEffect(_QWORD);
// 3FD7BC: using guessed type _QWORD ResourceManager::getSC3D(ResourceManager *__hidden this, const char *);
// 43F868: using guessed type __int64 __fastcall LogicDataTables::getEffectByName(_QWORD, _QWORD);
// 44EF20: using guessed type _QWORD *String::format(_QWORD *__return_ptr, const char *, ...);
// 45A9A0: using guessed type __int64 __fastcall LogicSkinConfData::getHappyEffect(_QWORD);
// 53A5E4: using guessed type __int64 __fastcall String::operator=(_QWORD, _QWORD);
// 53CD34: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 559EA4: using guessed type __int64 __fastcall SCWFile::mergeSkeletons(_QWORD, _QWORD);
// 56B0F4: using guessed type _QWORD *__fastcall String::substring(_QWORD *__return_ptr, _QWORD, _QWORD, _QWORD);
// 5CE114: using guessed type _QWORD *__fastcall operator+(_QWORD *__return_ptr, _QWORD, _QWORD);
// 5F3404: using guessed type _QWORD Sprite3D::createUniforms(Sprite3D *__hidden this);
// 5F4B90: using guessed type __int64 __fastcall Mesh::getMaterial(_QWORD, _QWORD);
// 5F9C34: using guessed type __int64 __fastcall Scene::addMesh(_QWORD, _QWORD, _QWORD, _QWORD);
// 6303A0: using guessed type __int64 __fastcall LogicSkinConfData::getSadEffect(_QWORD);
// 66CF30: using guessed type __int64 __fastcall Debugger::error(_QWORD);
// 69AD50: using guessed type String *String::String(String *__hidden this);
// 69C510: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 6B4344: using guessed type __int64 __fastcall SCWFile::getMesh(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 6FA8D8: using guessed type __int64 __fastcall SCWFile::findNode(_QWORD, _QWORD);
// 702FEC: using guessed type _QWORD *__fastcall String::substring(_QWORD *__return_ptr, _QWORD, _QWORD);
// 724FFC: using guessed type __int64 __fastcall LogicSkinConfData::getSignatureEffect(_QWORD);
// 72AE50: using guessed type __int64 __fastcall LogicSkinConfData::getModel(_QWORD);
// 73BE8C: using guessed type _QWORD Sprite3D::setFrame(Sprite3D *__hidden this, float);
// 769460: using guessed type __int64 __fastcall LogicCharacterData::getBoneEffect1(_QWORD, _QWORD);
// 7E0908: using guessed type _QWORD showOneOfTheRandomMeshes(Scene *, int);
// 7FC29C: using guessed type _QWORD GameMain::loadAsset(GameMain *__hidden this, const String *, bool);
// 7FCE04: using guessed type __int64 __fastcall LogicCharacterData::getBoneEffect3(_QWORD, _QWORD);
// 85CAC8: using guessed type __int64 __fastcall addFollowBoneToList(_QWORD, _QWORD);
// 8B7F40: using guessed type _QWORD Scene::updateInstanceTransformations(Scene *__hidden this, float, float, float, bool);
// 949070: using guessed type _QWORD Sprite3D::setFrameRange(Sprite3D *__hidden this, float, float);
// 9A7EE4: using guessed type __int64 __fastcall LogicArrayList<String>::ensureCapacity(_QWORD, _QWORD);

//----- (00000000006A2374) ----------------------------------------------------
__int64 __fastcall Character3D::getBonePosition(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, float *a6)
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

  result = Skeleton::findBone(*(*(a1 + 24) + 224LL), a2, 0);
  if ( result )
  {
    v12 = *(result + 212);
    v13 = result;
    v24 = *(result + 220);
    v23 = v12;
    Transformation = Scene::getTransformation((*(a1 + 24) + 104LL), 0);
    v16 = xMatrix44::operator float const*(Transformation, v15);
    *&v17 = xMatrix44::transformVector3f(v16, &v23);
    v18 = xMatrix44::operator float const*(*(a1 + 232) + 160LL, v17);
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
// 6A23DC: variable 'v15' is possibly undefined
// 6A23F0: variable 'v17' is possibly undefined
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);

//----- (00000000006A4450) ----------------------------------------------------
Utility *__fastcall Character3D::update(__int64 a1, float a2)
{
  long double v2; // q9
  BattleMode *Instance; // x0
  unsigned int *v6; // x21
  __int64 LogicCharacter; // x20
  int v8; // w0
  float v9; // s3
  int v10; // w27
  float v11; // s1
  float v12; // s2
  float v13; // s9
  float v14; // s11
  float v15; // s0
  int v16; // w9
  __int64 v17; // x0
  float v18; // s13
  float v19; // s14
  float v20; // s9
  float v21; // s12
  __int64 CharacterData; // x0
  __int64 v23; // x0
  __int64 CarryableData; // x0
  __int64 ShouldRoll; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  float v28; // s0
  float v29; // s9
  __int64 v30; // x0
  long double Scale; // q0
  float v32; // s4
  float v33; // s0
  float v34; // s1
  float v35; // s2
  __int64 CarryableCarrier; // x0
  float v37; // s0
  float v38; // s1
  float v39; // s2
  float v40; // s3
  float v41; // s4
  float v42; // s0
  float v43; // s0
  float v44; // w9
  float v45; // s14
  float v46; // s1
  float v47; // s0
  xMatrix44 *v48; // x0
  __int64 v49; // x0
  float v50; // s1
  float v51; // s2
  float v52; // s3
  float v53; // s4
  __int64 v54; // x0
  int v55; // w23
  __int64 v56; // x0
  __int64 v57; // x1
  Animation *v58; // x22
  int v59; // w23
  Animation *Animation; // x22
  int v61; // w8
  __int64 v62; // x9
  int v63; // w23
  __int64 v64; // x0
  int v65; // w22
  __int64 v66; // x1
  __int64 v67; // x0
  __int64 v68; // x25
  long double Weight; // q0
  float v70; // s9
  __int64 v71; // x0
  int MovementSpeed; // w26
  __int64 v73; // x0
  float v74; // s13
  __int64 v75; // x0
  int v76; // w0
  float v77; // s0
  __int64 v78; // x8
  Animation *v79; // x26
  long double v80; // q0
  __int64 Logic; // x0
  _QWORD *v82; // x24
  int v83; // w8
  int isGameOverOrRoundResetting; // w25
  int v85; // w1
  __int64 CurrentCastingSkill; // x0
  bool v87; // w22
  __int64 WeaponSkill; // x23
  __int64 UltiSkill; // x0
  int v90; // w8
  bool v91; // w8
  float v92; // s0
  float v93; // s14
  float v94; // s9
  int Speed; // w0
  int v96; // w8
  __int64 v97; // x0
  float AttackingWeaponScale; // s0
  __int64 v99; // x0
  __int64 v100; // x8
  int v101; // w9
  int v102; // w25
  char v103; // w0
  __int64 v104; // x1
  __int64 v105; // x0
  int v106; // w26
  __int64 v107; // x1
  Animation *v108; // x25
  __int64 v109; // x0
  int v110; // w26
  __int64 v111; // x1
  unsigned int v112; // w9
  _BOOL4 v113; // w8
  Character *v114; // x0
  int v115; // w8
  __int64 v116; // x0
  long double v117; // q0
  __int64 v118; // x0
  long double v119; // q0
  bool v120; // w25
  Scene *v121; // x26
  int MeshCount; // w0
  int v123; // w27
  int i; // w28
  Animation *v125; // x0
  Animation *v126; // x25
  __int64 v127; // x0
  __int64 CurrentActiveOrCastingSkill; // x0
  int v129; // w24
  float v130; // s1
  __int64 v131; // x0
  __int64 v132; // x0
  _QWORD *v133; // x27
  __int64 v134; // x8
  __int64 ControlledProjectile; // x0
  __int64 v136; // x8
  sc3dWorldObject *v137; // x0
  int SkillRechargeMs; // w25
  int v139; // w28
  __int64 v140; // x1
  Animation *v141; // x26
  __int64 v142; // x0
  __int64 v143; // x0
  int ChargedShotCount; // w26
  __int64 v145; // x0
  int v146; // w0
  int v147; // w1
  int v148; // w26
  __int64 v149; // x0
  __int64 v150; // x0
  int TicksSincePreviousSummon; // w0
  int v152; // w8
  int v153; // w25
  float v154; // s0
  Animator *v155; // x0
  __int64 v156; // x0
  BattleMode *isHero; // x0
  __int64 v158; // x0
  char IsVictorious; // w23
  char isOwnedByOwnTeam; // w0
  int v161; // w10
  int v162; // w8
  int v163; // w1
  __int64 v164; // x0
  float v165; // s0
  float v166; // s1
  float v167; // s0
  float v168; // s0
  __int64 v169; // x0
  __int64 v170; // x0
  __int64 v171; // x0
  __int64 v172; // x23
  __int64 v173; // x0
  __int64 BoneEffect1; // x0
  __int64 FollowBone; // x0
  bool v176; // w1
  __int64 v177; // x23
  int v178; // w8
  float v179; // s9
  float v180; // s13
  __int64 v181; // x0
  const LogicGameObjectClient *v182; // x2
  long double v183; // q0
  float v184; // s13
  __int64 v185; // x0
  float v186; // s0
  _DWORD *v187; // x8
  __int64 v188; // x0
  int v189; // s0
  float j; // s13
  BattleScreen *RenderAngleAttack; // x0
  __int64 v192; // x1
  unsigned int v193; // w8
  __int64 v194; // x0
  long double v195; // q0
  float v196; // s10
  float k; // s0
  float m; // s0
  BattleScreen *v199; // x0
  float v200; // s10
  __int64 v201; // x0
  float v202; // s0
  float n; // s1
  float ii; // s0
  __int64 v205; // x20
  float v206; // s0
  float jj; // s1
  float kk; // s0
  float v209; // s0
  float mm; // s1
  float nn; // s0
  float v212; // s1
  float i1; // s2
  float v214; // w8
  float v215; // s0
  float v216; // s1
  float i2; // s2
  float v218; // w8
  char v219; // w26
  Character *v220; // x0
  Utility *result; // x0
  scWorkerPool *v222; // x0
  unsigned int v223; // w20
  __int64 v224; // x8
  __int64 v225; // x21
  __int64 Mesh; // x22
  __int64 DynamicMesh; // x0
  __int64 v228; // x20
  __int64 v229; // x0
  __int128 v230; // q0
  __int64 v231; // x21
  __int64 v232; // x22
  __int64 v233; // x8
  __int64 v234; // x9
  std::__shared_weak_count *v235; // x21
  __int64 (__fastcall ***v236)(); // x0
  unsigned __int64 *v237; // x23
  void (*v238)(void); // x8
  __int64 v239; // x8
  unsigned __int64 v240; // x8
  std::__shared_weak_count *v241; // x20
  unsigned __int64 *v242; // x8
  unsigned __int64 v243; // x9
  unsigned __int64 v244; // x8
  __int64 *v245; // x8
  __int64 v246; // x9
  int v247; // w9
  __int64 v248; // x20
  float *v249; // x21
  float v250; // s9
  float v251; // s0
  float *v252; // x19
  float v253; // s10
  float v254; // s0
  float v255; // s1
  long double v256; // q3
  float i3; // s0
  float i4; // s10
  int v259; // [xsp+0h] [xbp-200h]
  int v260; // [xsp+4h] [xbp-1FCh]
  int State; // [xsp+14h] [xbp-1ECh]
  void (__fastcall **v262)(tween::Easing *__hidden); // [xsp+18h] [xbp-1E8h] BYREF
  __int64 v263; // [xsp+20h] [xbp-1E0h] BYREF
  int v264; // [xsp+28h] [xbp-1D8h]
  __int64 v265; // [xsp+30h] [xbp-1D0h] BYREF
  float v266; // [xsp+38h] [xbp-1C8h]
  __int64 v267; // [xsp+40h] [xbp-1C0h] BYREF
  _QWORD v268[8]; // [xsp+48h] [xbp-1B8h] BYREF
  _BYTE v269[64]; // [xsp+88h] [xbp-178h] BYREF
  _QWORD v270[8]; // [xsp+C8h] [xbp-138h] BYREF
  __int64 v271; // [xsp+108h] [xbp-F8h] BYREF
  __int64 v272; // [xsp+110h] [xbp-F0h] BYREF
  unsigned __int64 *v273; // [xsp+118h] [xbp-E8h]
  __int64 v274; // [xsp+120h] [xbp-E0h] BYREF
  __int64 v275; // [xsp+128h] [xbp-D8h] BYREF
  __int64 (__fastcall **v276)(); // [xsp+130h] [xbp-D0h] BYREF
  __int128 v277; // [xsp+138h] [xbp-C8h]
  __int64 (__fastcall ***v278)(); // [xsp+150h] [xbp-B0h]
  __int64 v279; // [xsp+160h] [xbp-A0h]

  v279 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = BattleMode::getInstance(a1);
  if ( Instance )
    v6 = *(BattleMode::getInstance(Instance) + 48LL);
  else
    v6 = 0;
  LogicCharacter = Character::getLogicCharacter(*(a1 + 16));
  v8 = LogicGameObjectClient::getZ(LogicCharacter);
  v9 = *(a1 + 112);
  v10 = v8;
  v11 = *(a1 + 188) + a2;
  v12 = *(a1 + 96) - a2;
  *(a1 + 104) = *(a1 + 104) - a2;
  *(a1 + 188) = v11;
  *(a1 + 96) = v12;
  if ( v9 < 0.0 )
  {
    *(a1 + 112) = LogicGameObjectClient::getX(LogicCharacter);
    *(a1 + 116) = LogicGameObjectClient::getY(LogicCharacter);
    *(a1 + 120) = LogicGameObjectClient::getZ(LogicCharacter);
  }
  v13 = LogicGameObjectClient::getX(LogicCharacter) - *(a1 + 112);
  v14 = LogicGameObjectClient::getY(LogicCharacter) - *(a1 + 116);
  v15 = LogicGameObjectClient::getZ(LogicCharacter);
  v16 = *(a1 + 152);
  v17 = *(a1 + 16);
  v18 = v13 * (1.0 / a2);
  v19 = v14 * (1.0 / a2);
  v20 = (v18 * v18) + (v19 * v19);
  v21 = (v15 - *(a1 + 120)) * (1.0 / a2);
  *(a1 + 140) = *(a1 + 144);
  *(a1 + 148) = v16;
  *(a1 + 152) = sqrtf(v20);
  CharacterData = Character::getCharacterData(v17);
  if ( (LogicCharacterData::isCarryable(CharacterData) & 1) != 0 )
  {
    v23 = Character::getCharacterData(*(a1 + 16));
    CarryableData = LogicCharacterData::getCarryableData(v23);
    ShouldRoll = LogicCarryableData::getShouldRoll(CarryableData);
    if ( (ShouldRoll & 1) != 0 )
    {
      if ( *(a1 + 184) || !*(LogicCharacter + 260) )
      {
        if ( (v21 <= 0.0 || *(a1 + 124) >= 0.0)
          && (ShouldRoll = LogicGameObjectClient::getZ(LogicCharacter), ShouldRoll)
          && (v26 = Character::getCharacterData(*(a1 + 16)),
              v27 = LogicCharacterData::getCarryableData(v26),
              ShouldRoll = LogicCarryableData::getThrowOnTouch(v27),
              (ShouldRoll & 1) == 0) )
        {
          v34 = *(a1 + 172);
          v35 = *(a1 + 176);
          v33 = *(a1 + 180);
        }
        else
        {
          v28 = 0.0;
          if ( v20 > 0.00001 )
          {
            Utility::sqrt(ShouldRoll, v20);
            v19 = (1.0 / v28) * v19;
            v18 = (1.0 / v28) * v18;
          }
          v29 = v28 * 0.666;
          v30 = LogicCharacterClient::getCharacterData(LogicCharacter);
          Scale = LogicCharacterData::getScale(v30);
          v32 = v29 / *&Scale;
          v33 = *(a1 + 180) * 0.5;
          v34 = (*(a1 + 172) + (v32 * v19)) * 0.5;
          v35 = (*(a1 + 176) + (v32 * v18)) * 0.5;
          *(a1 + 172) = v34;
          *(a1 + 176) = v35;
          *(a1 + 180) = v33;
        }
      }
      else
      {
        if ( v20 > 0.00001 )
        {
          ShouldRoll = (Utility::sqrt)(ShouldRoll, v20);
          v43 = 1.0 / v42;
          v19 = v43 * v19;
          v18 = v43 * v18;
        }
        v34 = v19 * 90.0;
        v35 = v18 * 90.0;
        *(a1 + 180) = 0;
        *(a1 + 124) = -1082130432;
        *(a1 + 172) = v19 * 90.0;
        *(a1 + 176) = v18 * 90.0;
        v33 = 0.0;
      }
      if ( (((v34 * v34) + (v35 * v35)) + (v33 * v33)) > 0.0 )
      {
        v44 = *(a1 + 180);
        v265 = *(a1 + 172);
        v266 = v44;
        v45 = v44;
        v46 = ((*&v265 * *&v265) + (*(&v265 + 1) * *(&v265 + 1))) + (v45 * v45);
        if ( v46 > 0.00001 )
        {
          Utility::sqrt(ShouldRoll, v46);
          *&v265 = *&v265 * (1.0 / v47);
          *(&v265 + 1) = *(&v265 + 1) * (1.0 / v47);
          v266 = v45 * (1.0 / v47);
        }
        v48 = xMatrix44::createRotation(v270, &v265);
        xMatrix44::createRotation(v48, *(a1 + 156), *(a1 + 160), *(a1 + 164), *(a1 + 168));
        v49 = xMatrix44::operator float *(v269);
        xMatrix44::operator*=(v270, v49);
        getOrientation(v270, (a1 + 156));
        v50 = *(a1 + 160);
        v51 = *(a1 + 164);
        v52 = *(a1 + 168);
        v53 = 1.0 / sqrtf((((*(a1 + 156) * *(a1 + 156)) + (v50 * v50)) + (v51 * v51)) + (v52 * v52));
        *(a1 + 156) = v53 * *(a1 + 156);
        *(a1 + 160) = v53 * v50;
        *(a1 + 164) = v53 * v51;
        *(a1 + 168) = v53 * v52;
      }
      *(a1 + 184) = *(LogicCharacter + 260);
    }
    else
    {
      CarryableCarrier = LogicCharacterClient::getCarryableCarrier(LogicCharacter, v6);
      if ( CarryableCarrier )
        Character::getRenderAngleMove(*(CarryableCarrier + 32));
      v264 = -1082130432;
      v263 = 0;
      xMatrix44::createRotation(v268, &v263);
      getOrientation(v268, (a1 + 156));
      v37 = *(a1 + 156);
      v38 = *(a1 + 160);
      v39 = *(a1 + 164);
      v40 = *(a1 + 168);
      v41 = 1.0 / sqrtf((((v37 * v37) + (v38 * v38)) + (v39 * v39)) + (v40 * v40));
      *(a1 + 156) = v41 * v37;
      *(a1 + 160) = v41 * v38;
      *(a1 + 164) = v41 * v39;
      *(a1 + 168) = v41 * v40;
    }
  }
  *(a1 + 112) = LogicGameObjectClient::getX(LogicCharacter);
  *(a1 + 116) = LogicGameObjectClient::getY(LogicCharacter);
  *(a1 + 120) = LogicGameObjectClient::getZ(LogicCharacter);
  if ( v21 != 0.0 )
    *(a1 + 124) = v21;
  v54 = LogicCharacterClient::getCharacterData(LogicCharacter);
  if ( (LogicCharacterData::isHero(v54) & 1) != 0 )
  {
    v55 = (LogicCharacterClient::isShieldActive(LogicCharacter) & 1) != 0 || *(LogicCharacter + 332) == 3;
    if ( v55 == *(a1 + 204) )
    {
LABEL_47:
      v59 = LogicCharacterClient::isAreaBuffActive(LogicCharacter) & 1;
      if ( v59 != *(a1 + 205) )
      {
        if ( v59 )
        {
          Animation = Animator::getAnimation(*(a1 + 8), 6);
          Animation::setWeight(Animation, 0.0);
          Animation::start(Animation);
          Animation::fadeIn(Animation, -1.0);
        }
        *(a1 + 205) = v59;
      }
      goto LABEL_51;
    }
    if ( v55 )
    {
      Character3D::activateTransformAnimations(a1);
      if ( *(LogicCharacterClient::getCharacterData(LogicCharacter) + 476) )
      {
LABEL_46:
        *(a1 + 204) = v55;
        goto LABEL_47;
      }
      v56 = *(a1 + 8);
      v57 = 6;
    }
    else
    {
      Character3D::moveAnimationState(a1, 18, 0);
      Character3D::moveAnimationState(a1, 19, 1);
      Character3D::moveAnimationState(a1, 23, 8);
      if ( Animator::getDefaultAnimation(*(a1 + 8)) == 18 )
        Animator::setDefaultAnimation(*(a1 + 8), 0);
      if ( *(a1 + 40) == 18 )
        *(a1 + 40) = 0;
      if ( *(LogicCharacterClient::getCharacterData(LogicCharacter) + 476) )
        goto LABEL_46;
      v56 = *(a1 + 8);
      v57 = 7;
    }
    v58 = Animator::getAnimation(v56, v57);
    Animation::setWeight(v58, 0.0);
    Animation::start(v58);
    Animation::fadeIn(v58, -1.0);
    goto LABEL_46;
  }
LABEL_51:
  if ( *(LogicCharacterClient::getCharacterData(LogicCharacter) + 476) )
  {
    v61 = *(LogicCharacter + 332);
    if ( *(a1 + 208) != v61 )
    {
      v62 = *(a1 + 24);
      *(a1 + 208) = v61;
      showMeshesByTransformState((v62 + 104), v61 + 49);
    }
  }
  if ( *(a1 + 204) )
    v63 = 18;
  else
    v63 = 0;
  State = LogicCharacterClient::getState(LogicCharacter);
  if ( v6 )
  {
    v64 = *(a1 + 8);
    if ( v64 )
    {
      v65 = *(a1 + 204);
      if ( *(a1 + 204) )
        v66 = 19;
      else
        v66 = 1;
      v67 = Animator::getAnimation(v64, v66);
      v68 = v67;
      if ( v65 && !v67 )
        v68 = Animator::getAnimation(*(a1 + 8), 1);
      if ( !*(a1 + 57) || *(a1 + 104) >= 0.3 )
      {
        Animation::setWeight(v68, 0.0);
        v78 = *(a1 + 248);
        if ( !v78 )
          goto LABEL_75;
        goto LABEL_74;
      }
      Weight = Animation::getWeight(v68);
      if ( *&Weight == 0.0 )
        Animation::start(v68);
      v70 = (*(a1 + 144) + ((*(a1 + 140) + *(a1 + 148)) + *(a1 + 152))) * 0.25;
      v71 = Character::getLogicCharacter(*(a1 + 16));
      MovementSpeed = LogicCharacterClient::getMovementSpeed(v71, v6);
      v73 = Character::getLogicCharacter(*(a1 + 16));
      v74 = MovementSpeed;
      if ( (LogicCharacterClient::hasSlipperyDebuffClient(v73) & 1) != 0 )
      {
        v75 = Character::getLogicCharacter(*(a1 + 16));
        v76 = LogicCharacterClient::getState(v75);
        v77 = 1.0;
        if ( (v76 & 0xFFFFFFFD) == 0 )
          v77 = 0.0;
      }
      else
      {
        v77 = fminf(v70 / fmaxf(v74, 1.0), 1.0);
      }
      Animation::setWeight(v68, v77);
      v92 = *(a1 + 72);
      if ( v92 <= 0.0 )
      {
        v93 = 0.01;
        if ( MovementSpeed < 1 )
          goto LABEL_105;
      }
      else
      {
        v93 = (*(a1 + 76) * 0.01) / v92;
        if ( MovementSpeed < 1 )
          goto LABEL_105;
      }
      if ( v70 > v74 )
        v93 = (v93 * v70) / v74;
LABEL_105:
      if ( *(Character::getLogicCharacter(*(a1 + 16)) + 332) <= 0 )
        v94 = v93;
      else
        v94 = v93 * 1.2;
      Speed = LogicAnimationData::getSpeed(*(v68 + 152));
      if ( Speed )
        v96 = Speed;
      else
        v96 = 100;
      *(v68 + 44) = v94 * v96;
      v78 = *(a1 + 248);
      if ( !v78 )
        goto LABEL_75;
LABEL_74:
      v79 = Animator::getAnimation(*(v78 + 48), 1);
      v80 = Animation::getWeight(v68);
      Animation::setWeight(v79, *&v80);
    }
  }
LABEL_75:
  Logic = GameObject::getLogic(*(a1 + 16));
  v82 = 0;
  if ( v6 )
  {
    v83 = *(Logic + 60);
    if ( (v83 & 0x80000000) == 0 )
      v82 = *(*(*v6 + 8LL * v83) + 264LL);
  }
  *(a1 + 57) = 1;
  if ( v6 )
  {
    isGameOverOrRoundResetting = LogicBattleModeClient::isGameOverOrRoundResetting(v6);
    v259 = isGameOverOrRoundResetting & (LogicGameModeUtil::isBattleRoyale(v6[77], v85) ^ 1);
  }
  else
  {
    v259 = 0;
  }
  CurrentCastingSkill = LogicCharacterClient::getCurrentCastingSkill(LogicCharacter);
  if ( CurrentCastingSkill )
  {
    if ( !*(LogicCharacter + 116) || LogicCharacterClient::getWeaponSkill(LogicCharacter) == CurrentCastingSkill )
    {
      v260 = 0;
      v87 = 0;
      if ( *(a1 + 204) )
        v63 = 20;
      else
        v63 = 2;
    }
    else
    {
      v260 = 0;
      v87 = 0;
      v63 = 3;
    }
    goto LABEL_146;
  }
  v87 = (State | 1) == 3;
  if ( *(LogicCharacter + 121) )
  {
    v260 = 0;
    if ( *(a1 + 204) )
      v63 = 24;
    else
      v63 = 9;
    goto LABEL_144;
  }
  if ( *(LogicCharacter + 120) )
  {
    WeaponSkill = LogicCharacterClient::getWeaponSkill(LogicCharacter);
    UltiSkill = LogicCharacterClient::getUltiSkill(LogicCharacter);
    if ( WeaponSkill && *(WeaponSkill + 192) == 2 )
    {
      v90 = *(a1 + 204);
      *(a1 + 57) = 0;
      if ( v90 )
        v63 = 20;
      else
        v63 = 2;
      *(a1 + 108) = v63;
      v91 = *(LogicCharacter + 60) == -1;
      goto LABEL_119;
    }
    if ( UltiSkill )
    {
      if ( *(UltiSkill + 192) == 2 )
        v63 = 3;
      else
        v63 = 7;
      *(a1 + 108) = v63;
      if ( v10 < 1 )
        goto LABEL_120;
      v91 = 0;
      *(a1 + 104) = 1056964608;
LABEL_119:
      *(a1 + 57) = v91;
LABEL_120:
      v260 = *(LogicCharacter + 248);
      goto LABEL_144;
    }
    v260 = 0;
    if ( *(a1 + 204) )
      v63 = 18;
    else
      v63 = 0;
  }
  else
  {
    if ( v6 && LogicCharacterClient::getControlledProjectile(LogicCharacter, v6) )
      goto LABEL_125;
    if ( (State | 1) != 3 )
    {
      if ( State == 4 )
      {
        v260 = 0;
        v63 = 10;
      }
      else
      {
        if ( *(a1 + 104) <= 0.0 )
        {
          if ( v82
            && *(v82 + 40)
            && LogicAccessoryData::getAnimationIndex(*v82) >= 1
            && Animator::getAnimation(*(a1 + 8), 29) )
          {
            v63 = 29;
          }
        }
        else
        {
          v63 = *(a1 + 108);
        }
        v260 = 0;
      }
      goto LABEL_144;
    }
    v97 = LogicCharacterClient::getCharacterData(LogicCharacter);
    AttackingWeaponScale = LogicCharacterData::getAttackingWeaponScale(v97);
    *(a1 + 92) = fminf(*(a1 + 92) + ((a2 + a2) * AttackingWeaponScale), AttackingWeaponScale);
    if ( ((*(*LogicCharacter + 80LL))(LogicCharacter) & 1) != 0 )
    {
LABEL_125:
      v260 = 0;
      v63 = 3;
    }
    else
    {
      v99 = LogicCharacterClient::getCharacterData(LogicCharacter);
      if ( (LogicCharacterData::isBoss(v99) & 1) != 0
        && !LogicCharacterClient::getCurrentActiveOrCastingSkill(LogicCharacter) )
      {
        v260 = 0;
        v63 = 15;
      }
      else
      {
        v260 = 0;
        if ( *(a1 + 204) )
          v63 = 20;
        else
          v63 = 2;
      }
    }
  }
LABEL_144:
  if ( v63 != *(a1 + 108) )
    *(a1 + 104) = 0;
LABEL_146:
  v100 = *(a1 + 16);
  v101 = *(v100 + 1704);
  if ( (v101 & 0x80000000) == 0 )
  {
    if ( v101 >= *(a1 + 44) )
      goto LABEL_181;
    v102 = *(v100 + 1760);
    v103 = (*(*LogicCharacter + 80LL))(LogicCharacter);
    if ( v102 )
    {
      if ( (v103 & 1) != 0 )
      {
        v104 = 7;
        goto LABEL_171;
      }
      v105 = LogicCharacterClient::getCharacterData(LogicCharacter);
      if ( (LogicCharacterData::isBoss(v105) & 1) == 0
        || LogicCharacterClient::getCurrentActiveOrCastingSkill(LogicCharacter) )
      {
        v106 = *(a1 + 204);
        if ( *(a1 + 204) )
          v107 = 22;
        else
          v107 = 5;
        v108 = Animator::getAnimation(*(a1 + 8), v107);
        if ( !v108 )
        {
          if ( !v106 )
            goto LABEL_181;
          v104 = 5;
          goto LABEL_171;
        }
        goto LABEL_172;
      }
      v104 = 17;
    }
    else if ( (v103 & 1) != 0 )
    {
      v104 = 6;
    }
    else
    {
      v109 = LogicCharacterClient::getCharacterData(LogicCharacter);
      if ( (LogicCharacterData::isBoss(v109) & 1) == 0
        || LogicCharacterClient::getCurrentActiveOrCastingSkill(LogicCharacter) )
      {
        v110 = *(a1 + 204);
        if ( *(a1 + 204) )
          v111 = 21;
        else
          v111 = 4;
        v108 = Animator::getAnimation(*(a1 + 8), v111);
        if ( !v108 )
        {
          if ( !v110 )
            goto LABEL_181;
          v104 = 4;
          goto LABEL_171;
        }
LABEL_172:
        Animation::setWeight(v108, 0.0);
        Animation::start(v108);
        Animation::fadeIn(v108, -1.0);
        *(a1 + 96) = 1055286886;
        v112 = *(v108 + 8);
        if ( v112 <= 0x15 && ((1 << v112) & 0x200030) != 0 )
        {
          v113 = 0;
        }
        else
        {
          v113 = v112 == 6;
          if ( v112 != 22 )
          {
            v219 = 0;
            if ( v112 != 6 )
              goto LABEL_181;
            goto LABEL_384;
          }
        }
        v114 = *(a1 + 16);
        if ( *(*(*(v114 + 221) + 168LL) + 454LL) )
        {
          Character::lockTargetAngleAttack(v114);
          *(a1 + 212) = *(v108 + 8);
          goto LABEL_177;
        }
        v219 = 1;
        if ( !v113 )
          goto LABEL_181;
LABEL_384:
        v220 = *(a1 + 16);
        if ( !*(*(*(v220 + 221) + 168LL) + 455LL) )
          goto LABEL_181;
        Character::lockTargetAngleAttack(v220);
        *(a1 + 212) = *(v108 + 8);
        if ( (v219 & 1) == 0 )
        {
          v115 = 3;
LABEL_180:
          *(a1 + 216) = v115;
          goto LABEL_181;
        }
LABEL_177:
        if ( *(a1 + 204) )
          v115 = 20;
        else
          v115 = 2;
        goto LABEL_180;
      }
      v104 = 16;
    }
LABEL_171:
    v108 = Animator::getAnimation(*(a1 + 8), v104);
    if ( v108 )
      goto LABEL_172;
LABEL_181:
    *(a1 + 44) = *(*(a1 + 16) + 1704LL);
  }
  if ( *(a1 + 32) )
  {
    v120 = 1;
    v116 = Animator::getAnimation(*(a1 + 8), 29);
    if ( !v116 || (v117 = Animation::getWeight(v116), *&v117 <= 0.0) )
    {
      v118 = Animator::getAnimation(*(a1 + 8), 30);
      if ( !v118 || (v119 = Animation::getWeight(v118), *&v119 <= 0.0) )
        v120 = 0;
    }
    v121 = (*(a1 + 32) + 104LL);
    MeshCount = Scene::getMeshCount(v121);
    if ( MeshCount >= 1 )
    {
      v123 = MeshCount;
      for ( i = 0; i != v123; ++i )
        Scene::setMeshVisibility(v121, i, v120);
    }
  }
  if ( v82 && *(v82 + 13) > *(a1 + 48) )
  {
    v125 = Animator::getAnimation(*(a1 + 8), 30);
    if ( v125 )
    {
      v126 = v125;
      Animation::setWeight(v125, 0.0);
      Animation::start(v126);
      Animation::fadeIn(v126, -1.0);
      if ( (LogicAccessoryData::getSetAttackAngle(*v82) & 1) != 0 )
      {
        Character::setLockedTargetAngleAttack(*(a1 + 16), *(v82 + 14));
        *(a1 + 212) = 0x1D0000001DLL;
      }
    }
    *(a1 + 48) = *(v82 + 13);
  }
  v127 = LogicCharacterClient::getCharacterData(LogicCharacter);
  if ( (LogicCharacterData::isHero(v127) & 1) != 0 )
  {
    CurrentActiveOrCastingSkill = LogicCharacterClient::getCurrentActiveOrCastingSkill(LogicCharacter);
    if ( CurrentActiveOrCastingSkill && *(CurrentActiveOrCastingSkill + 192) == 8 )
    {
      v129 = 0;
      v63 = 3;
      *(a1 + 200) = *(a1 + 200) + a2;
      if ( !v87 )
        goto LABEL_202;
LABEL_213:
      v133 = (a1 + 240);
      v136 = *(a1 + 240);
      *(a1 + 52) = 0;
      *(a1 + 100) = 1028443341;
      if ( v136 )
        sc3dWorldObject::setVisible(*(v136 + 40), 0);
      v134 = *(a1 + 248);
      if ( !v134 )
        goto LABEL_219;
      goto LABEL_208;
    }
    if ( *(a1 + 200) == 0.0 )
    {
      v129 = 0;
      if ( v87 )
        goto LABEL_213;
    }
    else
    {
      v129 = 1;
      *(a1 + 200) = 0;
      if ( v87 )
        goto LABEL_213;
    }
LABEL_202:
    v130 = *(a1 + 100) - a2;
    *(a1 + 52) = *(a1 + 52) - a2;
    *(a1 + 100) = v130;
    if ( v130 <= 0.0 )
    {
      v131 = LogicCharacterClient::getCharacterData(LogicCharacter);
      if ( (LogicCharacterData::useThrowingLeftWeaponBoneScaling(v131) & 1) != 0
        || (v132 = LogicCharacterClient::getCharacterData(LogicCharacter),
            (LogicCharacterData::useThrowingRightWeaponBoneScaling(v132) & 1) != 0) )
      {
        if ( !(v259 & 1 | ((LogicCharacterClient::hasAmmo(LogicCharacter) & 1) == 0)) )
        {
          v129 = 1;
          *(a1 + 100) = 1176255488;
        }
      }
    }
    v133 = (a1 + 240);
    v134 = *(a1 + 248);
    if ( !v134 )
      goto LABEL_219;
LABEL_208:
    if ( v6 )
    {
      ControlledProjectile = LogicCharacterClient::getControlledProjectile(LogicCharacter, v6);
      v134 = *(a1 + 248);
      if ( ControlledProjectile )
      {
        sc3dWorldObject::setVisible(*(v134 + 40), 0);
        goto LABEL_220;
      }
    }
    v137 = *(v134 + 40);
    if ( !*(v137 + 90) )
    {
      sc3dWorldObject::setVisible(v137, 1);
      sc3dWorldObject::setModelTransform(*(*(a1 + 248) + 40LL), (*(a1 + 232) + 160LL));
    }
LABEL_219:
    if ( !v6 )
      goto LABEL_246;
LABEL_220:
    SkillRechargeMs = LogicCharacterClient::getSkillRechargeMs(LogicCharacter, v6);
    if ( SkillRechargeMs < 1 || v87 || *(a1 + 56) != 0 )
    {
      if ( !v129 )
      {
LABEL_244:
        if ( SkillRechargeMs <= 0 )
          *(a1 + 56) = 0;
        goto LABEL_246;
      }
    }
    else if ( !(v129 & 1 | (*(a1 + 52) <= 0.0) & ~v259) )
    {
      goto LABEL_246;
    }
    v139 = *(a1 + 204);
    if ( *(a1 + 204) )
      v140 = 23;
    else
      v140 = 8;
    v141 = Animator::getAnimation(*(a1 + 8), v140);
    if ( v141 || v139 && (v141 = Animator::getAnimation(*(a1 + 8), 8)) != 0 )
    {
      v142 = LogicCharacterClient::getCharacterData(LogicCharacter);
      if ( (LogicCharacterData::useThrowingLeftWeaponBoneScaling(v142) & 1) == 0
        && (v143 = LogicCharacterClient::getCharacterData(LogicCharacter),
            (LogicCharacterData::useThrowingRightWeaponBoneScaling(v143) & 1) == 0)
        || v129 & 1 | ((LogicCharacterClient::hasAmmo(LogicCharacter) & 1) == 0) )
      {
        Animation::setWeight(v141, 0.0);
        Animation::start(v141);
        Animation::fadeIn(v141, -1.0);
      }
      if ( *v133 )
      {
        ChargedShotCount = LogicCharacterClient::getChargedShotCount(LogicCharacter);
        v145 = LogicCharacterClient::getWeaponSkill(LogicCharacter);
        v146 = LogicSkillData::getChargedShotCount(v145);
        if ( ChargedShotCount < v146 )
          v147 = 25;
        else
          v147 = 26;
        if ( ChargedShotCount < v146 )
          v148 = 27;
        else
          v148 = 28;
        SceneCharacter::setDefaultAnimation(*(a1 + 240), v147, 0.0);
        SceneCharacter::playAnimation(*(a1 + 240), v148);
        sc3dWorldObject::setVisible(*(*(a1 + 240) + 40LL), 1);
        sc3dWorldObject::setModelTransform(*(*(a1 + 240) + 40LL), (*(a1 + 232) + 160LL));
      }
      *(a1 + 56) = 1;
    }
    goto LABEL_244;
  }
LABEL_246:
  if ( *(Character::getCharacterData(*(a1 + 16)) + 412) == 4 )
  {
    v149 = Character::getCharacterData(*(a1 + 16));
    if ( LogicCharacterData::getSpawnedPet(v149) )
    {
      v150 = Character::getLogicCharacter(*(a1 + 16));
      TicksSincePreviousSummon = LogicCharacterClient::getTicksSincePreviousSummon(v150);
      v152 = *(a1 + 228);
      v153 = TicksSincePreviousSummon;
      if ( v152 == -1 || TicksSincePreviousSummon < v152 )
      {
        Animator::changeAnimationTo(*(a1 + 8), 11, -1.0);
        v154 = *(Animator::getAnimation(*(a1 + 8), 11) + 60);
        v155 = *(a1 + 8);
        if ( v154 <= 0.0 )
          Animator::setNextAnimation(v155, 12, 0.0);
        else
          Animator::setDefaultAnimation(v155, 12);
        a2 = (50 * v153) * 0.001;
      }
      *(a1 + 228) = v153;
    }
  }
  if ( v6 && v6[77] - 7 >= 2 && (v63 == 18 || !v63) && (v259 & 1) != 0 )
  {
    v156 = Character::getCharacterData(*(a1 + 16));
    isHero = LogicCharacterData::isHero(v156);
    if ( (isHero & 1) != 0 && *(a1 + 188) > 3.0 )
    {
      v158 = BattleMode::getInstance(isHero);
      IsVictorious = BattleMode::playerIsVictorious(v158);
      isOwnedByOwnTeam = GameObject::isOwnedByOwnTeam(*(a1 + 16));
      if ( (isOwnedByOwnTeam & 1) != 0 )
        v161 = 11;
      else
        v161 = 13;
      if ( (isOwnedByOwnTeam & 1) != 0 )
        v162 = 13;
      else
        v162 = 11;
      if ( (IsVictorious & 1) != 0 )
        v63 = v161;
      else
        v63 = v162;
    }
  }
  v163 = *(a1 + 40);
  if ( v163 != v63 )
  {
    Character3D::animStateChanged(a1, v163, v63, v260, 0);
    *(a1 + 40) = v63;
  }
  if ( !v87 )
  {
    v164 = LogicCharacterClient::getCharacterData(LogicCharacter);
    v165 = LogicCharacterData::getAttackingWeaponScale(v164);
    v166 = *(a1 + 92);
    if ( v166 <= 1.0 )
    {
      v168 = v166 + (a2 * 4.0);
      *(a1 + 92) = v168;
      if ( v168 <= 1.0 )
        goto LABEL_279;
    }
    else
    {
      v167 = v166 + ((a2 * -2.0) * v165);
      *(a1 + 92) = v167;
      if ( v167 >= 1.0 )
        goto LABEL_279;
    }
    *(a1 + 92) = 1065353216;
  }
LABEL_279:
  v169 = LogicCharacterClient::getCharacterData(LogicCharacter);
  if ( (LogicCharacterData::useThrowingLeftWeaponBoneScaling(v169) & 1) != 0
    || (v170 = LogicCharacterClient::getCharacterData(LogicCharacter),
        (LogicCharacterData::useThrowingRightWeaponBoneScaling(v170) & 1) != 0) )
  {
    if ( (LogicCharacterClient::hasAmmo(LogicCharacter) & 1) == 0 || *(a1 + 96) > 0.0 )
      *(a1 + 92) = 0;
  }
  v171 = LogicCharacterClient::getCharacterData(LogicCharacter);
  if ( LogicCharacterData::getBoneEffectUse(v171, *(*(a1 + 16) + 1768LL)) == 1 )
  {
    v176 = 0;
    if ( v63 == 3 )
    {
      v172 = *(*(a1 + 24) + 224LL);
      v173 = LogicCharacterClient::getCharacterData(LogicCharacter);
      BoneEffect1 = LogicCharacterData::getBoneEffect1(v173, *(*(a1 + 16) + 1768LL));
      FollowBone = LogicEffectData::getFollowBone(BoneEffect1);
      if ( Skeleton::findBone(v172, FollowBone, 0) )
        v176 = 1;
    }
    Character::enableBoneEffects(*(a1 + 16), v176);
  }
  v177 = Character::getLogicCharacter(*(a1 + 16));
  v178 = *(Character::getCharacterData(*(a1 + 16)) + 476);
  v179 = *a1;
  if ( v178 )
    v180 = 0.15;
  else
    v180 = 0.35;
  v181 = LogicCharacterClient::getCharacterData(v177);
  v183 = LogicCharacterData::getScale(v181);
  v184 = (*&v183 + (v180 * *(v177 + 228))) * v179;
  if ( v6 && (LogicGameModeUtil::isBigGameBoss(v6[77], LogicCharacter, v182) & 1) != 0 )
  {
    v185 = LogicCharacterClient::getCharacterData(LogicCharacter);
    if ( (LogicCharacterData::isHero(v185) & 1) != 0 )
      v184 = v184 * 1.5;
    else
      v184 = v184 * 1.2;
  }
  *(a1 + 72) = (v184 * 0.04) + (*(a1 + 72) * 0.96);
  if ( State == 4 )
  {
    v187 = (a1 + 192);
    v186 = *(a1 + 192) + (a2 * 1.5);
    *(a1 + 192) = v186;
    if ( v186 <= 1.0 )
      goto LABEL_302;
  }
  else
  {
    v187 = (a1 + 192);
  }
  v186 = 1.0;
  *v187 = 1065353216;
LABEL_302:
  v262 = off_D3D520;
  tween::Back::easeOut(&v262, v186, 0.0, 1.0, 1.0);
  v188 = *(a1 + 16);
  *(a1 + 196) = v189;
  for ( j = 180.0 - Character::getRenderAngleMove(v188); j < 0.0; j = j + 360.0 )
    ;
  for ( ; j > 360.0; j = j + -360.0 )
    ;
  RenderAngleAttack = Character::getRenderAngleAttack(*(a1 + 16));
  for ( *&v2 = 180.0 - RenderAngleAttack; *&v2 < 0.0; *&v2 = *&v2 + 360.0 )
    ;
  for ( ; *&v2 > 360.0; *&v2 = *&v2 + -360.0 )
    ;
  v192 = *(a1 + 212);
  if ( (v192 & 0x80000000) == 0 )
  {
    v193 = *(a1 + 40);
    if ( v193 <= 0x13 && ((1 << v193) & 0xC0003) != 0 || v193 == *(a1 + 216) )
    {
      v194 = Animator::getAnimation(*(a1 + 8), v192);
      v195 = Animation::getWeight(v194);
      if ( *&v195 > 0.0 )
      {
        v196 = *&v195;
        RenderAngleAttack = Character::getLockedRenderAngleAttack(*(a1 + 16));
        for ( k = 180.0 - RenderAngleAttack; k < 0.0; k = k + 360.0 )
          ;
        for ( ; k > 360.0; k = k + -360.0 )
          ;
        for ( m = k - *&v2; m < -180.0; m = m + 360.0 )
          ;
        for ( ; m > 180.0; m = m + -360.0 )
          ;
        for ( *&v2 = *&v2 + (m * v196); *&v2 < 0.0; *&v2 = *&v2 + 360.0 )
          ;
        for ( ; *&v2 > 360.0; *&v2 = *&v2 + -360.0 )
          ;
      }
    }
    else
    {
      *(a1 + 212) = -1;
    }
  }
  if ( *(a1 + 64) >= 0.0 )
  {
    v199 = BattleScreen::getInstance(RenderAngleAttack);
    if ( v199 )
    {
      v200 = *&v2;
      if ( !v87 )
      {
        v201 = BattleScreen::getInstance(v199);
        LODWORD(v200) = COERCE_UNSIGNED_INT128(BattleScreen::getHeadAngle(v201, LogicCharacter, v2));
      }
      v202 = *(a1 + 64);
      for ( n = *&v2 - v202; n < -180.0; n = n + 360.0 )
        ;
      for ( ; n > 180.0; n = n + -360.0 )
        ;
      for ( ii = v202 + (n * 0.5); ii < 0.0; ii = ii + 360.0 )
        ;
      for ( ; ii > 360.0; ii = ii + -360.0 )
        ;
      *(a1 + 64) = ii;
      v205 = LogicCharacterClient::getCharacterData(LogicCharacter);
      if ( LogicCharacterData::getSpeed(v205) )
      {
        v206 = *(a1 + 60);
        for ( jj = j - v206; jj < -180.0; jj = jj + 360.0 )
          ;
        for ( ; jj > 180.0; jj = jj + -360.0 )
          ;
        for ( kk = v206 + (jj * 0.25); kk < 0.0; kk = kk + 360.0 )
          ;
        for ( ; kk > 360.0; kk = kk + -360.0 )
          ;
        *(a1 + 60) = kk;
      }
      v209 = *(a1 + 68);
      for ( mm = v200 - v209; mm < -180.0; mm = mm + 360.0 )
        ;
      for ( ; mm > 180.0; mm = mm + -360.0 )
        ;
      for ( nn = v209 + (mm * 0.3); nn < 0.0; nn = nn + 360.0 )
        ;
      for ( ; nn > 360.0; nn = nn + -360.0 )
        ;
      v212 = *(a1 + 64);
      *(a1 + 68) = nn;
      for ( i1 = nn - v212; i1 < -180.0; i1 = i1 + 360.0 )
        ;
      for ( ; i1 > 180.0; i1 = i1 + -360.0 )
        ;
      if ( fabsf(i1) > 45.0 )
      {
        if ( i1 >= -45.0 )
          v214 = 45.0;
        else
          v214 = -45.0;
        nn = v212 + v214;
      }
      *(a1 + 68) = nn;
      if ( LogicCharacterData::getSpeed(v205) )
      {
        v216 = *(a1 + 60);
        v215 = *(a1 + 64);
        for ( i2 = v216 - v215; i2 < -180.0; i2 = i2 + 360.0 )
          ;
        for ( ; i2 > 180.0; i2 = i2 + -360.0 )
          ;
        if ( fabsf(i2) > 90.0 )
        {
          if ( i2 >= -90.0 )
            v218 = 90.0;
          else
            v218 = -90.0;
          v216 = v215 + v218;
        }
        *(a1 + 60) = v216;
      }
    }
  }
  else
  {
    *(a1 + 60) = j;
    *(a1 + 64) = LODWORD(v2);
    *(a1 + 68) = LODWORD(v2);
  }
  result = Character3D::updateModelTransform(a1);
  if ( *(*(a1 + 24) + 224LL) )
  {
    Character3D::finishUpdateAnimation(a1);
    v222 = Scene::getMeshCount(*(a1 + 24) + 104LL);
    if ( v222 >= 1 )
    {
      v223 = 0;
      do
      {
        v224 = *(a1 + 24);
        v225 = *(v224 + 224);
        Mesh = Scene::getMesh(v224 + 104, v223);
        DynamicMesh = Sprite3D::getDynamicMesh(*(a1 + 24), v223);
        Skeleton::beginUpdateMesh(v225, Mesh, DynamicMesh);
        ++v223;
        v222 = Scene::getMeshCount(*(a1 + 24) + 104LL);
      }
      while ( v223 < v222 );
    }
    v228 = scWorkerPool::getInstance(v222);
    v229 = ___Znwm(0x60u);
    v276 = off_D3BF98;
    *&v277 = LODWORD(a2);
    *(&v277 + 1) = a1;
    v230 = v277;
    *(v229 + 16) = 0;
    *(v229 + 24) = 0;
    *v229 = off_D7A6A8;
    *(v229 + 8) = 0;
    *(v229 + 32) = off_D3BF98;
    v231 = v229 + 80;
    v232 = v229;
    *(v229 + 64) = v229 + 32;
    *(v229 + 40) = v230;
    v278 = &v276;
    ___ZNSt6__ndk17promiseIvEC1Ev(v229 + 80);
    *(v232 + 88) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v274, v231);
    v233 = *(v232 + 88);
    v234 = v274;
    v274 = 0;
    v275 = v233;
    *(v232 + 88) = v234;
    ___ZNSt6__ndk16futureIvED1Ev(&v275);
    ___ZNSt6__ndk16futureIvED1Ev(&v274);
    v235 = ___Znwm(0x20u);
    v236 = v278;
    *(v235 + 1) = 0;
    v237 = (v235 + 8);
    *(v235 + 2) = 0;
    *(v235 + 3) = v232;
    *v235 = &off_D78828;
    if ( &v276 == v236 )
    {
      v238 = (*v236)[4];
    }
    else
    {
      if ( !v236 )
        goto LABEL_399;
      v238 = (*v236)[5];
    }
    v238();
LABEL_399:
    v239 = *(v232 + 88);
    *(v232 + 88) = 0;
    v272 = v232;
    v273 = v235;
    v267 = v239;
    do
      v240 = __ldxr(v237);
    while ( __stxr(v240 + 1, v237) );
    scWorkerPool::insertTask(v228, &v272);
    v241 = v273;
    if ( v273 )
    {
      v242 = v273 + 1;
      do
        v243 = __ldaxr(v242);
      while ( __stlxr(v243 - 1, v242) );
      if ( !v243 )
      {
        (*(*v241 + 16LL))(v241);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v241);
      }
    }
    do
      v244 = __ldaxr(v237);
    while ( __stlxr(v244 - 1, v237) );
    if ( !v244 )
    {
      (*(*v235 + 16LL))(v235);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v235);
    }
    v245 = *(a1 + 256);
    v246 = v267;
    v267 = 0;
    v271 = *v245;
    *v245 = v246;
    ___ZNSt6__ndk16futureIvED1Ev(&v271);
    result = ___ZNSt6__ndk16futureIvED1Ev(&v267);
    v247 = s_nextUpdateTaskId++;
    *(a1 + 264) = v247;
  }
  v248 = *(a1 + 240);
  if ( v248 || (v248 = *(a1 + 248)) != 0 )
  {
    if ( *(*(v248 + 40) + 90LL) )
    {
      v249 = *(a1 + 232);
      LODWORD(v250) = COERCE_UNSIGNED_INT128(Utility::sqrt(result, ((v249[40] * v249[40]) + (v249[41] * v249[41])) + (v249[42] * v249[42])));
      v251 = __atan2f(-v249[44], v249[45]);
      v252 = *(v248 + 40);
      v253 = v251;
      v254 = __atan2f(-v252[44], v252[45]);
      v255 = (v254 * -57.296) + (v253 * 57.296);
      for ( LODWORD(v256) = 5.0; v255 < -180.0; v255 = v255 + 360.0 )
        ;
      for ( i3 = v254 * 57.296; v255 > 180.0; LODWORD(v256) = 1127481344 )
        v255 = v255 + -360.0;
      for ( i4 = i3 + ((a2 * 5.0) * v255); i4 < 0.0; i4 = i4 + 360.0 )
        ;
      for ( ; i4 > 360.0; i4 = i4 + -360.0 )
        ;
      (*(*v252 + 32LL))(v252, v249[52], -v249[53], v249[54], v256);
      sc3dWorldObject::setScale(*(v248 + 40), v250);
      sc3dWorldObject::setYaw(*(v248 + 40), i4);
      return SceneCharacter::update(v248, a2);
    }
  }
  return result;
}
// 6A461C: variable 'v28' is possibly undefined
// 6A4744: variable 'v42' is possibly undefined
// 6A47D4: variable 'ShouldRoll' is possibly undefined
// 6A47DC: variable 'v47' is possibly undefined
// 6A4BB0: variable 'v85' is possibly undefined
// 6A56A8: variable 'v182' is possibly undefined
// 6A5760: variable 'v189' is possibly undefined
// 6A599C: variable 'RenderAngleAttack' is possibly undefined
// 6A59B8: variable 'v2' is possibly undefined
// 6A6110: variable 'v256' is possibly undefined
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// 18B084: using guessed type __int64 __fastcall Scene::getMesh(_QWORD, _QWORD);
// 1A8D0C: using guessed type __int64 __fastcall LogicCharacterData::useThrowingRightWeaponBoneScaling(_QWORD);
// 1B1710: using guessed type _QWORD Character3D::finishUpdateAnimation(Character3D *__hidden this);
// 1B6CE4: using guessed type _QWORD tween::Back::easeOut(tween::Back *__hidden this, float, float, float, float);
// 221D54: using guessed type __int64 __fastcall Animator::getDefaultAnimation(_QWORD);
// 22FFD4: using guessed type _QWORD LogicGameModeUtil::isBattleRoyale(LogicGameModeUtil *__hidden this, int);
// 233514: using guessed type __int64 __fastcall Skeleton::beginUpdateMesh(_QWORD, _QWORD, _QWORD);
// 25FCF0: using guessed type _QWORD BattleScreen::getInstance(BattleScreen *__hidden this);
// 261540: using guessed type __int64 __fastcall LogicAccessoryData::getSetAttackAngle(_QWORD);
// 267944: using guessed type __int64 __fastcall GameObject::getLogic(_QWORD);
// 2788B4: using guessed type __int64 __fastcall xMatrix44::operator*=(_QWORD, _QWORD);
// 27AC80: using guessed type __int64 __fastcall Scene::getMeshCount(_QWORD);
// 290214: using guessed type __int64 __fastcall LogicCharacterClient::getCurrentCastingSkill(_QWORD);
// 2A7BD8: using guessed type _QWORD showMeshesByTransformState(Scene *, int);
// 2AAB00: using guessed type _QWORD SceneCharacter::setDefaultAnimation(SceneCharacter *__hidden this, int, float);
// 2B8370: using guessed type __int64 __fastcall LogicCharacterClient::isAreaBuffActive(_QWORD);
// 2BDEC4: using guessed type __int64 __fastcall Skeleton::findBone(_QWORD, _QWORD, _QWORD);
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 323ECC: using guessed type __int64 __fastcall LogicCharacterData::getSpawnedPet(_QWORD);
// 354CB0: using guessed type __int64 __fastcall LogicCharacterData::isBoss(_QWORD);
// 3550D4: using guessed type _QWORD SceneCharacter::playAnimation(SceneCharacter *__hidden this, int);
// 35AE3C: using guessed type __int64 __fastcall LogicCarryableData::getShouldRoll(_QWORD);
// 393A98: using guessed type _QWORD Scene::setMeshVisibility(Scene *__hidden this, int, bool);
// 39D468: using guessed type _QWORD getOrientation(const xMatrix44 *, float *);
// 39F86C: using guessed type long double __fastcall LogicCharacterData::getScale(_QWORD);
// 3A0A24: using guessed type __int64 __fastcall Character::getRenderAngleMove(_QWORD);
// 401970: using guessed type _QWORD Character::setLockedTargetAngleAttack(Character *__hidden this, int);
// 40AC04: using guessed type __int64 __fastcall Sprite3D::getDynamicMesh(_QWORD, _QWORD);
// 411A70: using guessed type _QWORD sc3dWorldObject::setScale(sc3dWorldObject *__hidden this, float);
// 41B244: using guessed type __int64 __fastcall LogicCharacterData::useThrowingLeftWeaponBoneScaling(_QWORD);
// 4289CC: using guessed type _QWORD Animation::setWeight(Animation *__hidden this, float);
// 438C58: using guessed type __int64 __fastcall LogicCharacterClient::hasSlipperyDebuffClient(_QWORD);
// 44CF14: using guessed type __int64 __fastcall Animator::getAnimation(_QWORD, _QWORD);
// 46372C: using guessed type _QWORD Character3D::activateTransformAnimations(Character3D *__hidden this);
// 467584: using guessed type _QWORD sc3dWorldObject::setYaw(sc3dWorldObject *__hidden this, float);
// 49B504: using guessed type _QWORD scWorkerPool::getInstance(scWorkerPool *__hidden this);
// 4FFC18: using guessed type __int64 __fastcall LogicCharacterClient::getWeaponSkill(_QWORD);
// 50F8B8: using guessed type __int64 __fastcall LogicCharacterClient::getChargedShotCount(_QWORD);
// 518240: using guessed type _QWORD Character::lockTargetAngleAttack(Character *__hidden this);
// 51FD98: using guessed type __int64 __fastcall LogicCharacterClient::getState(_QWORD);
// 532158: using guessed type __int64 __fastcall LogicCharacterData::isHero(_QWORD);
// 54B88C: using guessed type _QWORD Character::enableBoneEffects(Character *__hidden this, bool);
// 59C3C0: using guessed type __int64 __fastcall LogicSkillData::getChargedShotCount(_QWORD);
// 59D118: using guessed type _QWORD Animator::setNextAnimation(Animator *__hidden this, int, float);
// 5C3F2C: using guessed type __int64 __fastcall LogicCharacterClient::getControlledProjectile(_QWORD, _QWORD);
// 5C67B4: using guessed type _QWORD BattleMode::getInstance(BattleMode *__hidden this);
// 5CDD30: using guessed type long double __fastcall BattleScreen::getHeadAngle(_QWORD, _QWORD, long double);
// 5F7EF0: using guessed type _QWORD Animator::setDefaultAnimation(Animator *__hidden this, int);
// 60070C: using guessed type __int64 __fastcall LogicCharacterClient::isShieldActive(_QWORD);
// 628644: using guessed type __int64 __fastcall LogicGameObjectClient::getX(_QWORD);
// 62C904: using guessed type long double __fastcall Animation::getWeight(_QWORD);
// 63C8BC: using guessed type _QWORD Animator::changeAnimationTo(Animator *__hidden this, int, float);
// 644C98: using guessed type _QWORD LogicBattleModeClient::isGameOverOrRoundResetting(LogicBattleModeClient *__hidden this);
// 64A524: using guessed type __int64 __fastcall LogicCharacterData::getBoneEffectUse(_QWORD, _QWORD);
// 653A50: using guessed type _QWORD Animation::fadeIn(Animation *__hidden this, float);
// 65A16C: using guessed type __int64 __fastcall LogicAccessoryData::getAnimationIndex(_QWORD);
// 662960: using guessed type __int64 __fastcall LogicGameObjectClient::getZ(_QWORD);
// 687078: using guessed type __int64 __fastcall LogicCharacterClient::getTicksSincePreviousSummon(_QWORD);
// 6E551C: using guessed type _QWORD *__fastcall xMatrix44::createRotation(_QWORD *__return_ptr, _QWORD);
// 6F9944: using guessed type __int64 __fastcall scWorkerPool::insertTask(_QWORD, _QWORD);
// 7056A0: using guessed type long double Utility::sqrt(Utility *__hidden this, float);
// 709B20: using guessed type __int64 __fastcall LogicCharacterClient::getCarryableCarrier(_QWORD, _QWORD);
// 70D54C: using guessed type __int64 __fastcall LogicCharacterData::getCarryableData(_QWORD);
// 7139BC: using guessed type _QWORD xMatrix44::createRotation(xMatrix44 *__hidden this, float, float, float, float);
// 720758: using guessed type __int64 __fastcall Character::getRenderAngleAttack(_QWORD);
// 725370: using guessed type __int64 __fastcall Character::getLockedRenderAngleAttack(_QWORD);
// 73B2B0: using guessed type _QWORD sc3dWorldObject::setVisible(sc3dWorldObject *__hidden this, bool);
// 73C330: using guessed type float __fastcall LogicCharacterData::getAttackingWeaponScale(_QWORD);
// 75D4A0: using guessed type __int64 __fastcall LogicCharacterData::getSpeed(_QWORD);
// 769460: using guessed type __int64 __fastcall LogicCharacterData::getBoneEffect1(_QWORD, _QWORD);
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// 7BF8E0: using guessed type __int64 __fastcall LogicCharacterClient::getMovementSpeed(_QWORD, _QWORD);
// 7C7864: using guessed type _QWORD Character3D::updateModelTransform(Character3D *__hidden this);
// 7F9540: using guessed type __int64 __fastcall Character::getLogicCharacter(_QWORD);
// 7FC1B4: using guessed type _QWORD Character3D::moveAnimationState(Character3D *__hidden this, int, int);
// 8739E8: using guessed type _QWORD Animation::start(Animation *__hidden this);
// 8768A0: using guessed type __int64 __fastcall LogicCarryableData::getThrowOnTouch(_QWORD);
// 877CD8: using guessed type __int64 __fastcall LogicGameObjectClient::getY(_QWORD);
// 8C0B70: using guessed type __int64 __fastcall LogicCharacterData::isCarryable(_QWORD);
// 8EE2F4: using guessed type _QWORD LogicGameModeUtil::isBigGameBoss(LogicGameModeUtil *__hidden this, int, const LogicGameObjectClient *);
// 8F2D0C: using guessed type __int64 __fastcall GameObject::isOwnedByOwnTeam(_QWORD);
// 8F7978: using guessed type __int64 __fastcall LogicCharacterClient::hasAmmo(_QWORD);
// 8FF67C: using guessed type _QWORD sc3dWorldObject::setModelTransform(sc3dWorldObject *__hidden this, const xMatrix44 *);
// 91D79C: using guessed type __int64 __fastcall BattleMode::playerIsVictorious(_QWORD);
// 93C8DC: using guessed type __int64 __fastcall LogicEffectData::getFollowBone(_QWORD);
// 9427AC: using guessed type __int64 __fastcall LogicCharacterClient::getSkillRechargeMs(_QWORD, _QWORD);
// 957B54: using guessed type __int64 __fastcall LogicCharacterClient::getUltiSkill(_QWORD);
// 958C3C: using guessed type __int64 __fastcall LogicCharacterClient::getCurrentActiveOrCastingSkill(_QWORD);
// 95B1D0: using guessed type __int64 __fastcall LogicAnimationData::getSpeed(_QWORD);
// 968058: using guessed type _QWORD Character3D::animStateChanged(Character3D *__hidden this, int, int, int, int);
// D3BF98: using guessed type __int64 (__fastcall *off_D3BF98[9])();
// D3D520: using guessed type void (__fastcall *off_D3D520[2])(tween::Easing *__hidden this);
// D78828: using guessed type _UNKNOWN *off_D78828;
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// 1201B94: using guessed type int s_nextUpdateTaskId;

//----- (00000000006E98D8) ----------------------------------------------------
// Alternative name is '_ZN11Character3DC1EP9CharacterRK6StringP8Material'
__int64 __fastcall Character3D::Character3D(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v12; // x22
  __int64 v13; // x8
  __int64 v14; // x23
  float v15; // s8
  __int64 CharacterData; // x0
  float Scale; // s0
  __int64 v18; // x0
  __int64 LogicCharacter; // x22
  int v20; // w8
  float v21; // s8
  float v22; // s9
  __int64 v23; // x0
  __int64 v24; // x0
  void *IdleFace; // x0
  _QWORD *FaceByName; // x0
  __int64 v27; // x22
  unsigned int v28; // w23
  signed int v29; // w8
  unsigned int v30; // w8
  unsigned int v31; // w8
  unsigned int *v32; // x24
  _DWORD *FileName; // x23
  void *ExportName; // x0
  float32x2_t *MovieClip; // x23
  int *v36; // x8
  float v37; // s0
  void *Name; // x0
  double v39; // d0
  double v40; // d1
  double v41; // d2
  long double v42; // q3
  float *v43; // x22
  long double v44; // q0
  int Width; // w24
  int Height; // w25
  int SafeMarginLeft; // w26
  int SafeMarginRight; // w27
  int SafeMarginTop; // w28
  int SafeMarginBottom; // w0
  double v51; // d0
  double v52; // d1
  double v53; // d2
  long double v54; // q3
  unsigned int *v55; // x22
  __int64 v56; // x1
  __int64 v57; // x2
  __int64 v58; // x3
  __int64 v59; // x4
  __int64 v60; // x5
  __int64 v61; // x6
  __int64 v62; // x7
  int v63; // w21
  __int64 v64; // x0
  __int64 v65; // x21
  __int64 v66; // x0
  __int64 v67; // x0
  _QWORD *v68; // x0
  __int64 v69; // x0
  void *v70; // x0
  __int64 RenderSystem; // x0
  _QWORD *EnvironmentRenderer; // x23
  _QWORD *CharacterByName; // x22
  __int64 SkinByName; // x24
  __int64 v75; // x25
  __int64 v76; // x20
  __int64 World; // x23
  __int64 *v78; // x22
  _QWORD *v79; // x20
  _QWORD *NonConstAnimationByName; // x0
  _QWORD *v81; // x20
  _QWORD *v82; // x0
  _QWORD *v83; // x20
  _QWORD *v84; // x0
  _QWORD *v85; // x20
  _QWORD *v86; // x0
  __int64 WeaponSkill; // x0
  long double v88; // q0
  int v89; // w1
  __int64 v90; // x0
  void *v91; // x0
  __int64 v92; // x0
  _QWORD *v93; // x22
  _QWORD *v94; // x21
  __int64 DefaultSkin; // x23
  __int64 v96; // x24
  __int64 v97; // x20
  __int64 v98; // x22
  __int64 result; // x0
  __int64 v100; // x21
  _QWORD *v101; // x20
  __int64 v102; // x8
  __int64 v103; // x9
  __int64 v104; // x21
  void *GadgetModel; // x0
  int InitialRandomSeed; // w20
  __int64 Logic; // x0
  int GlobalID; // w0
  int v109; // [xsp+0h] [xbp-230h]
  const char *v110; // [xsp+0h] [xbp-230h]
  _DWORD v111[4]; // [xsp+48h] [xbp-1E8h] BYREF
  _QWORD v112[2]; // [xsp+58h] [xbp-1D8h] BYREF
  _DWORD v113[4]; // [xsp+68h] [xbp-1C8h] BYREF
  _QWORD v114[2]; // [xsp+78h] [xbp-1B8h] BYREF
  _BYTE v115[16]; // [xsp+88h] [xbp-1A8h] BYREF
  _BYTE v116[16]; // [xsp+98h] [xbp-198h] BYREF
  _BYTE v117[16]; // [xsp+A8h] [xbp-188h] BYREF
  _BYTE v118[16]; // [xsp+B8h] [xbp-178h] BYREF
  _BYTE v119[16]; // [xsp+C8h] [xbp-168h] BYREF
  _DWORD v120[4]; // [xsp+D8h] [xbp-158h] BYREF
  _QWORD v121[2]; // [xsp+E8h] [xbp-148h] BYREF
  _BYTE v122[16]; // [xsp+F8h] [xbp-138h] BYREF
  long double v123[4]; // [xsp+108h] [xbp-128h] BYREF
  int v124; // [xsp+148h] [xbp-E8h] BYREF
  __int16 v125; // [xsp+14Ch] [xbp-E4h]
  char v126; // [xsp+14Eh] [xbp-E2h]
  __int128 v127; // [xsp+150h] [xbp-E0h] BYREF
  __int64 v128; // [xsp+160h] [xbp-D0h]
  _DWORD v129[4]; // [xsp+170h] [xbp-C0h] BYREF
  _QWORD v130[2]; // [xsp+180h] [xbp-B0h] BYREF
  _BYTE v131[16]; // [xsp+190h] [xbp-A0h] BYREF
  _QWORD v132[2]; // [xsp+1A0h] [xbp-90h] BYREF
  _QWORD v133[4]; // [xsp+1B0h] [xbp-80h] BYREF

  v133[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = 1107925402;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 172) = 0;
  *(a1 + 180) = 0;
  String::String(a1 + 272, a3);
  if ( a2 )
    (*(*a2 + 32LL))(a2);
  String::format(v132, "Character3D::Character3D type: %d", v109);
  String::~String(v132);
  __asm { FMOV            V1.2S, #-1.0 }
  *(a1 + 112) = _D1;
  *(a1 + 208) = -1;
  *(a1 + 56) = 256;
  *(a1 + 64) = xmmword_B9A490;
  *(a1 + 120) = -1082130432;
  *(a1 + 60) = 0;
  *(a1 + 80) = 0;
  *(a1 + 104) = 0;
  *(a1 + 132) = 0;
  *(a1 + 124) = 0;
  *(a1 + 204) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 40) = 0xF424000000000LL;
  *(a1 + 48) = 0;
  *(a1 + 188) = 0u;
  *(a1 + 172) = 0u;
  *(a1 + 156) = 0u;
  *(a1 + 224) = 0;
  *(a1 + 228) = -1;
  *(a1 + 216) = 0xFFFFFFFFLL;
  *(a1 + 88) = xmmword_B9A4A0;
  *(a1 + 232) = 0u;
  *(a1 + 248) = 0u;
  *(a1 + 264) = 0;
  *(a1 + 16) = a2;
  v12 = ___Znwm(0x120u);
  Sprite3D::Sprite3D(v12);
  v13 = *(a1 + 16);
  *(a1 + 24) = v12;
  v14 = *(v13 + 1768);
  String::String(v131, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6561);
  Character3D::loadModel(v14, v12, v131);
  String::~String(v131);
  v15 = *a1;
  CharacterData = Character::getCharacterData(a2);
  Scale = LogicCharacterData::getScale(CharacterData);
  v18 = *(a1 + 16);
  *(a1 + 76) = Scale * v15;
  LogicCharacter = Character::getLogicCharacter(v18);
  v20 = *(Character::getCharacterData(*(a1 + 16)) + 476);
  v21 = *a1;
  if ( v20 )
    v22 = 0.15;
  else
    v22 = 0.35;
  v23 = LogicCharacterClient::getCharacterData(LogicCharacter);
  *(a1 + 72) = (LogicCharacterData::getScale(v23) + (v22 * *(LogicCharacter + 228))) * v21;
  v24 = Character::getCharacterData(a2);
  if ( LogicCharacterData::isTrain(v24) )
    Sprite3D::play(*(a1 + 24));
  else
    Sprite3D::stop(*(a1 + 24));
  IdleFace = LogicSkinConfData::getIdleFace(*(*(*(a1 + 16) + 1768LL) + 168LL));
  FaceByName = LogicDataTables::getFaceByName(IdleFace, *(*(a1 + 16) + 1768LL));
  if ( FaceByName )
  {
    v27 = FaceByName;
    v28 = 4;
    if ( *LogicFaceData::getFileName(FaceByName) )
    {
      v29 = vcvts_n_s32_f32(*(Stage::sm_pInstance + 324), 6u) & 0xFFFFFFFE;
      if ( v29 <= 4 )
        v29 = 4;
      if ( v29 >= 128 )
        v29 = 128;
      v30 = (v29 - 1) | ((v29 - 1) >> 1) | (((v29 - 1) | ((v29 - 1) >> 1)) >> 2);
      v31 = v30 | (v30 >> 4) | ((v30 | (v30 >> 4)) >> 8);
      v28 = ((v31 | HIWORD(v31)) + 1) >> 1;
    }
    v32 = ___Znwm(0xA0u);
    RenderTarget::RenderTarget(v32, 0, 1, 0, 1, 0);
    *(a1 + 80) = v32;
    RenderTarget::reshape(v32, v28, v28);
    RenderTarget::begin(*(a1 + 80));
    if ( *LogicFaceData::getFileName(v27) )
    {
      String::String(v129, "sc/");
      FileName = LogicFaceData::getFileName(v27);
      if ( String::endsWith(v129, "/") || String::startsWith(FileName, "/") )
      {
        operator+(v129, FileName, v130);
      }
      else if ( v129[0] )
      {
        operator+(v129, "/", v133);
        operator+(v133, FileName, v130);
        String::~String(v133);
      }
      else
      {
        String::String(v130, FileName);
      }
      String::~String(v129);
      GameMain::loadAsset(v130, 0);
      ExportName = LogicFaceData::getExportName(v27);
      MovieClip = ResourceManager::getMovieClip(v130, ExportName);
      MovieClip::setFrameSkippingRecursive(MovieClip, 1);
      v36 = *(a1 + 80);
      v37 = v36[1];
      MovieClip[4].n64_f32[1] = v37;
      MovieClip[2].n64_f32[0] = *v36 * 0.0019531;
      MovieClip[3].n64_f32[1] = v37 * 0.0019531;
      Name = LogicData::getName(v27);
      if ( String::equals(Name, "FrankDJIdle") )
        MovieClip::gotoAbsoluteTimeRecursive(MovieClip, 1.0);
      v43 = Stage::sm_pInstance;
      Stage::init(Stage::sm_pInstance, 0, 0, **(a1 + 80), *(*(a1 + 80) + 4LL), v39, v40, v41, v42);
      v44 = *&xmmword_B99510;
      v127 = xmmword_B99510;
      LODWORD(v44) = 0;
      v128 = 0;
      v125 = 0;
      v124 = -1;
      v126 = 0;
      MovieClip::render(MovieClip, &v127, &v124, 1, v44);
      Stage::renderBuckets(v43);
      Width = Screen::getWidth();
      Height = Screen::getHeight();
      SafeMarginLeft = Screen::getSafeMarginLeft();
      SafeMarginRight = Screen::getSafeMarginRight();
      SafeMarginTop = Screen::getSafeMarginTop();
      SafeMarginBottom = Screen::getSafeMarginBottom();
      Stage::init(
        v43,
        0,
        0,
        Width,
        Height,
        SafeMarginLeft,
        SafeMarginRight,
        SafeMarginTop,
        v51,
        v52,
        v53,
        v54,
        SafeMarginBottom);
      if ( MovieClip )
      {
        MovieClip::~MovieClip(MovieClip);
        ___ZdlPv(MovieClip);
      }
      String::~String(v130);
    }
  }
  else
  {
    v55 = ___Znwm(0xA0u);
    RenderTarget::RenderTarget(v55, 0, 1, 0, 1, 0);
    *(a1 + 80) = v55;
    RenderTarget::reshape(v55, 4, 4);
    RenderTarget::begin(*(a1 + 80));
  }
  RenderTarget::end(*(a1 + 80));
  RenderTarget::generateMipmap(*(a1 + 80));
  if ( a4 )
    Character3D::overrideMaterials(a1, a4);
  else
    Character3D::setSkinMaterials(a1);
  *(a1 + 88) = 1070386381;
  Character3D::loadAnims(a1);
  if ( *(a1 + 8) )
  {
    xMatrix44::xMatrix44(
      v123,
      1.0,
      0.0,
      0.0,
      0.0,
      0.0,
      0.0,
      -1.0,
      0.0,
      v56,
      v57,
      v58,
      v59,
      v60,
      v61,
      v62,
      0,
      1065353216,
      0,
      0,
      0,
      0,
      0,
      1065353216);
    if ( Scene::getMeshCount((*(a1 + 24) + 104LL)) >= 1 )
    {
      v63 = 0;
      do
        Scene::setTransformation((*(a1 + 24) + 104LL), v63++, v123);
      while ( v63 < Scene::getMeshCount((*(a1 + 24) + 104LL)) );
    }
  }
  v64 = *(a1 + 16);
  *(a1 + 148) = 0;
  *(a1 + 140) = 0;
  *(a1 + 172) = 0;
  *(a1 + 176) = 0;
  v65 = Character::getLogicCharacter(v64);
  v66 = LogicCharacterClient::getCharacterData(v65);
  if ( LogicCharacterData::isHero(v66) )
  {
    if ( (LogicCharacterClient::isShieldActive(v65) & 1) != 0 )
    {
      *(a1 + 204) = 1;
LABEL_38:
      Character3D::activateTransformAnimations(a1);
      goto LABEL_39;
    }
    _ZF = *(v65 + 332) == 3;
    *(a1 + 204) = _ZF;
    if ( _ZF )
      goto LABEL_38;
  }
LABEL_39:
  v67 = LogicCharacterClient::getCharacterData(v65);
  if ( LogicCharacterData::getBoneEffectUse(v67, *(*(a1 + 16) + 1768LL)) == 2 )
    Character::enableBoneEffects(*(a1 + 16), 1);
  v68 = ___Znwm(8u);
  *v68 = 0;
  *(a1 + 256) = v68;
  v69 = LogicCharacterClient::getCharacterData(v65);
  v70 = LogicData::getName(v69);
  if ( String::equals(v70, "BeeSniper") )
  {
    RenderSystem = GameObject::getRenderSystem(a2);
    EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(RenderSystem);
    String::String(v122, "Bee");
    CharacterByName = LogicDataTables::getCharacterByName(v122, 0);
    String::~String(v122);
    LogicData::getName(*(*(a1 + 16) + 1768LL));
    String::format(v121, "%sAddonBee", v110);
    SkinByName = LogicDataTables::getSkinByName(v121, 0);
    String::~String(v121);
    if ( !SkinByName )
      SkinByName = LogicCharacterData::getDefaultSkin(CharacterByName);
    v75 = ___Znwm(0xB8u);
    v76 = GameObject::getRenderSystem(a2);
    World = EnvironmentRenderer::getWorld(EnvironmentRenderer, 3);
    String::String(v120, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6561);
    SceneCharacter::SceneCharacter(v75, v76, World, CharacterByName, SkinByName, 3, v120, 0, 0.0625);
    *(a1 + 240) = v75;
    v78 = (a1 + 240);
    String::~String(v120);
    v79 = *(a1 + 240);
    String::String(v119, "BeeSmallIdle");
    NonConstAnimationByName = LogicDataTables::getNonConstAnimationByName(v119, 0);
    SceneCharacter::addAnimation(v79, 25, NonConstAnimationByName, 0, 0);
    String::~String(v119);
    v81 = *(a1 + 240);
    String::String(v118, "BeeBigIdle");
    v82 = LogicDataTables::getNonConstAnimationByName(v118, 0);
    SceneCharacter::addAnimation(v81, 26, v82, 0, 0);
    String::~String(v118);
    v83 = *(a1 + 240);
    String::String(v117, "BeeSmallReload");
    v84 = LogicDataTables::getNonConstAnimationByName(v117, 0);
    SceneCharacter::addAnimation(v83, 27, v84, 0, 0);
    String::~String(v117);
    v85 = *(a1 + 240);
    String::String(v116, "BeeBigReload");
    v86 = LogicDataTables::getNonConstAnimationByName(v116, 0);
    SceneCharacter::addAnimation(v85, 28, v86, 0, 0);
    String::~String(v116);
    LODWORD(v85) = LogicCharacterClient::getChargedShotCount(v65);
    WeaponSkill = LogicCharacterClient::getWeaponSkill(v65);
    if ( v85 < LogicSkillData::getChargedShotCount(WeaponSkill) )
      v89 = 25;
    else
      v89 = 26;
    LODWORD(v88) = 0;
    SceneCharacter::setDefaultAnimation(*v78, v89, v88);
LABEL_52:
    SceneCharacter::updateFace(*v78, 0.0);
    *(*v78 + 160) = 0;
    goto LABEL_53;
  }
  v90 = LogicCharacterClient::getCharacterData(v65);
  v91 = LogicData::getName(v90);
  if ( String::equals(v91, "Controller") )
  {
    v92 = GameObject::getRenderSystem(a2);
    v93 = RenderSystem::getEnvironmentRenderer(v92);
    String::String(v115, "ControllerAddon");
    v94 = LogicDataTables::getCharacterByName(v115, 0);
    String::~String(v115);
    LogicData::getName(*(*(a1 + 16) + 1768LL));
    String::format(v114, "%sAddon", v110);
    DefaultSkin = LogicDataTables::getSkinByName(v114, 0);
    String::~String(v114);
    if ( !DefaultSkin )
      DefaultSkin = LogicCharacterData::getDefaultSkin(v94);
    v96 = ___Znwm(0xB8u);
    v97 = GameObject::getRenderSystem(a2);
    v98 = EnvironmentRenderer::getWorld(v93, 3);
    String::String(v113, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6561);
    SceneCharacter::SceneCharacter(v96, v97, v98, v94, DefaultSkin, 3, v113, 0, 0.0625);
    *(a1 + 248) = v96;
    v78 = (a1 + 248);
    String::~String(v113);
    goto LABEL_52;
  }
LABEL_53:
  result = GameObject::getLogic(*(a1 + 16));
  v100 = *(result + 60);
  if ( (v100 & 0x80000000) == 0 )
  {
    result = BattleMode::getInstance();
    if ( result )
    {
      v101 = *(BattleMode::getInstance() + 48);
      v102 = *(*(*v101 + 8 * v100) + 264LL);
      if ( v102 )
      {
        v103 = *(a1 + 16);
        *(a1 + 48) = *(v102 + 52);
        if ( *LogicSkinConfData::getGadgetModel(*(*(v103 + 1768) + 168LL)) )
        {
          v104 = ___Znwm(0x120u);
          GadgetModel = LogicSkinConfData::getGadgetModel(*(*(*(a1 + 16) + 1768LL) + 168LL));
          String::String(v111, GadgetModel);
          Character3D::getPath(v111, v112);
          Sprite3D::Sprite3D(v104, v112, 0, 0, 0);
          *(a1 + 32) = v104;
          String::~String(v112);
          String::~String(v111);
        }
      }
      InitialRandomSeed = LogicBattleModeClient::getInitialRandomSeed(v101);
      Logic = GameObject::getLogic(*(a1 + 16));
      GlobalID = LogicGameObjectClient::getGlobalID(Logic);
      return showOneOfTheRandomMeshes((*(a1 + 24) + 104LL), GlobalID + InitialRandomSeed);
    }
  }
  return result;
}
// 6E996C: variable 'v109' is possibly undefined
// 6E9CB4: variable 'v39' is possibly undefined
// 6E9CB4: variable 'v40' is possibly undefined
// 6E9CB4: variable 'v41' is possibly undefined
// 6E9CB4: variable 'v42' is possibly undefined
// 6E9D48: variable 'v51' is possibly undefined
// 6E9D48: variable 'v52' is possibly undefined
// 6E9D48: variable 'v53' is possibly undefined
// 6E9D48: variable 'v54' is possibly undefined
// 6E9E3C: variable 'v56' is possibly undefined
// 6E9E3C: variable 'v57' is possibly undefined
// 6E9E3C: variable 'v58' is possibly undefined
// 6E9E3C: variable 'v59' is possibly undefined
// 6E9E3C: variable 'v60' is possibly undefined
// 6E9E3C: variable 'v61' is possibly undefined
// 6E9E3C: variable 'v62' is possibly undefined
// 6E9F94: variable 'v110' is possibly undefined
// 6EA164: variable 'v88' is possibly undefined
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 7F9540: using guessed type __int64 __fastcall Character::getLogicCharacter(_QWORD);
// B99510: using guessed type __int128 xmmword_B99510;
// B9A490: using guessed type __int128 xmmword_B9A490;
// B9A4A0: using guessed type __int128 xmmword_B9A4A0;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000706414) ----------------------------------------------------
void __usercall Character3D::getPath(_DWORD *a1@<X0>, _QWORD *a2@<X8>)
{
  _DWORD v4[4]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v5[3]; // [xsp+18h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a1 && !String::startsWith(a1, "sc3d/") )
  {
    String::String(v4, "sc3d/");
    if ( String::endsWith(v4, "/") || String::startsWith(a1, "/") )
    {
      operator+(v4, a1, a2);
    }
    else if ( v4[0] )
    {
      operator+(v4, "/", v5);
      operator+(v5, a1, a2);
      String::~String(v5);
    }
    else
    {
      String::String(a2, a1);
    }
    String::~String(v4);
  }
  else
  {
    String::String(a2, a1);
  }
}

//----- (00000000007C7864) ----------------------------------------------------
void __fastcall Character3D::updateModelTransform(__int64 a1)
{
  __int64 LogicCharacter; // x20
  float v3; // s8
  float v4; // s9
  int v5; // w0
  float v6; // s8
  float *v7; // x0
  float v8; // s8
  __int64 CharacterData; // x0
  bool shouldFaceCamera; // w0
  float v11; // s0
  _BYTE *v12; // x0
  __int64 v13; // x0
  __int64 CarryableData; // x0
  __int64 v15; // x21
  float v16; // s8
  float MaxZ; // s9
  float MinScale; // s10
  int MaxScale; // w20
  int v20; // w0
  float v21; // s8
  float v22; // s0
  float *v23; // x0
  __int64 v24; // x0
  float *v25; // x0
  __int64 v26; // x0
  bool v27; // w0
  __int64 v28; // [xsp+8h] [xbp-268h] BYREF
  int v29; // [xsp+10h] [xbp-260h]
  __int64 v30; // [xsp+18h] [xbp-258h] BYREF
  int v31; // [xsp+20h] [xbp-250h]
  __int64 v32; // [xsp+28h] [xbp-248h] BYREF
  int v33; // [xsp+30h] [xbp-240h]
  float v34[4]; // [xsp+38h] [xbp-238h] BYREF
  _BYTE v35[64]; // [xsp+48h] [xbp-228h] BYREF
  _BYTE v36[64]; // [xsp+88h] [xbp-1E8h] BYREF
  _BYTE v37[64]; // [xsp+C8h] [xbp-1A8h] BYREF
  _BYTE v38[64]; // [xsp+108h] [xbp-168h] BYREF
  _BYTE v39[64]; // [xsp+148h] [xbp-128h] BYREF
  _BYTE v40[64]; // [xsp+188h] [xbp-E8h] BYREF
  float32x4_t v41[3]; // [xsp+1C8h] [xbp-A8h] BYREF
  float v42; // [xsp+200h] [xbp-70h]
  float v43[3]; // [xsp+20Ch] [xbp-64h] BYREF
  __int64 v44; // [xsp+218h] [xbp-58h] BYREF
  float v45; // [xsp+220h] [xbp-50h]
  __int64 v46; // [xsp+228h] [xbp-48h]

  v46 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicCharacter = Character::getLogicCharacter(*(a1 + 16));
  v3 = LogicGameObjectClient::getX(LogicCharacter) + (*(*(a1 + 16) + 1196LL) * 5.0);
  v4 = -(LogicGameObjectClient::getY(LogicCharacter) - (*(*(a1 + 16) + 1200LL) * -5.0));
  v5 = LogicGameObjectClient::getZ(LogicCharacter);
  xMatrix44::createTranslation(v41, v3, v4, v5);
  if ( *(a1 + 8) )
  {
    v6 = *(a1 + 196) * *(a1 + 72);
    v34[0] = v6 + ((LogicGameObjectClient::getZ(LogicCharacter) * 0.00014) * v6);
    v34[1] = v34[0];
    v34[2] = v34[0];
    xMatrix44::createScaling(v34, v40);
    v7 = xMatrix44::operator float *(v40);
    xMatrix44::operator*=(v41, v7);
    v8 = *(a1 + 60);
    CharacterData = Character::getCharacterData(*(a1 + 16));
    shouldFaceCamera = LogicCharacterData::shouldFaceCamera(CharacterData);
    v33 = 1065353216;
    v11 = v8 + 180.0;
    if ( CombatHUD::s_mirrorPlayfield == 0 || !shouldFaceCamera )
      v11 = v8;
    v32 = 0;
    xMatrix44::createRotation(&v32, v39, v11);
    v12 = v39;
    goto LABEL_10;
  }
  v13 = Character::getCharacterData(*(a1 + 16));
  CarryableData = LogicCharacterData::getCarryableData(v13);
  if ( CarryableData )
  {
    v15 = CarryableData;
    v16 = LogicGameObjectClient::getZ(LogicCharacter);
    MaxZ = LogicCarryableData::getMaxZ(v15);
    MinScale = LogicCarryableData::getMinScale(v15);
    MaxScale = LogicCarryableData::getMaxScale(v15);
    v20 = LogicCarryableData::getMinScale(v15);
    v44 = 0;
    v21 = (((MaxScale - v20) * v16) / MaxZ) + MinScale;
    v22 = *(Scene::getMesh((*(a1 + 24) + 104LL), 0) + 564);
    v43[0] = v21;
    v43[1] = v21;
    v43[2] = v21;
    v45 = -(v21 * v22);
    xMatrix44::createTRS(&v44, (a1 + 156), v43, v38);
    v12 = v38;
LABEL_10:
    v25 = xMatrix44::operator float *(v12);
    xMatrix44::operator*=(v41, v25);
    goto LABEL_11;
  }
  xMatrix44::createScaling(v37, *(a1 + 196) * 300.0);
  v23 = xMatrix44::operator float *(v37);
  xMatrix44::operator*=(v41, v23);
  v24 = Character::getCharacterData(*(a1 + 16));
  if ( LogicCharacterData::isTrain(v24) || *(Character::getCharacterData(*(a1 + 16)) + 477) )
  {
    v31 = 1065353216;
    v30 = 0;
    xMatrix44::createRotation(&v30, v36, *(a1 + 64));
    v12 = v36;
    goto LABEL_10;
  }
  v26 = Character::getCharacterData(*(a1 + 16));
  v27 = LogicCharacterData::shouldFaceCamera(v26);
  if ( CombatHUD::s_mirrorPlayfield && v27 )
  {
    v29 = 1065353216;
    v28 = 0;
    xMatrix44::createRotation(&v28, v35, 180.0);
    v12 = v35;
    goto LABEL_10;
  }
LABEL_11:
  v42 = v42 * 0.6;
  sc3dWorldObject::setModelTransform(*(a1 + 232), v41);
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// 7F9540: using guessed type __int64 __fastcall Character::getLogicCharacter(_QWORD);
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (00000000007FC1B4) ----------------------------------------------------
double __fastcall Character3D::moveAnimationState(__int64 a1, int a2, int a3)
{
  __int64 Animation; // x0
  __int64 v6; // x8
  __int64 v7; // x19
  __int64 v8; // x0
  double result; // d0
  __int64 v10; // x20
  float Weight; // s0

  Animation = Animator::getAnimation(*(a1 + 8), a2);
  v6 = *(a1 + 8);
  v7 = Animation;
  v8 = Animator::getAnimation(v6, a3);
  if ( v7 )
  {
    v10 = v8;
    if ( v8 )
    {
      Weight = Animation::getWeight(v7);
      Animation::setWeight(v10, Weight);
      *(v10 + 36) = *(v7 + 36);
      *(v10 + 44) = *(v7 + 44);
      *(v10 + 48) = *(v7 + 48);
      *(v10 + 52) = *(v7 + 52);
      *(v10 + 88) = *(v7 + 88);
      *(v10 + 104) = *(v7 + 104);
      return Animation::setWeight(v7, 0.0);
    }
  }
  return result;
}

//----- (000000000086B77C) ----------------------------------------------------
__int64 __fastcall Character3D::beginUpdateAnimation(__int64 a1)
{
  __int64 result; // x0
  int v3; // w20
  __int64 v4; // x8
  __int64 v5; // x21
  int *Mesh; // x22
  __int64 DynamicMesh; // x0

  result = Scene::getMeshCount((*(a1 + 24) + 104LL));
  if ( result >= 1 )
  {
    v3 = 0;
    do
    {
      v4 = *(a1 + 24);
      v5 = *(v4 + 224);
      Mesh = Scene::getMesh((v4 + 104), v3);
      DynamicMesh = Sprite3D::getDynamicMesh(*(a1 + 24), v3);
      Skeleton::beginUpdateMesh(v5, Mesh, DynamicMesh);
      ++v3;
      result = Scene::getMeshCount((*(a1 + 24) + 104LL));
    }
    while ( v3 < result );
  }
  return result;
}

//----- (0000000000898258) ----------------------------------------------------
__int64 __fastcall Character3D::activateNormalAnimations(__int64 a1)
{
  __int64 result; // x0

  Character3D::moveAnimationState(a1, 18, 0);
  Character3D::moveAnimationState(a1, 19, 1);
  Character3D::moveAnimationState(a1, 23, 8);
  result = Animator::getDefaultAnimation(*(a1 + 8));
  if ( result == 18 )
    result = Animator::setDefaultAnimation(*(a1 + 8), 0);
  if ( *(a1 + 40) == 18 )
    *(a1 + 40) = 0;
  return result;
}

//----- (00000000008C5FD4) ----------------------------------------------------
__int64 __fastcall Character3D::getActiveAnimation(__int64 a1, int a2)
{
  __int64 result; // x0
  int v5; // w1

  result = Animator::getAnimation(*(a1 + 8), a2);
  if ( !result )
  {
    if ( (a2 - 18) > 6 )
      return 0;
    v5 = switch_table__ZN11Character3D16animStateChangedEiiii_75_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6601[a2 - 18];
    if ( v5 == a2 )
      return 0;
    else
      return Animator::getAnimation(*(a1 + 8), v5);
  }
  return result;
}
// 106D0E0: using guessed type _DWORD switch_table__ZN11Character3D16animStateChangedEiiii_75_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6601[7];

//----- (0000000000914358) ----------------------------------------------------
__int64 __fastcall Character3D::setThickOutlineWidth(__int64 result)
{
  *(result + 88) = 1077936128;
  return result;
}

//----- (000000000092FEA4) ----------------------------------------------------
__int64 __fastcall Character3D::shouldForceEnableStencil(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x20
  int v4; // w21
  int v5; // w22
  int v6; // w8
  __int64 MeshMaterial; // x23
  __int64 Material; // x0
  __int64 v9; // x23
  int v10; // t1
  int v11; // w8
  __int64 v12; // x26
  __int64 v13; // x25
  int v14; // w8
  _DWORD *v15; // x23
  int v16; // w8
  __int64 v17; // x26
  __int64 v18; // x25
  unsigned int v19; // w19
  _QWORD *v20; // x8
  __int64 v21; // x9
  char *v22; // x20
  __int64 v23; // x21
  char *v24; // x22
  void *v26; // [xsp+8h] [xbp-58h] BYREF
  __int64 v27; // [xsp+10h] [xbp-50h]
  __int64 v28; // [xsp+18h] [xbp-48h]

  v2 = (a1 + 104);
  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v26 = 0;
  v27 = 0;
  if ( Scene::getMeshCount((a1 + 104)) < 1 )
  {
LABEL_38:
    v19 = 1;
    v20 = v26;
    if ( v26 )
      goto LABEL_39;
    return v19;
  }
  v4 = 0;
  while ( *(Scene::getMesh(v2, v4) + 552) < 1 )
  {
LABEL_3:
    if ( ++v4 >= Scene::getMeshCount(v2) )
      goto LABEL_38;
  }
  v5 = 0;
  if ( !a2 )
  {
    while ( 1 )
    {
      v15 = (Scene::getMeshMaterial(v2, v4, v5) + 72);
      if ( *v15 )
      {
        v16 = HIDWORD(v27);
        if ( SHIDWORD(v27) < 1 )
        {
LABEL_31:
          if ( v16 )
            goto LABEL_36;
        }
        else
        {
          v17 = 0;
          v18 = 0;
          while ( !String::equals(v26 + v17, v15) )
          {
            v16 = HIDWORD(v27);
            ++v18;
            v17 += 16;
            if ( v18 >= SHIDWORD(v27) )
              goto LABEL_31;
          }
          if ( v18 != -1 )
            goto LABEL_25;
          if ( HIDWORD(v27) )
            goto LABEL_36;
        }
        if ( v27 )
        {
          v14 = 0;
        }
        else
        {
          LogicArrayList<String>::ensureCapacity(&v26, 5);
          v14 = HIDWORD(v27);
        }
        HIDWORD(v27) = v14 + 1;
        String::operator=(v26 + 16 * v14, v15);
      }
LABEL_25:
      if ( ++v5 >= *(Scene::getMesh(v2, v4) + 552) )
        goto LABEL_3;
    }
  }
  while ( 1 )
  {
    MeshMaterial = Scene::getMeshMaterial(v2, v4, v5);
    Material = SCWFile::getMaterial(a2, (MeshMaterial + 8));
    if ( Material )
      MeshMaterial = Material;
    v10 = *(MeshMaterial + 72);
    v9 = MeshMaterial + 72;
    if ( !v10 )
      goto LABEL_9;
    v11 = HIDWORD(v27);
    if ( SHIDWORD(v27) >= 1 )
      break;
LABEL_17:
    if ( v11 )
      goto LABEL_36;
LABEL_18:
    if ( v27 )
    {
      v6 = 0;
    }
    else
    {
      LogicArrayList<String>::ensureCapacity(&v26, 5);
      v6 = HIDWORD(v27);
    }
    HIDWORD(v27) = v6 + 1;
    String::operator=(v26 + 16 * v6, v9);
LABEL_9:
    if ( ++v5 >= *(Scene::getMesh(v2, v4) + 552) )
      goto LABEL_3;
  }
  v12 = 0;
  v13 = 0;
  while ( !String::equals(v26 + v12, v9) )
  {
    v11 = HIDWORD(v27);
    ++v13;
    v12 += 16;
    if ( v13 >= SHIDWORD(v27) )
      goto LABEL_17;
  }
  if ( v13 != -1 )
    goto LABEL_9;
  if ( !HIDWORD(v27) )
    goto LABEL_18;
LABEL_36:
  v19 = 0;
  v20 = v26;
  if ( !v26 )
    return v19;
LABEL_39:
  v22 = (v20 - 1);
  v21 = *(v20 - 1);
  if ( v21 )
  {
    v23 = 16 * v21;
    v24 = (v20 - 2);
    do
    {
      String::~String(&v24[v23]);
      v23 -= 16;
    }
    while ( v23 );
  }
  ___ZdaPv(v22);
  return v19;
}

//----- (0000000000968058) ----------------------------------------------------
void __fastcall Character3D::animStateChanged(__int64 a1, unsigned int a2, int a3, int a4, int a5)
{
  __int64 Animation; // x0
  int v11; // w1
  __int64 v12; // x22
  int v13; // w1
  __int64 v14; // x0
  __int64 v15; // x0
  float v16; // s0
  __int64 v17; // x0
  __int64 v18; // x0
  float v19; // s0
  __int64 v20; // x0

  if ( a2 <= 0x1D && ((1 << a2) & 0x2110828C) != 0 )
  {
    Animation = Animator::getAnimation(*(a1 + 8), a2);
    if ( Animation
      || a2 - 18 <= 6
      && (v11 = switch_table__ZN11Character3D16animStateChangedEiiii_75_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6601[a2 - 18],
          v11 != a2)
      && (Animation = Animator::getAnimation(*(a1 + 8), v11)) != 0 )
    {
      Animation::fadeOut(Animation, -1.0);
    }
  }
  switch ( a3 )
  {
    case 2:
    case 20:
      v12 = Animator::getAnimation(*(a1 + 8), a3);
      if ( v12 )
        goto LABEL_26;
      v13 = a3 - 18;
      if ( (a3 - 18) <= 2 )
        goto LABEL_16;
      return;
    case 3:
    case 7:
      v14 = *(a1 + 8);
      v13 = a3;
      goto LABEL_25;
    case 9:
    case 24:
      v12 = Animator::getAnimation(*(a1 + 8), a3);
      if ( v12 )
        goto LABEL_26;
      if ( (a3 - 18) > 6 )
        return;
      v13 = switch_table__ZN11Character3D16animStateChangedEiiii_75_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6601[a3 - 18];
      if ( v13 == a3 )
        return;
LABEL_16:
      v14 = *(a1 + 8);
LABEL_25:
      v12 = Animator::getAnimation(v14, v13);
      if ( v12 )
        goto LABEL_26;
      return;
    case 11:
      v15 = Animator::getAnimation(*(a1 + 8), 11);
      v16 = *(v15 + 60);
      v12 = v15;
      v17 = *(a1 + 8);
      if ( v16 <= 0.0 )
      {
        Animator::setNextAnimation(v17, 12, 0.0);
        if ( v12 )
          goto LABEL_26;
      }
      else
      {
        Animator::setDefaultAnimation(v17, 12);
        if ( v12 )
          goto LABEL_26;
      }
      return;
    case 13:
      v18 = Animator::getAnimation(*(a1 + 8), 13);
      v19 = *(v18 + 60);
      v12 = v18;
      v20 = *(a1 + 8);
      if ( v19 <= 0.0 )
      {
        Animator::setNextAnimation(v20, 14, 0.0);
        if ( !v12 )
          return;
      }
      else
      {
        Animator::setDefaultAnimation(v20, 14);
        if ( !v12 )
          return;
      }
LABEL_26:
      Animation::start(v12);
      Animation::fadeIn(v12, -1.0);
      if ( a5 >= 1 )
        Animation::setRunningTime(v12, a5 * 0.001);
      if ( a4 >= 1 )
        (*(*v12 + 16LL))(v12, a4 * 0.001);
      return;
    case 15:
      v14 = *(a1 + 8);
      v13 = 15;
      goto LABEL_25;
    case 29:
      v14 = *(a1 + 8);
      v13 = 29;
      goto LABEL_25;
    default:
      return;
  }
}
// 106D0E0: using guessed type _DWORD switch_table__ZN11Character3D16animStateChangedEiiii_75_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6601[7];

//----- (00000000009721EC) ----------------------------------------------------
// Alternative name is '_ZN11Character3DD1Ev'
void __fastcall Character3D::~Character3D(__int64 *a1)
{
  void *v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  int v6; // w20
  int v7; // w21
  __int64 MeshMaterial; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  void *v11; // x20
  __int64 v12; // x0

  Character3D::finishUpdateAnimation(a1);
  v2 = a1[32];
  if ( v2 )
  {
    ___ZNSt6__ndk16futureIvED1Ev(a1[32]);
    ___ZdlPv(v2);
  }
  v3 = a1[30];
  a1[32] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[31];
  a1[30] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = a1[3];
  a1[31] = 0;
  if ( Scene::getMeshCount((v5 + 104)) >= 1 )
  {
    v6 = 0;
    do
    {
      if ( *(Scene::getMesh((a1[3] + 104), v6) + 552) >= 1 )
      {
        v7 = 0;
        do
        {
          MeshMaterial = Scene::getMeshMaterial((a1[3] + 104), v6, v7);
          if ( MeshMaterial )
            (*(*MeshMaterial + 8LL))(MeshMaterial);
          ++v7;
        }
        while ( v7 < *(Scene::getMesh((a1[3] + 104), v6) + 552) );
      }
      ++v6;
    }
    while ( v6 < Scene::getMeshCount((a1[3] + 104)) );
  }
  v9 = a1[3];
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v10 = a1[4];
  a1[3] = 0;
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  v11 = a1[10];
  a1[4] = 0;
  if ( v11 )
  {
    RenderTarget::~RenderTarget(v11);
    ___ZdlPv(v11);
  }
  v12 = a1[1];
  a1[10] = 0;
  if ( v12 )
    (*(*v12 + 8LL))(v12);
  a1[1] = 0;
  String::~String((a1 + 34));
}
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);

//
// Group: preloadSkin
// Total functions: 1
//

//----- (0000000000929D88) ----------------------------------------------------
void __fastcall preloadSkin(_QWORD *a1, __int64 a2, char a3)
{
  void *IdleAnim; // x0
  void *WalkAnim; // x0
  void *PrimarySkillAnim; // x0
  void *SecondarySkillAnim; // x0
  void *RecoilAnim; // x0
  void *RecoilAnim2; // x0
  void *UltiRecoilAnim; // x0
  void *UltiRecoilAnim2; // x0
  void *ReloadingAnim; // x0
  void *PushbackAnim; // x0
  void *HappyAnim; // x0
  void *HappyLoopAnim; // x0
  void *SadAnim; // x0
  void *SadLoopAnim; // x0
  void *SignatureAnim; // x0
  void *HappyEnterAnim; // x0
  void *SadEnterAnim; // x0
  void *ProfileAnim; // x0
  void *IdleFace; // x0
  _QWORD *FaceByName; // x0
  _DWORD *FileName; // x0
  _DWORD *v26; // x21
  __int64 v27; // x21
  __int64 DamageEffect; // x0
  __int64 DeathEffect; // x0
  __int64 MeleeHitEffect; // x0
  __int64 LoopedEffect; // x0
  __int64 LoopedEffect2; // x0
  __int64 SpawnEffect; // x0
  __int64 AttackStartEffect; // x0
  __int64 ReloadEffect; // x0
  __int64 OutOfAmmoEffect; // x0
  __int64 DryFireEffect; // x0
  __int64 MoveEffect; // x0
  __int64 BoneEffect1; // x0
  __int64 BoneEffect2; // x0
  __int64 BoneEffect3; // x0
  __int64 BoneEffect4; // x0
  __int64 AreaEffect; // x0
  __int64 v44; // x20
  __int64 Effect; // x0
  _QWORD *EffectByName; // x0
  __int64 DeathAreaEffect; // x0
  __int64 v48; // x20
  __int64 v49; // x0
  _QWORD *v50; // x0
  _DWORD v51[4]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v52[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v53[2]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v54[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v55[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v56; // [xsp+58h] [xbp-28h]

  v56 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Character3D::preloadModel(a1, a2, a3 & 1);
  IdleAnim = LogicSkinConfData::getIdleAnim(*(a2 + 168));
  preloadAnimation(a1, IdleAnim, a2);
  WalkAnim = LogicSkinConfData::getWalkAnim(*(a2 + 168));
  preloadAnimation(a1, WalkAnim, a2);
  PrimarySkillAnim = LogicSkinConfData::getPrimarySkillAnim(*(a2 + 168));
  preloadAnimation(a1, PrimarySkillAnim, a2);
  SecondarySkillAnim = LogicSkinConfData::getSecondarySkillAnim(*(a2 + 168));
  preloadAnimation(a1, SecondarySkillAnim, a2);
  RecoilAnim = LogicSkinConfData::getRecoilAnim(*(a2 + 168));
  preloadAnimation(a1, RecoilAnim, a2);
  RecoilAnim2 = LogicSkinConfData::getRecoilAnim2(*(a2 + 168));
  preloadAnimation(a1, RecoilAnim2, a2);
  UltiRecoilAnim = LogicSkinConfData::getUltiRecoilAnim(*(a2 + 168));
  preloadAnimation(a1, UltiRecoilAnim, a2);
  UltiRecoilAnim2 = LogicSkinConfData::getUltiRecoilAnim2(*(a2 + 168));
  preloadAnimation(a1, UltiRecoilAnim2, a2);
  ReloadingAnim = LogicSkinConfData::getReloadingAnim(*(a2 + 168));
  preloadAnimation(a1, ReloadingAnim, a2);
  PushbackAnim = LogicSkinConfData::getPushbackAnim(*(a2 + 168));
  preloadAnimation(a1, PushbackAnim, a2);
  HappyAnim = LogicSkinConfData::getHappyAnim(*(a2 + 168));
  preloadAnimation(a1, HappyAnim, a2);
  HappyLoopAnim = LogicSkinConfData::getHappyLoopAnim(*(a2 + 168));
  preloadAnimation(a1, HappyLoopAnim, a2);
  SadAnim = LogicSkinConfData::getSadAnim(*(a2 + 168));
  preloadAnimation(a1, SadAnim, a2);
  SadLoopAnim = LogicSkinConfData::getSadLoopAnim(*(a2 + 168));
  preloadAnimation(a1, SadLoopAnim, a2);
  SignatureAnim = LogicSkinConfData::getSignatureAnim(*(a2 + 168));
  preloadAnimation(a1, SignatureAnim, a2);
  HappyEnterAnim = LogicSkinConfData::getHappyEnterAnim(*(a2 + 168));
  preloadAnimation(a1, HappyEnterAnim, a2);
  SadEnterAnim = LogicSkinConfData::getSadEnterAnim(*(a2 + 168));
  preloadAnimation(a1, SadEnterAnim, a2);
  ProfileAnim = LogicSkinConfData::getProfileAnim(*(a2 + 168));
  preloadAnimation(a1, ProfileAnim, a2);
  IdleFace = LogicSkinConfData::getIdleFace(*(a2 + 168));
  FaceByName = LogicDataTables::getFaceByName(IdleFace, a2);
  if ( FaceByName )
  {
    FileName = LogicFaceData::getFileName(FaceByName);
    if ( *FileName )
    {
      v26 = FileName;
      String::String(v51, "sc/");
      if ( String::endsWith(v51, "/") || String::startsWith(v26, "/") )
      {
        operator+(v51, v26, v52);
      }
      else if ( v51[0] )
      {
        operator+(v51, "/", v53);
        operator+(v53, v26, v52);
        String::~String(v53);
      }
      else
      {
        String::String(v52, v26);
      }
      ResourceListener::addFile(a1, v52, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
      String::~String(v52);
      String::~String(v51);
    }
  }
  v27 = *(*(a2 + 168) + 88LL);
  DamageEffect = LogicCharacterData::getDamageEffect(v27);
  preloadEffect(a1, DamageEffect);
  DeathEffect = LogicCharacterData::getDeathEffect(v27);
  preloadEffect(a1, DeathEffect);
  MeleeHitEffect = LogicCharacterData::getMeleeHitEffect(v27);
  preloadEffect(a1, MeleeHitEffect);
  LoopedEffect = LogicCharacterData::getLoopedEffect(v27);
  preloadEffect(a1, LoopedEffect);
  LoopedEffect2 = LogicCharacterData::getLoopedEffect2(v27);
  preloadEffect(a1, LoopedEffect2);
  SpawnEffect = LogicCharacterData::getSpawnEffect(v27);
  preloadEffect(a1, SpawnEffect);
  AttackStartEffect = LogicCharacterData::getAttackStartEffect(v27);
  preloadEffect(a1, AttackStartEffect);
  ReloadEffect = LogicCharacterData::getReloadEffect(v27);
  preloadEffect(a1, ReloadEffect);
  OutOfAmmoEffect = LogicCharacterData::getOutOfAmmoEffect(v27);
  preloadEffect(a1, OutOfAmmoEffect);
  DryFireEffect = LogicCharacterData::getDryFireEffect(v27);
  preloadEffect(a1, DryFireEffect);
  MoveEffect = LogicCharacterData::getMoveEffect(v27);
  preloadEffect(a1, MoveEffect);
  BoneEffect1 = LogicCharacterData::getBoneEffect1(v27, a2);
  preloadEffect(a1, BoneEffect1);
  BoneEffect2 = LogicCharacterData::getBoneEffect2(v27, a2);
  preloadEffect(a1, BoneEffect2);
  BoneEffect3 = LogicCharacterData::getBoneEffect3(v27, a2);
  preloadEffect(a1, BoneEffect3);
  BoneEffect4 = LogicCharacterData::getBoneEffect4(v27, a2);
  preloadEffect(a1, BoneEffect4);
  AreaEffect = LogicCharacterData::getAreaEffect(v27);
  if ( AreaEffect )
  {
    v44 = AreaEffect;
    Effect = LogicAreaEffectData::getEffect(AreaEffect);
    preloadEffect(a1, Effect);
    if ( *(v44 + 144) == 20 )
    {
      String::String(v54, "amber_def_ulti_oil");
      EffectByName = LogicDataTables::getEffectByName(v54, 0);
      preloadEffect(a1, EffectByName);
      String::~String(v54);
    }
  }
  DeathAreaEffect = LogicCharacterData::getDeathAreaEffect(v27);
  if ( DeathAreaEffect )
  {
    v48 = DeathAreaEffect;
    v49 = LogicAreaEffectData::getEffect(DeathAreaEffect);
    preloadEffect(a1, v49);
    if ( *(v48 + 144) == 20 )
    {
      String::String(v55, "amber_def_ulti_oil");
      v50 = LogicDataTables::getEffectByName(v55, 0);
      preloadEffect(a1, v50);
      String::~String(v55);
    }
  }
  preloadSkill(a1, *(v27 + 432));
  preloadSkill(a1, *(v27 + 440));
}

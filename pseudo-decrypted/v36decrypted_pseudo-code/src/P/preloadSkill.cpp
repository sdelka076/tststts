//
// Group: preloadSkill
// Total functions: 1
//

//----- (000000000073ACEC) ----------------------------------------------------
void __fastcall preloadSkill(__int64 a1, __int64 a2)
{
  __int64 UseEffect; // x0
  __int64 EndEffect; // x0
  __int64 AttackEffect; // x0
  __int64 LoopEffect; // x0
  __int64 LoopEffect2; // x0
  __int64 AreaEffectObject; // x0
  __int64 v10; // x21
  __int64 Effect; // x0
  _QWORD *EffectByName; // x0
  __int64 AreaEffectObject2; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  _QWORD *v16; // x0
  __int64 Projectile; // x0
  __int64 v18; // x20
  __int64 HitEffectEnv; // x0
  __int64 HitEffectChar; // x0
  __int64 MaxRangeReachedEffect; // x0
  __int64 CancelEffect; // x0
  __int64 TrailEffectData; // x0
  __int64 SpawnAreaEffect; // x0
  __int64 v25; // x21
  __int64 v26; // x0
  _QWORD *v27; // x0
  __int64 SpawnAreaEffect2; // x0
  __int64 v29; // x20
  __int64 v30; // x0
  _QWORD *v31; // x0
  _BYTE v32[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v33[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v34[16]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v35[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v36; // [xsp+48h] [xbp-28h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    UseEffect = LogicSkillData::getUseEffect(a2);
    preloadEffect(a1, UseEffect);
    EndEffect = LogicSkillData::getEndEffect(a2);
    preloadEffect(a1, EndEffect);
    AttackEffect = LogicSkillData::getAttackEffect(a2);
    preloadEffect(a1, AttackEffect);
    LoopEffect = LogicSkillData::getLoopEffect(a2);
    preloadEffect(a1, LoopEffect);
    LoopEffect2 = LogicSkillData::getLoopEffect2(a2);
    preloadEffect(a1, LoopEffect2);
    AreaEffectObject = LogicSkillData::getAreaEffectObject(a2);
    if ( AreaEffectObject )
    {
      v10 = AreaEffectObject;
      Effect = LogicAreaEffectData::getEffect(AreaEffectObject);
      preloadEffect(a1, Effect);
      if ( *(v10 + 144) == 20 )
      {
        String::String(v32, "amber_def_ulti_oil");
        EffectByName = LogicDataTables::getEffectByName(v32, 0);
        preloadEffect(a1, EffectByName);
        String::~String(v32);
      }
    }
    AreaEffectObject2 = LogicSkillData::getAreaEffectObject2(a2);
    if ( AreaEffectObject2 )
    {
      v14 = AreaEffectObject2;
      v15 = LogicAreaEffectData::getEffect(AreaEffectObject2);
      preloadEffect(a1, v15);
      if ( *(v14 + 144) == 20 )
      {
        String::String(v33, "amber_def_ulti_oil");
        v16 = LogicDataTables::getEffectByName(v33, 0);
        preloadEffect(a1, v16);
        String::~String(v33);
      }
    }
    Projectile = LogicSkillData::getProjectile(a2);
    if ( Projectile )
    {
      v18 = Projectile;
      HitEffectEnv = LogicProjectileData::getHitEffectEnv(Projectile);
      preloadEffect(a1, HitEffectEnv);
      HitEffectChar = LogicProjectileData::getHitEffectChar(v18);
      preloadEffect(a1, HitEffectChar);
      MaxRangeReachedEffect = LogicProjectileData::getMaxRangeReachedEffect(v18);
      preloadEffect(a1, MaxRangeReachedEffect);
      CancelEffect = LogicProjectileData::getCancelEffect(v18);
      preloadEffect(a1, CancelEffect);
      TrailEffectData = LogicProjectileData::getTrailEffectData(v18);
      preloadEffect(a1, TrailEffectData);
      SpawnAreaEffect = LogicProjectileData::getSpawnAreaEffect(v18);
      if ( SpawnAreaEffect )
      {
        v25 = SpawnAreaEffect;
        v26 = LogicAreaEffectData::getEffect(SpawnAreaEffect);
        preloadEffect(a1, v26);
        if ( *(v25 + 144) == 20 )
        {
          String::String(v34, "amber_def_ulti_oil");
          v27 = LogicDataTables::getEffectByName(v34, 0);
          preloadEffect(a1, v27);
          String::~String(v34);
        }
      }
      SpawnAreaEffect2 = LogicProjectileData::getSpawnAreaEffect2(v18);
      if ( SpawnAreaEffect2 )
      {
        v29 = SpawnAreaEffect2;
        v30 = LogicAreaEffectData::getEffect(SpawnAreaEffect2);
        preloadEffect(a1, v30);
        if ( *(v29 + 144) == 20 )
        {
          String::String(v35, "amber_def_ulti_oil");
          v31 = LogicDataTables::getEffectByName(v35, 0);
          preloadEffect(a1, v31);
          String::~String(v35);
        }
      }
    }
  }
}

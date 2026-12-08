//
// Group: LogicGamePlayUtil
// Total functions: 34
//

//----- (00000000002176B4) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::getEffectiveWeaponRange(__int64 a1, int a2)
{
  unsigned int v3; // w19
  __int64 Projectile; // x0
  __int64 v5; // x20
  __int64 SpawnAreaEffect2; // x0
  __int64 ChainedBullet; // x0
  __int64 SpawnAreaEffect; // x0
  int Radius; // w0
  __int64 v11; // x0
  int v12; // w21
  __int64 v13; // x0
  __int64 v14; // x0
  int v15; // w8

  v3 = 100 * (LogicSkillData::getCastingRangeTiles() + a2);
  Projectile = LogicSkillData::getProjectile(a1);
  if ( Projectile )
  {
    v5 = Projectile;
    if ( !(LogicProjectileData::getSpawnAreaEffect)() )
    {
      if ( LogicProjectileData::getChainedBullet(v5)
        && ((LogicProjectileData::executeChainOnNoHit(v5) & 1) != 0
         || (LogicProjectileData::executeChainAlways(v5) & 1) != 0) )
      {
        v3 += 100 * LogicProjectileData::getChainTravelDistance(v5);
        ChainedBullet = LogicProjectileData::getChainedBullet(v5);
        SpawnAreaEffect = LogicProjectileData::getSpawnAreaEffect(ChainedBullet);
        if ( !SpawnAreaEffect )
          return v3;
        Radius = LogicAreaEffectData::getRadius(SpawnAreaEffect);
      }
      else
      {
        Radius = LogicProjectileData::getRadius(v5);
      }
      v3 += Radius;
      return v3;
    }
    if ( *(LogicProjectileData::getSpawnAreaEffect(v5) + 104) || *(LogicProjectileData::getSpawnAreaEffect(v5) + 112) )
    {
      SpawnAreaEffect2 = LogicProjectileData::getSpawnAreaEffect(v5);
LABEL_6:
      v3 += 100 * LogicAreaEffectData::getBulletExplosionBulletDistance(SpawnAreaEffect2);
      return v3;
    }
    if ( LogicProjectileData::getSpawnAreaEffect2(v5)
      && (*(LogicProjectileData::getSpawnAreaEffect2(v5) + 104) || *(LogicProjectileData::getSpawnAreaEffect2(v5) + 112)) )
    {
      SpawnAreaEffect2 = LogicProjectileData::getSpawnAreaEffect2(v5);
      goto LABEL_6;
    }
    v11 = LogicProjectileData::getSpawnAreaEffect(v5);
    v12 = LogicAreaEffectData::getRadius(v11);
    v13 = LogicProjectileData::getSpawnAreaEffect2(v5);
    if ( v13 )
    {
      v14 = LogicProjectileData::getSpawnAreaEffect2(v5);
      LODWORD(v13) = LogicAreaEffectData::getRadius(v14);
    }
    if ( v12 <= v13 )
      v15 = v13;
    else
      v15 = v12;
    v3 += v15;
  }
  return v3;
}
// 26E648: using guessed type __int64 __fastcall LogicProjectileData::executeChainAlways(_QWORD);
// 2DAAA4: using guessed type __int64 __fastcall LogicProjectileData::getChainTravelDistance(_QWORD);
// 390584: using guessed type __int64 __fastcall LogicSkillData::getProjectile(_QWORD);
// 428988: using guessed type __int64 LogicSkillData::getCastingRangeTiles(void);
// 5D5E64: using guessed type __int64 __fastcall LogicProjectileData::getSpawnAreaEffect(_QWORD);
// 72E950: using guessed type __int64 __fastcall LogicAreaEffectData::getRadius(_QWORD);
// 877124: using guessed type __int64 __fastcall LogicProjectileData::getChainedBullet(_QWORD);
// 894608: using guessed type __int64 __fastcall LogicProjectileData::getSpawnAreaEffect2(_QWORD);
// 89D4B4: using guessed type __int64 __fastcall LogicProjectileData::executeChainOnNoHit(_QWORD);
// 8A6C1C: using guessed type __int64 __fastcall LogicAreaEffectData::getBulletExplosionBulletDistance(_QWORD);
// 8D1520: using guessed type __int64 __fastcall LogicProjectileData::getRadius(_QWORD);

//----- (00000000002D625C) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::getDistanceSquaredBetween(int a1, int a2, int a3, int a4)
{
  return ((a3 - a1) * (a3 - a1) + (a4 - a2) * (a4 - a2));
}

//----- (00000000002DA6BC) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::scaleVectorTo(int a1, int a2, int a3, int *a4)
{
  int v4; // w21
  int v7; // w20
  __int64 result; // x0

  v4 = a1;
  v7 = a2;
  result = LogicMath::sqrt((a1 * a1 + a2 * a2), a2);
  if ( result )
  {
    v4 = a3 * v4 / result;
    v7 = a3 * v7 / result;
  }
  *a4 = v4;
  a4[1] = v7;
  return result;
}
// 7DE0E4: using guessed type _QWORD LogicMath::sqrt(LogicMath *__hidden this, int);

//----- (00000000003AF36C) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::lerp(int a1, int a2, int a3)
{
  return ((a3 * a2 + (1000 - a3) * a1) / 1000);
}

//----- (00000000003EA6C8) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::getClosestWorldCollision(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        _DWORD *a6,
        int a7,
        char a8,
        char a9,
        char a10)
{
  unsigned int v15; // w20
  unsigned int v16; // w21
  int v17; // w23
  int v18; // w24
  int v19; // w22
  int v20; // w20
  int v21; // w23
  int v22; // w21
  int v23; // w9
  int v24; // w28
  int i; // w8
  bool v26; // cc
  int v27; // w19
  int v28; // w27
  int v29; // w24
  __int64 *Tile; // x0
  __int64 *v31; // x21
  __int64 v32; // x0
  int v33; // w0
  __int64 v34; // x25
  int v35; // w20
  int v36; // w8
  __int64 v37; // x22
  int CollisionMargin; // w26
  int v39; // w21
  __int64 *v40; // x0
  int v41; // w27
  int v42; // w25
  __int64 *v43; // x0
  int v44; // w20
  __int64 *v45; // x0
  int v46; // w26
  __int64 v47; // x20
  int v48; // w4
  int v49; // w20
  __int64 *v50; // x0
  unsigned int v51; // w0
  int v52; // w9
  int v53; // w10
  int v55; // [xsp+1Ch] [xbp-C4h]
  int v56; // [xsp+20h] [xbp-C0h]
  int v57; // [xsp+24h] [xbp-BCh]
  int v58; // [xsp+28h] [xbp-B8h]
  int v59; // [xsp+2Ch] [xbp-B4h]
  unsigned int v61; // [xsp+38h] [xbp-A8h]
  int v62; // [xsp+40h] [xbp-A0h]
  int v63; // [xsp+44h] [xbp-9Ch]
  int v64; // [xsp+48h] [xbp-98h]
  int v65; // [xsp+4Ch] [xbp-94h]
  int v66; // [xsp+50h] [xbp-90h]
  int v67; // [xsp+54h] [xbp-8Ch]
  int v68; // [xsp+58h] [xbp-88h]
  int v69; // [xsp+5Ch] [xbp-84h]
  int v70; // [xsp+60h] [xbp-80h]
  int v71; // [xsp+64h] [xbp-7Ch]
  int v72; // [xsp+68h] [xbp-78h]
  int v73; // [xsp+6Ch] [xbp-74h]
  int v74; // [xsp+70h] [xbp-70h]
  _QWORD v77[2]; // [xsp+80h] [xbp-60h] BYREF

  v77[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v15 = LogicTileMap::logicToPathFinderTile(a1) / 3;
  v16 = LogicTileMap::logicToPathFinderTile(a2) / 3;
  v70 = a3;
  v71 = a4;
  v17 = LogicTileMap::logicToPathFinderTile(a3) / 3;
  v18 = LogicTileMap::logicToPathFinderTile(a4) / 3;
  v19 = LogicMath::min(v15, v17) - 1;
  v20 = LogicMath::max(v15, v17);
  v21 = LogicMath::min(v16, v18);
  v22 = LogicMath::max(v16, v18);
  LogicVector2::LogicVector2(v77);
  if ( v19 <= v20 + 1 )
  {
    v23 = v22 + 1;
    v24 = v21 - 1;
    v61 = 0;
    v72 = v22;
    v69 = a2;
    v58 = v21;
    v59 = v20;
    v55 = 300 * v21 + 95;
    v56 = v22 + 1;
    v67 = 999999999;
    v68 = a1;
    v57 = v21 - 1;
    if ( v21 - 1 <= v22 + 1 )
      goto LABEL_8;
LABEL_4:
    for ( i = v19 + 1; ; i = v66 )
    {
      v26 = v19 <= v20;
      v19 = i;
      if ( !v26 )
        break;
      if ( v24 > v23 )
        goto LABEL_4;
LABEL_8:
      v27 = v55;
      v28 = v72;
      v64 = v19 - 1;
      v65 = 300 * v19;
      v62 = 300 * v19 + 395;
      v63 = 300 * v19 - 95;
      v66 = v19 + 1;
      v74 = v19;
      do
      {
        v29 = v21 - 1;
        Tile = LogicTileMap::getTile(a5, v19, v21 - 1);
        if ( Tile )
        {
          v31 = Tile;
          v32 = *Tile;
          v33 = (a8 & 1) != 0 ? LogicTileData::blocksProjectiles(v32) : LogicTileData::blocksMovement(v32);
          v34 = *v31;
          v35 = v33;
          if ( (LogicTileData::blocksMovement(*v31) & 1) != 0 && (LogicTileData::blocksProjectiles(v34) & 1) == 0 )
            v36 = LogicTileData::isDestructibleWithPiercing(v34) ^ 1;
          else
            v36 = 0;
          if ( (v35 & (a7 | ~v36) & 1) != 0 && (a9 & 1) == 0
            || (a9 & 1) != 0
            && (v47 = *v31, (LogicTileData::blocksMovement(*v31) & 1) != 0)
            && (LogicTileData::blocksProjectiles(v47) & 1) != 0
            && (LogicTileData::isDestructibleWithPiercing(v47) & 1) == 0 )
          {
            if ( (LogicTileData::isDestructibleAny(*v31) & 1) == 0
              || (LogicTileData::isDestructibleAny(*v31) & 1) != 0
              && (LogicTileData::blocksProjectiles(*v31) & 1) == 0
              && (LogicTileData::blocksMovement(*v31) & 1) == 0
              || (a10 & 1) != 0 )
            {
              v37 = a5;
              if ( (a8 & 1) != 0 )
              {
                CollisionMargin = LogicTileData::getCollisionMargin(*v31);
                v39 = CollisionMargin + 1;
                v73 = CollisionMargin + v65;
                v40 = LogicTileMap::getTile(v37, v64, v29);
                if ( !v40 || (LogicTileData::blocksProjectiles(*v40) & 1) != 0 )
                  v73 -= v39;
                v41 = CollisionMargin + 300 * v24;
                v42 = CollisionMargin + v65 - 2 * CollisionMargin + 300;
                v43 = LogicTileMap::getTile(v37, v66, v29);
                if ( !v43 || (LogicTileData::blocksProjectiles(*v43) & 1) != 0 )
                  v42 += v39;
                v44 = v41 - 2 * CollisionMargin;
                v45 = LogicTileMap::getTile(v37, v74, v21 - 2);
                if ( v45 && (LogicTileData::blocksProjectiles(*v45) & 1) == 0 )
                  v46 = CollisionMargin + v27 - 395;
                else
                  v46 = v41 - v39;
                v49 = v44 + 300;
                v50 = LogicTileMap::getTile(v37, v74, v21);
                if ( v50 && (LogicTileData::blocksProjectiles(*v50) & 1) == 0 )
                {
                  v48 = v73;
                }
                else
                {
                  v48 = v73;
                  v49 += v39;
                }
              }
              else
              {
                v42 = v62;
                v48 = v63;
                v46 = v27 - 490;
                v49 = v27;
              }
              v51 = LogicGamePlayUtil::lineSegmentIntersectsRectangle(v68, v69, v70, v71, v48, v46, v42, v49, v77);
              if ( v51 )
              {
                v52 = HIDWORD(v77[0]);
                a5 = v37;
                v19 = v74;
                v53 = (LODWORD(v77[0]) - v68) * (LODWORD(v77[0]) - v68) + (v52 - v69) * (v52 - v69);
                v28 = v72;
                if ( v53 < v67 )
                {
                  *a6 = v77[0];
                  a6[1] = v52;
                  v67 = v53;
                  v61 = v51;
                }
              }
              else
              {
                a5 = v37;
                v19 = v74;
                v28 = v72;
              }
            }
          }
        }
        ++v24;
        ++v21;
        v27 += 300;
      }
      while ( v29 <= v28 );
      v21 = v58;
      v20 = v59;
      v23 = v56;
      v24 = v57;
    }
  }
  else
  {
    return 0;
  }
  return v61;
}

//----- (0000000000403FEC) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::isJumpCharge(int a1)
{
  if ( (a1 - 2) > 9 )
    return 0;
  else
    return (0x293u >> (a1 - 2)) & 1;
}

//----- (0000000000407718) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::getClosestPassableSpot(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int *a5,
        char a6)
{
  unsigned int v12; // w21
  unsigned int v13; // w0
  unsigned int v14; // w23
  unsigned int v15; // w27
  unsigned int v16; // w21
  unsigned int v17; // w25
  __int64 v18; // x0
  int v19; // w21
  int v20; // w24
  int v21; // w25
  int v22; // w0
  int v23; // w8
  unsigned int v24; // w23
  char v25; // w28
  int v26; // w27
  int v27; // w20
  unsigned int v28; // w19
  int v29; // w23
  int v30; // w10
  int v31; // w8
  int v32; // w9
  bool v33; // cc
  int v34; // w8
  bool v35; // w8
  unsigned int v36; // w19
  unsigned int v37; // w26
  __int64 v38; // x27
  int v39; // w22
  __int64 *v40; // x21
  __int64 v41; // x21
  unsigned int *v43; // [xsp+8h] [xbp-A8h]
  int v44; // [xsp+14h] [xbp-9Ch]
  unsigned int v45; // [xsp+18h] [xbp-98h]
  unsigned int v46; // [xsp+1Ch] [xbp-94h]
  int v47; // [xsp+24h] [xbp-8Ch]
  char v48; // [xsp+28h] [xbp-88h]
  int v49; // [xsp+2Ch] [xbp-84h]
  unsigned int v50; // [xsp+30h] [xbp-80h]
  int v51; // [xsp+34h] [xbp-7Ch]
  int v52; // [xsp+40h] [xbp-70h]
  int v53; // [xsp+44h] [xbp-6Ch]
  int v54; // [xsp+48h] [xbp-68h]
  int v55; // [xsp+50h] [xbp-60h]
  unsigned int v56; // [xsp+54h] [xbp-5Ch]
  unsigned int v57; // [xsp+58h] [xbp-58h]
  int v58; // [xsp+5Ch] [xbp-54h]

  *a5 = a2;
  a5[1] = a3;
  v12 = LogicTileMap::logicToPathFinderTile(a2);
  v13 = LogicTileMap::logicToPathFinderTile(a3);
  if ( (LogicTileMap::isPassablePathFinder(a4, a1, v12, v13, 0, 0) & 1) != 0 )
    return 1;
  v14 = *(a4 + 144);
  v15 = *(a4 + 148);
  v16 = LogicTileMap::logicToTile(a2);
  v17 = LogicTileMap::logicToTile(a3);
  v18 = v16;
  v19 = v14;
  v20 = LogicMath::clamp(v18, 0, v14 - 1);
  v21 = LogicMath::clamp(v17, 0, v15 - 1);
  v55 = v15;
  v22 = LogicMath::max(v14, v15);
  if ( (a6 & 1) != 0 )
    v23 = 5;
  else
    v23 = 0;
  v44 = v22;
  v45 = v23;
  if ( v22 >= 1 )
  {
    v54 = -1;
    v24 = 0;
    v25 = a6 ^ 1;
    v26 = v21 - 1;
    v52 = 99999999;
    v43 = a5;
    v53 = -1;
    v46 = 0;
    v49 = v19;
    v50 = a1;
    v48 = a6 ^ 1;
    while ( 1 )
    {
      v27 = v20 - v24;
      v47 = v24 + v20;
      if ( (v20 - v24) <= (v24 + v20) )
      {
        v51 = v21 - v24;
        v58 = v24 + v21;
        v56 = v24;
        do
        {
          if ( v51 <= v58 )
          {
            v28 = v46;
            v57 = v27 - v20;
            if ( v27 < 0 )
            {
              do
              {
                if ( LogicMath::abs(v57) != v24 )
                  LogicMath::abs(v28);
                ++v28;
              }
              while ( (v26 + v28) < v58 );
            }
            else
            {
              v29 = v51;
              do
              {
                v35 = LogicMath::abs(v57) == v56 || LogicMath::abs((v29 - v21)) == v56;
                if ( v29 < v55
                  && v27 < v19
                  && v29 >= 0
                  && v35
                  && (LogicTileMap::isPassablePathFinder(a4, a1, (3 * v27 + 1), (3 * v29 + 1), 0, 0) & 1) != 0 )
                {
                  v30 = v57 * v57 + (v29 - v21) * (v29 - v21);
                  if ( !((v27 == v20 && v29 == v21) | v25 & 1) )
                  {
                    v36 = v29;
                    v37 = v27;
                    do
                    {
                      v38 = a4;
                      v39 = LogicMath::abs(v20 - v37);
                      if ( v39 <= LogicMath::abs(v21 - v36) )
                        v36 += LogicMath::sign(v21 - v36);
                      else
                        v37 += LogicMath::sign(v20 - v37);
                      a4 = v38;
                      v40 = LogicTileMap::getTile(v38, v37, v36);
                      if ( LogicTileData::getDynamicCode(*v40) <= 0 )
                      {
                        v41 = *v40;
                        if ( (LogicTileData::blocksMovement(v41) & 1) == 0
                          || (LogicTileData::blocksProjectiles(v41) & 1) != 0
                          || (LogicTileData::isDestructibleWithPiercing(v41) & 1) != 0 )
                        {
                          v19 = v49;
                          a1 = v50;
                          v25 = v48;
                          v30 = 10 * (v57 * v57 + (v29 - v21) * (v29 - v21));
                          goto LABEL_19;
                        }
                      }
                    }
                    while ( v20 != v37 || v21 != v36 );
                    v19 = v49;
                    a1 = v50;
                    v25 = v48;
                    v30 = v57 * v57 + (v29 - v21) * (v29 - v21);
                  }
LABEL_19:
                  v32 = v52;
                  v31 = v53;
                  v33 = v30 < v52;
                  if ( v30 < v52 )
                    v31 = v29;
                  v53 = v31;
                  v34 = v54;
                  if ( v30 < v52 )
                    v32 = v30;
                  v52 = v32;
                  if ( v33 )
                    v34 = v27;
                  v54 = v34;
                }
                v33 = v29++ < v58;
              }
              while ( v33 );
            }
          }
          v26 = v21 - 1;
          v24 = v56;
          v33 = v27++ < v47;
        }
        while ( v33 );
      }
      if ( v24 >= v45 && v54 != -1 )
        break;
      ++v24;
      --v46;
      if ( v24 == v44 )
        return 0;
    }
    *v43 = LogicTileMap::pathFinderTileToLogic((3 * v54 + 1), 0);
    v43[1] = LogicTileMap::pathFinderTileToLogic((3 * v53 + 1), 0);
    return 1;
  }
  return 0;
}
// 195D08: using guessed type __int64 __fastcall ZN9LogicMath3maxEii(_QWORD, _QWORD);
// 19D8B4: using guessed type __int64 __fastcall ZN12LogicTileMap21pathFinderTileToLogicEib(_QWORD, _QWORD);
// 2BEAB0: using guessed type __int64 __fastcall ZNK12LogicTileMap20isPassablePathFinderEiiibb(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 3F39F8: using guessed type __int64 __fastcall ZNK13LogicTileData26isDestructibleWithPiercingEv(_QWORD);
// 3F6634: using guessed type __int64 __fastcall ZNK13LogicTileData17blocksProjectilesEv(_QWORD);
// 513160: using guessed type __int64 __fastcall ZN9LogicMath3absEi(_QWORD);
// 55D7A8: using guessed type __int64 __fastcall ZN9LogicMath5clampEiii(_QWORD, _QWORD, _QWORD);
// 67359C: using guessed type __int64 __fastcall ZN12LogicTileMap21logicToPathFinderTileEi(_QWORD);
// 6D0860: using guessed type __int64 __fastcall ZNK12LogicTileMap7getTileEii(_QWORD, _QWORD, _QWORD);
// 868CF0: using guessed type __int64 __fastcall ZNK13LogicTileData14blocksMovementEv(_QWORD);
// 86AD98: using guessed type __int64 __fastcall ZN9LogicMath4signEi(_QWORD);
// 8A7528: using guessed type __int64 __fastcall ZN12LogicTileMap11logicToTileEi(_QWORD);

//----- (0000000000411B6C) ----------------------------------------------------
float __fastcall LogicGamePlayUtil::weaponSpreadToAngleRad(int a1)
{
  return a1 * 0.008;
}

//----- (0000000000498528) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::getClosestAnyCollisionWithWidth(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        _DWORD *a6,
        char a7,
        char a8,
        char a9,
        char a10)
{
  int v10; // w20
  int v11; // w21
  int RotatedX; // w27
  int RotatedY; // w28
  int v19; // w0
  unsigned int ClosestWorldCollision; // w21
  unsigned int v21; // w0
  int v22; // w9
  char v23; // w24
  int v24; // w23
  char v25; // w24
  unsigned int v26; // w22
  unsigned int v27; // w0
  char v28; // w10
  unsigned int v29; // w11
  int v30; // w12
  int v31; // w24
  int v32; // w23
  int v33; // w0
  int v35; // [xsp+14h] [xbp-ACh]
  char v36; // [xsp+28h] [xbp-98h]
  __int64 v40; // [xsp+48h] [xbp-78h] BYREF
  __int64 v41; // [xsp+50h] [xbp-70h] BYREF
  __int64 v42; // [xsp+58h] [xbp-68h] BYREF
  _QWORD v43[2]; // [xsp+60h] [xbp-60h] BYREF

  v10 = a3 - a1;
  v11 = a4 - a2;
  v43[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  RotatedX = LogicMath::getRotatedX(a3 - a1, a4 - a2, 90);
  RotatedY = LogicMath::getRotatedY(v10, v11, 90);
  v19 = LogicMath::sqrtApproximate(RotatedX, RotatedY);
  if ( v19 >= 1 )
  {
    RotatedX = 50 * RotatedX / v19;
    RotatedY = 50 * RotatedY / v19;
  }
  LogicVector2::LogicVector2(&v40);
  v36 = a7;
  v40 = -1;
  ClosestWorldCollision = LogicGamePlayUtil::getClosestWorldCollision(
                            a1,
                            a2,
                            a3,
                            a4,
                            a5,
                            a6,
                            a7 & 1,
                            a8 & 1,
                            a9 & 1,
                            a10 & 1);
  LogicVector2::LogicVector2(&v41);
  v41 = -1;
  LogicGamePlayUtil::getClosestLevelBorderCollision(a1, a2, a3, a4, a5, a8 & 1, &v41);
  if ( *a6 == -1 )
  {
    if ( v41 == -1 )
    {
      v23 = a8;
      ClosestWorldCollision = 0;
    }
    else
    {
      *a6 = v41;
      v23 = a8;
      ClosestWorldCollision = v21;
    }
  }
  else if ( v41 == -1 )
  {
    v23 = a8;
  }
  else
  {
    v22 = HIDWORD(v41);
    v23 = a8;
    if ( (*a6 - a1) * (*a6 - a1) + (a6[1] - a2) * (a6[1] - a2) >= ((v41 - a1) * (v41 - a1)
                                                                 + (HIDWORD(v41) - a2) * (HIDWORD(v41) - a2)) )
    {
      ClosestWorldCollision = v21;
      *a6 = v41;
      a6[1] = v22;
    }
  }
  v35 = a4;
  v24 = RotatedY + a4;
  v25 = v23 & 1;
  v26 = LogicGamePlayUtil::getClosestWorldCollision(
          RotatedX + a1,
          RotatedY + a2,
          RotatedX + a3,
          v24,
          a5,
          &v40,
          v36 & 1,
          v25,
          a9 & 1,
          a10 & 1);
  LogicVector2::LogicVector2(&v42);
  v42 = -1;
  LogicGamePlayUtil::getClosestLevelBorderCollision(RotatedX + a1, RotatedY + a2, RotatedX + a3, v24, a5, v25, &v42);
  if ( v40 == -1 )
  {
    if ( v42 == -1 )
    {
      v26 = 0;
    }
    else
    {
      v26 = v27;
      v40 = v42;
    }
  }
  else if ( v42 != -1 )
  {
    v28 = v36;
    v29 = ClosestWorldCollision;
    v30 = v35;
    if ( (v40 - (RotatedX + a1)) * (v40 - (RotatedX + a1))
       + (HIDWORD(v40) - (RotatedY + a2)) * (HIDWORD(v40) - (RotatedY + a2)) >= ((v42 - (RotatedX + a1))
                                                                               * (v42 - (RotatedX + a1))
                                                                               + (HIDWORD(v42) - (RotatedY + a2))
                                                                               * (HIDWORD(v42) - (RotatedY + a2))) )
    {
      v26 = v27;
      v40 = v42;
    }
    if ( ClosestWorldCollision == v26 )
      return v29;
    goto LABEL_21;
  }
  v28 = v36;
  v29 = ClosestWorldCollision;
  v30 = v35;
  if ( ClosestWorldCollision == v26 )
    return v29;
LABEL_21:
  v31 = v30 - RotatedY;
  v32 = LogicGamePlayUtil::getClosestWorldCollision(
          a1 - RotatedX,
          a2 - RotatedY,
          a3 - RotatedX,
          v30 - RotatedY,
          a5,
          &v40,
          v28 & 1,
          a8 & 1,
          a9 & 1,
          a10 & 1);
  LogicVector2::LogicVector2(v43);
  v43[0] = -1;
  LogicGamePlayUtil::getClosestLevelBorderCollision(a1 - RotatedX, a2 - RotatedY, a3 - RotatedX, v31, a5, a8 & 1, v43);
  if ( v40 == -1 )
  {
    if ( LODWORD(v43[0]) == -1 )
    {
      v29 = ClosestWorldCollision;
      if ( !v26 )
        return v26;
    }
    else
    {
      v29 = ClosestWorldCollision;
      v40 = v43[0];
      if ( v26 == v33 )
        return v26;
    }
    return v29;
  }
  if ( LODWORD(v43[0]) == -1 )
  {
    v29 = ClosestWorldCollision;
    if ( v26 == v32 )
      return v26;
    return v29;
  }
  v29 = ClosestWorldCollision;
  if ( (v40 - (a1 - RotatedX)) * (v40 - (a1 - RotatedX))
     + (HIDWORD(v40) - (a2 - RotatedY)) * (HIDWORD(v40) - (a2 - RotatedY)) >= ((LODWORD(v43[0]) - (a1 - RotatedX))
                                                                             * (LODWORD(v43[0]) - (a1 - RotatedX))
                                                                             + (HIDWORD(v43[0]) - (a2 - RotatedY))
                                                                             * (HIDWORD(v43[0]) - (a2 - RotatedY))) )
  {
    v32 = v33;
    v40 = v43[0];
  }
  if ( v26 != v32 )
    return v29;
  return v26;
}
// 4986BC: variable 'v21' is possibly undefined
// 4987E0: variable 'v27' is possibly undefined
// 498900: variable 'v33' is possibly undefined

//----- (0000000000513714) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::getClosestAnyCollision(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        _DWORD *a6,
        char a7,
        char a8,
        char a9,
        char a10)
{
  char v10; // w26
  unsigned int ClosestWorldCollision; // w21
  unsigned int v18; // w0
  int v19; // w9
  _QWORD v21[2]; // [xsp+10h] [xbp-60h] BYREF

  v10 = a8 & 1;
  v21[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ClosestWorldCollision = LogicGamePlayUtil::getClosestWorldCollision(
                            a1,
                            a2,
                            a3,
                            a4,
                            a5,
                            a6,
                            a7 & 1,
                            a8 & 1,
                            a9 & 1,
                            a10 & 1);
  LogicVector2::LogicVector2(v21);
  v21[0] = -1;
  LogicGamePlayUtil::getClosestLevelBorderCollision(a1, a2, a3, a4, a5, v10, v21);
  if ( *a6 == -1 )
  {
    if ( LODWORD(v21[0]) == -1 )
      return 0;
    *a6 = v21[0];
    return v18;
  }
  if ( LODWORD(v21[0]) != -1 )
  {
    v19 = HIDWORD(v21[0]);
    if ( (*a6 - a1) * (*a6 - a1) + (a6[1] - a2) * (a6[1] - a2) >= ((LODWORD(v21[0]) - a1) * (LODWORD(v21[0]) - a1)
                                                                 + (HIDWORD(v21[0]) - a2) * (HIDWORD(v21[0]) - a2)) )
    {
      *a6 = v21[0];
      a6[1] = v19;
      return v18;
    }
  }
  return ClosestWorldCollision;
}
// 513818: variable 'v18' is possibly undefined

//----- (000000000054E024) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::canUseFastTravel(__int64 result)
{
  __int64 v1; // x19
  __int64 CharacterData; // x0

  if ( result )
  {
    v1 = result;
    CharacterData = LogicCharacterServer::getCharacterData(result);
    if ( LogicCharacterData::isHero(CharacterData) )
      return 1;
    else
      return LogicCharacterServer::isPet(v1);
  }
  return result;
}
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);

//----- (0000000000565104) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::getClosestPathfinderCollision(
        char a1,
        int a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        int *a7,
        char a8,
        char a9)
{
  int v16; // w26
  int v17; // w24
  int v18; // w23
  int v19; // w0
  char FirstCollisionOnLine; // w20
  int v21; // w0
  int v22; // w8
  int v23; // w0

  v16 = LogicTileMap::logicToPathFinderTile(a2);
  v17 = LogicTileMap::logicToPathFinderTile(a3);
  v18 = LogicTileMap::logicToPathFinderTile(a4);
  v19 = LogicTileMap::logicToPathFinderTile(a5);
  FirstCollisionOnLine = LogicPathFinder::getFirstCollisionOnLine(a6, a1, v16, v17, v18, v19, 0, a8 & 1, a9 & 1, a7);
  if ( (FirstCollisionOnLine & 1) != 0 )
  {
    v21 = LogicTileMap::pathFinderTileToLogic(*a7, 0);
    v22 = a7[1];
    *a7 = v21;
    v23 = LogicTileMap::pathFinderTileToLogic(v22, 0);
  }
  else
  {
    v23 = -1;
    *a7 = -1;
  }
  a7[1] = v23;
  return FirstCollisionOnLine & 1;
}

//----- (00000000005C621C) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::isTargetedJumpCharge(int a1)
{
  if ( (a1 - 2) > 9 )
    return 0;
  else
    return (0x213u >> (a1 - 2)) & 1;
}

//----- (00000000005D2EB4) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::isBallOnPathToGoal(__int64 a1, __int64 a2)
{
  __int64 v2; // x22
  __int64 v5; // x23
  int v6; // w21
  int v7; // w25
  __int64 LogicBattleModeServer; // x0
  __int64 Player; // x0
  int v10; // w9

  v2 = *(a1 + 172);
  if ( v2 < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(a1 + 876);
    v7 = *(*(a1 + 160) + 4 * v5);
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
    Player = LogicBattleModeServer::getPlayer(LogicBattleModeServer, v6);
    if ( Player )
    {
      v10 = *(Player + 12);
      if ( !v10 && v7 <= LogicBattleModeServer::DIST_FROM_TOP_AND_BOT_GOAL )
        break;
      if ( v10 == 1 && v7 >= *(a2 + 156) - LogicBattleModeServer::DIST_FROM_TOP_AND_BOT_GOAL )
        break;
    }
    if ( v2 == ++v5 )
      return 0;
  }
  return 1;
}
// D91AA4: using guessed type int LogicBattleModeServer::DIST_FROM_TOP_AND_BOT_GOAL;

//----- (00000000005EB17C) ----------------------------------------------------
float __fastcall LogicGamePlayUtil::tweenCubicEaseOut(float a1, float a2, float a3)
{
  return a2 + (((((a1 + -1.0) * (a1 + -1.0)) * (a1 + -1.0)) + 1.0) * (a3 - a2));
}

//----- (00000000005FBE54) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::getPlayerCountWithGameModeVariation(int a1)
{
  int v1; // w8

  v1 = a1 - 6;
  if ( (a1 - 6) < 0xA && ((0x30Du >> v1) & 1) != 0 )
    return *&switch_table__ZN17LogicGamePlayUtil35getPlayerCountWithGameModeVariationEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12247[4 * v1];
  if ( (LogicGameModeUtil::isTypeOfBossFight(a1) & 1) != 0 )
    return LogicBattleModeServer::RAID_BOSS_PLAYER_COUNT;
  return 6;
}
// E08ABC: using guessed type int LogicBattleModeServer::RAID_BOSS_PLAYER_COUNT;

//----- (000000000064D16C) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::getDistanceBetween(int a1, int a2, int a3, int a4)
{
  return LogicMath::sqrt((a3 - a1) * (a3 - a1) + (a4 - a2) * (a4 - a2));
}

//----- (000000000066EB28) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::getKillerIndexToSpectate(__int64 a1, __int64 **a2)
{
  __int64 v2; // x9
  unsigned int v3; // w8
  __int64 *v4; // x10
  int v5; // w11
  __int64 *v6; // x12
  __int64 v7; // x13
  __int64 v8; // x14
  __int64 *v9; // x8
  __int64 v10; // x10

  v2 = *(a2 + 3);
  if ( v2 >= 1 )
  {
    v3 = *(a1 + 208);
    v4 = *a2;
    v5 = 0;
    while ( 1 )
    {
      v6 = *a2;
      v7 = *(a2 + 3);
      v8 = *v4;
      if ( *v4 )
      {
LABEL_7:
        if ( *(v8 + 8) == v3 )
        {
          if ( *(v8 + 64) )
            return v3;
          v3 = *(v8 + 208);
          goto LABEL_3;
        }
      }
      while ( 1 )
      {
        --v7;
        ++v6;
        if ( !v7 )
          break;
        v8 = *v6;
        if ( *v6 )
          goto LABEL_7;
      }
LABEL_3:
      if ( ++v5 == v2 )
      {
        v9 = *a2;
        v10 = **a2;
        if ( v10 )
          goto LABEL_13;
        while ( 1 )
        {
          --v2;
          ++v9;
          if ( !v2 )
            break;
          v10 = *v9;
          if ( *v9 )
          {
LABEL_13:
            if ( *(v10 + 12) != *(a1 + 12) && *(v10 + 64) )
              return *(v10 + 8);
          }
        }
        return 0xFFFFFFFFLL;
      }
    }
  }
  return 0xFFFFFFFFLL;
}
// 66EB94: conditional instruction was optimized away because w9.4>=1

//----- (000000000069E5B0) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::calculatePercentDamage(
        int a1,
        unsigned int a2,
        char a3,
        int a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  __int64 CharacterData; // x26
  __int64 LogicBattleModeServer; // x0
  int v16; // w8
  int v17; // w8

  CharacterData = LogicCharacterServer::getCharacterData(a7);
  if ( LogicCharacterData::isHero(CharacterData)
    && (LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a7),
        !LogicGameModeUtil::isBigGameBoss(*(LogicBattleModeServer + 236), a7))
    || LogicCharacterData::isTrainingDummy(CharacterData) && !LogicCharacterData::isDummyBoss(CharacterData) )
  {
    if ( (a3 & 1) != 0 )
      v16 = a7[46];
    else
      v16 = a7[46] * a7[44] / a7[45];
    v17 = (((v16 * a1) * 0.01) + 0.5) * a4 / 100 + (((v16 * a1) * 0.01) + 0.5);
    a2 = v17 - v17 * a5 / 100;
  }
  return LogicMath::max(a2, a6 * a4 / 100 + a6 - (a6 * a4 / 100 + a6) * a5 / 100);
}
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);

//----- (00000000006DE64C) ----------------------------------------------------
float __fastcall LogicGamePlayUtil::radToDeg(float a1)
{
  return a1 * 57.296;
}

//----- (00000000006E4884) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::getRangeAddSubtiles(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  __int64 result; // x0
  __int64 v11; // x21

  if ( a1 && *(a1 + 856) || a2 && *(a2 + 232) )
    return 0;
  if ( (a5 & 1) != 0 )
  {
    if ( a1 )
    {
      result = LogicCharacterServer::getCardValueForPassive();
      if ( (result & 0x80000000) == 0 )
        return result;
    }
    else
    {
      result = LogicPlayer::getCardValueForPassive(a3, 35, 1);
      if ( (result & 0x80000000) == 0 )
        return result;
    }
    if ( a1 )
    {
      result = LogicCharacterServer::getCardValueForPassive();
      if ( (result & 0x80000000) == 0 )
        return result;
    }
    else
    {
      result = LogicPlayer::getCardValueForPassive(a3, 106, 1);
      if ( (result & 0x80000000) == 0 )
        return result;
    }
    goto LABEL_36;
  }
  if ( a2 && *(a2 + 332) > 1 )
    return 6;
  if ( a1 )
  {
    if ( LogicCharacterServer::getPowerLevel() > 1 )
      return 6;
    result = LogicCharacterServer::getCardValueForPassive();
    if ( (result & 0x80000000) == 0 )
      return result;
  }
  else
  {
    result = LogicPlayer::getCardValueForPassive(a3, 37, 1);
    if ( (result & 0x80000000) == 0 )
      return result;
  }
  if ( a1 && (LogicCharacterServer::isChargeUpReady() & 1) != 0 )
  {
LABEL_28:
    result = LogicCharacterServer::getCardValueForPassive();
    if ( (result & 0x80000000) == 0 )
      return result;
    goto LABEL_29;
  }
  if ( a2 && LogicCharacterClient::isAttackChargedUp(a2) )
  {
    if ( !a1 )
    {
      result = LogicPlayer::getCardValueForPassive(a3, 64, 1);
      if ( (result & 0x80000000) == 0 )
        return result;
      goto LABEL_29;
    }
    goto LABEL_28;
  }
LABEL_29:
  if ( a3 )
  {
    v11 = *(a3 + 264);
    if ( v11 )
    {
      if ( *(v11 + 40) && *(v11 + 20) == 23 )
      {
        if ( LogicAccessoryData::getSubType(*v11) == 1 )
          return LogicAccessoryData::getCustomValue2(*v11);
        if ( LogicAccessoryData::getSubType(*v11) == 2 )
          return LogicAccessoryData::getCustomValue3(*v11);
      }
    }
  }
LABEL_36:
  if ( a4 != 12 )
    return 0;
  if ( (a5 & 1) != 0 )
    return LogicBattleModeServer::RANGE_ADD_ULTI_TUTORIAL;
  else
    return LogicBattleModeServer::RANGE_ADD_TUTORIAL;
}
// E2124C: using guessed type int LogicBattleModeServer::RANGE_ADD_ULTI_TUTORIAL;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3508: using guessed type int LogicBattleModeServer::RANGE_ADD_TUTORIAL;

//----- (0000000000705054) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::getClosestTile(__int64 a1, signed int a2, signed int a3)
{
  int v5; // w21
  int v6; // w19
  int v7; // w21
  unsigned __int64 v8; // x8

  v5 = LogicMath::clamp(a2, 1u, *(a1 + 152) - 2);
  v6 = LogicMath::clamp(a3, 1u, *(a1 + 156) - 2);
  v7 = LogicTileMap::logicToPathFinderTile(v5) / 3;
  v8 = 1431655766LL * LogicTileMap::logicToPathFinderTile(v6);
  return LogicTileMap::getTile(a1, v7, HIDWORD(v8) + (v8 >> 63));
}

//----- (0000000000712C9C) ----------------------------------------------------
float __fastcall LogicGamePlayUtil::getClosestLevelBorderCollision(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        char a6,
        _DWORD *a7)
{
  int v13; // w26
  int v14; // w10
  int v15; // w8
  int v16; // w13
  int v17; // w12
  int v18; // w9
  float v19; // s3
  float result; // s0
  float v21; // s2
  float v22; // s3
  int v23; // w11
  float v24; // s3
  float v25; // s2
  int v26; // w13
  int v27; // w12
  float v28; // s3
  float v29; // s2
  float v30; // s3
  int v31; // w10
  float v32; // s3
  float v33; // s2
  float v34; // s1
  _QWORD v35[2]; // [xsp+0h] [xbp-50h] BYREF

  v35[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a6 & 1) != 0 )
    v13 = 0;
  else
    v13 = 95;
  LogicVector2::LogicVector2(v35);
  v14 = v13 + 1;
  v15 = a4 - a2;
  v16 = a1 - (v13 + 1);
  v17 = -2 - v13 + *(a5 + 152);
  v18 = a3 - a1;
  v19 = -((a4 - a2) * (v17 - (v13 + 1)));
  result = ((v17 - v14) * (a2 - v14)) / v19;
  v21 = ((a2 - (v13 + 1)) * (a3 - a1) - v16 * (a4 - a2));
  if ( result <= 1.0 && result >= 0.0 )
  {
    v22 = v21 / v19;
    if ( v22 >= 0.0 && v22 <= 1.0 )
      goto LABEL_20;
  }
  v23 = -2 - v13 + *(a5 + 156);
  v24 = ((v23 - v14) * v18);
  result = -(v16 * (v23 - v14)) / v24;
  if ( result <= 1.0 && result >= 0.0 )
  {
    v25 = v21 / v24;
    if ( v25 >= 0.0 && v25 <= 1.0 )
      goto LABEL_20;
  }
  v26 = v14 - v17;
  v27 = a1 - v17;
  v28 = -(v15 * v26);
  result = ((a2 - v23) * v26) / v28;
  v29 = ((a2 - v23) * v18 - v27 * v15);
  if ( result <= 1.0 && result >= 0.0 )
  {
    v30 = v29 / v28;
    if ( v30 >= 0.0 && v30 <= 1.0 )
      goto LABEL_20;
  }
  v31 = v14 - v23;
  v32 = (v31 * v18);
  result = -(v27 * v31) / v32;
  if ( result <= 1.0 && result >= 0.0 )
  {
    v33 = v29 / v32;
    if ( v33 >= 0.0 && v33 <= 1.0 )
    {
LABEL_20:
      v34 = a1 + (result * v18);
      result = a2 + (result * v15);
      *a7 = v34;
      a7[1] = result;
    }
  }
  return result;
}

//----- (0000000000715E58) ----------------------------------------------------
void __fastcall LogicGamePlayUtil::getTrophyLimits(__int64 a1)
{
  int v1; // w21
  int *v2; // x23
  _DWORD *v4; // x24
  int v5; // w22
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  int *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x20
  __int64 v11; // x11
  int *v12; // x9
  _DWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x13
  __int128 *v18; // x14
  __int64 v19; // x15
  __int128 v20; // q0
  __int128 v21; // q1
  int v22; // t1
  int *v23; // x20
  int v24; // w22
  int v25; // w25
  __int64 v26; // x0
  unsigned __int64 v27; // x0
  __int64 v28; // x8
  int *v29; // x21
  __int64 v30; // x10
  int *v31; // x8
  _DWORD *v32; // x9
  __int64 v33; // x8
  __int64 v34; // x9
  _OWORD *v35; // x12
  __int128 *v36; // x13
  __int64 v37; // x14
  __int128 v38; // q0
  __int128 v39; // q1
  int v40; // t1
  int v41; // w25
  int v42; // w26
  __int64 v43; // x0
  unsigned __int64 v44; // x0
  __int64 v45; // x8
  int *v46; // x22
  __int64 v47; // x10
  int *v48; // x8
  _DWORD *v49; // x9
  __int64 v50; // x8
  __int64 v51; // x9
  _OWORD *v52; // x12
  __int128 *v53; // x13
  __int64 v54; // x14
  __int128 v55; // q0
  __int128 v56; // q1
  int v57; // t1
  int v58; // w25
  int v59; // w26
  __int64 v60; // x0
  unsigned __int64 v61; // x0
  __int64 v62; // x8
  int *v63; // x21
  __int64 v64; // x10
  int *v65; // x8
  _DWORD *v66; // x9
  __int64 v67; // x8
  __int64 v68; // x9
  _OWORD *v69; // x12
  __int128 *v70; // x13
  __int64 v71; // x14
  __int128 v72; // q0
  __int128 v73; // q1
  int v74; // t1
  int v75; // w25
  int v76; // w26
  __int64 v77; // x0
  unsigned __int64 v78; // x0
  __int64 v79; // x8
  int *v80; // x22
  __int64 v81; // x10
  int *v82; // x8
  _DWORD *v83; // x9
  __int64 v84; // x8
  __int64 v85; // x9
  _OWORD *v86; // x12
  __int128 *v87; // x13
  __int64 v88; // x14
  __int128 v89; // q0
  __int128 v90; // q1
  int v91; // t1
  int v92; // w25
  int v93; // w26
  __int64 v94; // x0
  unsigned __int64 v95; // x0
  __int64 v96; // x8
  int *v97; // x21
  __int64 v98; // x10
  int *v99; // x8
  _DWORD *v100; // x9
  __int64 v101; // x8
  __int64 v102; // x9
  _OWORD *v103; // x12
  __int128 *v104; // x13
  __int64 v105; // x14
  __int128 v106; // q0
  __int128 v107; // q1
  int v108; // t1
  int v109; // w25
  int v110; // w26
  __int64 v111; // x0
  unsigned __int64 v112; // x0
  __int64 v113; // x8
  int *v114; // x22
  __int64 v115; // x10
  int *v116; // x8
  _DWORD *v117; // x9
  __int64 v118; // x8
  __int64 v119; // x9
  _OWORD *v120; // x12
  __int128 *v121; // x13
  __int64 v122; // x14
  __int128 v123; // q0
  __int128 v124; // q1
  int v125; // t1
  int v126; // w25
  int v127; // w26
  __int64 v128; // x0
  unsigned __int64 v129; // x0
  __int64 v130; // x8
  int *v131; // x21
  __int64 v132; // x10
  int *v133; // x8
  _DWORD *v134; // x9
  __int64 v135; // x8
  __int64 v136; // x9
  _OWORD *v137; // x12
  __int128 *v138; // x13
  __int64 v139; // x14
  __int128 v140; // q0
  __int128 v141; // q1
  int v142; // t1
  int v143; // w25
  int v144; // w26
  __int64 v145; // x0
  unsigned __int64 v146; // x0
  __int64 v147; // x8
  int *v148; // x22
  __int64 v149; // x10
  int *v150; // x8
  _DWORD *v151; // x9
  __int64 v152; // x8
  __int64 v153; // x9
  _OWORD *v154; // x12
  __int128 *v155; // x13
  __int64 v156; // x14
  __int128 v157; // q0
  __int128 v158; // q1
  int v159; // t1
  int v160; // w25
  int v161; // w26
  __int64 v162; // x0
  unsigned __int64 v163; // x0
  __int64 v164; // x8
  int *v165; // x21
  __int64 v166; // x10
  int *v167; // x8
  _DWORD *v168; // x9
  __int64 v169; // x8
  __int64 v170; // x9
  _OWORD *v171; // x12
  __int128 *v172; // x13
  __int64 v173; // x14
  __int128 v174; // q0
  __int128 v175; // q1
  int v176; // t1
  int v177; // w25
  int v178; // w26
  __int64 v179; // x0
  unsigned __int64 v180; // x0
  __int64 v181; // x8
  int *v182; // x22
  __int64 v183; // x10
  int *v184; // x8
  _DWORD *v185; // x9
  __int64 v186; // x8
  __int64 v187; // x9
  _OWORD *v188; // x12
  __int128 *v189; // x13
  __int64 v190; // x14
  __int128 v191; // q0
  __int128 v192; // q1
  int v193; // t1
  int v194; // w25
  int v195; // w26
  __int64 v196; // x0
  unsigned __int64 v197; // x0
  __int64 v198; // x8
  int *v199; // x21
  __int64 v200; // x10
  int *v201; // x8
  _DWORD *v202; // x9
  __int64 v203; // x8
  __int64 v204; // x9
  _OWORD *v205; // x12
  __int128 *v206; // x13
  __int64 v207; // x14
  __int128 v208; // q0
  __int128 v209; // q1
  int v210; // t1
  int v211; // w25
  int v212; // w26
  __int64 v213; // x0
  unsigned __int64 v214; // x0
  __int64 v215; // x8
  int *v216; // x22
  __int64 v217; // x10
  int *v218; // x8
  _DWORD *v219; // x9
  __int64 v220; // x8
  __int64 v221; // x9
  _OWORD *v222; // x12
  __int128 *v223; // x13
  __int64 v224; // x14
  __int128 v225; // q0
  __int128 v226; // q1
  int v227; // t1
  int v228; // w25
  int v229; // w26
  __int64 v230; // x0
  unsigned __int64 v231; // x0
  __int64 v232; // x8
  int *v233; // x21
  __int64 v234; // x10
  int *v235; // x8
  _DWORD *v236; // x9
  __int64 v237; // x8
  __int64 v238; // x9
  _OWORD *v239; // x12
  __int128 *v240; // x13
  __int64 v241; // x14
  __int128 v242; // q0
  __int128 v243; // q1
  int v244; // t1
  int v245; // w25
  int v246; // w26
  __int64 v247; // x0
  unsigned __int64 v248; // x0
  __int64 v249; // x8
  int *v250; // x22
  __int64 v251; // x10
  int *v252; // x8
  _DWORD *v253; // x9
  __int64 v254; // x8
  __int64 v255; // x9
  _OWORD *v256; // x12
  __int128 *v257; // x13
  __int64 v258; // x14
  __int128 v259; // q0
  __int128 v260; // q1
  int v261; // t1
  int v262; // w25
  int v263; // w26
  __int64 v264; // x0
  unsigned __int64 v265; // x0
  __int64 v266; // x8
  int *v267; // x21
  __int64 v268; // x10
  int *v269; // x8
  _DWORD *v270; // x9
  __int64 v271; // x8
  __int64 v272; // x9
  _OWORD *v273; // x12
  __int128 *v274; // x13
  __int64 v275; // x14
  __int128 v276; // q0
  __int128 v277; // q1
  int v278; // t1
  int v279; // w25
  int v280; // w26
  __int64 v281; // x0
  unsigned __int64 v282; // x0
  __int64 v283; // x8
  int *v284; // x22
  __int64 v285; // x10
  int *v286; // x8
  _DWORD *v287; // x9
  __int64 v288; // x8
  __int64 v289; // x9
  _OWORD *v290; // x12
  __int128 *v291; // x13
  __int64 v292; // x14
  __int128 v293; // q0
  __int128 v294; // q1
  int v295; // t1
  int v296; // w25
  int v297; // w26
  __int64 v298; // x0
  unsigned __int64 v299; // x0
  __int64 v300; // x8
  int *v301; // x21
  __int64 v302; // x10
  int *v303; // x8
  _DWORD *v304; // x9
  __int64 v305; // x8
  __int64 v306; // x9
  _OWORD *v307; // x12
  __int128 *v308; // x13
  __int64 v309; // x14
  __int128 v310; // q0
  __int128 v311; // q1
  int v312; // t1
  int v313; // w25
  int v314; // w26
  __int64 v315; // x0
  unsigned __int64 v316; // x0
  __int64 v317; // x8
  int *v318; // x22
  __int64 v319; // x10
  int *v320; // x8
  _DWORD *v321; // x9
  __int64 v322; // x8
  __int64 v323; // x9
  _OWORD *v324; // x12
  __int128 *v325; // x13
  __int64 v326; // x14
  __int128 v327; // q0
  __int128 v328; // q1
  int v329; // t1
  int v330; // w25
  int v331; // w26
  __int64 v332; // x0
  unsigned __int64 v333; // x0
  __int64 v334; // x8
  int *v335; // x21
  __int64 v336; // x10
  int *v337; // x8
  _DWORD *v338; // x9
  __int64 v339; // x8
  __int64 v340; // x9
  _OWORD *v341; // x12
  __int128 *v342; // x13
  __int64 v343; // x14
  __int128 v344; // q0
  __int128 v345; // q1
  int v346; // t1
  int v347; // w25
  int v348; // w26
  __int64 v349; // x0
  unsigned __int64 v350; // x0
  __int64 v351; // x8
  int *v352; // x22
  __int64 v353; // x10
  int *v354; // x8
  _DWORD *v355; // x9
  __int64 v356; // x8
  __int64 v357; // x9
  _OWORD *v358; // x12
  __int128 *v359; // x13
  __int64 v360; // x14
  __int128 v361; // q0
  __int128 v362; // q1
  int v363; // t1
  int v364; // w25
  int v365; // w26
  __int64 v366; // x0
  unsigned __int64 v367; // x0
  __int64 v368; // x8
  int *v369; // x21
  __int64 v370; // x10
  int *v371; // x8
  _DWORD *v372; // x9
  __int64 v373; // x8
  __int64 v374; // x9
  _OWORD *v375; // x12
  __int128 *v376; // x13
  __int64 v377; // x14
  __int128 v378; // q0
  __int128 v379; // q1
  int v380; // t1
  int v381; // w25
  int v382; // w26
  __int64 v383; // x0
  unsigned __int64 v384; // x0
  __int64 v385; // x8
  int *v386; // x22
  __int64 v387; // x10
  int *v388; // x8
  _DWORD *v389; // x9
  __int64 v390; // x8
  __int64 v391; // x9
  _OWORD *v392; // x12
  __int128 *v393; // x13
  __int64 v394; // x14
  __int128 v395; // q0
  __int128 v396; // q1
  int v397; // t1
  int v398; // w25
  int v399; // w26
  __int64 v400; // x0
  unsigned __int64 v401; // x0
  __int64 v402; // x8
  int *v403; // x21
  __int64 v404; // x10
  int *v405; // x8
  _DWORD *v406; // x9
  __int64 v407; // x8
  __int64 v408; // x9
  _OWORD *v409; // x12
  __int128 *v410; // x13
  __int64 v411; // x14
  __int128 v412; // q0
  __int128 v413; // q1
  int v414; // t1
  int v415; // w25
  int v416; // w26
  __int64 v417; // x0
  unsigned __int64 v418; // x0
  __int64 v419; // x8
  int *v420; // x22
  __int64 v421; // x10
  int *v422; // x8
  _DWORD *v423; // x9
  __int64 v424; // x8
  __int64 v425; // x9
  _OWORD *v426; // x12
  __int128 *v427; // x13
  __int64 v428; // x14
  __int128 v429; // q0
  __int128 v430; // q1
  int v431; // t1
  int v432; // w25
  int v433; // w26
  __int64 v434; // x0
  unsigned __int64 v435; // x0
  __int64 v436; // x8
  int *v437; // x21
  __int64 v438; // x10
  int *v439; // x8
  _DWORD *v440; // x9
  __int64 v441; // x8
  __int64 v442; // x9
  _OWORD *v443; // x12
  __int128 *v444; // x13
  __int64 v445; // x14
  __int128 v446; // q0
  __int128 v447; // q1
  int v448; // t1
  int v449; // w25
  int v450; // w26
  __int64 v451; // x0
  unsigned __int64 v452; // x0
  __int64 v453; // x8
  int *v454; // x22
  __int64 v455; // x10
  int *v456; // x8
  _DWORD *v457; // x9
  __int64 v458; // x8
  __int64 v459; // x9
  _OWORD *v460; // x12
  __int128 *v461; // x13
  __int64 v462; // x14
  __int128 v463; // q0
  __int128 v464; // q1
  int v465; // t1
  int v466; // w25
  int v467; // w26
  __int64 v468; // x0
  unsigned __int64 v469; // x0
  __int64 v470; // x8
  int *v471; // x21
  __int64 v472; // x10
  int *v473; // x8
  _DWORD *v474; // x9
  __int64 v475; // x8
  __int64 v476; // x9
  _OWORD *v477; // x12
  __int128 *v478; // x13
  __int64 v479; // x14
  __int128 v480; // q0
  __int128 v481; // q1
  int v482; // t1
  int v483; // w25
  int v484; // w26
  __int64 v485; // x0
  unsigned __int64 v486; // x0
  __int64 v487; // x8
  int *v488; // x22
  __int64 v489; // x10
  int *v490; // x8
  _DWORD *v491; // x9
  __int64 v492; // x8
  __int64 v493; // x9
  _OWORD *v494; // x12
  __int128 *v495; // x13
  __int64 v496; // x14
  __int128 v497; // q0
  __int128 v498; // q1
  int v499; // t1
  int v500; // w25
  int v501; // w26
  __int64 v502; // x0
  unsigned __int64 v503; // x0
  __int64 v504; // x8
  int *v505; // x21
  __int64 v506; // x10
  int *v507; // x8
  _DWORD *v508; // x9
  __int64 v509; // x8
  __int64 v510; // x9
  _OWORD *v511; // x12
  __int128 *v512; // x13
  __int64 v513; // x14
  __int128 v514; // q0
  __int128 v515; // q1
  int v516; // t1
  int v517; // w25
  int v518; // w26
  __int64 v519; // x0
  unsigned __int64 v520; // x0
  __int64 v521; // x8
  int *v522; // x22
  __int64 v523; // x10
  int *v524; // x8
  _DWORD *v525; // x9
  __int64 v526; // x8
  __int64 v527; // x9
  _OWORD *v528; // x12
  __int128 *v529; // x13
  __int64 v530; // x14
  __int128 v531; // q0
  __int128 v532; // q1
  int v533; // t1
  int v534; // w25
  int v535; // w26
  __int64 v536; // x0
  unsigned __int64 v537; // x0
  __int64 v538; // x8
  int *v539; // x21
  __int64 v540; // x10
  int *v541; // x8
  _DWORD *v542; // x9
  __int64 v543; // x8
  __int64 v544; // x9
  _OWORD *v545; // x12
  __int128 *v546; // x13
  __int64 v547; // x14
  __int128 v548; // q0
  __int128 v549; // q1
  int v550; // t1
  int v551; // w25
  int v552; // w26
  __int64 v553; // x0
  unsigned __int64 v554; // x0
  __int64 v555; // x8
  int *v556; // x22
  __int64 v557; // x10
  int *v558; // x8
  _DWORD *v559; // x9
  __int64 v560; // x8
  __int64 v561; // x9
  _OWORD *v562; // x12
  __int128 *v563; // x13
  __int64 v564; // x14
  __int128 v565; // q0
  __int128 v566; // q1
  int v567; // t1
  int v568; // w25
  int v569; // w26
  __int64 v570; // x0
  unsigned __int64 v571; // x0
  __int64 v572; // x8
  int *v573; // x21
  __int64 v574; // x10
  int *v575; // x8
  _DWORD *v576; // x9
  __int64 v577; // x8
  __int64 v578; // x9
  _OWORD *v579; // x12
  __int128 *v580; // x13
  __int64 v581; // x14
  __int128 v582; // q0
  __int128 v583; // q1
  int v584; // t1
  int v585; // w25
  int v586; // w26
  __int64 v587; // x0
  unsigned __int64 v588; // x0
  __int64 v589; // x8
  int *v590; // x22
  __int64 v591; // x10
  int *v592; // x8
  _DWORD *v593; // x9
  __int64 v594; // x8
  __int64 v595; // x9
  _OWORD *v596; // x12
  __int128 *v597; // x13
  __int64 v598; // x14
  __int128 v599; // q0
  __int128 v600; // q1
  int v601; // t1
  int v602; // w25
  int v603; // w26
  __int64 v604; // x0
  unsigned __int64 v605; // x0
  __int64 v606; // x8
  int *v607; // x21
  __int64 v608; // x10
  int *v609; // x8
  _DWORD *v610; // x9
  __int64 v611; // x8
  __int64 v612; // x9
  _OWORD *v613; // x12
  __int128 *v614; // x13
  __int64 v615; // x14
  __int128 v616; // q0
  __int128 v617; // q1
  int v618; // t1
  int v619; // w25
  int v620; // w26
  __int64 v621; // x0
  unsigned __int64 v622; // x0
  __int64 v623; // x8
  int *v624; // x22
  __int64 v625; // x10
  int *v626; // x8
  _DWORD *v627; // x9
  __int64 v628; // x8
  __int64 v629; // x9
  _OWORD *v630; // x12
  __int128 *v631; // x13
  __int64 v632; // x14
  __int128 v633; // q0
  __int128 v634; // q1
  int v635; // t1
  int v636; // w25
  int v637; // w26
  __int64 v638; // x0
  unsigned __int64 v639; // x0
  __int64 v640; // x8
  int *v641; // x21
  __int64 v642; // x10
  int *v643; // x8
  _DWORD *v644; // x9
  __int64 v645; // x8
  __int64 v646; // x9
  _OWORD *v647; // x12
  __int128 *v648; // x13
  __int64 v649; // x14
  __int128 v650; // q0
  __int128 v651; // q1
  int v652; // t1
  int v653; // w25
  int v654; // w26
  __int64 v655; // x0
  unsigned __int64 v656; // x0
  __int64 v657; // x8
  int *v658; // x22
  __int64 v659; // x10
  int *v660; // x8
  _DWORD *v661; // x9
  __int64 v662; // x8
  __int64 v663; // x9
  _OWORD *v664; // x12
  __int128 *v665; // x13
  __int64 v666; // x14
  __int128 v667; // q0
  __int128 v668; // q1
  int v669; // t1
  int v670; // w25
  int v671; // w26
  __int64 v672; // x0
  unsigned __int64 v673; // x0
  __int64 v674; // x8
  int *v675; // x21
  __int64 v676; // x10
  int *v677; // x8
  _DWORD *v678; // x9
  __int64 v679; // x8
  __int64 v680; // x9
  _OWORD *v681; // x12
  __int128 *v682; // x13
  __int64 v683; // x14
  __int128 v684; // q0
  __int128 v685; // q1
  int v686; // t1
  int v687; // w25
  int v688; // w26
  __int64 v689; // x0
  unsigned __int64 v690; // x0
  __int64 v691; // x8
  int *v692; // x22
  __int64 v693; // x10
  int *v694; // x8
  _DWORD *v695; // x9
  __int64 v696; // x8
  __int64 v697; // x9
  _OWORD *v698; // x12
  __int128 *v699; // x13
  __int64 v700; // x14
  __int128 v701; // q0
  __int128 v702; // q1
  int v703; // t1
  int v704; // w25
  int v705; // w26
  __int64 v706; // x0
  unsigned __int64 v707; // x0
  __int64 v708; // x8
  int *v709; // x21
  __int64 v710; // x10
  int *v711; // x8
  _DWORD *v712; // x9
  __int64 v713; // x8
  __int64 v714; // x9
  _OWORD *v715; // x12
  __int128 *v716; // x13
  __int64 v717; // x14
  __int128 v718; // q0
  __int128 v719; // q1
  int v720; // t1
  int v721; // w25
  int v722; // w26
  __int64 v723; // x0
  unsigned __int64 v724; // x0
  __int64 v725; // x8
  int *v726; // x22
  __int64 v727; // x10
  int *v728; // x8
  _DWORD *v729; // x9
  __int64 v730; // x8
  __int64 v731; // x9
  _OWORD *v732; // x12
  __int128 *v733; // x13
  __int64 v734; // x14
  __int128 v735; // q0
  __int128 v736; // q1
  int v737; // t1
  int v738; // w25
  int v739; // w26
  __int64 v740; // x0
  unsigned __int64 v741; // x0
  __int64 v742; // x8
  int *v743; // x21
  __int64 v744; // x10
  int *v745; // x8
  _DWORD *v746; // x9
  __int64 v747; // x8
  __int64 v748; // x9
  _OWORD *v749; // x12
  __int128 *v750; // x13
  __int64 v751; // x14
  __int128 v752; // q0
  __int128 v753; // q1
  int v754; // t1
  int v755; // w25
  int v756; // w24
  __int64 v757; // x0
  unsigned __int64 v758; // x0
  __int64 v759; // x8
  int *v760; // x22
  __int64 v761; // x10
  int *v762; // x8
  _DWORD *v763; // x9
  __int64 v764; // x8
  __int64 v765; // x9
  _OWORD *v766; // x12
  __int128 *v767; // x13
  __int64 v768; // x14
  __int128 v769; // q0
  __int128 v770; // q1
  int v771; // t1

  v2 = (a1 + 12);
  v1 = *(a1 + 12);
  v4 = (a1 + 8);
  if ( v1 != *(a1 + 8) )
    goto LABEL_21;
  v5 = 2 * v1 ? 2 * v1 : 5;
  if ( v1 >= v5 )
    goto LABEL_21;
  if ( v5 >> 62 )
    v6 = -1;
  else
    v6 = 4LL * v5;
  v7 = ___Znam(v6);
  v8 = *a1;
  v9 = (v1 - 1);
  v10 = v7;
  if ( v1 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 8 )
    {
      v14 = 4 * v9 + 4;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = *a1, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFF8LL;
        v17 = (v7 + 16);
        v1 -= v11 & 0xFFFFFFF8;
        v12 = &v8[v16];
        v13 = (v7 + v16 * 4);
        v18 = (v8 + 4);
        v19 = v11 & 0x1FFFFFFF8LL;
        do
        {
          v20 = *(v18 - 1);
          v21 = *v18;
          v19 -= 8;
          v18 += 2;
          *(v17 - 1) = v20;
          *v17 = v21;
          v17 += 2;
        }
        while ( v19 );
        if ( v11 == (v11 & 0x1FFFFFFF8LL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = *a1;
      v13 = v7;
    }
    do
    {
      v22 = *v12++;
      --v1;
      *v13++ = v22;
    }
    while ( v1 > 0 );
  }
LABEL_18:
  if ( v8 )
    ___ZdaPv(v8);
  v1 = *(a1 + 12);
  *a1 = v10;
  *(a1 + 8) = v5;
LABEL_21:
  v23 = *a1;
  *(a1 + 12) = v1 + 1;
  v23[v1] = 0;
  v24 = *(a1 + 12);
  if ( v24 != *(a1 + 8) || (2 * v24 ? (v25 = 2 * v24) : (v25 = 5), v24 >= v25) )
  {
    v29 = v23;
    goto LABEL_42;
  }
  if ( v25 >> 62 )
    v26 = -1;
  else
    v26 = 4LL * v25;
  v27 = ___Znam(v26);
  v28 = (v24 - 1);
  v29 = v27;
  if ( v24 >= 1 )
  {
    v30 = v28 + 1;
    if ( (v28 + 1) >= 8 )
    {
      v33 = 4 * v28 + 4;
      if ( v27 >= v23 + v33 || (v15 = v27 + v33 > v23, v31 = v23, v32 = v27, !v15) )
      {
        v34 = v30 & 0x1FFFFFFF8LL;
        v35 = (v27 + 16);
        v24 -= v30 & 0xFFFFFFF8;
        v31 = &v23[v34];
        v32 = (v27 + v34 * 4);
        v36 = (v23 + 4);
        v37 = v30 & 0x1FFFFFFF8LL;
        do
        {
          v38 = *(v36 - 1);
          v39 = *v36;
          v37 -= 8;
          v36 += 2;
          *(v35 - 1) = v38;
          *v35 = v39;
          v35 += 2;
        }
        while ( v37 );
        if ( v30 == (v30 & 0x1FFFFFFF8LL) )
          goto LABEL_39;
      }
    }
    else
    {
      v31 = v23;
      v32 = v27;
    }
    do
    {
      v40 = *v31++;
      --v24;
      *v32++ = v40;
    }
    while ( v24 > 0 );
  }
LABEL_39:
  if ( v23 )
    ___ZdaPv(v23);
  v24 = *(a1 + 12);
  v23 = v29;
  *a1 = v29;
  *(a1 + 8) = v25;
LABEL_42:
  *v2 = v24 + 1;
  v23[v24] = 200;
  v41 = *v2;
  if ( *v2 != *v4 || (2 * v41 ? (v42 = 2 * v41) : (v42 = 5), v41 >= v42) )
  {
    v46 = v23;
    goto LABEL_63;
  }
  if ( v42 >> 62 )
    v43 = -1;
  else
    v43 = 4LL * v42;
  v44 = ___Znam(v43);
  v45 = (v41 - 1);
  v46 = v44;
  if ( v41 >= 1 )
  {
    v47 = v45 + 1;
    if ( (v45 + 1) >= 8 )
    {
      v50 = 4 * v45 + 4;
      if ( v44 >= v23 + v50 || (v15 = v44 + v50 > v23, v48 = v23, v49 = v44, !v15) )
      {
        v51 = v47 & 0x1FFFFFFF8LL;
        v52 = (v44 + 16);
        v41 -= v47 & 0xFFFFFFF8;
        v48 = &v23[v51];
        v49 = (v44 + v51 * 4);
        v53 = (v23 + 4);
        v54 = v47 & 0x1FFFFFFF8LL;
        do
        {
          v55 = *(v53 - 1);
          v56 = *v53;
          v54 -= 8;
          v53 += 2;
          *(v52 - 1) = v55;
          *v52 = v56;
          v52 += 2;
        }
        while ( v54 );
        if ( v47 == (v47 & 0x1FFFFFFF8LL) )
          goto LABEL_60;
      }
    }
    else
    {
      v48 = v23;
      v49 = v44;
    }
    do
    {
      v57 = *v48++;
      --v41;
      *v49++ = v57;
    }
    while ( v41 > 0 );
  }
LABEL_60:
  if ( v23 )
    ___ZdaPv(v29);
  v41 = *(a1 + 12);
  v23 = v46;
  *a1 = v46;
  *(a1 + 8) = v42;
LABEL_63:
  *v2 = v41 + 1;
  v23[v41] = 400;
  v58 = *v2;
  if ( *v2 != *v4 || (2 * v58 ? (v59 = 2 * v58) : (v59 = 5), v58 >= v59) )
  {
    v63 = v23;
    goto LABEL_84;
  }
  if ( v59 >> 62 )
    v60 = -1;
  else
    v60 = 4LL * v59;
  v61 = ___Znam(v60);
  v62 = (v58 - 1);
  v63 = v61;
  if ( v58 >= 1 )
  {
    v64 = v62 + 1;
    if ( (v62 + 1) >= 8 )
    {
      v67 = 4 * v62 + 4;
      if ( v61 >= v23 + v67 || (v15 = v61 + v67 > v23, v65 = v23, v66 = v61, !v15) )
      {
        v68 = v64 & 0x1FFFFFFF8LL;
        v69 = (v61 + 16);
        v58 -= v64 & 0xFFFFFFF8;
        v65 = &v23[v68];
        v66 = (v61 + v68 * 4);
        v70 = (v23 + 4);
        v71 = v64 & 0x1FFFFFFF8LL;
        do
        {
          v72 = *(v70 - 1);
          v73 = *v70;
          v71 -= 8;
          v70 += 2;
          *(v69 - 1) = v72;
          *v69 = v73;
          v69 += 2;
        }
        while ( v71 );
        if ( v64 == (v64 & 0x1FFFFFFF8LL) )
          goto LABEL_81;
      }
    }
    else
    {
      v65 = v23;
      v66 = v61;
    }
    do
    {
      v74 = *v65++;
      --v58;
      *v66++ = v74;
    }
    while ( v58 > 0 );
  }
LABEL_81:
  if ( v23 )
    ___ZdaPv(v46);
  v58 = *(a1 + 12);
  v23 = v63;
  *a1 = v63;
  *(a1 + 8) = v59;
LABEL_84:
  *v2 = v58 + 1;
  v23[v58] = 600;
  v75 = *v2;
  if ( *v2 != *v4 || (2 * v75 ? (v76 = 2 * v75) : (v76 = 5), v75 >= v76) )
  {
    v80 = v23;
    goto LABEL_105;
  }
  if ( v76 >> 62 )
    v77 = -1;
  else
    v77 = 4LL * v76;
  v78 = ___Znam(v77);
  v79 = (v75 - 1);
  v80 = v78;
  if ( v75 >= 1 )
  {
    v81 = v79 + 1;
    if ( (v79 + 1) >= 8 )
    {
      v84 = 4 * v79 + 4;
      if ( v78 >= v23 + v84 || (v15 = v78 + v84 > v23, v82 = v23, v83 = v78, !v15) )
      {
        v85 = v81 & 0x1FFFFFFF8LL;
        v86 = (v78 + 16);
        v75 -= v81 & 0xFFFFFFF8;
        v82 = &v23[v85];
        v83 = (v78 + v85 * 4);
        v87 = (v23 + 4);
        v88 = v81 & 0x1FFFFFFF8LL;
        do
        {
          v89 = *(v87 - 1);
          v90 = *v87;
          v88 -= 8;
          v87 += 2;
          *(v86 - 1) = v89;
          *v86 = v90;
          v86 += 2;
        }
        while ( v88 );
        if ( v81 == (v81 & 0x1FFFFFFF8LL) )
          goto LABEL_102;
      }
    }
    else
    {
      v82 = v23;
      v83 = v78;
    }
    do
    {
      v91 = *v82++;
      --v75;
      *v83++ = v91;
    }
    while ( v75 > 0 );
  }
LABEL_102:
  if ( v23 )
    ___ZdaPv(v63);
  v75 = *(a1 + 12);
  v23 = v80;
  *a1 = v80;
  *(a1 + 8) = v76;
LABEL_105:
  *v2 = v75 + 1;
  v23[v75] = 800;
  v92 = *v2;
  if ( *v2 != *v4 || (2 * v92 ? (v93 = 2 * v92) : (v93 = 5), v92 >= v93) )
  {
    v97 = v23;
    goto LABEL_126;
  }
  if ( v93 >> 62 )
    v94 = -1;
  else
    v94 = 4LL * v93;
  v95 = ___Znam(v94);
  v96 = (v92 - 1);
  v97 = v95;
  if ( v92 >= 1 )
  {
    v98 = v96 + 1;
    if ( (v96 + 1) >= 8 )
    {
      v101 = 4 * v96 + 4;
      if ( v95 >= v23 + v101 || (v15 = v95 + v101 > v23, v99 = v23, v100 = v95, !v15) )
      {
        v102 = v98 & 0x1FFFFFFF8LL;
        v103 = (v95 + 16);
        v92 -= v98 & 0xFFFFFFF8;
        v99 = &v23[v102];
        v100 = (v95 + v102 * 4);
        v104 = (v23 + 4);
        v105 = v98 & 0x1FFFFFFF8LL;
        do
        {
          v106 = *(v104 - 1);
          v107 = *v104;
          v105 -= 8;
          v104 += 2;
          *(v103 - 1) = v106;
          *v103 = v107;
          v103 += 2;
        }
        while ( v105 );
        if ( v98 == (v98 & 0x1FFFFFFF8LL) )
          goto LABEL_123;
      }
    }
    else
    {
      v99 = v23;
      v100 = v95;
    }
    do
    {
      v108 = *v99++;
      --v92;
      *v100++ = v108;
    }
    while ( v92 > 0 );
  }
LABEL_123:
  if ( v23 )
    ___ZdaPv(v80);
  v92 = *(a1 + 12);
  v23 = v97;
  *a1 = v97;
  *(a1 + 8) = v93;
LABEL_126:
  *v2 = v92 + 1;
  v23[v92] = 1000;
  v109 = *v2;
  if ( *v2 != *v4 || (2 * v109 ? (v110 = 2 * v109) : (v110 = 5), v109 >= v110) )
  {
    v114 = v23;
    goto LABEL_147;
  }
  if ( v110 >> 62 )
    v111 = -1;
  else
    v111 = 4LL * v110;
  v112 = ___Znam(v111);
  v113 = (v109 - 1);
  v114 = v112;
  if ( v109 >= 1 )
  {
    v115 = v113 + 1;
    if ( (v113 + 1) >= 8 )
    {
      v118 = 4 * v113 + 4;
      if ( v112 >= v23 + v118 || (v15 = v112 + v118 > v23, v116 = v23, v117 = v112, !v15) )
      {
        v119 = v115 & 0x1FFFFFFF8LL;
        v120 = (v112 + 16);
        v109 -= v115 & 0xFFFFFFF8;
        v116 = &v23[v119];
        v117 = (v112 + v119 * 4);
        v121 = (v23 + 4);
        v122 = v115 & 0x1FFFFFFF8LL;
        do
        {
          v123 = *(v121 - 1);
          v124 = *v121;
          v122 -= 8;
          v121 += 2;
          *(v120 - 1) = v123;
          *v120 = v124;
          v120 += 2;
        }
        while ( v122 );
        if ( v115 == (v115 & 0x1FFFFFFF8LL) )
          goto LABEL_144;
      }
    }
    else
    {
      v116 = v23;
      v117 = v112;
    }
    do
    {
      v125 = *v116++;
      --v109;
      *v117++ = v125;
    }
    while ( v109 > 0 );
  }
LABEL_144:
  if ( v23 )
    ___ZdaPv(v97);
  v109 = *(a1 + 12);
  v23 = v114;
  *a1 = v114;
  *(a1 + 8) = v110;
LABEL_147:
  *v2 = v109 + 1;
  v23[v109] = 1200;
  v126 = *v2;
  if ( *v2 != *v4 || (2 * v126 ? (v127 = 2 * v126) : (v127 = 5), v126 >= v127) )
  {
    v131 = v23;
    goto LABEL_168;
  }
  if ( v127 >> 62 )
    v128 = -1;
  else
    v128 = 4LL * v127;
  v129 = ___Znam(v128);
  v130 = (v126 - 1);
  v131 = v129;
  if ( v126 >= 1 )
  {
    v132 = v130 + 1;
    if ( (v130 + 1) >= 8 )
    {
      v135 = 4 * v130 + 4;
      if ( v129 >= v23 + v135 || (v15 = v129 + v135 > v23, v133 = v23, v134 = v129, !v15) )
      {
        v136 = v132 & 0x1FFFFFFF8LL;
        v137 = (v129 + 16);
        v126 -= v132 & 0xFFFFFFF8;
        v133 = &v23[v136];
        v134 = (v129 + v136 * 4);
        v138 = (v23 + 4);
        v139 = v132 & 0x1FFFFFFF8LL;
        do
        {
          v140 = *(v138 - 1);
          v141 = *v138;
          v139 -= 8;
          v138 += 2;
          *(v137 - 1) = v140;
          *v137 = v141;
          v137 += 2;
        }
        while ( v139 );
        if ( v132 == (v132 & 0x1FFFFFFF8LL) )
          goto LABEL_165;
      }
    }
    else
    {
      v133 = v23;
      v134 = v129;
    }
    do
    {
      v142 = *v133++;
      --v126;
      *v134++ = v142;
    }
    while ( v126 > 0 );
  }
LABEL_165:
  if ( v23 )
    ___ZdaPv(v114);
  v126 = *(a1 + 12);
  v23 = v131;
  *a1 = v131;
  *(a1 + 8) = v127;
LABEL_168:
  *v2 = v126 + 1;
  v23[v126] = 1400;
  v143 = *v2;
  if ( *v2 != *v4 || (2 * v143 ? (v144 = 2 * v143) : (v144 = 5), v143 >= v144) )
  {
    v148 = v23;
    goto LABEL_189;
  }
  if ( v144 >> 62 )
    v145 = -1;
  else
    v145 = 4LL * v144;
  v146 = ___Znam(v145);
  v147 = (v143 - 1);
  v148 = v146;
  if ( v143 >= 1 )
  {
    v149 = v147 + 1;
    if ( (v147 + 1) >= 8 )
    {
      v152 = 4 * v147 + 4;
      if ( v146 >= v23 + v152 || (v15 = v146 + v152 > v23, v150 = v23, v151 = v146, !v15) )
      {
        v153 = v149 & 0x1FFFFFFF8LL;
        v154 = (v146 + 16);
        v143 -= v149 & 0xFFFFFFF8;
        v150 = &v23[v153];
        v151 = (v146 + v153 * 4);
        v155 = (v23 + 4);
        v156 = v149 & 0x1FFFFFFF8LL;
        do
        {
          v157 = *(v155 - 1);
          v158 = *v155;
          v156 -= 8;
          v155 += 2;
          *(v154 - 1) = v157;
          *v154 = v158;
          v154 += 2;
        }
        while ( v156 );
        if ( v149 == (v149 & 0x1FFFFFFF8LL) )
          goto LABEL_186;
      }
    }
    else
    {
      v150 = v23;
      v151 = v146;
    }
    do
    {
      v159 = *v150++;
      --v143;
      *v151++ = v159;
    }
    while ( v143 > 0 );
  }
LABEL_186:
  if ( v23 )
    ___ZdaPv(v131);
  v143 = *(a1 + 12);
  v23 = v148;
  *a1 = v148;
  *(a1 + 8) = v144;
LABEL_189:
  *v2 = v143 + 1;
  v23[v143] = 1600;
  v160 = *v2;
  if ( *v2 != *v4 || (2 * v160 ? (v161 = 2 * v160) : (v161 = 5), v160 >= v161) )
  {
    v165 = v23;
    goto LABEL_210;
  }
  if ( v161 >> 62 )
    v162 = -1;
  else
    v162 = 4LL * v161;
  v163 = ___Znam(v162);
  v164 = (v160 - 1);
  v165 = v163;
  if ( v160 >= 1 )
  {
    v166 = v164 + 1;
    if ( (v164 + 1) >= 8 )
    {
      v169 = 4 * v164 + 4;
      if ( v163 >= v23 + v169 || (v15 = v163 + v169 > v23, v167 = v23, v168 = v163, !v15) )
      {
        v170 = v166 & 0x1FFFFFFF8LL;
        v171 = (v163 + 16);
        v160 -= v166 & 0xFFFFFFF8;
        v167 = &v23[v170];
        v168 = (v163 + v170 * 4);
        v172 = (v23 + 4);
        v173 = v166 & 0x1FFFFFFF8LL;
        do
        {
          v174 = *(v172 - 1);
          v175 = *v172;
          v173 -= 8;
          v172 += 2;
          *(v171 - 1) = v174;
          *v171 = v175;
          v171 += 2;
        }
        while ( v173 );
        if ( v166 == (v166 & 0x1FFFFFFF8LL) )
          goto LABEL_207;
      }
    }
    else
    {
      v167 = v23;
      v168 = v163;
    }
    do
    {
      v176 = *v167++;
      --v160;
      *v168++ = v176;
    }
    while ( v160 > 0 );
  }
LABEL_207:
  if ( v23 )
    ___ZdaPv(v148);
  v160 = *(a1 + 12);
  v23 = v165;
  *a1 = v165;
  *(a1 + 8) = v161;
LABEL_210:
  *v2 = v160 + 1;
  v23[v160] = 1800;
  v177 = *v2;
  if ( *v2 != *v4 || (2 * v177 ? (v178 = 2 * v177) : (v178 = 5), v177 >= v178) )
  {
    v182 = v23;
    goto LABEL_231;
  }
  if ( v178 >> 62 )
    v179 = -1;
  else
    v179 = 4LL * v178;
  v180 = ___Znam(v179);
  v181 = (v177 - 1);
  v182 = v180;
  if ( v177 >= 1 )
  {
    v183 = v181 + 1;
    if ( (v181 + 1) >= 8 )
    {
      v186 = 4 * v181 + 4;
      if ( v180 >= v23 + v186 || (v15 = v180 + v186 > v23, v184 = v23, v185 = v180, !v15) )
      {
        v187 = v183 & 0x1FFFFFFF8LL;
        v188 = (v180 + 16);
        v177 -= v183 & 0xFFFFFFF8;
        v184 = &v23[v187];
        v185 = (v180 + v187 * 4);
        v189 = (v23 + 4);
        v190 = v183 & 0x1FFFFFFF8LL;
        do
        {
          v191 = *(v189 - 1);
          v192 = *v189;
          v190 -= 8;
          v189 += 2;
          *(v188 - 1) = v191;
          *v188 = v192;
          v188 += 2;
        }
        while ( v190 );
        if ( v183 == (v183 & 0x1FFFFFFF8LL) )
          goto LABEL_228;
      }
    }
    else
    {
      v184 = v23;
      v185 = v180;
    }
    do
    {
      v193 = *v184++;
      --v177;
      *v185++ = v193;
    }
    while ( v177 > 0 );
  }
LABEL_228:
  if ( v23 )
    ___ZdaPv(v165);
  v177 = *(a1 + 12);
  v23 = v182;
  *a1 = v182;
  *(a1 + 8) = v178;
LABEL_231:
  *v2 = v177 + 1;
  v23[v177] = 2000;
  v194 = *v2;
  if ( *v2 != *v4 || (2 * v194 ? (v195 = 2 * v194) : (v195 = 5), v194 >= v195) )
  {
    v199 = v23;
    goto LABEL_252;
  }
  if ( v195 >> 62 )
    v196 = -1;
  else
    v196 = 4LL * v195;
  v197 = ___Znam(v196);
  v198 = (v194 - 1);
  v199 = v197;
  if ( v194 >= 1 )
  {
    v200 = v198 + 1;
    if ( (v198 + 1) >= 8 )
    {
      v203 = 4 * v198 + 4;
      if ( v197 >= v23 + v203 || (v15 = v197 + v203 > v23, v201 = v23, v202 = v197, !v15) )
      {
        v204 = v200 & 0x1FFFFFFF8LL;
        v205 = (v197 + 16);
        v194 -= v200 & 0xFFFFFFF8;
        v201 = &v23[v204];
        v202 = (v197 + v204 * 4);
        v206 = (v23 + 4);
        v207 = v200 & 0x1FFFFFFF8LL;
        do
        {
          v208 = *(v206 - 1);
          v209 = *v206;
          v207 -= 8;
          v206 += 2;
          *(v205 - 1) = v208;
          *v205 = v209;
          v205 += 2;
        }
        while ( v207 );
        if ( v200 == (v200 & 0x1FFFFFFF8LL) )
          goto LABEL_249;
      }
    }
    else
    {
      v201 = v23;
      v202 = v197;
    }
    do
    {
      v210 = *v201++;
      --v194;
      *v202++ = v210;
    }
    while ( v194 > 0 );
  }
LABEL_249:
  if ( v23 )
    ___ZdaPv(v182);
  v194 = *(a1 + 12);
  v23 = v199;
  *a1 = v199;
  *(a1 + 8) = v195;
LABEL_252:
  *v2 = v194 + 1;
  v23[v194] = 2200;
  v211 = *v2;
  if ( *v2 != *v4 || (2 * v211 ? (v212 = 2 * v211) : (v212 = 5), v211 >= v212) )
  {
    v216 = v23;
    goto LABEL_273;
  }
  if ( v212 >> 62 )
    v213 = -1;
  else
    v213 = 4LL * v212;
  v214 = ___Znam(v213);
  v215 = (v211 - 1);
  v216 = v214;
  if ( v211 >= 1 )
  {
    v217 = v215 + 1;
    if ( (v215 + 1) >= 8 )
    {
      v220 = 4 * v215 + 4;
      if ( v214 >= v23 + v220 || (v15 = v214 + v220 > v23, v218 = v23, v219 = v214, !v15) )
      {
        v221 = v217 & 0x1FFFFFFF8LL;
        v222 = (v214 + 16);
        v211 -= v217 & 0xFFFFFFF8;
        v218 = &v23[v221];
        v219 = (v214 + v221 * 4);
        v223 = (v23 + 4);
        v224 = v217 & 0x1FFFFFFF8LL;
        do
        {
          v225 = *(v223 - 1);
          v226 = *v223;
          v224 -= 8;
          v223 += 2;
          *(v222 - 1) = v225;
          *v222 = v226;
          v222 += 2;
        }
        while ( v224 );
        if ( v217 == (v217 & 0x1FFFFFFF8LL) )
          goto LABEL_270;
      }
    }
    else
    {
      v218 = v23;
      v219 = v214;
    }
    do
    {
      v227 = *v218++;
      --v211;
      *v219++ = v227;
    }
    while ( v211 > 0 );
  }
LABEL_270:
  if ( v23 )
    ___ZdaPv(v199);
  v211 = *(a1 + 12);
  v23 = v216;
  *a1 = v216;
  *(a1 + 8) = v212;
LABEL_273:
  *v2 = v211 + 1;
  v23[v211] = 2400;
  v228 = *v2;
  if ( *v2 != *v4 || (2 * v228 ? (v229 = 2 * v228) : (v229 = 5), v228 >= v229) )
  {
    v233 = v23;
    goto LABEL_294;
  }
  if ( v229 >> 62 )
    v230 = -1;
  else
    v230 = 4LL * v229;
  v231 = ___Znam(v230);
  v232 = (v228 - 1);
  v233 = v231;
  if ( v228 >= 1 )
  {
    v234 = v232 + 1;
    if ( (v232 + 1) >= 8 )
    {
      v237 = 4 * v232 + 4;
      if ( v231 >= v23 + v237 || (v15 = v231 + v237 > v23, v235 = v23, v236 = v231, !v15) )
      {
        v238 = v234 & 0x1FFFFFFF8LL;
        v239 = (v231 + 16);
        v228 -= v234 & 0xFFFFFFF8;
        v235 = &v23[v238];
        v236 = (v231 + v238 * 4);
        v240 = (v23 + 4);
        v241 = v234 & 0x1FFFFFFF8LL;
        do
        {
          v242 = *(v240 - 1);
          v243 = *v240;
          v241 -= 8;
          v240 += 2;
          *(v239 - 1) = v242;
          *v239 = v243;
          v239 += 2;
        }
        while ( v241 );
        if ( v234 == (v234 & 0x1FFFFFFF8LL) )
          goto LABEL_291;
      }
    }
    else
    {
      v235 = v23;
      v236 = v231;
    }
    do
    {
      v244 = *v235++;
      --v228;
      *v236++ = v244;
    }
    while ( v228 > 0 );
  }
LABEL_291:
  if ( v23 )
    ___ZdaPv(v216);
  v228 = *(a1 + 12);
  v23 = v233;
  *a1 = v233;
  *(a1 + 8) = v229;
LABEL_294:
  *v2 = v228 + 1;
  v23[v228] = 2600;
  v245 = *v2;
  if ( *v2 != *v4 || (2 * v245 ? (v246 = 2 * v245) : (v246 = 5), v245 >= v246) )
  {
    v250 = v23;
    goto LABEL_315;
  }
  if ( v246 >> 62 )
    v247 = -1;
  else
    v247 = 4LL * v246;
  v248 = ___Znam(v247);
  v249 = (v245 - 1);
  v250 = v248;
  if ( v245 >= 1 )
  {
    v251 = v249 + 1;
    if ( (v249 + 1) >= 8 )
    {
      v254 = 4 * v249 + 4;
      if ( v248 >= v23 + v254 || (v15 = v248 + v254 > v23, v252 = v23, v253 = v248, !v15) )
      {
        v255 = v251 & 0x1FFFFFFF8LL;
        v256 = (v248 + 16);
        v245 -= v251 & 0xFFFFFFF8;
        v252 = &v23[v255];
        v253 = (v248 + v255 * 4);
        v257 = (v23 + 4);
        v258 = v251 & 0x1FFFFFFF8LL;
        do
        {
          v259 = *(v257 - 1);
          v260 = *v257;
          v258 -= 8;
          v257 += 2;
          *(v256 - 1) = v259;
          *v256 = v260;
          v256 += 2;
        }
        while ( v258 );
        if ( v251 == (v251 & 0x1FFFFFFF8LL) )
          goto LABEL_312;
      }
    }
    else
    {
      v252 = v23;
      v253 = v248;
    }
    do
    {
      v261 = *v252++;
      --v245;
      *v253++ = v261;
    }
    while ( v245 > 0 );
  }
LABEL_312:
  if ( v23 )
    ___ZdaPv(v233);
  v245 = *(a1 + 12);
  v23 = v250;
  *a1 = v250;
  *(a1 + 8) = v246;
LABEL_315:
  *v2 = v245 + 1;
  v23[v245] = 2800;
  v262 = *v2;
  if ( *v2 != *v4 || (2 * v262 ? (v263 = 2 * v262) : (v263 = 5), v262 >= v263) )
  {
    v267 = v23;
    goto LABEL_336;
  }
  if ( v263 >> 62 )
    v264 = -1;
  else
    v264 = 4LL * v263;
  v265 = ___Znam(v264);
  v266 = (v262 - 1);
  v267 = v265;
  if ( v262 >= 1 )
  {
    v268 = v266 + 1;
    if ( (v266 + 1) >= 8 )
    {
      v271 = 4 * v266 + 4;
      if ( v265 >= v23 + v271 || (v15 = v265 + v271 > v23, v269 = v23, v270 = v265, !v15) )
      {
        v272 = v268 & 0x1FFFFFFF8LL;
        v273 = (v265 + 16);
        v262 -= v268 & 0xFFFFFFF8;
        v269 = &v23[v272];
        v270 = (v265 + v272 * 4);
        v274 = (v23 + 4);
        v275 = v268 & 0x1FFFFFFF8LL;
        do
        {
          v276 = *(v274 - 1);
          v277 = *v274;
          v275 -= 8;
          v274 += 2;
          *(v273 - 1) = v276;
          *v273 = v277;
          v273 += 2;
        }
        while ( v275 );
        if ( v268 == (v268 & 0x1FFFFFFF8LL) )
          goto LABEL_333;
      }
    }
    else
    {
      v269 = v23;
      v270 = v265;
    }
    do
    {
      v278 = *v269++;
      --v262;
      *v270++ = v278;
    }
    while ( v262 > 0 );
  }
LABEL_333:
  if ( v23 )
    ___ZdaPv(v250);
  v262 = *(a1 + 12);
  v23 = v267;
  *a1 = v267;
  *(a1 + 8) = v263;
LABEL_336:
  *v2 = v262 + 1;
  v23[v262] = 3000;
  v279 = *v2;
  if ( *v2 != *v4 || (2 * v279 ? (v280 = 2 * v279) : (v280 = 5), v279 >= v280) )
  {
    v284 = v23;
    goto LABEL_357;
  }
  if ( v280 >> 62 )
    v281 = -1;
  else
    v281 = 4LL * v280;
  v282 = ___Znam(v281);
  v283 = (v279 - 1);
  v284 = v282;
  if ( v279 >= 1 )
  {
    v285 = v283 + 1;
    if ( (v283 + 1) >= 8 )
    {
      v288 = 4 * v283 + 4;
      if ( v282 >= v23 + v288 || (v15 = v282 + v288 > v23, v286 = v23, v287 = v282, !v15) )
      {
        v289 = v285 & 0x1FFFFFFF8LL;
        v290 = (v282 + 16);
        v279 -= v285 & 0xFFFFFFF8;
        v286 = &v23[v289];
        v287 = (v282 + v289 * 4);
        v291 = (v23 + 4);
        v292 = v285 & 0x1FFFFFFF8LL;
        do
        {
          v293 = *(v291 - 1);
          v294 = *v291;
          v292 -= 8;
          v291 += 2;
          *(v290 - 1) = v293;
          *v290 = v294;
          v290 += 2;
        }
        while ( v292 );
        if ( v285 == (v285 & 0x1FFFFFFF8LL) )
          goto LABEL_354;
      }
    }
    else
    {
      v286 = v23;
      v287 = v282;
    }
    do
    {
      v295 = *v286++;
      --v279;
      *v287++ = v295;
    }
    while ( v279 > 0 );
  }
LABEL_354:
  if ( v23 )
    ___ZdaPv(v267);
  v279 = *(a1 + 12);
  v23 = v284;
  *a1 = v284;
  *(a1 + 8) = v280;
LABEL_357:
  *v2 = v279 + 1;
  v23[v279] = 3500;
  v296 = *v2;
  if ( *v2 != *v4 || (2 * v296 ? (v297 = 2 * v296) : (v297 = 5), v296 >= v297) )
  {
    v301 = v23;
    goto LABEL_378;
  }
  if ( v297 >> 62 )
    v298 = -1;
  else
    v298 = 4LL * v297;
  v299 = ___Znam(v298);
  v300 = (v296 - 1);
  v301 = v299;
  if ( v296 >= 1 )
  {
    v302 = v300 + 1;
    if ( (v300 + 1) >= 8 )
    {
      v305 = 4 * v300 + 4;
      if ( v299 >= v23 + v305 || (v15 = v299 + v305 > v23, v303 = v23, v304 = v299, !v15) )
      {
        v306 = v302 & 0x1FFFFFFF8LL;
        v307 = (v299 + 16);
        v296 -= v302 & 0xFFFFFFF8;
        v303 = &v23[v306];
        v304 = (v299 + v306 * 4);
        v308 = (v23 + 4);
        v309 = v302 & 0x1FFFFFFF8LL;
        do
        {
          v310 = *(v308 - 1);
          v311 = *v308;
          v309 -= 8;
          v308 += 2;
          *(v307 - 1) = v310;
          *v307 = v311;
          v307 += 2;
        }
        while ( v309 );
        if ( v302 == (v302 & 0x1FFFFFFF8LL) )
          goto LABEL_375;
      }
    }
    else
    {
      v303 = v23;
      v304 = v299;
    }
    do
    {
      v312 = *v303++;
      --v296;
      *v304++ = v312;
    }
    while ( v296 > 0 );
  }
LABEL_375:
  if ( v23 )
    ___ZdaPv(v284);
  v296 = *(a1 + 12);
  v23 = v301;
  *a1 = v301;
  *(a1 + 8) = v297;
LABEL_378:
  *v2 = v296 + 1;
  v23[v296] = 4000;
  v313 = *v2;
  if ( *v2 != *v4 || (2 * v313 ? (v314 = 2 * v313) : (v314 = 5), v313 >= v314) )
  {
    v318 = v23;
    goto LABEL_399;
  }
  if ( v314 >> 62 )
    v315 = -1;
  else
    v315 = 4LL * v314;
  v316 = ___Znam(v315);
  v317 = (v313 - 1);
  v318 = v316;
  if ( v313 >= 1 )
  {
    v319 = v317 + 1;
    if ( (v317 + 1) >= 8 )
    {
      v322 = 4 * v317 + 4;
      if ( v316 >= v23 + v322 || (v15 = v316 + v322 > v23, v320 = v23, v321 = v316, !v15) )
      {
        v323 = v319 & 0x1FFFFFFF8LL;
        v324 = (v316 + 16);
        v313 -= v319 & 0xFFFFFFF8;
        v320 = &v23[v323];
        v321 = (v316 + v323 * 4);
        v325 = (v23 + 4);
        v326 = v319 & 0x1FFFFFFF8LL;
        do
        {
          v327 = *(v325 - 1);
          v328 = *v325;
          v326 -= 8;
          v325 += 2;
          *(v324 - 1) = v327;
          *v324 = v328;
          v324 += 2;
        }
        while ( v326 );
        if ( v319 == (v319 & 0x1FFFFFFF8LL) )
          goto LABEL_396;
      }
    }
    else
    {
      v320 = v23;
      v321 = v316;
    }
    do
    {
      v329 = *v320++;
      --v313;
      *v321++ = v329;
    }
    while ( v313 > 0 );
  }
LABEL_396:
  if ( v23 )
    ___ZdaPv(v301);
  v313 = *(a1 + 12);
  v23 = v318;
  *a1 = v318;
  *(a1 + 8) = v314;
LABEL_399:
  *v2 = v313 + 1;
  v23[v313] = 4500;
  v330 = *v2;
  if ( *v2 != *v4 || (2 * v330 ? (v331 = 2 * v330) : (v331 = 5), v330 >= v331) )
  {
    v335 = v23;
    goto LABEL_420;
  }
  if ( v331 >> 62 )
    v332 = -1;
  else
    v332 = 4LL * v331;
  v333 = ___Znam(v332);
  v334 = (v330 - 1);
  v335 = v333;
  if ( v330 >= 1 )
  {
    v336 = v334 + 1;
    if ( (v334 + 1) >= 8 )
    {
      v339 = 4 * v334 + 4;
      if ( v333 >= v23 + v339 || (v15 = v333 + v339 > v23, v337 = v23, v338 = v333, !v15) )
      {
        v340 = v336 & 0x1FFFFFFF8LL;
        v341 = (v333 + 16);
        v330 -= v336 & 0xFFFFFFF8;
        v337 = &v23[v340];
        v338 = (v333 + v340 * 4);
        v342 = (v23 + 4);
        v343 = v336 & 0x1FFFFFFF8LL;
        do
        {
          v344 = *(v342 - 1);
          v345 = *v342;
          v343 -= 8;
          v342 += 2;
          *(v341 - 1) = v344;
          *v341 = v345;
          v341 += 2;
        }
        while ( v343 );
        if ( v336 == (v336 & 0x1FFFFFFF8LL) )
          goto LABEL_417;
      }
    }
    else
    {
      v337 = v23;
      v338 = v333;
    }
    do
    {
      v346 = *v337++;
      --v330;
      *v338++ = v346;
    }
    while ( v330 > 0 );
  }
LABEL_417:
  if ( v23 )
    ___ZdaPv(v318);
  v330 = *(a1 + 12);
  v23 = v335;
  *a1 = v335;
  *(a1 + 8) = v331;
LABEL_420:
  *v2 = v330 + 1;
  v23[v330] = 5000;
  v347 = *v2;
  if ( *v2 != *v4 || (2 * v347 ? (v348 = 2 * v347) : (v348 = 5), v347 >= v348) )
  {
    v352 = v23;
    goto LABEL_441;
  }
  if ( v348 >> 62 )
    v349 = -1;
  else
    v349 = 4LL * v348;
  v350 = ___Znam(v349);
  v351 = (v347 - 1);
  v352 = v350;
  if ( v347 >= 1 )
  {
    v353 = v351 + 1;
    if ( (v351 + 1) >= 8 )
    {
      v356 = 4 * v351 + 4;
      if ( v350 >= v23 + v356 || (v15 = v350 + v356 > v23, v354 = v23, v355 = v350, !v15) )
      {
        v357 = v353 & 0x1FFFFFFF8LL;
        v358 = (v350 + 16);
        v347 -= v353 & 0xFFFFFFF8;
        v354 = &v23[v357];
        v355 = (v350 + v357 * 4);
        v359 = (v23 + 4);
        v360 = v353 & 0x1FFFFFFF8LL;
        do
        {
          v361 = *(v359 - 1);
          v362 = *v359;
          v360 -= 8;
          v359 += 2;
          *(v358 - 1) = v361;
          *v358 = v362;
          v358 += 2;
        }
        while ( v360 );
        if ( v353 == (v353 & 0x1FFFFFFF8LL) )
          goto LABEL_438;
      }
    }
    else
    {
      v354 = v23;
      v355 = v350;
    }
    do
    {
      v363 = *v354++;
      --v347;
      *v355++ = v363;
    }
    while ( v347 > 0 );
  }
LABEL_438:
  if ( v23 )
    ___ZdaPv(v335);
  v347 = *(a1 + 12);
  v23 = v352;
  *a1 = v352;
  *(a1 + 8) = v348;
LABEL_441:
  *v2 = v347 + 1;
  v23[v347] = 5500;
  v364 = *v2;
  if ( *v2 != *v4 || (2 * v364 ? (v365 = 2 * v364) : (v365 = 5), v364 >= v365) )
  {
    v369 = v23;
    goto LABEL_462;
  }
  if ( v365 >> 62 )
    v366 = -1;
  else
    v366 = 4LL * v365;
  v367 = ___Znam(v366);
  v368 = (v364 - 1);
  v369 = v367;
  if ( v364 >= 1 )
  {
    v370 = v368 + 1;
    if ( (v368 + 1) >= 8 )
    {
      v373 = 4 * v368 + 4;
      if ( v367 >= v23 + v373 || (v15 = v367 + v373 > v23, v371 = v23, v372 = v367, !v15) )
      {
        v374 = v370 & 0x1FFFFFFF8LL;
        v375 = (v367 + 16);
        v364 -= v370 & 0xFFFFFFF8;
        v371 = &v23[v374];
        v372 = (v367 + v374 * 4);
        v376 = (v23 + 4);
        v377 = v370 & 0x1FFFFFFF8LL;
        do
        {
          v378 = *(v376 - 1);
          v379 = *v376;
          v377 -= 8;
          v376 += 2;
          *(v375 - 1) = v378;
          *v375 = v379;
          v375 += 2;
        }
        while ( v377 );
        if ( v370 == (v370 & 0x1FFFFFFF8LL) )
          goto LABEL_459;
      }
    }
    else
    {
      v371 = v23;
      v372 = v367;
    }
    do
    {
      v380 = *v371++;
      --v364;
      *v372++ = v380;
    }
    while ( v364 > 0 );
  }
LABEL_459:
  if ( v23 )
    ___ZdaPv(v352);
  v364 = *(a1 + 12);
  v23 = v369;
  *a1 = v369;
  *(a1 + 8) = v365;
LABEL_462:
  *v2 = v364 + 1;
  v23[v364] = 6000;
  v381 = *v2;
  if ( *v2 != *v4 || (2 * v381 ? (v382 = 2 * v381) : (v382 = 5), v381 >= v382) )
  {
    v386 = v23;
    goto LABEL_483;
  }
  if ( v382 >> 62 )
    v383 = -1;
  else
    v383 = 4LL * v382;
  v384 = ___Znam(v383);
  v385 = (v381 - 1);
  v386 = v384;
  if ( v381 >= 1 )
  {
    v387 = v385 + 1;
    if ( (v385 + 1) >= 8 )
    {
      v390 = 4 * v385 + 4;
      if ( v384 >= v23 + v390 || (v15 = v384 + v390 > v23, v388 = v23, v389 = v384, !v15) )
      {
        v391 = v387 & 0x1FFFFFFF8LL;
        v392 = (v384 + 16);
        v381 -= v387 & 0xFFFFFFF8;
        v388 = &v23[v391];
        v389 = (v384 + v391 * 4);
        v393 = (v23 + 4);
        v394 = v387 & 0x1FFFFFFF8LL;
        do
        {
          v395 = *(v393 - 1);
          v396 = *v393;
          v394 -= 8;
          v393 += 2;
          *(v392 - 1) = v395;
          *v392 = v396;
          v392 += 2;
        }
        while ( v394 );
        if ( v387 == (v387 & 0x1FFFFFFF8LL) )
          goto LABEL_480;
      }
    }
    else
    {
      v388 = v23;
      v389 = v384;
    }
    do
    {
      v397 = *v388++;
      --v381;
      *v389++ = v397;
    }
    while ( v381 > 0 );
  }
LABEL_480:
  if ( v23 )
    ___ZdaPv(v369);
  v381 = *(a1 + 12);
  v23 = v386;
  *a1 = v386;
  *(a1 + 8) = v382;
LABEL_483:
  *v2 = v381 + 1;
  v23[v381] = 6500;
  v398 = *v2;
  if ( *v2 != *v4 || (2 * v398 ? (v399 = 2 * v398) : (v399 = 5), v398 >= v399) )
  {
    v403 = v23;
    goto LABEL_504;
  }
  if ( v399 >> 62 )
    v400 = -1;
  else
    v400 = 4LL * v399;
  v401 = ___Znam(v400);
  v402 = (v398 - 1);
  v403 = v401;
  if ( v398 >= 1 )
  {
    v404 = v402 + 1;
    if ( (v402 + 1) >= 8 )
    {
      v407 = 4 * v402 + 4;
      if ( v401 >= v23 + v407 || (v15 = v401 + v407 > v23, v405 = v23, v406 = v401, !v15) )
      {
        v408 = v404 & 0x1FFFFFFF8LL;
        v409 = (v401 + 16);
        v398 -= v404 & 0xFFFFFFF8;
        v405 = &v23[v408];
        v406 = (v401 + v408 * 4);
        v410 = (v23 + 4);
        v411 = v404 & 0x1FFFFFFF8LL;
        do
        {
          v412 = *(v410 - 1);
          v413 = *v410;
          v411 -= 8;
          v410 += 2;
          *(v409 - 1) = v412;
          *v409 = v413;
          v409 += 2;
        }
        while ( v411 );
        if ( v404 == (v404 & 0x1FFFFFFF8LL) )
          goto LABEL_501;
      }
    }
    else
    {
      v405 = v23;
      v406 = v401;
    }
    do
    {
      v414 = *v405++;
      --v398;
      *v406++ = v414;
    }
    while ( v398 > 0 );
  }
LABEL_501:
  if ( v23 )
    ___ZdaPv(v386);
  v398 = *(a1 + 12);
  v23 = v403;
  *a1 = v403;
  *(a1 + 8) = v399;
LABEL_504:
  *v2 = v398 + 1;
  v23[v398] = 7000;
  v415 = *v2;
  if ( *v2 != *v4 || (2 * v415 ? (v416 = 2 * v415) : (v416 = 5), v415 >= v416) )
  {
    v420 = v23;
    goto LABEL_525;
  }
  if ( v416 >> 62 )
    v417 = -1;
  else
    v417 = 4LL * v416;
  v418 = ___Znam(v417);
  v419 = (v415 - 1);
  v420 = v418;
  if ( v415 >= 1 )
  {
    v421 = v419 + 1;
    if ( (v419 + 1) >= 8 )
    {
      v424 = 4 * v419 + 4;
      if ( v418 >= v23 + v424 || (v15 = v418 + v424 > v23, v422 = v23, v423 = v418, !v15) )
      {
        v425 = v421 & 0x1FFFFFFF8LL;
        v426 = (v418 + 16);
        v415 -= v421 & 0xFFFFFFF8;
        v422 = &v23[v425];
        v423 = (v418 + v425 * 4);
        v427 = (v23 + 4);
        v428 = v421 & 0x1FFFFFFF8LL;
        do
        {
          v429 = *(v427 - 1);
          v430 = *v427;
          v428 -= 8;
          v427 += 2;
          *(v426 - 1) = v429;
          *v426 = v430;
          v426 += 2;
        }
        while ( v428 );
        if ( v421 == (v421 & 0x1FFFFFFF8LL) )
          goto LABEL_522;
      }
    }
    else
    {
      v422 = v23;
      v423 = v418;
    }
    do
    {
      v431 = *v422++;
      --v415;
      *v423++ = v431;
    }
    while ( v415 > 0 );
  }
LABEL_522:
  if ( v23 )
    ___ZdaPv(v403);
  v415 = *(a1 + 12);
  v23 = v420;
  *a1 = v420;
  *(a1 + 8) = v416;
LABEL_525:
  *v2 = v415 + 1;
  v23[v415] = 7500;
  v432 = *v2;
  if ( *v2 != *v4 || (2 * v432 ? (v433 = 2 * v432) : (v433 = 5), v432 >= v433) )
  {
    v437 = v23;
    goto LABEL_546;
  }
  if ( v433 >> 62 )
    v434 = -1;
  else
    v434 = 4LL * v433;
  v435 = ___Znam(v434);
  v436 = (v432 - 1);
  v437 = v435;
  if ( v432 >= 1 )
  {
    v438 = v436 + 1;
    if ( (v436 + 1) >= 8 )
    {
      v441 = 4 * v436 + 4;
      if ( v435 >= v23 + v441 || (v15 = v435 + v441 > v23, v439 = v23, v440 = v435, !v15) )
      {
        v442 = v438 & 0x1FFFFFFF8LL;
        v443 = (v435 + 16);
        v432 -= v438 & 0xFFFFFFF8;
        v439 = &v23[v442];
        v440 = (v435 + v442 * 4);
        v444 = (v23 + 4);
        v445 = v438 & 0x1FFFFFFF8LL;
        do
        {
          v446 = *(v444 - 1);
          v447 = *v444;
          v445 -= 8;
          v444 += 2;
          *(v443 - 1) = v446;
          *v443 = v447;
          v443 += 2;
        }
        while ( v445 );
        if ( v438 == (v438 & 0x1FFFFFFF8LL) )
          goto LABEL_543;
      }
    }
    else
    {
      v439 = v23;
      v440 = v435;
    }
    do
    {
      v448 = *v439++;
      --v432;
      *v440++ = v448;
    }
    while ( v432 > 0 );
  }
LABEL_543:
  if ( v23 )
    ___ZdaPv(v420);
  v432 = *(a1 + 12);
  v23 = v437;
  *a1 = v437;
  *(a1 + 8) = v433;
LABEL_546:
  *v2 = v432 + 1;
  v23[v432] = 8000;
  v449 = *v2;
  if ( *v2 != *v4 || (2 * v449 ? (v450 = 2 * v449) : (v450 = 5), v449 >= v450) )
  {
    v454 = v23;
    goto LABEL_567;
  }
  if ( v450 >> 62 )
    v451 = -1;
  else
    v451 = 4LL * v450;
  v452 = ___Znam(v451);
  v453 = (v449 - 1);
  v454 = v452;
  if ( v449 >= 1 )
  {
    v455 = v453 + 1;
    if ( (v453 + 1) >= 8 )
    {
      v458 = 4 * v453 + 4;
      if ( v452 >= v23 + v458 || (v15 = v452 + v458 > v23, v456 = v23, v457 = v452, !v15) )
      {
        v459 = v455 & 0x1FFFFFFF8LL;
        v460 = (v452 + 16);
        v449 -= v455 & 0xFFFFFFF8;
        v456 = &v23[v459];
        v457 = (v452 + v459 * 4);
        v461 = (v23 + 4);
        v462 = v455 & 0x1FFFFFFF8LL;
        do
        {
          v463 = *(v461 - 1);
          v464 = *v461;
          v462 -= 8;
          v461 += 2;
          *(v460 - 1) = v463;
          *v460 = v464;
          v460 += 2;
        }
        while ( v462 );
        if ( v455 == (v455 & 0x1FFFFFFF8LL) )
          goto LABEL_564;
      }
    }
    else
    {
      v456 = v23;
      v457 = v452;
    }
    do
    {
      v465 = *v456++;
      --v449;
      *v457++ = v465;
    }
    while ( v449 > 0 );
  }
LABEL_564:
  if ( v23 )
    ___ZdaPv(v437);
  v449 = *(a1 + 12);
  v23 = v454;
  *a1 = v454;
  *(a1 + 8) = v450;
LABEL_567:
  *v2 = v449 + 1;
  v23[v449] = 8500;
  v466 = *v2;
  if ( *v2 != *v4 || (2 * v466 ? (v467 = 2 * v466) : (v467 = 5), v466 >= v467) )
  {
    v471 = v23;
    goto LABEL_588;
  }
  if ( v467 >> 62 )
    v468 = -1;
  else
    v468 = 4LL * v467;
  v469 = ___Znam(v468);
  v470 = (v466 - 1);
  v471 = v469;
  if ( v466 >= 1 )
  {
    v472 = v470 + 1;
    if ( (v470 + 1) >= 8 )
    {
      v475 = 4 * v470 + 4;
      if ( v469 >= v23 + v475 || (v15 = v469 + v475 > v23, v473 = v23, v474 = v469, !v15) )
      {
        v476 = v472 & 0x1FFFFFFF8LL;
        v477 = (v469 + 16);
        v466 -= v472 & 0xFFFFFFF8;
        v473 = &v23[v476];
        v474 = (v469 + v476 * 4);
        v478 = (v23 + 4);
        v479 = v472 & 0x1FFFFFFF8LL;
        do
        {
          v480 = *(v478 - 1);
          v481 = *v478;
          v479 -= 8;
          v478 += 2;
          *(v477 - 1) = v480;
          *v477 = v481;
          v477 += 2;
        }
        while ( v479 );
        if ( v472 == (v472 & 0x1FFFFFFF8LL) )
          goto LABEL_585;
      }
    }
    else
    {
      v473 = v23;
      v474 = v469;
    }
    do
    {
      v482 = *v473++;
      --v466;
      *v474++ = v482;
    }
    while ( v466 > 0 );
  }
LABEL_585:
  if ( v23 )
    ___ZdaPv(v454);
  v466 = *(a1 + 12);
  v23 = v471;
  *a1 = v471;
  *(a1 + 8) = v467;
LABEL_588:
  *v2 = v466 + 1;
  v23[v466] = 9000;
  v483 = *v2;
  if ( *v2 != *v4 || (2 * v483 ? (v484 = 2 * v483) : (v484 = 5), v483 >= v484) )
  {
    v488 = v23;
    goto LABEL_609;
  }
  if ( v484 >> 62 )
    v485 = -1;
  else
    v485 = 4LL * v484;
  v486 = ___Znam(v485);
  v487 = (v483 - 1);
  v488 = v486;
  if ( v483 >= 1 )
  {
    v489 = v487 + 1;
    if ( (v487 + 1) >= 8 )
    {
      v492 = 4 * v487 + 4;
      if ( v486 >= v23 + v492 || (v15 = v486 + v492 > v23, v490 = v23, v491 = v486, !v15) )
      {
        v493 = v489 & 0x1FFFFFFF8LL;
        v494 = (v486 + 16);
        v483 -= v489 & 0xFFFFFFF8;
        v490 = &v23[v493];
        v491 = (v486 + v493 * 4);
        v495 = (v23 + 4);
        v496 = v489 & 0x1FFFFFFF8LL;
        do
        {
          v497 = *(v495 - 1);
          v498 = *v495;
          v496 -= 8;
          v495 += 2;
          *(v494 - 1) = v497;
          *v494 = v498;
          v494 += 2;
        }
        while ( v496 );
        if ( v489 == (v489 & 0x1FFFFFFF8LL) )
          goto LABEL_606;
      }
    }
    else
    {
      v490 = v23;
      v491 = v486;
    }
    do
    {
      v499 = *v490++;
      --v483;
      *v491++ = v499;
    }
    while ( v483 > 0 );
  }
LABEL_606:
  if ( v23 )
    ___ZdaPv(v471);
  v483 = *(a1 + 12);
  v23 = v488;
  *a1 = v488;
  *(a1 + 8) = v484;
LABEL_609:
  *v2 = v483 + 1;
  v23[v483] = 9500;
  v500 = *v2;
  if ( *v2 != *v4 || (2 * v500 ? (v501 = 2 * v500) : (v501 = 5), v500 >= v501) )
  {
    v505 = v23;
    goto LABEL_630;
  }
  if ( v501 >> 62 )
    v502 = -1;
  else
    v502 = 4LL * v501;
  v503 = ___Znam(v502);
  v504 = (v500 - 1);
  v505 = v503;
  if ( v500 >= 1 )
  {
    v506 = v504 + 1;
    if ( (v504 + 1) >= 8 )
    {
      v509 = 4 * v504 + 4;
      if ( v503 >= v23 + v509 || (v15 = v503 + v509 > v23, v507 = v23, v508 = v503, !v15) )
      {
        v510 = v506 & 0x1FFFFFFF8LL;
        v511 = (v503 + 16);
        v500 -= v506 & 0xFFFFFFF8;
        v507 = &v23[v510];
        v508 = (v503 + v510 * 4);
        v512 = (v23 + 4);
        v513 = v506 & 0x1FFFFFFF8LL;
        do
        {
          v514 = *(v512 - 1);
          v515 = *v512;
          v513 -= 8;
          v512 += 2;
          *(v511 - 1) = v514;
          *v511 = v515;
          v511 += 2;
        }
        while ( v513 );
        if ( v506 == (v506 & 0x1FFFFFFF8LL) )
          goto LABEL_627;
      }
    }
    else
    {
      v507 = v23;
      v508 = v503;
    }
    do
    {
      v516 = *v507++;
      --v500;
      *v508++ = v516;
    }
    while ( v500 > 0 );
  }
LABEL_627:
  if ( v23 )
    ___ZdaPv(v488);
  v500 = *(a1 + 12);
  v23 = v505;
  *a1 = v505;
  *(a1 + 8) = v501;
LABEL_630:
  *v2 = v500 + 1;
  v23[v500] = 10000;
  v517 = *v2;
  if ( *v2 != *v4 || (2 * v517 ? (v518 = 2 * v517) : (v518 = 5), v517 >= v518) )
  {
    v522 = v23;
    goto LABEL_651;
  }
  if ( v518 >> 62 )
    v519 = -1;
  else
    v519 = 4LL * v518;
  v520 = ___Znam(v519);
  v521 = (v517 - 1);
  v522 = v520;
  if ( v517 >= 1 )
  {
    v523 = v521 + 1;
    if ( (v521 + 1) >= 8 )
    {
      v526 = 4 * v521 + 4;
      if ( v520 >= v23 + v526 || (v15 = v520 + v526 > v23, v524 = v23, v525 = v520, !v15) )
      {
        v527 = v523 & 0x1FFFFFFF8LL;
        v528 = (v520 + 16);
        v517 -= v523 & 0xFFFFFFF8;
        v524 = &v23[v527];
        v525 = (v520 + v527 * 4);
        v529 = (v23 + 4);
        v530 = v523 & 0x1FFFFFFF8LL;
        do
        {
          v531 = *(v529 - 1);
          v532 = *v529;
          v530 -= 8;
          v529 += 2;
          *(v528 - 1) = v531;
          *v528 = v532;
          v528 += 2;
        }
        while ( v530 );
        if ( v523 == (v523 & 0x1FFFFFFF8LL) )
          goto LABEL_648;
      }
    }
    else
    {
      v524 = v23;
      v525 = v520;
    }
    do
    {
      v533 = *v524++;
      --v517;
      *v525++ = v533;
    }
    while ( v517 > 0 );
  }
LABEL_648:
  if ( v23 )
    ___ZdaPv(v505);
  v517 = *(a1 + 12);
  v23 = v522;
  *a1 = v522;
  *(a1 + 8) = v518;
LABEL_651:
  *v2 = v517 + 1;
  v23[v517] = 11000;
  v534 = *v2;
  if ( *v2 != *v4 || (2 * v534 ? (v535 = 2 * v534) : (v535 = 5), v534 >= v535) )
  {
    v539 = v23;
    goto LABEL_672;
  }
  if ( v535 >> 62 )
    v536 = -1;
  else
    v536 = 4LL * v535;
  v537 = ___Znam(v536);
  v538 = (v534 - 1);
  v539 = v537;
  if ( v534 >= 1 )
  {
    v540 = v538 + 1;
    if ( (v538 + 1) >= 8 )
    {
      v543 = 4 * v538 + 4;
      if ( v537 >= v23 + v543 || (v15 = v537 + v543 > v23, v541 = v23, v542 = v537, !v15) )
      {
        v544 = v540 & 0x1FFFFFFF8LL;
        v545 = (v537 + 16);
        v534 -= v540 & 0xFFFFFFF8;
        v541 = &v23[v544];
        v542 = (v537 + v544 * 4);
        v546 = (v23 + 4);
        v547 = v540 & 0x1FFFFFFF8LL;
        do
        {
          v548 = *(v546 - 1);
          v549 = *v546;
          v547 -= 8;
          v546 += 2;
          *(v545 - 1) = v548;
          *v545 = v549;
          v545 += 2;
        }
        while ( v547 );
        if ( v540 == (v540 & 0x1FFFFFFF8LL) )
          goto LABEL_669;
      }
    }
    else
    {
      v541 = v23;
      v542 = v537;
    }
    do
    {
      v550 = *v541++;
      --v534;
      *v542++ = v550;
    }
    while ( v534 > 0 );
  }
LABEL_669:
  if ( v23 )
    ___ZdaPv(v522);
  v534 = *(a1 + 12);
  v23 = v539;
  *a1 = v539;
  *(a1 + 8) = v535;
LABEL_672:
  *v2 = v534 + 1;
  v23[v534] = 12000;
  v551 = *v2;
  if ( *v2 != *v4 || (2 * v551 ? (v552 = 2 * v551) : (v552 = 5), v551 >= v552) )
  {
    v556 = v23;
    goto LABEL_693;
  }
  if ( v552 >> 62 )
    v553 = -1;
  else
    v553 = 4LL * v552;
  v554 = ___Znam(v553);
  v555 = (v551 - 1);
  v556 = v554;
  if ( v551 >= 1 )
  {
    v557 = v555 + 1;
    if ( (v555 + 1) >= 8 )
    {
      v560 = 4 * v555 + 4;
      if ( v554 >= v23 + v560 || (v15 = v554 + v560 > v23, v558 = v23, v559 = v554, !v15) )
      {
        v561 = v557 & 0x1FFFFFFF8LL;
        v562 = (v554 + 16);
        v551 -= v557 & 0xFFFFFFF8;
        v558 = &v23[v561];
        v559 = (v554 + v561 * 4);
        v563 = (v23 + 4);
        v564 = v557 & 0x1FFFFFFF8LL;
        do
        {
          v565 = *(v563 - 1);
          v566 = *v563;
          v564 -= 8;
          v563 += 2;
          *(v562 - 1) = v565;
          *v562 = v566;
          v562 += 2;
        }
        while ( v564 );
        if ( v557 == (v557 & 0x1FFFFFFF8LL) )
          goto LABEL_690;
      }
    }
    else
    {
      v558 = v23;
      v559 = v554;
    }
    do
    {
      v567 = *v558++;
      --v551;
      *v559++ = v567;
    }
    while ( v551 > 0 );
  }
LABEL_690:
  if ( v23 )
    ___ZdaPv(v539);
  v551 = *(a1 + 12);
  v23 = v556;
  *a1 = v556;
  *(a1 + 8) = v552;
LABEL_693:
  *v2 = v551 + 1;
  v23[v551] = 13000;
  v568 = *v2;
  if ( *v2 != *v4 || (2 * v568 ? (v569 = 2 * v568) : (v569 = 5), v568 >= v569) )
  {
    v573 = v23;
    goto LABEL_714;
  }
  if ( v569 >> 62 )
    v570 = -1;
  else
    v570 = 4LL * v569;
  v571 = ___Znam(v570);
  v572 = (v568 - 1);
  v573 = v571;
  if ( v568 >= 1 )
  {
    v574 = v572 + 1;
    if ( (v572 + 1) >= 8 )
    {
      v577 = 4 * v572 + 4;
      if ( v571 >= v23 + v577 || (v15 = v571 + v577 > v23, v575 = v23, v576 = v571, !v15) )
      {
        v578 = v574 & 0x1FFFFFFF8LL;
        v579 = (v571 + 16);
        v568 -= v574 & 0xFFFFFFF8;
        v575 = &v23[v578];
        v576 = (v571 + v578 * 4);
        v580 = (v23 + 4);
        v581 = v574 & 0x1FFFFFFF8LL;
        do
        {
          v582 = *(v580 - 1);
          v583 = *v580;
          v581 -= 8;
          v580 += 2;
          *(v579 - 1) = v582;
          *v579 = v583;
          v579 += 2;
        }
        while ( v581 );
        if ( v574 == (v574 & 0x1FFFFFFF8LL) )
          goto LABEL_711;
      }
    }
    else
    {
      v575 = v23;
      v576 = v571;
    }
    do
    {
      v584 = *v575++;
      --v568;
      *v576++ = v584;
    }
    while ( v568 > 0 );
  }
LABEL_711:
  if ( v23 )
    ___ZdaPv(v556);
  v568 = *(a1 + 12);
  v23 = v573;
  *a1 = v573;
  *(a1 + 8) = v569;
LABEL_714:
  *v2 = v568 + 1;
  v23[v568] = 14000;
  v585 = *v2;
  if ( *v2 != *v4 || (2 * v585 ? (v586 = 2 * v585) : (v586 = 5), v585 >= v586) )
  {
    v590 = v23;
    goto LABEL_735;
  }
  if ( v586 >> 62 )
    v587 = -1;
  else
    v587 = 4LL * v586;
  v588 = ___Znam(v587);
  v589 = (v585 - 1);
  v590 = v588;
  if ( v585 >= 1 )
  {
    v591 = v589 + 1;
    if ( (v589 + 1) >= 8 )
    {
      v594 = 4 * v589 + 4;
      if ( v588 >= v23 + v594 || (v15 = v588 + v594 > v23, v592 = v23, v593 = v588, !v15) )
      {
        v595 = v591 & 0x1FFFFFFF8LL;
        v596 = (v588 + 16);
        v585 -= v591 & 0xFFFFFFF8;
        v592 = &v23[v595];
        v593 = (v588 + v595 * 4);
        v597 = (v23 + 4);
        v598 = v591 & 0x1FFFFFFF8LL;
        do
        {
          v599 = *(v597 - 1);
          v600 = *v597;
          v598 -= 8;
          v597 += 2;
          *(v596 - 1) = v599;
          *v596 = v600;
          v596 += 2;
        }
        while ( v598 );
        if ( v591 == (v591 & 0x1FFFFFFF8LL) )
          goto LABEL_732;
      }
    }
    else
    {
      v592 = v23;
      v593 = v588;
    }
    do
    {
      v601 = *v592++;
      --v585;
      *v593++ = v601;
    }
    while ( v585 > 0 );
  }
LABEL_732:
  if ( v23 )
    ___ZdaPv(v573);
  v585 = *(a1 + 12);
  v23 = v590;
  *a1 = v590;
  *(a1 + 8) = v586;
LABEL_735:
  *v2 = v585 + 1;
  v23[v585] = 15000;
  v602 = *v2;
  if ( *v2 != *v4 || (2 * v602 ? (v603 = 2 * v602) : (v603 = 5), v602 >= v603) )
  {
    v607 = v23;
    goto LABEL_756;
  }
  if ( v603 >> 62 )
    v604 = -1;
  else
    v604 = 4LL * v603;
  v605 = ___Znam(v604);
  v606 = (v602 - 1);
  v607 = v605;
  if ( v602 >= 1 )
  {
    v608 = v606 + 1;
    if ( (v606 + 1) >= 8 )
    {
      v611 = 4 * v606 + 4;
      if ( v605 >= v23 + v611 || (v15 = v605 + v611 > v23, v609 = v23, v610 = v605, !v15) )
      {
        v612 = v608 & 0x1FFFFFFF8LL;
        v613 = (v605 + 16);
        v602 -= v608 & 0xFFFFFFF8;
        v609 = &v23[v612];
        v610 = (v605 + v612 * 4);
        v614 = (v23 + 4);
        v615 = v608 & 0x1FFFFFFF8LL;
        do
        {
          v616 = *(v614 - 1);
          v617 = *v614;
          v615 -= 8;
          v614 += 2;
          *(v613 - 1) = v616;
          *v613 = v617;
          v613 += 2;
        }
        while ( v615 );
        if ( v608 == (v608 & 0x1FFFFFFF8LL) )
          goto LABEL_753;
      }
    }
    else
    {
      v609 = v23;
      v610 = v605;
    }
    do
    {
      v618 = *v609++;
      --v602;
      *v610++ = v618;
    }
    while ( v602 > 0 );
  }
LABEL_753:
  if ( v23 )
    ___ZdaPv(v590);
  v602 = *(a1 + 12);
  v23 = v607;
  *a1 = v607;
  *(a1 + 8) = v603;
LABEL_756:
  *v2 = v602 + 1;
  v23[v602] = 16000;
  v619 = *v2;
  if ( *v2 != *v4 || (2 * v619 ? (v620 = 2 * v619) : (v620 = 5), v619 >= v620) )
  {
    v624 = v23;
    goto LABEL_777;
  }
  if ( v620 >> 62 )
    v621 = -1;
  else
    v621 = 4LL * v620;
  v622 = ___Znam(v621);
  v623 = (v619 - 1);
  v624 = v622;
  if ( v619 >= 1 )
  {
    v625 = v623 + 1;
    if ( (v623 + 1) >= 8 )
    {
      v628 = 4 * v623 + 4;
      if ( v622 >= v23 + v628 || (v15 = v622 + v628 > v23, v626 = v23, v627 = v622, !v15) )
      {
        v629 = v625 & 0x1FFFFFFF8LL;
        v630 = (v622 + 16);
        v619 -= v625 & 0xFFFFFFF8;
        v626 = &v23[v629];
        v627 = (v622 + v629 * 4);
        v631 = (v23 + 4);
        v632 = v625 & 0x1FFFFFFF8LL;
        do
        {
          v633 = *(v631 - 1);
          v634 = *v631;
          v632 -= 8;
          v631 += 2;
          *(v630 - 1) = v633;
          *v630 = v634;
          v630 += 2;
        }
        while ( v632 );
        if ( v625 == (v625 & 0x1FFFFFFF8LL) )
          goto LABEL_774;
      }
    }
    else
    {
      v626 = v23;
      v627 = v622;
    }
    do
    {
      v635 = *v626++;
      --v619;
      *v627++ = v635;
    }
    while ( v619 > 0 );
  }
LABEL_774:
  if ( v23 )
    ___ZdaPv(v607);
  v619 = *(a1 + 12);
  v23 = v624;
  *a1 = v624;
  *(a1 + 8) = v620;
LABEL_777:
  *v2 = v619 + 1;
  v23[v619] = 17000;
  v636 = *v2;
  if ( *v2 != *v4 || (2 * v636 ? (v637 = 2 * v636) : (v637 = 5), v636 >= v637) )
  {
    v641 = v23;
    goto LABEL_798;
  }
  if ( v637 >> 62 )
    v638 = -1;
  else
    v638 = 4LL * v637;
  v639 = ___Znam(v638);
  v640 = (v636 - 1);
  v641 = v639;
  if ( v636 >= 1 )
  {
    v642 = v640 + 1;
    if ( (v640 + 1) >= 8 )
    {
      v645 = 4 * v640 + 4;
      if ( v639 >= v23 + v645 || (v15 = v639 + v645 > v23, v643 = v23, v644 = v639, !v15) )
      {
        v646 = v642 & 0x1FFFFFFF8LL;
        v647 = (v639 + 16);
        v636 -= v642 & 0xFFFFFFF8;
        v643 = &v23[v646];
        v644 = (v639 + v646 * 4);
        v648 = (v23 + 4);
        v649 = v642 & 0x1FFFFFFF8LL;
        do
        {
          v650 = *(v648 - 1);
          v651 = *v648;
          v649 -= 8;
          v648 += 2;
          *(v647 - 1) = v650;
          *v647 = v651;
          v647 += 2;
        }
        while ( v649 );
        if ( v642 == (v642 & 0x1FFFFFFF8LL) )
          goto LABEL_795;
      }
    }
    else
    {
      v643 = v23;
      v644 = v639;
    }
    do
    {
      v652 = *v643++;
      --v636;
      *v644++ = v652;
    }
    while ( v636 > 0 );
  }
LABEL_795:
  if ( v23 )
    ___ZdaPv(v624);
  v636 = *(a1 + 12);
  v23 = v641;
  *a1 = v641;
  *(a1 + 8) = v637;
LABEL_798:
  *v2 = v636 + 1;
  v23[v636] = 18000;
  v653 = *v2;
  if ( *v2 != *v4 || (2 * v653 ? (v654 = 2 * v653) : (v654 = 5), v653 >= v654) )
  {
    v658 = v23;
    goto LABEL_819;
  }
  if ( v654 >> 62 )
    v655 = -1;
  else
    v655 = 4LL * v654;
  v656 = ___Znam(v655);
  v657 = (v653 - 1);
  v658 = v656;
  if ( v653 >= 1 )
  {
    v659 = v657 + 1;
    if ( (v657 + 1) >= 8 )
    {
      v662 = 4 * v657 + 4;
      if ( v656 >= v23 + v662 || (v15 = v656 + v662 > v23, v660 = v23, v661 = v656, !v15) )
      {
        v663 = v659 & 0x1FFFFFFF8LL;
        v664 = (v656 + 16);
        v653 -= v659 & 0xFFFFFFF8;
        v660 = &v23[v663];
        v661 = (v656 + v663 * 4);
        v665 = (v23 + 4);
        v666 = v659 & 0x1FFFFFFF8LL;
        do
        {
          v667 = *(v665 - 1);
          v668 = *v665;
          v666 -= 8;
          v665 += 2;
          *(v664 - 1) = v667;
          *v664 = v668;
          v664 += 2;
        }
        while ( v666 );
        if ( v659 == (v659 & 0x1FFFFFFF8LL) )
          goto LABEL_816;
      }
    }
    else
    {
      v660 = v23;
      v661 = v656;
    }
    do
    {
      v669 = *v660++;
      --v653;
      *v661++ = v669;
    }
    while ( v653 > 0 );
  }
LABEL_816:
  if ( v23 )
    ___ZdaPv(v641);
  v653 = *(a1 + 12);
  v23 = v658;
  *a1 = v658;
  *(a1 + 8) = v654;
LABEL_819:
  *v2 = v653 + 1;
  v23[v653] = 19000;
  v670 = *v2;
  if ( *v2 != *v4 || (2 * v670 ? (v671 = 2 * v670) : (v671 = 5), v670 >= v671) )
  {
    v675 = v23;
    goto LABEL_840;
  }
  if ( v671 >> 62 )
    v672 = -1;
  else
    v672 = 4LL * v671;
  v673 = ___Znam(v672);
  v674 = (v670 - 1);
  v675 = v673;
  if ( v670 >= 1 )
  {
    v676 = v674 + 1;
    if ( (v674 + 1) >= 8 )
    {
      v679 = 4 * v674 + 4;
      if ( v673 >= v23 + v679 || (v15 = v673 + v679 > v23, v677 = v23, v678 = v673, !v15) )
      {
        v680 = v676 & 0x1FFFFFFF8LL;
        v681 = (v673 + 16);
        v670 -= v676 & 0xFFFFFFF8;
        v677 = &v23[v680];
        v678 = (v673 + v680 * 4);
        v682 = (v23 + 4);
        v683 = v676 & 0x1FFFFFFF8LL;
        do
        {
          v684 = *(v682 - 1);
          v685 = *v682;
          v683 -= 8;
          v682 += 2;
          *(v681 - 1) = v684;
          *v681 = v685;
          v681 += 2;
        }
        while ( v683 );
        if ( v676 == (v676 & 0x1FFFFFFF8LL) )
          goto LABEL_837;
      }
    }
    else
    {
      v677 = v23;
      v678 = v673;
    }
    do
    {
      v686 = *v677++;
      --v670;
      *v678++ = v686;
    }
    while ( v670 > 0 );
  }
LABEL_837:
  if ( v23 )
    ___ZdaPv(v658);
  v670 = *(a1 + 12);
  v23 = v675;
  *a1 = v675;
  *(a1 + 8) = v671;
LABEL_840:
  *v2 = v670 + 1;
  v23[v670] = 20000;
  v687 = *v2;
  if ( *v2 != *v4 || (2 * v687 ? (v688 = 2 * v687) : (v688 = 5), v687 >= v688) )
  {
    v692 = v23;
    goto LABEL_861;
  }
  if ( v688 >> 62 )
    v689 = -1;
  else
    v689 = 4LL * v688;
  v690 = ___Znam(v689);
  v691 = (v687 - 1);
  v692 = v690;
  if ( v687 >= 1 )
  {
    v693 = v691 + 1;
    if ( (v691 + 1) >= 8 )
    {
      v696 = 4 * v691 + 4;
      if ( v690 >= v23 + v696 || (v15 = v690 + v696 > v23, v694 = v23, v695 = v690, !v15) )
      {
        v697 = v693 & 0x1FFFFFFF8LL;
        v698 = (v690 + 16);
        v687 -= v693 & 0xFFFFFFF8;
        v694 = &v23[v697];
        v695 = (v690 + v697 * 4);
        v699 = (v23 + 4);
        v700 = v693 & 0x1FFFFFFF8LL;
        do
        {
          v701 = *(v699 - 1);
          v702 = *v699;
          v700 -= 8;
          v699 += 2;
          *(v698 - 1) = v701;
          *v698 = v702;
          v698 += 2;
        }
        while ( v700 );
        if ( v693 == (v693 & 0x1FFFFFFF8LL) )
          goto LABEL_858;
      }
    }
    else
    {
      v694 = v23;
      v695 = v690;
    }
    do
    {
      v703 = *v694++;
      --v687;
      *v695++ = v703;
    }
    while ( v687 > 0 );
  }
LABEL_858:
  if ( v23 )
    ___ZdaPv(v675);
  v687 = *(a1 + 12);
  v23 = v692;
  *a1 = v692;
  *(a1 + 8) = v688;
LABEL_861:
  *v2 = v687 + 1;
  v23[v687] = 21000;
  v704 = *v2;
  if ( *v2 != *v4 || (2 * v704 ? (v705 = 2 * v704) : (v705 = 5), v704 >= v705) )
  {
    v709 = v23;
    goto LABEL_882;
  }
  if ( v705 >> 62 )
    v706 = -1;
  else
    v706 = 4LL * v705;
  v707 = ___Znam(v706);
  v708 = (v704 - 1);
  v709 = v707;
  if ( v704 >= 1 )
  {
    v710 = v708 + 1;
    if ( (v708 + 1) >= 8 )
    {
      v713 = 4 * v708 + 4;
      if ( v707 >= v23 + v713 || (v15 = v707 + v713 > v23, v711 = v23, v712 = v707, !v15) )
      {
        v714 = v710 & 0x1FFFFFFF8LL;
        v715 = (v707 + 16);
        v704 -= v710 & 0xFFFFFFF8;
        v711 = &v23[v714];
        v712 = (v707 + v714 * 4);
        v716 = (v23 + 4);
        v717 = v710 & 0x1FFFFFFF8LL;
        do
        {
          v718 = *(v716 - 1);
          v719 = *v716;
          v717 -= 8;
          v716 += 2;
          *(v715 - 1) = v718;
          *v715 = v719;
          v715 += 2;
        }
        while ( v717 );
        if ( v710 == (v710 & 0x1FFFFFFF8LL) )
          goto LABEL_879;
      }
    }
    else
    {
      v711 = v23;
      v712 = v707;
    }
    do
    {
      v720 = *v711++;
      --v704;
      *v712++ = v720;
    }
    while ( v704 > 0 );
  }
LABEL_879:
  if ( v23 )
    ___ZdaPv(v692);
  v704 = *(a1 + 12);
  v23 = v709;
  *a1 = v709;
  *(a1 + 8) = v705;
LABEL_882:
  *v2 = v704 + 1;
  v23[v704] = 22000;
  v721 = *v2;
  if ( *v2 != *v4 || (2 * v721 ? (v722 = 2 * v721) : (v722 = 5), v721 >= v722) )
  {
    v726 = v23;
    goto LABEL_903;
  }
  if ( v722 >> 62 )
    v723 = -1;
  else
    v723 = 4LL * v722;
  v724 = ___Znam(v723);
  v725 = (v721 - 1);
  v726 = v724;
  if ( v721 >= 1 )
  {
    v727 = v725 + 1;
    if ( (v725 + 1) >= 8 )
    {
      v730 = 4 * v725 + 4;
      if ( v724 >= v23 + v730 || (v15 = v724 + v730 > v23, v728 = v23, v729 = v724, !v15) )
      {
        v731 = v727 & 0x1FFFFFFF8LL;
        v732 = (v724 + 16);
        v721 -= v727 & 0xFFFFFFF8;
        v728 = &v23[v731];
        v729 = (v724 + v731 * 4);
        v733 = (v23 + 4);
        v734 = v727 & 0x1FFFFFFF8LL;
        do
        {
          v735 = *(v733 - 1);
          v736 = *v733;
          v734 -= 8;
          v733 += 2;
          *(v732 - 1) = v735;
          *v732 = v736;
          v732 += 2;
        }
        while ( v734 );
        if ( v727 == (v727 & 0x1FFFFFFF8LL) )
          goto LABEL_900;
      }
    }
    else
    {
      v728 = v23;
      v729 = v724;
    }
    do
    {
      v737 = *v728++;
      --v721;
      *v729++ = v737;
    }
    while ( v721 > 0 );
  }
LABEL_900:
  if ( v23 )
    ___ZdaPv(v709);
  v721 = *(a1 + 12);
  v23 = v726;
  *a1 = v726;
  *(a1 + 8) = v722;
LABEL_903:
  *v2 = v721 + 1;
  v23[v721] = 23000;
  v738 = *v2;
  if ( *v2 != *v4 || (2 * v738 ? (v739 = 2 * v738) : (v739 = 5), v738 >= v739) )
  {
    v743 = v23;
    goto LABEL_924;
  }
  if ( v739 >> 62 )
    v740 = -1;
  else
    v740 = 4LL * v739;
  v741 = ___Znam(v740);
  v742 = (v738 - 1);
  v743 = v741;
  if ( v738 >= 1 )
  {
    v744 = v742 + 1;
    if ( (v742 + 1) >= 8 )
    {
      v747 = 4 * v742 + 4;
      if ( v741 >= v23 + v747 || (v15 = v741 + v747 > v23, v745 = v23, v746 = v741, !v15) )
      {
        v748 = v744 & 0x1FFFFFFF8LL;
        v749 = (v741 + 16);
        v738 -= v744 & 0xFFFFFFF8;
        v745 = &v23[v748];
        v746 = (v741 + v748 * 4);
        v750 = (v23 + 4);
        v751 = v744 & 0x1FFFFFFF8LL;
        do
        {
          v752 = *(v750 - 1);
          v753 = *v750;
          v751 -= 8;
          v750 += 2;
          *(v749 - 1) = v752;
          *v749 = v753;
          v749 += 2;
        }
        while ( v751 );
        if ( v744 == (v744 & 0x1FFFFFFF8LL) )
          goto LABEL_921;
      }
    }
    else
    {
      v745 = v23;
      v746 = v741;
    }
    do
    {
      v754 = *v745++;
      --v738;
      *v746++ = v754;
    }
    while ( v738 > 0 );
  }
LABEL_921:
  if ( v23 )
    ___ZdaPv(v726);
  v738 = *(a1 + 12);
  v23 = v743;
  *a1 = v743;
  *(a1 + 8) = v739;
LABEL_924:
  *v2 = v738 + 1;
  v23[v738] = 24000;
  v755 = *v2;
  if ( *v2 != *v4 )
    goto LABEL_944;
  v756 = 2 * v755 ? 2 * v755 : 5;
  if ( v755 >= v756 )
    goto LABEL_944;
  if ( v756 >> 62 )
    v757 = -1;
  else
    v757 = 4LL * v756;
  v758 = ___Znam(v757);
  v759 = (v755 - 1);
  v760 = v758;
  if ( v755 >= 1 )
  {
    v761 = v759 + 1;
    if ( (v759 + 1) < 8 )
    {
      v762 = v23;
      v763 = v758;
      do
      {
LABEL_940:
        v771 = *v762++;
        --v755;
        *v763++ = v771;
      }
      while ( v755 > 0 );
      goto LABEL_941;
    }
    v764 = 4 * v759 + 4;
    if ( v758 < v23 + v764 )
    {
      v15 = v758 + v764 > v23;
      v762 = v23;
      v763 = v758;
      if ( v15 )
        goto LABEL_940;
    }
    v765 = v761 & 0x1FFFFFFF8LL;
    v766 = (v758 + 16);
    v755 -= v761 & 0xFFFFFFF8;
    v762 = &v23[v765];
    v763 = (v758 + v765 * 4);
    v767 = (v23 + 4);
    v768 = v761 & 0x1FFFFFFF8LL;
    do
    {
      v769 = *(v767 - 1);
      v770 = *v767;
      v768 -= 8;
      v767 += 2;
      *(v766 - 1) = v769;
      *v766 = v770;
      v766 += 2;
    }
    while ( v768 );
    if ( v761 != (v761 & 0x1FFFFFFF8LL) )
      goto LABEL_940;
  }
LABEL_941:
  if ( v23 )
    ___ZdaPv(v743);
  v755 = *(a1 + 12);
  v23 = v760;
  *a1 = v760;
  *(a1 + 8) = v756;
LABEL_944:
  *v2 = v755 + 1;
  v23[v755] = 25000;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007192C8) ----------------------------------------------------
float __fastcall LogicGamePlayUtil::tweenCubicEaseIn(float a1, float a2, float a3)
{
  return a2 + ((a1 * (a1 * a1)) * (a3 - a2));
}

//----- (000000000072E4BC) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::lerpAngle(int a1, int a2, int a3)
{
  int v5; // w20
  int v6; // w0
  int v7; // w8

  v5 = LogicMath::normalizeAngle360(a1);
  v6 = LogicMath::normalizeAngle360(a2);
  if ( v5 - v6 < 181 )
  {
    if ( v5 - v6 >= -180 )
      v7 = v5;
    else
      v7 = v5 + 360;
  }
  else
  {
    v7 = v5 - 360;
  }
  return LogicMath::normalizeAngle360((v6 * a3 + v7 * (1000 - a3)) / 1000);
}

//----- (00000000007DC528) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::isMirrored(__int64 result)
{
  int v1; // w19
  int v2; // w1

  if ( result )
  {
    v1 = *(result + 64);
    v2 = *(LogicGameObjectServer::getLogicBattleModeServer(result) + 236);
    return LogicBattleModeServer::isPlayFieldMirroredForPlayer(v1, v2);
  }
  return result;
}

//----- (00000000008673EC) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::isHeroOrCoopNeutral(__int64 a1)
{
  __int64 CharacterData; // x0
  __int64 v3; // x0
  __int64 LogicBattleModeServer; // x0
  char v5; // w8

  if ( a1
    && ((CharacterData = LogicCharacterServer::getCharacterData(a1), LogicCharacterData::isHero(CharacterData))
     || (v3 = LogicCharacterServer::getCharacterData(a1), LogicCharacterData::isTrainingDummy(v3))
     || (LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1),
         (LogicGameModeUtil::isCoop(*(LogicBattleModeServer + 236)) & 1) != 0)) )
  {
    v5 = LogicCharacterServer::isObject(a1) ^ 1;
  }
  else
  {
    v5 = 0;
  }
  return v5 & 1;
}
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);

//----- (0000000000877A68) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::roundedDivision(int a1, int a2)
{
  return ((a1 / a2) + 0.5);
}

//----- (000000000088EFC4) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::getCharacterFromPlayerIndex(int a1, __int64 a2)
{
  __int64 LogicBattleModeServer; // x0
  LogicBattleModeServer *v5; // x21
  __int64 Player; // x0

  LogicBattleModeServer = LogicGameObjectManagerServer::getLogicBattleModeServer(a2);
  if ( a1 < 0 )
    return 0;
  v5 = LogicBattleModeServer;
  if ( LogicBattleModeServer::getPlayerCount(LogicBattleModeServer) <= a1 )
    return 0;
  Player = LogicBattleModeServer::getPlayer(v5, a1);
  if ( !Player )
    return 0;
  else
    return LogicGameObjectManagerServer::getGameObjectByID(a2, *(Player + 16));
}
// 2A6244: using guessed type __int64 __fastcall LogicBattleModeServer::getPlayerCount(_QWORD);
// 705018: using guessed type _QWORD LogicBattleModeServer::getPlayer(LogicBattleModeServer *__hidden this, int);
// 9644F4: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjectByID(_QWORD, _QWORD);

//----- (000000000089B9AC) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::lineSegmentIntersectsCircle(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _DWORD *a8)
{
  float v8; // s1
  float v9; // s0
  float v10; // s3
  float v11; // s4
  float v12; // s5
  float v13; // s4
  float v14; // s3
  float v15; // s2
  float v16; // s4
  double v18; // d4
  double v19; // d5
  double v20; // d6
  double v21; // d2
  unsigned int v22; // w8
  double v23; // d2

  v8 = (a3 - a1) * 0.01;
  v9 = (a4 - a2) * 0.01;
  v10 = (a1 - a5) * 0.01;
  v11 = (a2 - a6) * 0.01;
  v12 = (v10 * v8) + (v11 * v9);
  v13 = (v10 * v10) + (v11 * v11);
  v14 = v12 + v12;
  v15 = (v8 * v8) + (v9 * v9);
  v16 = (v15 * (-4.0 * (v13 + ((a7 * -0.01) * (a7 * 0.01))))) + (v14 * v14);
  if ( v16 < 0.0 )
    return 0;
  v18 = sqrt(v16);
  v19 = -v14;
  v20 = (v15 + v15);
  v21 = (v19 - v18) / v20;
  if ( v21 >= 0.0 && v21 <= 1.0 || (v21 = (v18 + v19) / v20, v22 = 0, v21 >= 0.0) && v21 <= 1.0 )
  {
    v23 = v21 * 100.0;
    *a8 = (v23 * v8) + a1;
    a8[1] = (v23 * v9) + a2;
    return 1;
  }
  return v22;
}

//----- (000000000090A9D4) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::lineSegmentIntersectslineSegment(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _DWORD *a9)
{
  int v9; // w9
  int v10; // w10
  float v11; // s1
  float v12; // s0
  unsigned int v13; // w8
  float v14; // s1

  v9 = a4 - a2;
  v10 = a3 - a1;
  v11 = ((a8 - a6) * (a3 - a1) - (a7 - a5) * (a4 - a2));
  v12 = ((a7 - a5) * (a2 - a6) - (a8 - a6) * (a1 - a5)) / v11;
  v13 = 0;
  if ( v12 <= 1.0 && v12 >= 0.0 )
  {
    v14 = ((a2 - a6) * v10 - (a1 - a5) * v9) / v11;
    if ( v14 >= 0.0 && v14 <= 1.0 )
    {
      if ( a9 )
      {
        *a9 = (a1 + (v12 * v10));
        a9[1] = (a2 + (v12 * v9));
      }
      return 1;
    }
  }
  return v13;
}

//----- (000000000090F690) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::getPlayerCountWithGameMode(int a1)
{
  __int64 result; // x0

  result = 10;
  if ( a1 && a1 != 6 )
  {
    if ( (a1 | 4) == 7 )
    {
      return 3;
    }
    else if ( a1 == 8 )
    {
      return 1;
    }
    else
    {
      return 6;
    }
  }
  return result;
}

//----- (00000000009181BC) ----------------------------------------------------
__int64 __fastcall LogicGamePlayUtil::lineSegmentIntersectsRectangle(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int *a9)
{
  int v9; // w14
  float v11; // s7
  int v12; // w15
  int v13; // w13
  float v14; // s6
  __int64 result; // x0
  int v16; // w10
  int v17; // w11
  float v18; // s2
  float v19; // s3
  float v20; // s5
  float v21; // s0
  float v22; // s1
  float v23; // s7
  int v24; // w12
  unsigned int v25; // w16
  int v26; // w16
  float v27; // s7
  float v28; // s6
  float v29; // s5
  int v30; // w15
  int v31; // w16
  float v32; // s7
  float v33; // s6
  float v34; // s5
  float v35; // s7
  int v36; // w14
  int v37; // w14
  float v38; // s7
  float v39; // s6
  float v40; // s5
  int v41; // w13

  v9 = a4 - a2;
  v11 = -((a4 - a2) * (a7 - a5));
  v12 = a1 - a5;
  v13 = a3 - a1;
  v14 = ((a7 - a5) * (a2 - a6)) / v11;
  result = 0;
  v16 = 999999999;
  v17 = -1;
  v18 = a1;
  v19 = v13;
  v20 = ((a2 - a6) * v13 - v12 * (a4 - a2));
  v21 = a2;
  v22 = (a4 - a2);
  if ( v14 > 1.0 || v14 < 0.0 || (v23 = v20 / v11, v23 < 0.0) )
  {
    v24 = -1;
  }
  else
  {
    v24 = -1;
    if ( v23 <= 1.0 )
    {
      if ( a9 )
      {
        v24 = (v18 + (v14 * v19));
        v17 = (v21 + (v14 * v22));
        *a9 = v24;
        a9[1] = v17;
      }
      else
      {
        v17 = *&byte_4;
      }
      v25 = (v24 - a1) * (v24 - a1) + (v17 - a2) * (v17 - a2);
      result = v25 < 0x3B9AC9FF;
      if ( v25 < 0x3B9AC9FF )
      {
        v16 = (v24 - a1) * (v24 - a1) + (v17 - a2) * (v17 - a2);
      }
      else
      {
        v17 = -1;
        v24 = -1;
        v16 = 999999999;
      }
    }
  }
  v26 = a8 - a6;
  v27 = ((a8 - a6) * v13);
  v28 = -(v12 * (a8 - a6)) / v27;
  if ( v28 <= 1.0 && v28 >= 0.0 )
  {
    v29 = v20 / v27;
    if ( v29 >= 0.0 && v29 <= 1.0 )
    {
      if ( a9 )
      {
        v26 = (v18 + (v28 * v19));
        v30 = (v21 + (v28 * v22));
        *a9 = v26;
        a9[1] = v30;
      }
      else
      {
        v30 = *&byte_4;
      }
      if ( (v26 - a1) * (v26 - a1) + (v30 - a2) * (v30 - a2) >= v16 )
      {
        result = result;
      }
      else
      {
        v17 = v30;
        v24 = v26;
        v16 = (v26 - a1) * (v26 - a1) + (v30 - a2) * (v30 - a2);
        result = 3;
      }
    }
  }
  v31 = (a2 - a8) * (a5 - a7);
  v32 = -(v9 * (a5 - a7));
  v33 = v31 / v32;
  v34 = ((a2 - a8) * v13 - (a1 - a7) * v9);
  if ( v33 <= 1.0 && v33 >= 0.0 )
  {
    v35 = v34 / v32;
    if ( v35 >= 0.0 && v35 <= 1.0 )
    {
      if ( a9 )
      {
        v31 = (v18 + (v33 * v19));
        v36 = (v21 + (v33 * v22));
        *a9 = v31;
        a9[1] = v36;
      }
      else
      {
        v36 = *&byte_4;
      }
      if ( (v31 - a1) * (v31 - a1) + (v36 - a2) * (v36 - a2) >= v16 )
      {
        result = result;
      }
      else
      {
        v17 = v36;
        v24 = v31;
        v16 = (v31 - a1) * (v31 - a1) + (v36 - a2) * (v36 - a2);
        result = 4;
      }
    }
  }
  v37 = -((a1 - a7) * (a6 - a8));
  v38 = ((a6 - a8) * v13);
  v39 = v37 / v38;
  if ( v39 <= 1.0 && v39 >= 0.0 )
  {
    v40 = v34 / v38;
    if ( v40 >= 0.0 && v40 <= 1.0 )
    {
      if ( a9 )
      {
        v37 = (v18 + (v39 * v19));
        v41 = (v21 + (v39 * v22));
        *a9 = v37;
        a9[1] = v41;
      }
      else
      {
        v41 = *&byte_4;
      }
      if ( (v37 - a1) * (v37 - a1) + (v41 - a2) * (v41 - a2) >= v16 )
      {
        result = result;
      }
      else
      {
        v17 = v41;
        v24 = v37;
        result = 2;
      }
    }
  }
  *a9 = v24;
  a9[1] = v17;
  return result;
}
// 4: using guessed type char byte_4;

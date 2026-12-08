//
// Group: LogicTile
// Total functions: 16
//

//----- (0000000000265624) ----------------------------------------------------
__int64 __fastcall LogicTile::isDestroyableWithWeaponType(__int64 *a1, char a2)
{
  if ( (LogicTileData::isDestructibleWithPiercing(*a1) & 1) != 0 && (a2 & 1) == 0
    || (LogicTileData::isDestructibleAny(*a1) & 1) != 0
    && ((LogicTileData::isDestructibleAny(*a1) & 1) == 0
     || (LogicTileData::blocksProjectiles(*a1) & 1) != 0
     || (LogicTileData::blocksMovement(*a1) & 1) != 0) )
  {
    return LogicTileData::blocksMovement(*a1);
  }
  else
  {
    return 0;
  }
}

//----- (0000000000268408) ----------------------------------------------------
__int64 __fastcall LogicTile::setOriginalData(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  char v5; // w8

  LogicTile::setData(a1, a2);
  *(a1 + 8) = a2;
  result = LogicTileData::isDestructibleWithPiercing(a2);
  if ( (result & 1) != 0 )
    goto LABEL_2;
  result = LogicTileData::isDestructibleAny(*(a1 + 8));
  if ( (result & 1) == 0 )
  {
    v5 = 0;
    goto LABEL_8;
  }
  result = LogicTileData::isDestructibleAny(*(a1 + 8));
  if ( (result & 1) == 0 || (result = LogicTileData::blocksProjectiles(*(a1 + 8)), (result & 1) != 0) )
  {
LABEL_2:
    v5 = 1;
  }
  else
  {
    result = LogicTileData::blocksMovement(*(a1 + 8));
    v5 = result & 1;
  }
LABEL_8:
  *(a1 + 58) = v5;
  return result;
}

//----- (00000000003B1A70) ----------------------------------------------------
__int64 __fastcall LogicTile::respawnTile(__int64 *a1)
{
  __int64 v1; // x20

  v1 = *a1;
  if ( v1 != LogicDataTables::getOpenTileData() )
    return 0;
  LogicTile::setData(a1, a1[1]);
  return 1;
}

//----- (0000000000469FC8) ----------------------------------------------------
_QWORD *__fastcall LogicTile::markBlockableForLargeSize(
        _QWORD *result,
        signed int a2,
        int a3,
        int a4,
        char a5,
        char a6)
{
  unsigned int v6; // w9
  unsigned __int64 v7; // x8
  int v8; // w10
  unsigned int v9; // w10
  int32x2_t v10; // d6
  int32x2_t v11; // d0
  int8x16_t v12; // q1
  int8x16_t v13; // q2
  uint64x2_t v14; // q5
  int32x2_t v15; // d6
  unsigned int v16; // w8
  int32x2_t v17; // d16
  unsigned __int64 v18; // d17
  uint64x2_t v19; // off
  uint64x2_t v20; // q16
  int8x16_t v21; // q0
  int v22; // w9
  int v23; // w10
  unsigned __int64 v24; // x8
  int v25; // w10
  unsigned int v26; // w10
  int32x2_t v27; // d6
  int32x2_t v28; // d0
  int8x16_t v29; // q1
  int8x16_t v30; // q2
  uint64x2_t v31; // q5
  int32x2_t v32; // d6
  unsigned int v33; // w8
  int32x2_t v34; // d16
  unsigned __int64 v35; // d17
  uint64x2_t v36; // off
  uint64x2_t v37; // q16
  int8x16_t v38; // q0
  int v39; // w9
  int v40; // w10
  unsigned __int64 v41; // x8
  int v42; // w10
  unsigned int v43; // w10
  int32x2_t v44; // d6
  int32x2_t v45; // d0
  int8x16_t v46; // q1
  int8x16_t v47; // q2
  uint64x2_t v48; // q5
  int32x2_t v49; // d6
  unsigned int v50; // w8
  int32x2_t v51; // d16
  unsigned __int64 v52; // d17
  uint64x2_t v53; // off
  uint64x2_t v54; // q16
  int8x16_t v55; // q0
  int v56; // w9
  int v57; // w10

  v6 = 3 * a4 + a3;
  if ( (a5 & 1) != 0 )
  {
    v7 = result[3];
    if ( a2 <= 2 )
      v8 = 2;
    else
      v8 = a2;
    v9 = v8 - a2 + 1;
    if ( v9 < 4 )
      goto LABEL_9;
    v10.n64_u64[0] = vdup_n_s32(a2).n64_u64[0];
    v11.n64_u64[0] = vdup_n_s32(v6).n64_u64[0];
    v12 = 0u;
    a2 += v9 & 0xFFFFFFFC;
    v13 = result[3];
    v14 = vdupq_n_s64(1u);
    v15.n64_u64[0] = vadd_s32(v10, 0x100000000LL).n64_u64[0];
    v16 = v9 & 0xFFFFFFFC;
    do
    {
      v17.n64_u64[0] = vmla_s32(v11, v15, 0x900000009LL).n64_u64[0];
      v18 = vadd_s32(v17, 0x1200000012LL).n64_u64[0];
      v19.n128_u64[0] = v17.n64_u32[0];
      v19.n128_u64[1] = v17.n64_u32[1];
      v20 = v19;
      v19.n128_u64[0] = v18;
      v19.n128_u64[1] = HIDWORD(v18);
      v16 -= 4;
      v13 = vorrq_s8(v13, vshlq_u64(v14, v20));
      v12 = vorrq_s8(v12, vshlq_u64(v14, v19));
      v15.n64_u64[0] = vadd_s32(v15, 0x400000004LL).n64_u64[0];
    }
    while ( v16 );
    v21 = vorrq_s8(v12, v13);
    v7 = vorrq_s8(v21, vdupq_laneq_s64(v21, 1)).n128_u64[0];
    if ( v9 != (v9 & 0xFFFFFFFC) )
    {
LABEL_9:
      v22 = a2 - 1;
      v23 = a3 + 9 * a2 + 3 * a4;
      do
      {
        ++v22;
        v7 |= 1LL << v23;
        v23 += 9;
      }
      while ( v22 < 2 );
    }
    result[3] = v7;
  }
  else if ( (a6 & 1) != 0 )
  {
    v24 = result[4];
    if ( a2 <= 2 )
      v25 = 2;
    else
      v25 = a2;
    v26 = v25 - a2 + 1;
    if ( v26 < 4 )
      goto LABEL_20;
    v27.n64_u64[0] = vdup_n_s32(a2).n64_u64[0];
    v28.n64_u64[0] = vdup_n_s32(v6).n64_u64[0];
    v29 = 0u;
    a2 += v26 & 0xFFFFFFFC;
    v30 = result[4];
    v31 = vdupq_n_s64(1u);
    v32.n64_u64[0] = vadd_s32(v27, 0x100000000LL).n64_u64[0];
    v33 = v26 & 0xFFFFFFFC;
    do
    {
      v34.n64_u64[0] = vmla_s32(v28, v32, 0x900000009LL).n64_u64[0];
      v35 = vadd_s32(v34, 0x1200000012LL).n64_u64[0];
      v36.n128_u64[0] = v34.n64_u32[0];
      v36.n128_u64[1] = v34.n64_u32[1];
      v37 = v36;
      v36.n128_u64[0] = v35;
      v36.n128_u64[1] = HIDWORD(v35);
      v33 -= 4;
      v30 = vorrq_s8(v30, vshlq_u64(v31, v37));
      v29 = vorrq_s8(v29, vshlq_u64(v31, v36));
      v32.n64_u64[0] = vadd_s32(v32, 0x400000004LL).n64_u64[0];
    }
    while ( v33 );
    v38 = vorrq_s8(v29, v30);
    v24 = vorrq_s8(v38, vdupq_laneq_s64(v38, 1)).n128_u64[0];
    if ( v26 != (v26 & 0xFFFFFFFC) )
    {
LABEL_20:
      v39 = a2 - 1;
      v40 = a3 + 9 * a2 + 3 * a4;
      do
      {
        ++v39;
        v24 |= 1LL << v40;
        v40 += 9;
      }
      while ( v39 < 2 );
    }
    result[4] = v24;
  }
  else
  {
    v41 = result[2];
    if ( a2 <= 2 )
      v42 = 2;
    else
      v42 = a2;
    v43 = v42 - a2 + 1;
    if ( v43 <= 3 )
      goto LABEL_30;
    v44.n64_u64[0] = vdup_n_s32(a2).n64_u64[0];
    v45.n64_u64[0] = vdup_n_s32(v6).n64_u64[0];
    v46 = 0u;
    a2 += v43 & 0xFFFFFFFC;
    v47 = result[2];
    v48 = vdupq_n_s64(1u);
    v49.n64_u64[0] = vadd_s32(v44, 0x100000000LL).n64_u64[0];
    v50 = v43 & 0xFFFFFFFC;
    do
    {
      v51.n64_u64[0] = vmla_s32(v45, v49, 0x900000009LL).n64_u64[0];
      v52 = vadd_s32(v51, 0x1200000012LL).n64_u64[0];
      v53.n128_u64[0] = v51.n64_u32[0];
      v53.n128_u64[1] = v51.n64_u32[1];
      v54 = v53;
      v53.n128_u64[0] = v52;
      v53.n128_u64[1] = HIDWORD(v52);
      v50 -= 4;
      v47 = vorrq_s8(v47, vshlq_u64(v48, v54));
      v46 = vorrq_s8(v46, vshlq_u64(v48, v53));
      v49.n64_u64[0] = vadd_s32(v49, 0x400000004LL).n64_u64[0];
    }
    while ( v50 );
    v55 = vorrq_s8(v46, v47);
    v41 = vorrq_s8(v55, vdupq_laneq_s64(v55, 1)).n128_u64[0];
    if ( v43 != (v43 & 0xFFFFFFFC) )
    {
LABEL_30:
      v56 = a2 - 1;
      v57 = a3 + 9 * a2 + 3 * a4;
      do
      {
        ++v56;
        v41 |= 1LL << v57;
        v57 += 9;
      }
      while ( v56 < 2 );
    }
    result[2] = v41;
  }
  return result;
}

//----- (0000000000533ED0) ----------------------------------------------------
__int64 __fastcall LogicTile::isPassablePathFinder(
        _QWORD *a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        char a6)
{
  unsigned int v6; // w8
  __int64 v7; // x10
  __int64 v8; // x8
  _BOOL4 v9; // w9

  v6 = 0;
  if ( a3 <= 2 && a4 <= 2 )
  {
    v7 = a1[2];
    v8 = 1LL << (9 * a2 + a3 + 3 * a4);
    v9 = (v7 & v8) != 0;
    if ( (v7 & v8) == 0 && (a5 & 1) == 0 )
      v9 = (a1[3] & v8) != 0;
    if ( !v9 && (a6 & 1) == 0 )
      v9 = (a1[4] & v8) != 0;
    return !v9;
  }
  return v6;
}

//----- (00000000005779E0) ----------------------------------------------------
// Alternative name is '_ZN9LogicTileC1EPK13LogicTileDataiiP12LogicTileMap'
__int64 __fastcall LogicTile::LogicTile(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 result; // x0
  char v10; // w8

  *(a1 + 43) = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 88) = 0;
  *(a1 + 60) = -1;
  *(a1 + 72) = xmmword_B9A1D0;
  *(a1 + 64) = a5;
  LogicTile::setData(a1, a2);
  *(a1 + 8) = a2;
  result = LogicTileData::isDestructibleWithPiercing(a2);
  if ( (result & 1) != 0 )
    goto LABEL_2;
  result = LogicTileData::isDestructibleAny(*(a1 + 8));
  if ( (result & 1) == 0 )
  {
    v10 = 0;
    goto LABEL_8;
  }
  result = LogicTileData::isDestructibleAny(*(a1 + 8));
  if ( (result & 1) == 0 || (result = LogicTileData::blocksProjectiles(*(a1 + 8)), (result & 1) != 0) )
  {
LABEL_2:
    v10 = 1;
  }
  else
  {
    result = LogicTileData::blocksMovement(*(a1 + 8));
    v10 = result & 1;
  }
LABEL_8:
  *(a1 + 58) = v10;
  *(a1 + 48) = a3;
  *(a1 + 52) = a4;
  return result;
}
// B9A1D0: using guessed type __int128 xmmword_B9A1D0;

//----- (00000000005E26DC) ----------------------------------------------------
__int64 __fastcall LogicTile::resetPassableArea(__int64 *a1)
{
  __int64 result; // x0
  __int64 v3; // x20

  result = LogicTileData::blocksMovement(*a1);
  if ( (result & 1) == 0 )
  {
    a1[2] = 0;
    a1[3] = 0;
LABEL_8:
    a1[4] = 0;
    return result;
  }
  v3 = *a1;
  if ( (LogicTileData::blocksMovement(*a1) & 1) != 0 && (LogicTileData::blocksProjectiles(v3) & 1) == 0 )
  {
    result = LogicTileData::isDestructibleWithPiercing(v3);
    if ( (result & 1) == 0 )
    {
      *(a1 + 1) = xmmword_B9A270;
      goto LABEL_8;
    }
  }
  result = LogicTileData::isDestructibleAny(*a1);
  if ( (result & 1) != 0 )
  {
    a1[2] = 0;
    a1[3] = 0;
    a1[4] = 0x7FFFFFFFFFFFLL;
  }
  else
  {
    a1[3] = 0;
    a1[4] = 0;
    a1[2] = 0x7FFFFFFFFFFFLL;
  }
  return result;
}
// B9A270: using guessed type __int128 xmmword_B9A270;

//----- (0000000000610A08) ----------------------------------------------------
__int64 __fastcall LogicTile::setData(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  bool v5; // w0
  __int64 v6; // x8
  __int64 result; // x0

  *a1 = a2;
  *(a1 + 72) = -1;
  if ( (LogicTileData::blocksMovement(a2) & 1) == 0 )
  {
    *(a1 + 16) = 0;
    *(a1 + 24) = 0;
LABEL_8:
    *(a1 + 32) = 0;
    goto LABEL_10;
  }
  v4 = *a1;
  if ( (LogicTileData::blocksMovement(*a1) & 1) != 0
    && (LogicTileData::blocksProjectiles(v4) & 1) == 0
    && (LogicTileData::isDestructibleWithPiercing(v4) & 1) == 0 )
  {
    *(a1 + 16) = xmmword_B9A270;
    goto LABEL_8;
  }
  if ( (LogicTileData::isDestructibleAny(*a1) & 1) != 0 )
  {
    *(a1 + 16) = 0;
    *(a1 + 24) = 0;
    *(a1 + 32) = 0x7FFFFFFFFFFFLL;
  }
  else
  {
    *(a1 + 24) = 0;
    *(a1 + 32) = 0;
    *(a1 + 16) = 0x7FFFFFFFFFFFLL;
  }
LABEL_10:
  v5 = LogicTileData::hidesHero(*a1);
  v6 = *a1;
  *(a1 + 56) = v5;
  *(a1 + 57) = LogicTileData::hasWindAnim(v6);
  *(a1 + 60) = *(a2 + 88);
  *(a1 + 84) = LogicTileData::getDamage(a2);
  result = LogicTileData::getSpeedChange(a2);
  *(a1 + 88) = result;
  return result;
}
// B9A270: using guessed type __int128 xmmword_B9A270;

//----- (0000000000627690) ----------------------------------------------------
__int64 __fastcall LogicTile::destroyTile(__int64 a1)
{
  __int64 OpenTileData; // x0
  int RespawnSeconds; // w0
  __int64 v4; // x8
  __int64 result; // x0
  __int64 v6; // x8

  OpenTileData = LogicDataTables::getOpenTileData();
  LogicTile::setData(a1, OpenTileData);
  RespawnSeconds = LogicTileData::getRespawnSeconds(*(a1 + 8));
  v4 = *(a1 + 8);
  *(a1 + 40) = 20 * RespawnSeconds;
  result = LogicTileData::getRespawnSeconds(v4);
  v6 = *(a1 + 64);
  *(a1 + 44) = result;
  if ( v6 )
    return LogicTileMap::removeDynamicTile(v6, a1);
  return result;
}

//----- (00000000006F3948) ----------------------------------------------------
__int64 __fastcall LogicTile::getIndexInMask(__int64 a1, int a2, int a3, int a4)
{
  return (3 * a3 + a2 + 9 * a4);
}

//----- (000000000072F8F0) ----------------------------------------------------
__int64 LogicTile::getCheckSum()
{
  return 0;
}

//----- (000000000073AF84) ----------------------------------------------------
__int64 __fastcall LogicTile::getPathFinderCost(
        _QWORD *a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        char a6)
{
  __int64 v6; // x10
  __int64 v7; // x8
  _BOOL4 v8; // w9

  if ( a3 > 2 || a4 > 2 )
    return 0x7FFFFFFF;
  v6 = a1[2];
  v7 = 1LL << (9 * a2 + a3 + 3 * a4);
  v8 = (v6 & v7) != 0;
  if ( (v6 & v7) == 0 && (a5 & 1) == 0 )
    v8 = (a1[3] & v7) != 0;
  if ( !v8 && (a6 & 1) == 0 )
    v8 = (a1[4] & v7) != 0;
  if ( v8 )
    return 0x7FFFFFFF;
  else
    return 0;
}

//----- (000000000090BE90) ----------------------------------------------------
long double __fastcall LogicTile::destruct(__int64 a1)
{
  long double result; // q0

  *(a1 + 64) = 0;
  *(a1 + 43) = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 60) = -1;
  *(a1 + 72) = xmmword_B9A1D0;
  *(a1 + 88) = 0;
  *&result = 0u;
  return result;
}
// B9A1D0: using guessed type __int128 xmmword_B9A1D0;

//----- (000000000094BCF4) ----------------------------------------------------
__int64 __fastcall LogicTile::blocksVision(__int64 *a1)
{
  return LogicTileData::blocksProjectiles(*a1);
}

//----- (0000000000976690) ----------------------------------------------------
__int64 __fastcall LogicTile::tick(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21
  int v6; // w8
  bool v7; // vf
  int v8; // w21
  int v9; // w24
  __int64 GameObjects; // x0
  __int64 v11; // x22
  _QWORD *v12; // x20
  __int64 v13; // x23
  int v14; // w24
  int v15; // w25
  __int64 v16; // x21
  int v17; // w27

  if ( *(*a1 + 88LL) >= 1 )
    --*(a1 + 60);
  result = LogicTileData::getRespawnSeconds(*(a1 + 8));
  if ( result >= 1 )
  {
    v5 = *a1;
    result = LogicDataTables::getOpenTileData();
    if ( v5 == result )
    {
      v6 = *(a1 + 40);
      v7 = __OFSUB__(v6--, 1);
      *(a1 + 40) = v6;
      if ( (v6 < 0) ^ v7 | (v6 == 0) )
      {
        if ( (LogicTileData::blocksMovement(*(a1 + 8)) & 1) != 0 )
        {
          v9 = *(a1 + 48);
          v8 = *(a1 + 52);
          GameObjects = LogicGameObjectManagerServer::getGameObjects(a2);
          v11 = *(GameObjects + 12);
          if ( v11 >= 1 )
          {
            v12 = GameObjects;
            v13 = 0;
            v14 = 300 * v9 + 150;
            v15 = 300 * v8 + 150;
            do
            {
              v16 = *(*v12 + 8 * v13);
              if ( (*(*v16 + 64LL))(v16) )
                break;
              result = (*(*v16 + 96LL))(v16);
              if ( (result & 1) != 0 )
              {
                if ( *(v16 + 344) )
                  return result;
                if ( *(v16 + 345) )
                  return result;
                v17 = LogicGameObjectServer::getX(v16) - v14;
                result = LogicGameObjectServer::getY(v16);
                if ( (v17 * v17 + (result - v15) * (result - v15)) < 0x15F91
                  || *(v16 + 156)
                  && ((**(v16 + 144) - v14) * (**(v16 + 144) - v14) + (**(v16 + 160) - v15) * (**(v16 + 160) - v15)) < 0x15F91 )
                {
                  return result;
                }
              }
              ++v13;
            }
            while ( v11 != v13 );
          }
        }
        return LogicTile::setData(a1, *(a1 + 8));
      }
    }
  }
  return result;
}
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);

//----- (000000000097C458) ----------------------------------------------------
__int64 __fastcall LogicTile::isPassableFromWaterPathFinder(__int64 a1, char a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // w8

  v4 = 0;
  if ( a3 <= 2 && a4 <= 2 )
    return (*(a1 + 24) & (1LL << (9 * a2 + a3 + 3 * a4))) == 0;
  return v4;
}

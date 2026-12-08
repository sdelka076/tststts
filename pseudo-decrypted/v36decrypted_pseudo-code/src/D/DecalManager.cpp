//
// Group: DecalManager
// Total functions: 4
//

//----- (0000000000234930) ----------------------------------------------------
void __fastcall DecalManager::addDecal(_QWORD *a1, int a2, int a3, int a4, int a5, unsigned int a6, __int64 a7)
{
  int v14; // w20
  int v15; // w27
  __int64 Instance; // x0
  __int64 TileMap; // x0
  __int64 Tile; // x0
  __int64 v19; // x20
  __int64 *v20; // x8
  __int64 *v21; // x9
  _BYTE *v22; // x21
  signed __int64 v23; // x22
  __int64 v24; // x24
  __int64 v25; // x8
  unsigned __int64 v26; // x8
  unsigned __int64 v27; // x25
  char *v28; // x23
  __int64 *v29; // x26
  _QWORD *v30; // x26

  v14 = LogicTileMap::logicToTile(a2);
  v15 = LogicTileMap::logicToTile(a3);
  Instance = BattleMode::getInstance();
  TileMap = LogicBattleModeClient::getTileMap(*(Instance + 48));
  Tile = LogicTileMap::getTile(TileMap, v14, v15);
  if ( Tile )
  {
    if ( a6 <= 1 && *(Tile + 56) )
      return;
  }
  else if ( a6 < 2 )
  {
    return;
  }
  v19 = ___Znwm(0x98u);
  Decal::Decal(v19, a2, a3, a4, a5, a6, a1[6], a7);
  v21 = a1[4];
  v20 = a1[5];
  if ( v21 != v20 )
  {
    *v21 = v19;
    a1[4] = v21 + 1;
    return;
  }
  v22 = a1[3];
  v23 = v21 - v22;
  v24 = (v21 - v22) >> 3;
  if ( (v24 + 1) >> 61 )
LABEL_16:
    __abort();
  v25 = v20 - v22;
  if ( (v25 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v27 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v26 = v25 >> 2;
    if ( v26 >= v24 + 1 )
      v27 = v26;
    else
      v27 = v24 + 1;
    if ( !v27 )
    {
      v28 = 0;
      goto LABEL_19;
    }
    if ( v27 >> 61 )
      goto LABEL_16;
  }
  v28 = ___Znwm(8 * v27);
LABEL_19:
  v29 = &v28[8 * v24];
  *v29 = v19;
  v30 = v29 + 1;
  if ( v23 >= 1 )
    __memcpy(v28, v22, v23);
  a1[3] = v28;
  a1[4] = v30;
  a1[5] = &v28[8 * v27];
  if ( v22 )
    ___ZdlPv(v22);
}

//----- (0000000000593ED4) ----------------------------------------------------
// Alternative name is '_ZN12DecalManagerC1EP12RenderSystem'
long double __fastcall DecalManager::DecalManager(__int64 a1, __int64 a2)
{
  long double result; // q0

  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 48) = a2;
  *&result = 0u;
  return result;
}

//----- (00000000007DBE6C) ----------------------------------------------------
__int64 __fastcall DecalManager::update(__int64 result, float a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  unsigned __int64 v4; // x22
  __int64 v5; // x19
  __int64 v7; // x21
  int v8; // w23
  float *v9; // x20
  __int64 v10; // x9
  __int64 v11; // x21
  signed __int64 v12; // x2
  __int64 v13; // x24

  v2 = *(result + 24);
  v3 = *(result + 32);
  v4 = (v3 - v2) >> 3;
  if ( v4 >= 1 )
  {
    if ( v3 == v2 )
LABEL_11:
      __abort();
    v5 = result;
    v7 = 0;
    v8 = 0;
    while ( 1 )
    {
      v9 = *(v2 + 8 * v7);
      result = Decal::fadeAway(v9, a2);
      if ( (result & 1) != 0 )
      {
        v10 = *(v5 + 32);
        v11 = *(v5 + 24) + 8 * v7;
        v12 = v10 - (v11 + 8);
        v13 = v12 >> 3;
        if ( v10 != v11 + 8 )
          result = __memmove(v11, (v11 + 8), v12);
        --v8;
        LODWORD(v4) = v4 - 1;
        *(v5 + 32) = v11 + 8 * v13;
        if ( v9 )
          result = (*(*v9 + 8LL))(v9);
      }
      if ( ++v8 >= v4 )
        break;
      v2 = *(v5 + 24);
      v7 = v8;
      if ( v8 >= ((*(v5 + 32) - v2) >> 3) )
        goto LABEL_11;
    }
  }
  return result;
}

//----- (0000000000909B44) ----------------------------------------------------
// Alternative name is '_ZN12DecalManagerD1Ev'
void __fastcall DecalManager::~DecalManager(_QWORD *a1)
{
  _QWORD *v1; // x8
  _QWORD *v2; // x10
  unsigned __int64 v4; // x9
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0
  _QWORD *v8; // x0
  _BYTE *v9; // x10
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x0
  _QWORD *v13; // x0

  v1 = *a1;
  v2 = a1[1];
  v4 = v2 - *a1;
  if ( (v4 >> 3) >= 1 )
  {
    if ( v2 == v1 )
      goto LABEL_17;
    v5 = 0;
    v6 = (v4 >> 3) - 1LL;
    while ( 1 )
    {
      v7 = v1[v5];
      if ( v7 )
        (*(*v7 + 8LL))(v7);
      if ( v6 == v5 )
        break;
      v1 = *a1;
      if ( ++v5 >= ((a1[1] - *a1) >> 3) )
        goto LABEL_17;
    }
    v1 = *a1;
  }
  v8 = a1[3];
  v9 = a1[4];
  a1[1] = v1;
  if ( ((v9 - v8) >> 3) < 1 )
    goto LABEL_19;
  if ( v9 == v8 )
LABEL_17:
    __abort();
  v10 = 0;
  v11 = ((v9 - v8) >> 3) - 1LL;
  while ( 1 )
  {
    v12 = v8[v10];
    if ( v12 )
      (*(*v12 + 8LL))(v12);
    if ( v11 == v10 )
      break;
    v8 = a1[3];
    if ( ++v10 >= ((a1[4] - v8) >> 3) )
      goto LABEL_17;
  }
  v8 = a1[3];
LABEL_19:
  a1[4] = v8;
  a1[6] = 0;
  if ( v8 )
  {
    a1[4] = v8;
    ___ZdlPv(v8);
  }
  v13 = *a1;
  if ( *a1 )
  {
    a1[1] = v13;
    ___ZdlPv(v13);
  }
}

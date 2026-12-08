//
// Group: LogicMapEditorMode
// Total functions: 19
//

//----- (00000000001A21DC) ----------------------------------------------------
__int64 __fastcall LogicMapEditorMode::getTileMap(__int64 a1)
{
  return *(a1 + 80);
}

//----- (0000000000229294) ----------------------------------------------------
void __fastcall LogicMapEditorMode::initMapPreview(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  void *v9; // x0
  __int64 v10; // x20
  __int64 v11; // x5
  int v12; // w7
  __int64 v13; // x8
  int *v14; // x20
  int v15; // w21
  int v16; // w22
  int v17; // w23
  __int64 v18; // x24
  __int64 Tile; // x25
  int v20; // [xsp+10h] [xbp-50h] BYREF
  __int64 v21; // [xsp+18h] [xbp-48h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicRandom::LogicRandom(&v20, 123);
  v2 = *(a1 + 80);
  if ( v2 )
  {
    LogicTileMap::destruct(v2);
    v3 = *(a1 + 80);
    if ( v3 )
    {
      v4 = v3[14];
      if ( v4 )
        ___ZdaPv(v4);
      v3[14] = 0;
      v3[15] = 0;
      v5 = v3[12];
      if ( v5 )
        ___ZdaPv(v5);
      v3[12] = 0;
      v3[13] = 0;
      v6 = v3[10];
      if ( v6 )
        ___ZdaPv(v6);
      v3[10] = 0;
      v3[11] = 0;
      v7 = v3[6];
      if ( v7 )
        ___ZdaPv(v7);
      v3[6] = 0;
      v3[7] = 0;
      v8 = v3[4];
      if ( v8 )
        ___ZdaPv(v8);
      v3[4] = 0;
      v3[5] = 0;
      v9 = v3[1];
      if ( v9 )
        ___ZdaPv(v9);
      ___ZdlPv(v3);
    }
    *(a1 + 80) = 0;
  }
  v10 = ___Znwm(0xB8u);
  LogicTileMap::LogicTileMap(v10);
  v11 = *(a1 + 72);
  v12 = *(a1 + 88);
  *(a1 + 80) = v10;
  LogicTileMap::generateTileMap(v10, &v20, 1, 1, 0, v11, 0, v12, 0);
  v13 = *(a1 + 80);
  if ( *(v13 + 148) >= 1 )
  {
    v14 = *(v13 + 72);
    v15 = 0;
    do
    {
      if ( *(v13 + 144) >= 1 )
      {
        v16 = 0;
        do
        {
          v17 = LogicMapLoader::get(v14, v16, v15);
          v18 = LogicPlayerMapUtil::tileCodeToTileData(v17, 1);
          Tile = LogicTileMap::getTile(*(a1 + 80), v16, v15);
          LogicTile::setData(Tile, v18);
          *(Tile + 76) = LogicPlayerMapUtil::tileCodeToTileMetaData(v17);
          v13 = *(a1 + 80);
          ++v16;
        }
        while ( v16 < *(v13 + 144) );
      }
      ++v15;
    }
    while ( v15 < *(v13 + 148) );
  }
}

//----- (0000000000265160) ----------------------------------------------------
void __fastcall LogicMapEditorMode::addHighlightTile(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  int v4; // w22
  __int64 v5; // x8
  int v6; // w23
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  __int64 *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x20
  __int64 v12; // x11
  int v13; // w9
  _QWORD *v14; // x10
  __int64 v15; // x9
  bool v16; // cc
  __int64 v17; // x10
  _OWORD *v18; // x14
  __int64 *v19; // x13
  __int128 *v20; // x8
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // t1
  __int64 *v25; // x8

  v2 = *(a1 + 48);
  v4 = *(v2 + 12);
  if ( v4 < 1 )
  {
LABEL_5:
    if ( v4 != *(v2 + 8) )
      goto LABEL_26;
    v6 = 2 * v4 ? 2 * v4 : 5;
    if ( v4 >= v6 )
      goto LABEL_26;
    if ( v6 >> 61 )
      v7 = -1;
    else
      v7 = 8LL * v6;
    v8 = ___Znam(v7);
    v9 = *v2;
    v10 = (v4 - 1);
    v11 = v8;
    if ( v4 < 1 )
    {
LABEL_23:
      if ( v9 )
      {
        ___ZdaPv(v9);
        v4 = *(v2 + 12);
      }
      *v2 = v11;
      *(v2 + 8) = v6;
LABEL_26:
      v25 = *v2;
      *(v2 + 12) = v4 + 1;
      v25[v4] = a2;
      return;
    }
    v12 = v10 + 1;
    if ( (v10 + 1) >= 4 )
    {
      v15 = 8 * v10 + 8;
      if ( v8 >= v9 + v15 || (v16 = v8 + v15 > v9, v13 = v4, v14 = v8, !v16) )
      {
        v17 = v12 & 0x1FFFFFFFCLL;
        v18 = (v8 + 16);
        v13 = v4 - (v12 & 0xFFFFFFFC);
        v19 = &v9[v17];
        v14 = (v8 + v17 * 8);
        v20 = (v9 + 2);
        v21 = v12 & 0x1FFFFFFFCLL;
        do
        {
          v22 = *(v20 - 1);
          v23 = *v20;
          v21 -= 4;
          v20 += 2;
          *(v18 - 1) = v22;
          *v18 = v23;
          v18 += 2;
        }
        while ( v21 );
        v9 = v19;
        if ( v12 == (v12 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v13 = v4;
      v14 = v8;
    }
    do
    {
      v24 = *v9++;
      --v13;
      *v14++ = v24;
    }
    while ( v13 > 0 );
LABEL_22:
    v9 = *v2;
    goto LABEL_23;
  }
  v5 = 0;
  while ( *(*v2 + 8 * v5) != a2 )
  {
    if ( ++v5 >= v4 )
      goto LABEL_5;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002C57D0) ----------------------------------------------------
long double __fastcall LogicMapEditorMode::destruct(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  _QWORD *v10; // x20
  void *v11; // x0
  void *v12; // x0
  void *v13; // x0
  void *v14; // x0
  void *v15; // x0
  void *v16; // x0
  void **v17; // x20
  void **v18; // x20
  int *v19; // x20
  __int64 v20; // x22
  void *v21; // x21
  void *v22; // x0
  long double result; // q0

  v2 = *a1;
  if ( v2 )
  {
    LogicGameObjectManagerClient::destruct(v2);
    v3 = *a1;
    if ( *a1 )
    {
      v4 = *(v3 + 168);
      if ( v4 )
        ___ZdaPv(v4);
      *(v3 + 168) = 0;
      *(v3 + 176) = 0;
      v5 = *(v3 + 40);
      if ( v5 )
        ___ZdaPv(v5);
      *(v3 + 40) = 0;
      *(v3 + 48) = 0;
      v6 = *(v3 + 24);
      if ( v6 )
        ___ZdaPv(v6);
      *(v3 + 24) = 0;
      *(v3 + 32) = 0;
      if ( *v3 )
        ___ZdaPv(*v3);
      ___ZdlPv(v3);
    }
    *a1 = 0;
  }
  v7 = *(a1 + 32);
  *(a1 + 16) = 0;
  if ( v7 )
  {
    (*(*v7 + 16LL))(v7);
    v8 = *(a1 + 32);
    if ( v8 )
      (*(*v8 + 8LL))(v8);
    *(a1 + 32) = 0;
  }
  v9 = *(a1 + 80);
  if ( v9 )
  {
    LogicTileMap::destruct(v9);
    v10 = *(a1 + 80);
    if ( v10 )
    {
      v11 = v10[14];
      if ( v11 )
        ___ZdaPv(v11);
      v10[14] = 0;
      v10[15] = 0;
      v12 = v10[12];
      if ( v12 )
        ___ZdaPv(v12);
      v10[12] = 0;
      v10[13] = 0;
      v13 = v10[10];
      if ( v13 )
        ___ZdaPv(v13);
      v10[10] = 0;
      v10[11] = 0;
      v14 = v10[6];
      if ( v14 )
        ___ZdaPv(v14);
      v10[6] = 0;
      v10[7] = 0;
      v15 = v10[4];
      if ( v15 )
        ___ZdaPv(v15);
      v10[4] = 0;
      v10[5] = 0;
      v16 = v10[1];
      if ( v16 )
        ___ZdaPv(v16);
      ___ZdlPv(v10);
    }
    *(a1 + 80) = 0;
  }
  v17 = *(a1 + 40);
  if ( v17 )
  {
    if ( *v17 )
      ___ZdaPv(*v17);
    ___ZdlPv(v17);
  }
  v18 = *(a1 + 48);
  *(a1 + 40) = 0;
  if ( v18 )
  {
    if ( *v18 )
      ___ZdaPv(*v18);
    ___ZdlPv(v18);
  }
  v19 = *(a1 + 64);
  *(a1 + 48) = 0;
  if ( v19 )
  {
    if ( v19[3] < 1 )
    {
      v19[3] = 0;
      v22 = *v19;
      if ( !*v19 )
        goto LABEL_50;
    }
    else
    {
      v20 = 0;
      do
      {
        v21 = *(*v19 + 8 * v20);
        if ( v21 )
        {
          LogicPlayerMap::destruct(*(*v19 + 8 * v20));
          ___ZdlPv(v21);
          v19 = *(a1 + 64);
        }
        ++v20;
      }
      while ( v20 < v19[3] );
      v19[3] = 0;
      if ( !v19 )
        goto LABEL_51;
      v22 = *v19;
      if ( !*v19 )
      {
LABEL_50:
        ___ZdlPv(v19);
LABEL_51:
        *(a1 + 64) = 0;
        goto LABEL_52;
      }
    }
    ___ZdaPv(v22);
    goto LABEL_50;
  }
LABEL_52:
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 48) = 0;
  *(a1 + 64) = 0;
  *(a1 + 112) = 0;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 56) = -1;
  *(a1 + 108) = 0;
  *&result = 0u;
  return result;
}

//----- (00000000002D7988) ----------------------------------------------------
__int64 __fastcall LogicMapEditorMode::isEventModifierEnabled(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x10

  v2 = *(a1 + 108);
  if ( v2 < 1 )
    return 0;
  v3 = 0;
  while ( *(*(a1 + 96) + 4 * v3) != a2 )
  {
    if ( ++v3 >= v2 )
      return 0;
  }
  return 1;
}

//----- (00000000002DDC48) ----------------------------------------------------
void __fastcall LogicMapEditorMode::setEventModifierEnabled(__int64 a1, int a2, char a3)
{
  int v5; // w22
  __int64 v6; // x8
  int v7; // w23
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int128 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x21
  __int64 v13; // x11
  int *v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x8
  char *v17; // x21
  int v18; // w12
  __int64 v19; // x9
  __int64 v20; // x10
  unsigned int v21; // w13
  int v22; // w11
  unsigned __int64 v23; // x14
  unsigned __int64 v24; // x8
  __int64 v25; // x9
  bool v26; // cc
  __int64 v27; // x10
  _OWORD *v28; // x13
  __int128 *v29; // x14
  __int64 v30; // x15
  __int128 v31; // q0
  __int128 v32; // q1
  int v33; // t1
  unsigned __int64 v34; // x19
  unsigned __int64 v35; // x22
  char *v36; // x0
  char *v37; // x24
  __int64 v38; // x16
  _OWORD *v39; // x13
  unsigned __int64 v40; // x15
  int v41; // w11
  __int64 v42; // x9
  __int128 v43; // q1
  _DWORD *v44; // x8
  char v45[8]; // [xsp+0h] [xbp-50h] BYREF
  __int64 v46; // [xsp+8h] [xbp-48h]

  v46 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a3 & 1) == 0 )
  {
    v16 = *(a1 + 108);
    v17 = *(a1 + 96);
    if ( v16 < 1 )
      goto LABEL_36;
    v18 = v16 - 2;
    v19 = 0;
    v20 = -v17;
    v21 = v16 - 2;
    while ( *&v17[4 * v19] != a2 )
    {
      ++v19;
      --v21;
      v20 -= 4;
      if ( v19 >= v16 )
        goto LABEL_36;
    }
    *(a1 + 108) = v16 - 1;
    if ( v16 - 1 <= v19 )
      goto LABEL_36;
    v22 = v16 - 1 - v19;
    if ( v22 < 1 )
      goto LABEL_36;
    v23 = (v16 - v19 - 2) + 1LL;
    if ( v23 > 7 )
    {
      v38 = v21;
      v39 = (16 - v20);
      v40 = (v38 + 1) >> 3;
      v41 = ~(8 * v40) + v16;
      v24 = 32 * v40 - v20;
      v22 = v41 - v19;
      v42 = ((v18 - v19) + 1LL) & 0x1FFFFFFF8LL;
      do
      {
        v43 = *(v39 + 4);
        v42 -= 8;
        *(v39 - 1) = *(v39 - 12);
        *v39 = v43;
        v39 += 2;
      }
      while ( v42 );
      if ( v23 == (v23 & 0x1FFFFFFF8LL) )
      {
LABEL_36:
        v34 = *(a1 + 108);
        v45[0] = 0;
        if ( v34 < 129 )
        {
LABEL_40:
          std::__stable_sort<void LogicArrayList<int>::sortArray<LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0>(LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0 const&)::{lambda(int const&,int const&)#1} &,int *>(
            v17,
            &v17[4 * v34],
            v45,
            v34,
            0,
            0);
        }
        else
        {
          v35 = v34;
          while ( 1 )
          {
            v36 = ___ZnwmRKSt9nothrow_t(4 * v35, &std::nothrow);
            if ( v36 )
              break;
            v35 >>= 1;
            if ( !v35 )
              goto LABEL_40;
          }
          v37 = v36;
          std::__stable_sort<void LogicArrayList<int>::sortArray<LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0>(LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0 const&)::{lambda(int const&,int const&)#1} &,int *>(
            v17,
            &v17[4 * v34],
            v45,
            v34,
            v36,
            v35);
          ___ZdlPv(v37);
        }
        return;
      }
    }
    else
    {
      v24 = -v20;
    }
    v44 = (v24 + 4);
    do
    {
      --v22;
      *(v44 - 1) = *v44;
      ++v44;
    }
    while ( v22 > 0 );
    goto LABEL_36;
  }
  v5 = *(a1 + 108);
  if ( v5 < 1 )
  {
LABEL_6:
    if ( v5 != *(a1 + 104) )
      goto LABEL_35;
    v7 = 2 * v5 ? 2 * v5 : 5;
    if ( v5 >= v7 )
      goto LABEL_35;
    if ( v7 >> 62 )
      v8 = -1;
    else
      v8 = 4LL * v7;
    v9 = ___Znam(v8);
    v10 = *(a1 + 96);
    v11 = (v5 - 1);
    v12 = v9;
    if ( v5 >= 1 )
    {
      v13 = v11 + 1;
      if ( (v11 + 1) >= 8 )
      {
        v25 = 4 * v11 + 4;
        if ( v9 >= v10 + v25 || (v26 = v9 + v25 > v10, v14 = *(a1 + 96), v15 = v9, !v26) )
        {
          v27 = 4 * (v13 & 0x1FFFFFFF8LL);
          v28 = (v9 + 16);
          v5 -= v13 & 0xFFFFFFF8;
          v14 = (v10 + v27);
          v15 = (v9 + v27);
          v29 = v10 + 1;
          v30 = v13 & 0x1FFFFFFF8LL;
          do
          {
            v31 = *(v29 - 1);
            v32 = *v29;
            v30 -= 8;
            v29 += 2;
            *(v28 - 1) = v31;
            *v28 = v32;
            v28 += 2;
          }
          while ( v30 );
          if ( v13 == (v13 & 0x1FFFFFFF8LL) )
            goto LABEL_32;
        }
      }
      else
      {
        v14 = *(a1 + 96);
        v15 = v9;
      }
      do
      {
        v33 = *v14++;
        --v5;
        *v15++ = v33;
      }
      while ( v5 > 0 );
    }
LABEL_32:
    if ( v10 )
      ___ZdaPv(v10);
    v5 = *(a1 + 108);
    *(a1 + 96) = v12;
    *(a1 + 104) = v7;
LABEL_35:
    v17 = *(a1 + 96);
    *(a1 + 108) = v5 + 1;
    *&v17[4 * v5] = a2;
    goto LABEL_36;
  }
  v6 = 0;
  while ( *(*(a1 + 96) + 4 * v6) != a2 )
  {
    if ( ++v6 >= v5 )
      goto LABEL_6;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000327890) ----------------------------------------------------
__int64 __fastcall LogicMapEditorMode::getGameListener(__int64 a1)
{
  return *(a1 + 16);
}

//----- (0000000000480270) ----------------------------------------------------
__int64 __fastcall LogicMapEditorMode::getPlayerAvatar(__int64 a1)
{
  return *(a1 + 8);
}

//----- (000000000049C390) ----------------------------------------------------
__int64 __fastcall LogicMapEditorMode::getTileData(__int64 a1, int a2)
{
  return *LogicTileMap::getTile(*(a1 + 80), a2);
}

//----- (000000000052E660) ----------------------------------------------------
__int64 __fastcall LogicMapEditorMode::setPlayerAvatar(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (0000000000538D40) ----------------------------------------------------
__int64 __fastcall LogicMapEditorMode::update(_QWORD *a1, double a2, float a3)
{
  __int64 result; // x0

  result = a1[10];
  if ( result )
    return LogicTileMap::update(result, *(*a1 + 16LL), a3);
  return result;
}

//----- (000000000059628C) ----------------------------------------------------
_QWORD *__fastcall LogicMapEditorMode::setPlayerMaps(_QWORD *result, __int64 a2)
{
  _QWORD *v2; // x19

  result[8] = a2;
  if ( !a2 )
  {
    v2 = result;
    result = ___Znwm(0x10u);
    *result = 0;
    result[1] = 0;
    v2[8] = result;
  }
  return result;
}

//----- (00000000005997B0) ----------------------------------------------------
bool __fastcall LogicMapEditorMode::isMapValid(_QWORD *a1, int a2)
{
  __int64 v3; // x0
  __int64 *v4; // x19
  __int64 v5; // t1
  unsigned int v6; // w8
  __int64 v7; // x27
  __int64 v8; // x24
  int i; // w20
  __int64 *Tile; // x22
  __int64 *v11; // x23
  __int64 *v12; // x22
  __int64 *v13; // x23
  int v14; // w20
  __int64 *v15; // x22
  __int64 *v16; // x23
  __int64 *v17; // x22
  __int64 *v18; // x23
  int v19; // w20
  int v20; // w21
  int v21; // w22
  __int64 *v22; // x23
  __int64 *v23; // x24
  __int64 *v24; // x25
  __int64 *v25; // x26
  int v26; // w20
  int v27; // w22
  int v28; // w21
  __int64 *v29; // x24
  __int64 *v30; // x25
  __int64 *v31; // x26
  int v32; // w20
  int v33; // w23
  int v34; // w21
  int v35; // w25
  int v36; // w27
  __int64 *v37; // x28
  __int64 *v38; // x22
  __int64 *v39; // x24
  __int64 *v40; // x26
  __int64 *v41; // x27
  int v42; // w20
  int v43; // w21
  int v44; // w23
  int v45; // w25
  int v46; // w26
  __int64 *v47; // x24
  __int64 *v48; // x22
  int v49; // w27
  __int64 *v50; // x21
  __int64 *v51; // x28
  __int64 *v52; // x27
  int v53; // w20
  int v54; // w21
  __int64 *v55; // x22
  __int64 *v56; // x23
  int v57; // w21
  __int64 *v58; // x24
  __int64 *v59; // x19
  int v60; // w20
  int v61; // w23
  int v62; // w25
  __int64 *v63; // x27
  __int64 *v64; // x22
  __int64 *v65; // x24
  int v66; // w21
  __int64 *v67; // x28
  __int64 *v68; // x26
  __int64 *v69; // x25
  char v70; // w19
  int v71; // w20
  __int64 v72; // x8
  __int64 *v73; // x19
  int v74; // w27
  int v75; // w25
  int v76; // w20
  int v77; // w21
  int v78; // w23
  __int64 *v79; // x0
  __int64 *v80; // x28
  __int64 v81; // x19
  __int64 v82; // x24
  __int64 *v83; // x27
  __int64 *v84; // x26
  __int64 *v85; // x25
  __int64 v86; // x0
  __int64 v87; // x19
  __int64 *v88; // x27
  __int64 v89; // x19
  __int64 v90; // x19
  __int64 v91; // x19
  int j; // w20
  _QWORD *v93; // x21
  _QWORD *v94; // x0
  __int64 v95; // x22
  _QWORD *v96; // x21
  _QWORD *v97; // x0
  __int64 v98; // x22
  int v99; // w20
  _QWORD *v100; // x22
  _QWORD *v101; // x0
  __int64 v102; // x23
  _QWORD *v103; // x22
  _QWORD *v104; // x0
  __int64 v105; // x23
  int v106; // w20
  int v107; // w21
  int v108; // w22
  _QWORD *v109; // x23
  __int64 *v110; // x24
  _QWORD *v111; // x25
  _QWORD *v112; // x0
  __int64 v113; // x8
  __int64 v114; // x26
  int v115; // w20
  int v116; // w22
  int v117; // w21
  _QWORD *v118; // x24
  _QWORD *v119; // x25
  _QWORD *v120; // x0
  __int64 v121; // x26
  int v122; // w20
  int v123; // w21
  int v124; // w23
  int v125; // w22
  int v126; // w27
  _QWORD *v127; // x28
  _QWORD *v128; // x24
  _QWORD *v129; // x25
  _QWORD *v130; // x26
  _QWORD *v131; // x27
  _QWORD *v132; // x0
  __int64 v133; // x9
  __int64 v134; // x26
  int v135; // w20
  int v136; // w27
  int v137; // w25
  int v138; // w23
  _QWORD *v139; // x21
  int v140; // w26
  _QWORD *v141; // x24
  int v142; // w22
  _QWORD *v143; // x27
  _QWORD *v144; // x28
  _QWORD *v145; // x22
  _QWORD *v146; // x0
  __int64 v147; // x9
  __int64 v148; // x21
  int v149; // w20
  int v150; // w21
  _QWORD *v151; // x22
  _QWORD *v152; // x23
  int v153; // w21
  _QWORD *v154; // x0
  __int64 v155; // x24
  int v156; // w20
  __int64 *v157; // x19
  int v158; // w21
  int v159; // w25
  _QWORD *v160; // x27
  _QWORD *v161; // x23
  _QWORD *v162; // x24
  int v163; // w22
  _QWORD *v164; // x28
  _QWORD *v165; // x26
  __int64 v166; // x0
  __int64 v167; // x9
  _QWORD *v168; // x25
  int v169; // w26
  int v170; // w20
  int v171; // w21
  __int64 *v172; // x22
  __int64 v173; // x27
  __int64 v174; // x0
  LogicPlayerMapUtil *v175; // x28
  int v176; // w23
  __int64 v177; // x20
  __int64 v178; // x24
  __int64 v179; // x21
  __int64 *v180; // x0
  __int64 v181; // x25
  __int64 *v182; // x22
  __int64 v183; // x25
  __int64 v184; // x8
  __int64 *v185; // x8
  int v186; // w20
  int v187; // w21
  _QWORD *v188; // x0
  __int64 v189; // x19
  _QWORD *v190; // x22
  int v191; // w7
  __int64 v192; // x19
  __int64 v193; // x19
  __int64 v194; // x19
  __int64 v195; // x19
  __int64 v196; // x19
  __int64 v197; // x19
  __int64 v198; // x8
  int v199; // w9
  int v200; // w10
  int32x4_t *v201; // x9
  int32x4_t v202; // q0
  int32x4_t v203; // q2
  int32x4_t v204; // q1
  int32x4_t v205; // q3
  __int64 v206; // x10
  int32x4_t v207; // q4
  int32x4_t v208; // q5
  int32x4_t v209; // q6
  __int64 v210; // x11
  int *v211; // x8
  int v212; // w12
  int v213; // t1
  __int64 v214; // x20
  LogicPlayerMapUtil *v215; // x22
  __int64 v216; // x21
  __int64 v217; // x0
  __int64 *v218; // x19
  int v219; // w21
  __int64 BaseTileData; // x0
  int v221; // w8
  int v222; // w8
  __int64 v223; // x22
  int v224; // w23
  int v225; // w20
  int v226; // w26
  int v227; // w27
  int v228; // w25
  int v229; // w2
  _QWORD *v230; // x0
  __int64 v231; // x24
  bool v232; // cc
  __int64 *v233; // x26
  __int64 *v234; // x28
  __int64 *v235; // x27
  __int64 *v236; // x21
  void *v237; // x0
  void *v238; // x20
  __int64 *v239; // x19
  __int64 v240; // x26
  __int64 v241; // x1
  __int64 v242; // x19
  __int64 v243; // x27
  __int64 v244; // x21
  _DWORD *v245; // x23
  __int64 v246; // x22
  __int64 v247; // x20
  int v248; // w8
  __int64 v249; // x0
  __int64 *v250; // x0
  __int64 v251; // x28
  __int64 *v252; // x24
  __int64 v253; // x28
  __int64 v254; // x28
  __int64 v255; // x28
  __int64 v256; // x28
  int v257; // w27
  __int64 *v258; // x19
  int v259; // w24
  int v260; // w25
  __int64 *v261; // x0
  __int64 v262; // x19
  __int64 v263; // x20
  __int64 *v264; // x22
  __int64 v265; // x0
  __int64 v266; // x19
  __int64 *v267; // x22
  __int64 v268; // x19
  __int64 v269; // x0
  __int64 v270; // x22
  __int64 v271; // x20
  int v272; // w26
  __int64 *v273; // x8
  __int64 v274; // x9
  int v275; // w27
  __int64 v276; // x0
  unsigned __int64 v277; // x0
  __int64 *v278; // x8
  __int64 v279; // x9
  unsigned __int64 v280; // x21
  __int64 v281; // x11
  int v282; // w9
  _QWORD *v283; // x10
  __int64 v284; // x9
  __int64 v285; // x10
  _OWORD *v286; // x14
  __int64 *v287; // x13
  __int128 *v288; // x8
  __int64 v289; // x15
  __int128 v290; // q0
  __int128 v291; // q1
  __int64 v292; // t1
  __int64 *v293; // x8
  __int64 v294; // x0
  __int64 v295; // x22
  __int64 v296; // x20
  int v297; // w26
  __int64 *v298; // x8
  __int64 v299; // x9
  int v300; // w27
  __int64 v301; // x0
  unsigned __int64 v302; // x0
  __int64 *v303; // x8
  __int64 v304; // x9
  unsigned __int64 v305; // x21
  __int64 v306; // x11
  int v307; // w9
  _QWORD *v308; // x10
  __int64 v309; // x9
  __int64 v310; // x10
  _OWORD *v311; // x14
  __int64 *v312; // x13
  __int128 *v313; // x8
  __int64 v314; // x15
  __int128 v315; // q0
  __int128 v316; // q1
  __int64 v317; // t1
  __int64 *v318; // x8
  __int64 OpenTileData; // [xsp+8h] [xbp-D8h]
  _QWORD *v321; // [xsp+10h] [xbp-D0h]
  void *v322; // [xsp+10h] [xbp-D0h]
  int v324; // [xsp+20h] [xbp-C0h]
  __int64 v325; // [xsp+20h] [xbp-C0h]
  __int64 v326; // [xsp+28h] [xbp-B8h]
  int v327; // [xsp+34h] [xbp-ACh]
  __int64 *v328; // [xsp+38h] [xbp-A8h]
  int v329; // [xsp+38h] [xbp-A8h]
  __int64 v330; // [xsp+38h] [xbp-A8h]
  __int64 v331; // [xsp+40h] [xbp-A0h]
  __int64 *v332; // [xsp+48h] [xbp-98h]
  _QWORD *v333; // [xsp+48h] [xbp-98h]
  int v334; // [xsp+48h] [xbp-98h]
  __int64 v335; // [xsp+48h] [xbp-98h]
  __int64 v336; // [xsp+50h] [xbp-90h]
  __int64 *v337; // [xsp+58h] [xbp-88h]
  _QWORD *v338; // [xsp+58h] [xbp-88h]
  __int64 v339; // [xsp+58h] [xbp-88h]
  int v340; // [xsp+60h] [xbp-80h]
  int v341; // [xsp+60h] [xbp-80h]
  __int64 v342; // [xsp+60h] [xbp-80h]
  int v343; // [xsp+68h] [xbp-78h]
  __int64 v344; // [xsp+68h] [xbp-78h]
  __int64 *v345; // [xsp+70h] [xbp-70h]
  __int64 *v346; // [xsp+70h] [xbp-70h]
  int v347; // [xsp+70h] [xbp-70h]
  _QWORD *v348; // [xsp+70h] [xbp-70h]
  _QWORD *v349; // [xsp+70h] [xbp-70h]
  int v350; // [xsp+70h] [xbp-70h]
  int v351; // [xsp+70h] [xbp-70h]
  __int64 v352; // [xsp+70h] [xbp-70h]
  __int64 WaterTileData; // [xsp+78h] [xbp-68h]
  int v354; // [xsp+78h] [xbp-68h]
  _DWORD *v355; // [xsp+78h] [xbp-68h]
  __int64 *v356; // [xsp+80h] [xbp-60h]
  _QWORD *v357; // [xsp+88h] [xbp-58h]

  OpenTileData = LogicDataTables::getOpenTileData();
  WaterTileData = LogicDataTables::getWaterTileData();
  v357 = a1;
  *(a1[5] + 12LL) = 0;
  *(a1[6] + 12LL) = 0;
  v5 = a1[10];
  v4 = a1 + 10;
  v3 = v5;
  *(v4 - 6) = -1;
  v6 = *(v5 + 144);
  v7 = *(v5 + 148);
  v356 = v4;
  v8 = v6;
  v326 = v6;
  v343 = v7 - 1;
  v324 = v6 - 1;
  if ( v7 >= 1 )
  {
    for ( i = 0; ; ++i )
    {
      Tile = LogicTileMap::getTile(v3, 0, i);
      v11 = LogicTileMap::getTile(*v4, 1, i);
      if ( (LogicTileData::blocksMovement(*Tile) & 1) == 0 && (LogicTileData::blocksMovement(*v11) & 1) != 0 )
      {
        LogicMapEditorMode::addInvalidTile(v357, Tile, 1);
        v4 = v356;
        LogicMapEditorMode::addInvalidTile(v357, v11, 1);
      }
      v12 = LogicTileMap::getTile(*v4, v324, i);
      v13 = LogicTileMap::getTile(*v4, v8 - 2, i);
      if ( (LogicTileData::blocksMovement(*v12) & 1) == 0 && (LogicTileData::blocksMovement(*v13) & 1) != 0 )
      {
        LogicMapEditorMode::addInvalidTile(v357, v12, 1);
        v4 = v356;
        LogicMapEditorMode::addInvalidTile(v357, v13, 1);
      }
      if ( v343 == i )
        break;
      v3 = *v4;
    }
  }
  if ( v326 >= 1 )
  {
    v14 = 0;
    do
    {
      v15 = LogicTileMap::getTile(*v4, v14, 0);
      v16 = LogicTileMap::getTile(*v4, v14, 1);
      if ( (LogicTileData::blocksMovement(*v15) & 1) == 0 && (LogicTileData::blocksMovement(*v16) & 1) != 0 )
      {
        LogicMapEditorMode::addInvalidTile(v357, v15, 1);
        v4 = v356;
        LogicMapEditorMode::addInvalidTile(v357, v16, 1);
      }
      v17 = LogicTileMap::getTile(*v4, v14, v343);
      v18 = LogicTileMap::getTile(*v4, v14, v7 - 2);
      if ( (LogicTileData::blocksMovement(*v17) & 1) == 0 && (LogicTileData::blocksMovement(*v18) & 1) != 0 )
      {
        LogicMapEditorMode::addInvalidTile(v357, v17, 1);
        v4 = v356;
        LogicMapEditorMode::addInvalidTile(v357, v18, 1);
      }
      ++v14;
    }
    while ( v8 != v14 );
  }
  v331 = v8;
  if ( v324 >= 1 )
  {
    v19 = 0;
    do
    {
      v20 = v19 + 1;
      if ( v343 >= 1 )
      {
        v21 = 1;
        do
        {
          v22 = LogicTileMap::getTile(*v4, v19, v21 - 1);
          v23 = LogicTileMap::getTile(*v4, v20, v21 - 1);
          v24 = LogicTileMap::getTile(*v4, v19, v21);
          v25 = LogicTileMap::getTile(*v4, v20, v21);
          if ( (LogicTileData::blocksMovement(*v22) & 1) != 0
            && (LogicTileData::blocksMovement(*v23) & 1) == 0
            && (LogicTileData::blocksMovement(*v24) & 1) == 0
            && (LogicTileData::blocksMovement(*v25) & 1) != 0
            || (LogicTileData::blocksMovement(*v22) & 1) == 0
            && (LogicTileData::blocksMovement(*v23) & 1) != 0
            && (LogicTileData::blocksMovement(*v24) & 1) != 0
            && (LogicTileData::blocksMovement(*v25) & 1) == 0 )
          {
            LogicMapEditorMode::addInvalidTile(v357, v22, 1);
            LogicMapEditorMode::addInvalidTile(v357, v23, 1);
            LogicMapEditorMode::addInvalidTile(v357, v24, 1);
            v4 = v356;
            LogicMapEditorMode::addInvalidTile(v357, v25, 1);
          }
          ++v21;
        }
        while ( v7 != v21 );
      }
      ++v19;
    }
    while ( v20 != v324 );
  }
  v336 = v7;
  v327 = v331 - 2;
  if ( v331 - 2 >= 1 )
  {
    if ( v7 < 1 )
      goto LABEL_47;
    v26 = 0;
    do
    {
      v27 = 0;
      v28 = v26 + 1;
      do
      {
        v29 = LogicTileMap::getTile(*v4, v26, v27);
        v30 = LogicTileMap::getTile(*v4, v28, v27);
        v31 = LogicTileMap::getTile(*v4, v26 + 2, v27);
        if ( (LogicTileData::blocksMovement(*v29) & 1) != 0
          && (LogicTileData::blocksMovement(*v30) & 1) == 0
          && (LogicTileData::blocksMovement(*v31) & 1) != 0 )
        {
          LogicMapEditorMode::addInvalidTile(v357, v29, 1);
          LogicMapEditorMode::addInvalidTile(v357, v30, 1);
          v4 = v356;
          LogicMapEditorMode::addInvalidTile(v357, v31, 1);
        }
        ++v27;
      }
      while ( v7 != v27 );
      ++v26;
    }
    while ( v28 != v327 );
    if ( v327 >= 1 )
    {
LABEL_47:
      v32 = 0;
      do
      {
        v33 = v32 + 1;
        if ( v343 >= 1 )
        {
          v34 = 0;
          v35 = v32 + 2;
          do
          {
            v36 = v34;
            v37 = LogicTileMap::getTile(*v4, v32, v34);
            v38 = LogicTileMap::getTile(*v4, v33, v34++);
            v39 = LogicTileMap::getTile(*v4, v33, v34);
            v40 = LogicTileMap::getTile(*v4, v35, v34);
            v41 = LogicTileMap::getTile(*v4, v35, v36);
            v345 = LogicTileMap::getTile(*v4, v32, v34);
            if ( (LogicTileData::blocksMovement(*v37) & 1) != 0
              && (LogicTileData::blocksMovement(*v38) & 1) == 0
              && (LogicTileData::blocksMovement(*v39) & 1) == 0
              && (LogicTileData::blocksMovement(*v40) & 1) != 0 )
            {
              LogicMapEditorMode::addInvalidTile(v357, v37, 1);
              LogicMapEditorMode::addInvalidTile(v357, v38, 1);
              LogicMapEditorMode::addInvalidTile(v357, v39, 1);
              v4 = v356;
              LogicMapEditorMode::addInvalidTile(v357, v40, 1);
            }
            if ( (LogicTileData::blocksMovement(*v41) & 1) != 0
              && (LogicTileData::blocksMovement(*v38) & 1) == 0
              && (LogicTileData::blocksMovement(*v39) & 1) == 0
              && (LogicTileData::blocksMovement(*v345) & 1) != 0 )
            {
              LogicMapEditorMode::addInvalidTile(v357, v41, 1);
              LogicMapEditorMode::addInvalidTile(v357, v38, 1);
              LogicMapEditorMode::addInvalidTile(v357, v39, 1);
              v4 = v356;
              LogicMapEditorMode::addInvalidTile(v357, v345, 1);
            }
          }
          while ( v34 != v343 );
        }
        ++v32;
      }
      while ( v33 != v327 );
      LODWORD(v7) = v336;
      if ( v327 >= 1 )
      {
        v42 = 0;
        v340 = v336 - 2;
        do
        {
          if ( v340 <= 0 )
          {
            v45 = v42 + 1;
          }
          else
          {
            v43 = 0;
            v44 = v42 + 2;
            v45 = v42 + 1;
            do
            {
              v332 = LogicTileMap::getTile(*v4, v42, v43);
              v46 = v43 + 2;
              v47 = LogicTileMap::getTile(*v4, v44, v43 + 2);
              v337 = LogicTileMap::getTile(*v4, v44, v43);
              v328 = LogicTileMap::getTile(*v4, v42, v43 + 2);
              v48 = LogicTileMap::getTile(*v4, v45, v43);
              v49 = v43 + 1;
              v50 = LogicTileMap::getTile(*v4, v42, v43 + 1);
              v51 = LogicTileMap::getTile(*v4, v45, v49);
              v52 = LogicTileMap::getTile(*v4, v44, v49);
              v346 = LogicTileMap::getTile(*v4, v45, v46);
              if ( (LogicTileData::blocksMovement(*v48) & 1) == 0
                && (LogicTileData::blocksMovement(*v50) & 1) == 0
                && (LogicTileData::blocksMovement(*v51) & 1) == 0
                && (LogicTileData::blocksMovement(*v52) & 1) == 0
                && (LogicTileData::blocksMovement(*v346) & 1) == 0 )
              {
                if ( (LogicTileData::blocksMovement(*v332) & 1) != 0 && (LogicTileData::blocksMovement(*v47) & 1) != 0 )
                {
                  LogicMapEditorMode::addInvalidTile(v357, v332, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v47, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v48, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v50, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v51, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v52, 1);
                  v4 = v356;
                  LogicMapEditorMode::addInvalidTile(v357, v346, 1);
                }
                if ( (LogicTileData::blocksMovement(*v337) & 1) != 0 && (LogicTileData::blocksMovement(*v328) & 1) != 0 )
                {
                  LogicMapEditorMode::addInvalidTile(v357, v337, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v328, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v48, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v50, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v51, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v52, 1);
                  v4 = v356;
                  LogicMapEditorMode::addInvalidTile(v357, v346, 1);
                }
              }
              v43 = v46 - 1;
            }
            while ( v46 - 1 != v340 );
            LODWORD(v7) = v336;
          }
          v42 = v45;
        }
        while ( v45 != v327 );
      }
    }
  }
  if ( v326 >= 1 && v7 - 2 >= 1 )
  {
    v53 = 0;
    do
    {
      v54 = 0;
      do
      {
        v55 = LogicTileMap::getTile(*v356, v53, v54);
        v56 = LogicTileMap::getTile(*v356, v53, v54 + 1);
        v57 = v54 + 2;
        v58 = LogicTileMap::getTile(*v356, v53, v57);
        if ( (LogicTileData::blocksMovement(*v55) & 1) != 0
          && (LogicTileData::blocksMovement(*v56) & 1) == 0
          && (LogicTileData::blocksMovement(*v58) & 1) != 0 )
        {
          LogicMapEditorMode::addInvalidTile(v357, v55, 1);
          LogicMapEditorMode::addInvalidTile(v357, v56, 1);
          LogicMapEditorMode::addInvalidTile(v357, v58, 1);
        }
        v54 = v57 - 1;
      }
      while ( v54 != v7 - 2 );
      ++v53;
    }
    while ( v53 != v326 );
  }
  v59 = v356;
  if ( v324 >= 1 )
  {
    v60 = 0;
    v347 = v336 - 2;
    do
    {
      v61 = v60 + 1;
      if ( v347 >= 1 )
      {
        v62 = 0;
        do
        {
          v63 = LogicTileMap::getTile(*v59, v60, v62);
          v64 = LogicTileMap::getTile(*v59, v60, v62 + 1);
          v65 = LogicTileMap::getTile(*v59, v61, v62 + 1);
          v66 = v62 + 2;
          v67 = LogicTileMap::getTile(*v59, v61, v62 + 2);
          v68 = LogicTileMap::getTile(*v59, v61, v62);
          v69 = LogicTileMap::getTile(*v59, v60, v62 + 2);
          if ( (LogicTileData::blocksMovement(*v63) & 1) != 0
            && (LogicTileData::blocksMovement(*v64) & 1) == 0
            && (LogicTileData::blocksMovement(*v65) & 1) == 0
            && (LogicTileData::blocksMovement(*v67) & 1) != 0 )
          {
            LogicMapEditorMode::addInvalidTile(v357, v63, 1);
            LogicMapEditorMode::addInvalidTile(v357, v64, 1);
            LogicMapEditorMode::addInvalidTile(v357, v65, 1);
            v59 = v356;
            LogicMapEditorMode::addInvalidTile(v357, v67, 1);
          }
          if ( (LogicTileData::blocksMovement(*v68) & 1) != 0
            && (LogicTileData::blocksMovement(*v64) & 1) == 0
            && (LogicTileData::blocksMovement(*v65) & 1) == 0
            && (LogicTileData::blocksMovement(*v69) & 1) != 0 )
          {
            LogicMapEditorMode::addInvalidTile(v357, v68, 1);
            LogicMapEditorMode::addInvalidTile(v357, v64, 1);
            LogicMapEditorMode::addInvalidTile(v357, v65, 1);
            v59 = v356;
            LogicMapEditorMode::addInvalidTile(v357, v69, 1);
          }
          v62 = v66 - 1;
        }
        while ( v66 - 1 != v347 );
      }
      ++v60;
    }
    while ( v61 != v324 );
  }
  v329 = v336 * v331;
  if ( v336 * v331 >= 1 )
  {
    v70 = 0;
    v71 = 1;
    do
    {
      v72 = *LogicTileMap::getTile(*v356, v71 - 1);
      v70 |= v72 == WaterTileData;
      if ( v71 >= v329 )
        break;
      ++v71;
    }
    while ( v72 != WaterTileData );
    if ( (v70 & 1) != 0 )
    {
      v73 = v356;
      v74 = v336;
      v75 = v331;
      if ( v324 > 1 && v343 > 1 )
      {
        v76 = 1;
        do
        {
          v77 = v76 + 1;
          v78 = 1;
          do
          {
            v79 = LogicTileMap::getTile(*v73, v76, v78);
            v80 = v73;
            v81 = *v79;
            v82 = v79;
            if ( v81 == LogicDataTables::getWaterTileData() )
            {
              v83 = LogicTileMap::getTile(*v80, v76 - 1, v78);
              v84 = LogicTileMap::getTile(*v80, v76, v78 - 1);
              v85 = LogicTileMap::getTile(*v80, v77, v78++);
              v86 = LogicTileMap::getTile(*v80, v76, v78);
              v87 = *v83;
              v88 = v86;
              if ( v87 == LogicDataTables::getWaterTileData()
                || (v89 = *v84, v89 == LogicDataTables::getWaterTileData()) )
              {
                v73 = v356;
                v74 = v336;
                v75 = v331;
              }
              else
              {
                v90 = *v85;
                v75 = v331;
                if ( v90 != LogicDataTables::getWaterTileData() )
                {
                  v91 = *v88;
                  if ( v91 != LogicDataTables::getWaterTileData() )
                    LogicMapEditorMode::addInvalidTile(v357, v82, 2);
                }
                v73 = v356;
                v74 = v336;
              }
            }
            else
            {
              ++v78;
              v73 = v80;
            }
          }
          while ( v78 != v343 );
          ++v76;
        }
        while ( v77 != v324 );
      }
      if ( v74 >= 1 )
      {
        for ( j = 0; j != v74; ++j )
        {
          v93 = LogicTileMap::getTile(*v73, 0, j);
          v94 = LogicTileMap::getTile(*v73, 1, j);
          if ( *v93 != WaterTileData )
          {
            v95 = v94;
            if ( *v94 == WaterTileData )
            {
              LogicMapEditorMode::addInvalidTile(v357, v93, 1);
              v73 = v356;
              LogicMapEditorMode::addInvalidTile(v357, v95, 1);
            }
          }
          v96 = LogicTileMap::getTile(*v73, v324, j);
          v97 = LogicTileMap::getTile(*v73, v327, j);
          if ( *v96 != WaterTileData )
          {
            v98 = v97;
            if ( *v97 == WaterTileData )
            {
              LogicMapEditorMode::addInvalidTile(v357, v96, 1);
              v73 = v356;
              LogicMapEditorMode::addInvalidTile(v357, v98, 1);
            }
          }
        }
      }
      if ( v75 >= 1 )
      {
        v99 = 0;
        do
        {
          v100 = LogicTileMap::getTile(*v73, v99, 0);
          v101 = LogicTileMap::getTile(*v73, v99, 1);
          if ( *v100 != WaterTileData )
          {
            v102 = v101;
            if ( *v101 == WaterTileData )
            {
              LogicMapEditorMode::addInvalidTile(v357, v100, 1);
              v73 = v356;
              LogicMapEditorMode::addInvalidTile(v357, v102, 1);
            }
          }
          v103 = LogicTileMap::getTile(*v73, v99, v343);
          v104 = LogicTileMap::getTile(*v73, v99, v74 - 2);
          if ( *v103 != WaterTileData )
          {
            v105 = v104;
            if ( *v104 == WaterTileData )
            {
              LogicMapEditorMode::addInvalidTile(v357, v103, 1);
              v73 = v356;
              LogicMapEditorMode::addInvalidTile(v357, v105, 1);
            }
          }
          ++v99;
        }
        while ( v326 != v99 );
      }
      if ( v324 >= 1 && v343 >= 1 )
      {
        v106 = 0;
        do
        {
          v107 = v106 + 1;
          v108 = 1;
          do
          {
            v109 = LogicTileMap::getTile(*v73, v106, v108 - 1);
            v110 = LogicTileMap::getTile(*v73, v107, v108 - 1);
            v111 = LogicTileMap::getTile(*v73, v106, v108);
            v112 = LogicTileMap::getTile(*v73, v107, v108);
            v113 = *v110;
            v114 = v112;
            if ( *v109 == WaterTileData )
            {
              if ( v113 != WaterTileData && *v111 != WaterTileData && *v112 == WaterTileData )
              {
LABEL_150:
                LogicMapEditorMode::addInvalidTile(v357, v109, 1);
                LogicMapEditorMode::addInvalidTile(v357, v110, 1);
                LogicMapEditorMode::addInvalidTile(v357, v111, 1);
                v73 = v356;
                LogicMapEditorMode::addInvalidTile(v357, v114, 1);
              }
            }
            else if ( v113 == WaterTileData && *v111 == WaterTileData && *v112 != WaterTileData )
            {
              goto LABEL_150;
            }
            ++v108;
          }
          while ( v74 != v108 );
          ++v106;
        }
        while ( v107 != v324 );
      }
      if ( v327 >= 1 )
      {
        if ( v74 >= 1 )
        {
          v115 = 0;
          do
          {
            v116 = 0;
            v117 = v115 + 1;
            do
            {
              v118 = LogicTileMap::getTile(*v73, v115, v116);
              v119 = LogicTileMap::getTile(*v73, v117, v116);
              v120 = LogicTileMap::getTile(*v73, v115 + 2, v116);
              if ( *v118 == WaterTileData && *v119 != WaterTileData )
              {
                v121 = v120;
                if ( *v120 == WaterTileData )
                {
                  LogicMapEditorMode::addInvalidTile(v357, v118, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v119, 1);
                  v73 = v356;
                  LogicMapEditorMode::addInvalidTile(v357, v121, 1);
                }
              }
              ++v116;
            }
            while ( v74 != v116 );
            ++v115;
          }
          while ( v117 != v327 );
        }
        v122 = 0;
        do
        {
          v123 = v122 + 1;
          if ( v343 >= 1 )
          {
            v124 = 0;
            v125 = v122 + 2;
            do
            {
              v126 = v124;
              v127 = LogicTileMap::getTile(*v73, v122, v124);
              v128 = LogicTileMap::getTile(*v73, v123, v124++);
              v129 = LogicTileMap::getTile(*v73, v123, v124);
              v130 = LogicTileMap::getTile(*v73, v125, v124);
              v131 = LogicTileMap::getTile(*v73, v125, v126);
              v132 = LogicTileMap::getTile(*v73, v122, v124);
              v133 = WaterTileData;
              if ( *v127 == WaterTileData && *v128 != WaterTileData && *v129 != WaterTileData && *v130 == WaterTileData )
              {
                v348 = v132;
                LogicMapEditorMode::addInvalidTile(v357, v127, 1);
                LogicMapEditorMode::addInvalidTile(v357, v128, 1);
                LogicMapEditorMode::addInvalidTile(v357, v129, 1);
                v73 = v356;
                LogicMapEditorMode::addInvalidTile(v357, v130, 1);
                v132 = v348;
                v133 = WaterTileData;
              }
              if ( *v131 == v133 && *v128 != v133 && *v129 != v133 && *v132 == v133 )
              {
                v134 = v132;
                LogicMapEditorMode::addInvalidTile(v357, v131, 1);
                LogicMapEditorMode::addInvalidTile(v357, v128, 1);
                LogicMapEditorMode::addInvalidTile(v357, v129, 1);
                v73 = v356;
                LogicMapEditorMode::addInvalidTile(v357, v134, 1);
              }
            }
            while ( v124 != v343 );
          }
          ++v122;
        }
        while ( v123 != v327 );
        v74 = v336;
        v135 = 0;
        v341 = v336 - 2;
        do
        {
          if ( v341 <= 0 )
          {
            v138 = v135 + 1;
          }
          else
          {
            v136 = 0;
            v137 = v135 + 2;
            v138 = v135 + 1;
            do
            {
              v139 = LogicTileMap::getTile(*v73, v135, v136);
              v140 = v136 + 2;
              v333 = LogicTileMap::getTile(*v73, v137, v136 + 2);
              v349 = LogicTileMap::getTile(*v73, v137, v136);
              v338 = LogicTileMap::getTile(*v73, v135, v136 + 2);
              v141 = LogicTileMap::getTile(*v73, v138, v136);
              v142 = v136 + 1;
              v143 = LogicTileMap::getTile(*v73, v135, v136 + 1);
              v144 = LogicTileMap::getTile(*v73, v138, v142);
              v145 = LogicTileMap::getTile(*v73, v137, v142);
              v146 = LogicTileMap::getTile(*v73, v138, v140);
              v147 = WaterTileData;
              if ( *v141 != WaterTileData
                && *v143 != WaterTileData
                && *v144 != WaterTileData
                && *v145 != WaterTileData
                && *v146 != WaterTileData )
              {
                if ( *v139 == WaterTileData && *v333 == WaterTileData )
                {
                  v321 = v146;
                  LogicMapEditorMode::addInvalidTile(v357, v139, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v333, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v141, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v143, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v144, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v145, 1);
                  v73 = v356;
                  LogicMapEditorMode::addInvalidTile(v357, v321, 1);
                  v146 = v321;
                  v147 = WaterTileData;
                }
                if ( *v349 == v147 && *v338 == v147 )
                {
                  v148 = v146;
                  LogicMapEditorMode::addInvalidTile(v357, v349, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v338, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v141, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v143, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v144, 1);
                  LogicMapEditorMode::addInvalidTile(v357, v145, 1);
                  v73 = v356;
                  LogicMapEditorMode::addInvalidTile(v357, v148, 1);
                }
              }
              v136 = v140 - 1;
            }
            while ( v140 - 1 != v341 );
            v74 = v336;
          }
          v135 = v138;
        }
        while ( v138 != v327 );
      }
      if ( v326 >= 1 && v74 - 2 >= 1 )
      {
        v149 = 0;
        do
        {
          v150 = 0;
          do
          {
            v151 = LogicTileMap::getTile(*v356, v149, v150);
            v152 = LogicTileMap::getTile(*v356, v149, v150 + 1);
            v153 = v150 + 2;
            v154 = LogicTileMap::getTile(*v356, v149, v153);
            if ( *v151 == WaterTileData && *v152 != WaterTileData )
            {
              v155 = v154;
              if ( *v154 == WaterTileData )
              {
                LogicMapEditorMode::addInvalidTile(v357, v151, 1);
                LogicMapEditorMode::addInvalidTile(v357, v152, 1);
                LogicMapEditorMode::addInvalidTile(v357, v155, 1);
              }
            }
            v150 = v153 - 1;
          }
          while ( v150 != v74 - 2 );
          ++v149;
        }
        while ( v149 != v326 );
      }
      if ( v324 >= 1 )
      {
        v156 = 0;
        v350 = v336 - 2;
        do
        {
          v157 = v356;
          v158 = v156 + 1;
          if ( v350 >= 1 )
          {
            v159 = 0;
            do
            {
              v160 = LogicTileMap::getTile(*v157, v156, v159);
              v161 = LogicTileMap::getTile(*v157, v156, v159 + 1);
              v162 = LogicTileMap::getTile(*v157, v158, v159 + 1);
              v163 = v159 + 2;
              v164 = LogicTileMap::getTile(*v157, v158, v159 + 2);
              v165 = LogicTileMap::getTile(*v157, v158, v159);
              v166 = LogicTileMap::getTile(*v157, v156, v159 + 2);
              v167 = WaterTileData;
              v168 = v166;
              if ( *v160 == WaterTileData && *v161 != WaterTileData && *v162 != WaterTileData && *v164 == WaterTileData )
              {
                LogicMapEditorMode::addInvalidTile(v357, v160, 1);
                LogicMapEditorMode::addInvalidTile(v357, v161, 1);
                LogicMapEditorMode::addInvalidTile(v357, v162, 1);
                v157 = v356;
                LogicMapEditorMode::addInvalidTile(v357, v164, 1);
                v167 = WaterTileData;
              }
              if ( *v165 == v167 && *v161 != v167 && *v162 != v167 && *v168 == v167 )
              {
                LogicMapEditorMode::addInvalidTile(v357, v165, 1);
                LogicMapEditorMode::addInvalidTile(v357, v161, 1);
                LogicMapEditorMode::addInvalidTile(v357, v162, 1);
                v157 = v356;
                LogicMapEditorMode::addInvalidTile(v357, v168, 1);
              }
              v159 = v163 - 1;
            }
            while ( v163 - 1 != v350 );
          }
          ++v156;
        }
        while ( v158 != v324 );
      }
    }
  }
  v169 = v331;
  if ( v331 >= 1 && v336 >= 1 )
  {
    v170 = 0;
    do
    {
      v171 = 0;
      do
      {
        v172 = LogicTileMap::getTile(*v356, v170, v171);
        if ( *v172 != OpenTileData && LogicPlayerMapUtil::isInsideRestrictedArea(*v172, v170, v171, v331, v336, a2) )
          LogicMapEditorMode::addInvalidTile(v357, v172, 4);
        ++v171;
      }
      while ( v336 != v171 );
      ++v170;
    }
    while ( v170 != v326 );
  }
  if ( v329 >> 62 )
    v173 = -1;
  else
    v173 = 4LL * v329;
  v174 = ___Znam(v173);
  v175 = v174;
  v176 = 0;
  if ( v336 >= 1 && v326 >= 1 )
  {
    v177 = 0;
    v176 = 0;
    v178 = v174;
    do
    {
      v179 = 0;
      do
      {
        v180 = LogicTileMap::getTile(*v356, v179, v177);
        v181 = *v180;
        v182 = v180;
        if ( v181 == LogicDataTables::getSpawnPoint1TileData()
          || (v183 = *v182, v183 == LogicDataTables::getSpawnPoint2TileData()) )
        {
          ++v176;
        }
        *(v178 + 4 * v179++) = LogicTileData::blocksMovement(*v182) & 1;
      }
      while ( v331 != v179 );
      ++v177;
      v178 += 4 * v326;
    }
    while ( v177 != v336 );
  }
  if ( v329 < 1 )
    goto LABEL_295;
  v184 = 0;
  while ( *(v175 + v184) )
  {
    if ( v329 == ++v184 )
      goto LABEL_295;
  }
  if ( v184 / v331 == -1 )
    goto LABEL_295;
  v185 = v356;
  if ( v331 >= 1 && v336 >= 1 )
  {
    v186 = 0;
    do
    {
      v187 = 0;
      do
      {
        v188 = LogicTileMap::getTile(*v185, v186, v187);
        v189 = *v188;
        v190 = v188;
        if ( v189 == LogicDataTables::getSpringBoardTileData()
          || (v192 = *v190, v192 == LogicDataTables::getTeleport1TileData())
          || (v193 = *v190, v193 == LogicDataTables::getTeleport2TileData())
          || (v194 = *v190, v194 == LogicDataTables::getTeleport3TileData())
          || (v195 = *v190, v195 == LogicDataTables::getTeleport4TileData())
          || (v196 = *v190, v196 == LogicDataTables::getSpawnPoint1TileData())
          || (v197 = *v190, v197 == LogicDataTables::getSpawnPoint2TileData())
          || *(v190 + 20) != -1 )
        {
          LogicPlayerMapUtil::floodfill(v175, v326, v336, v186, v187, 0, 2, v191);
        }
        ++v187;
        v185 = v356;
      }
      while ( v336 != v187 );
      ++v186;
    }
    while ( v186 != v331 );
  }
  if ( v329 > 7 )
  {
    v198 = v329 & 0x7FFFFFF8;
    v201 = (v175 + 16);
    v202 = 0u;
    v203.n128_u64[0] = 0x200000002LL;
    v203.n128_u64[1] = 0x200000002LL;
    v204 = 0u;
    v205 = 0u;
    v206 = v329 & 0xFFFFFFF8;
    v207 = 0u;
    do
    {
      v208 = v201[-1];
      v209 = *v201;
      v206 -= 8;
      v201 += 2;
      v205 = vsubq_s32(v205, vceqzq_s32(v208));
      v207 = vsubq_s32(v207, vceqzq_s32(v209));
      v202 = vsubq_s32(v202, vceqq_s32(v208, v203));
      v204 = vsubq_s32(v204, vceqq_s32(v209, v203));
    }
    while ( v206 );
    v200 = vaddvq_s32(vaddq_s32(v207, v205));
    v199 = vaddvq_s32(vaddq_s32(v204, v202));
    if ( v198 == v329 )
      goto LABEL_284;
  }
  else
  {
    v198 = 0;
    v199 = 0;
    v200 = 0;
  }
  v210 = v329 - v198;
  v211 = (v175 + 4 * v198);
  do
  {
    v213 = *v211++;
    v212 = v213;
    if ( !v213 )
      ++v200;
    if ( v212 == 2 )
      ++v199;
    --v210;
  }
  while ( v210 );
LABEL_284:
  if ( v176 >= 1 && v200 && v199 && v336 >= 1 && v331 >= 1 )
  {
    v214 = 0;
    v215 = v175;
    do
    {
      v216 = 0;
      if ( !*v215 )
        goto LABEL_294;
      while ( v331 != ++v216 )
      {
        if ( !*(v215 + v216) )
        {
LABEL_294:
          v217 = LogicTileMap::getTile(v357[10], v216, v214);
          LogicMapEditorMode::addInvalidTile(v357, v217, 3);
        }
      }
      ++v214;
      v215 = (v215 + 4 * v326);
    }
    while ( v214 != v336 );
  }
LABEL_295:
  ___ZdaPv(v175);
  if ( a2 == 17 )
  {
    v237 = ___Znam(v173);
    v238 = v237;
    if ( v329 >= 1 )
      __memset(v237, 0, 4LL * v329);
    v239 = v356;
    if ( v336 <= 0 )
    {
      ___ZdaPv(v238);
      return *(v357[5] + 12LL) == 0;
    }
    v322 = v238;
    v240 = v324;
    v342 = v343;
    v325 = v238 - 16 * v326 - 16;
    v344 = 4 * v326;
    v352 = 0;
    while ( v331 < 1 )
    {
LABEL_335:
      ++v352;
      v325 += v344;
      if ( v352 == v336 )
      {
        ___ZdaPv(v322);
        return *(v357[5] + 12LL) == 0;
      }
    }
    v339 = -4;
    v241 = 0;
    v335 = v325;
    while ( 1 )
    {
      v330 = v241;
      v242 = *LogicTileMap::getTile(*v239, v241, v352);
      if ( v242 == LogicDataTables::getBaseTileData() )
        break;
LABEL_338:
      v239 = v356;
      ++v339;
      v241 = v330 + 1;
      v335 += 4;
      if ( v330 + 1 == v331 )
        goto LABEL_335;
    }
    v243 = -4;
    v355 = v335;
    while ( 1 )
    {
      v244 = v243 + v352;
      if ( v243 + v352 >= 1 && v244 < v342 )
      {
        v245 = v355;
        v246 = v339;
        v247 = -8;
        if ( v339 >= 1 )
        {
LABEL_349:
          if ( v246 < v240 )
          {
            if ( LogicMath::sqrt(2 * v243 * 2 * v243 + v247 * v247) < 7 )
            {
              v248 = (*v245)++;
              if ( v248 >= 1 )
              {
                v249 = LogicTileMap::getTile(v357[10], v246, v244);
                LogicMapEditorMode::addInvalidTile(v357, v249, 4);
              }
            }
            if ( LogicMath::sqrt(((2 * v243) | 1) * ((2 * v243) | 1) + (v247 + 1) * (v247 + 1)) <= 7 )
            {
              v250 = LogicTileMap::getTile(*v356, v246, v244);
              v251 = *v250;
              v252 = v250;
              if ( v251 == LogicDataTables::getSpringBoardTileData()
                || (v253 = *v252, v253 == LogicDataTables::getTeleport1TileData())
                || (v254 = *v252, v254 == LogicDataTables::getTeleport2TileData())
                || (v255 = *v252, v255 == LogicDataTables::getTeleport3TileData())
                || (v256 = *v252, v256 == LogicDataTables::getTeleport4TileData()) )
              {
                LogicMapEditorMode::addInvalidTile(v357, v252, 4);
              }
            }
          }
        }
        while ( 1 )
        {
          v247 += 2;
          ++v246;
          ++v245;
          if ( v247 == 10 )
            break;
          if ( v246 >= 1 )
            goto LABEL_349;
        }
      }
      ++v243;
      v355 = (v355 + v344);
      if ( v243 == 5 )
        goto LABEL_338;
    }
  }
  if ( a2 == 9 )
  {
    v257 = v336;
    v258 = v356;
    if ( v336 < 1 )
      return *(v357[5] + 12LL) == 0;
    v259 = 0;
    while ( v326 < 1 )
    {
LABEL_364:
      if ( ++v259 >= v257 )
        return *(v357[5] + 12LL) == 0;
    }
    v260 = 0;
    while ( 1 )
    {
      v261 = LogicTileMap::getTile(*v258, v260, v259);
      v262 = *v261;
      v263 = v261;
      if ( v262 == LogicDataTables::getSpawnPoint2TileData() )
      {
        if ( v260 >= v327
          || (v264 = LogicTileMap::getTile(*v356, v260 + 1, v259),
              v265 = LogicTileMap::getTile(*v356, v260 + 2, v259),
              v266 = *v264,
              v267 = v265,
              v266 != LogicDataTables::getOpenTileData())
          || (v268 = *v267, v268 != LogicDataTables::getSpawnPoint2TileData()) )
        {
          LogicMapEditorMode::addInvalidTile(v357, v263, 6);
          if ( v260 >= v327 )
            goto LABEL_402;
          v269 = LogicTileMap::getTile(v357[10], v260 + 2, v259);
          v270 = v357[6];
          v271 = v269;
          v272 = *(v270 + 12);
          if ( v272 >= 1 )
          {
            v273 = *v270;
            v274 = v272;
            while ( *v273 != v269 )
            {
              --v274;
              ++v273;
              if ( !v274 )
                goto LABEL_378;
            }
LABEL_402:
            if ( v260 < 3 )
            {
              v258 = v356;
            }
            else
            {
              v294 = LogicTileMap::getTile(v357[10], v260 - 2, v259);
              v295 = v357[6];
              v258 = v356;
              v296 = v294;
              v297 = *(v295 + 12);
              if ( v297 >= 1 )
              {
                v298 = *v295;
                v299 = v297;
                while ( *v298 != v294 )
                {
                  --v299;
                  ++v298;
                  if ( !v299 )
                    goto LABEL_407;
                }
                goto LABEL_431;
              }
LABEL_407:
              if ( v297 == *(v295 + 8) )
              {
                if ( 2 * v297 )
                  v300 = 2 * v297;
                else
                  v300 = 5;
                if ( v297 < v300 )
                {
                  if ( v300 >> 61 )
                    v301 = -1;
                  else
                    v301 = 8LL * v300;
                  v302 = ___Znam(v301);
                  v303 = *v295;
                  v304 = (v297 - 1);
                  v305 = v302;
                  if ( v297 >= 1 )
                  {
                    v306 = v304 + 1;
                    if ( (v304 + 1) < 4 )
                    {
                      v307 = v297;
                      v308 = v302;
                      goto LABEL_424;
                    }
                    v309 = v304;
                    if ( v302 < &v303[v309 + 1] )
                    {
                      v232 = v302 + v309 * 8 + 8 > v303;
                      v307 = v297;
                      v308 = v302;
                      if ( v232 )
                        goto LABEL_436;
                    }
                    v310 = v306 & 0x1FFFFFFFCLL;
                    v311 = (v302 + 16);
                    v307 = v297 - (v306 & 0xFFFFFFFC);
                    v312 = &v303[v310];
                    v308 = (v302 + v310 * 8);
                    v313 = (v303 + 2);
                    v314 = v306 & 0x1FFFFFFFCLL;
                    do
                    {
                      v315 = *(v313 - 1);
                      v316 = *v313;
                      v314 -= 4;
                      v313 += 2;
                      *(v311 - 1) = v315;
                      *v311 = v316;
                      v311 += 2;
                    }
                    while ( v314 );
                    v303 = v312;
                    if ( v306 != (v306 & 0x1FFFFFFFCLL) )
                    {
LABEL_436:
                      do
                      {
LABEL_424:
                        v317 = *v303++;
                        --v307;
                        *v308++ = v317;
                      }
                      while ( v307 > 0 );
                    }
                    v303 = *v295;
                  }
                  if ( v303 )
                  {
                    ___ZdaPv(v303);
                    v297 = *(v295 + 12);
                  }
                  *v295 = v305;
                  *(v295 + 8) = v300;
                }
                v257 = v336;
              }
              v318 = *v295;
              *(v295 + 12) = v297 + 1;
              v318[v297] = v296;
            }
LABEL_431:
            v169 = v331;
            goto LABEL_368;
          }
LABEL_378:
          if ( v272 == *(v270 + 8) )
          {
            if ( 2 * v272 )
              v275 = 2 * v272;
            else
              v275 = 5;
            if ( v272 < v275 )
            {
              if ( v275 >> 61 )
                v276 = -1;
              else
                v276 = 8LL * v275;
              v277 = ___Znam(v276);
              v278 = *v270;
              v279 = (v272 - 1);
              v280 = v277;
              if ( v272 >= 1 )
              {
                v281 = v279 + 1;
                if ( (v279 + 1) < 4 )
                {
                  v282 = v272;
                  v283 = v277;
                  goto LABEL_395;
                }
                v284 = v279;
                if ( v277 < &v278[v284 + 1] )
                {
                  v232 = v277 + v284 * 8 + 8 > v278;
                  v282 = v272;
                  v283 = v277;
                  if ( v232 )
                    goto LABEL_437;
                }
                v285 = v281 & 0x1FFFFFFFCLL;
                v286 = (v277 + 16);
                v282 = v272 - (v281 & 0xFFFFFFFC);
                v287 = &v278[v285];
                v283 = (v277 + v285 * 8);
                v288 = (v278 + 2);
                v289 = v281 & 0x1FFFFFFFCLL;
                do
                {
                  v290 = *(v288 - 1);
                  v291 = *v288;
                  v289 -= 4;
                  v288 += 2;
                  *(v286 - 1) = v290;
                  *v286 = v291;
                  v286 += 2;
                }
                while ( v289 );
                v278 = v287;
                if ( v281 != (v281 & 0x1FFFFFFFCLL) )
                {
LABEL_437:
                  do
                  {
LABEL_395:
                    v292 = *v278++;
                    --v282;
                    *v283++ = v292;
                  }
                  while ( v282 > 0 );
                }
                v278 = *v270;
              }
              if ( v278 )
              {
                ___ZdaPv(v278);
                v272 = *(v270 + 12);
              }
              *v270 = v280;
              *(v270 + 8) = v275;
            }
            v257 = v336;
          }
          v293 = *v270;
          *(v270 + 12) = v272 + 1;
          v293[v272] = v271;
          goto LABEL_402;
        }
        v258 = v356;
        v260 += 2;
      }
      else
      {
        v258 = v356;
      }
LABEL_368:
      if ( ++v260 >= v169 )
        goto LABEL_364;
    }
  }
  v218 = v356;
  v219 = v336;
  if ( a2 != 2 )
    return *(v357[5] + 12LL) == 0;
  BaseTileData = LogicDataTables::getBaseTileData();
  if ( v326 < 1 )
    return *(v357[5] + 12LL) == 0;
  if ( v336 >= 0 )
    v221 = v336;
  else
    v221 = v336 + 1;
  v222 = v221 >> 1;
  v223 = BaseTileData;
  v224 = 0;
  v225 = 0;
  v226 = v222 + 2;
  v351 = 0;
  v354 = v222 - 2;
  v334 = v222 + 2;
  if ( v336 > 0 )
  {
LABEL_306:
    v228 = 0;
    v227 = v224 + 1;
    while ( 1 )
    {
      v230 = LogicTileMap::getTile(*v218, v224, v228);
      if ( *v230 != v223 )
        goto LABEL_309;
      v231 = v230;
      if ( v228 >= v226 )
        break;
      v232 = v225++ < 1;
      if ( v232 )
        goto LABEL_318;
      v229 = 5;
LABEL_308:
      LogicMapEditorMode::addInvalidTile(v357, v230, v229);
LABEL_309:
      if ( v219 == ++v228 )
        goto LABEL_304;
    }
    if ( v228 > v354 )
    {
      if ( v351 >= 1 )
      {
        LogicMapEditorMode::addInvalidTile(v357, v230, 5);
        ++v351;
        v218 = v356;
        goto LABEL_309;
      }
      ++v351;
      v218 = v356;
    }
LABEL_318:
    if ( v228 < v343 && v224 < v324 && v224 && v228 )
    {
      v233 = LogicTileMap::getTile(*v218, v224, v228 - 1);
      v234 = LogicTileMap::getTile(*v218, v224 - 1, v228);
      v235 = LogicTileMap::getTile(*v218, v227, v228);
      v236 = LogicTileMap::getTile(*v218, v224, v228 + 1);
      if ( (LogicTileData::blocksMovement(*v233) & 1) != 0 )
      {
        LogicMapEditorMode::addInvalidTile(v357, v231, 1);
        v218 = v356;
        LogicMapEditorMode::addInvalidTile(v357, v233, 1);
      }
      if ( (LogicTileData::blocksMovement(*v234) & 1) != 0 )
      {
        LogicMapEditorMode::addInvalidTile(v357, v231, 1);
        v218 = v356;
        LogicMapEditorMode::addInvalidTile(v357, v234, 1);
      }
      v226 = v334;
      if ( (LogicTileData::blocksMovement(*v235) & 1) != 0 )
      {
        LogicMapEditorMode::addInvalidTile(v357, v231, 1);
        v218 = v356;
        LogicMapEditorMode::addInvalidTile(v357, v235, 1);
      }
      if ( (LogicTileData::blocksMovement(*v236) & 1) != 0 )
      {
        LogicMapEditorMode::addInvalidTile(v357, v231, 1);
        v218 = v356;
        LogicMapEditorMode::addInvalidTile(v357, v236, 1);
      }
      v219 = v336;
      v227 = v224 + 1;
      goto LABEL_309;
    }
    v229 = 4;
    goto LABEL_308;
  }
  while ( 1 )
  {
    v227 = v224 + 1;
LABEL_304:
    v224 = v227;
    if ( v227 == v326 )
      return *(v357[5] + 12LL) == 0;
    if ( v219 > 0 )
      goto LABEL_306;
  }
}
// 59A9D8: conditional instruction was optimized away because %var_AC.4>=1
// 59ABC0: conditional instruction was optimized away because %var_AC.4>=1
// 59BA48: conditional instruction was optimized away because %var_C4.4==11
// 59B3EC: mask 0xFFFFFFF8 is shortened because x24.8 <= 0x7FFFFFFF
// 59B3AC: variable 'v191' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005F62E8) ----------------------------------------------------
_QWORD *__fastcall LogicMapEditorMode::setGameListener(_QWORD *result, __int64 a2)
{
  result[2] = a2;
  result[3] = a2;
  if ( !a2 )
    result[2] = result[4];
  return result;
}

//----- (000000000074B938) ----------------------------------------------------
__int64 __fastcall LogicMapEditorMode::getEventModifier(__int64 a1, int a2)
{
  return *(*(a1 + 96) + 4LL * a2);
}

//----- (000000000074FFA4) ----------------------------------------------------
__int64 __fastcall LogicMapEditorMode::getNumEventModifiers(__int64 a1)
{
  return *(a1 + 108);
}

//----- (0000000000770D44) ----------------------------------------------------
__int64 __fastcall LogicMapEditorMode::initTileMap(__int64 a1, int a2, int a3)
{
  __int64 v4; // x0
  _QWORD *v7; // x22
  void *v8; // x0
  void *v9; // x0
  void *v10; // x0
  void *v11; // x0
  void *v12; // x0
  void *v13; // x0
  __int64 v14; // x22

  v4 = *(a1 + 80);
  if ( v4 )
  {
    LogicTileMap::destruct(v4);
    v7 = *(a1 + 80);
    if ( v7 )
    {
      v8 = v7[14];
      if ( v8 )
        ___ZdaPv(v8);
      v7[14] = 0;
      v7[15] = 0;
      v9 = v7[12];
      if ( v9 )
        ___ZdaPv(v9);
      v7[12] = 0;
      v7[13] = 0;
      v10 = v7[10];
      if ( v10 )
        ___ZdaPv(v10);
      v7[10] = 0;
      v7[11] = 0;
      v11 = v7[6];
      if ( v11 )
        ___ZdaPv(v11);
      v7[6] = 0;
      v7[7] = 0;
      v12 = v7[4];
      if ( v12 )
        ___ZdaPv(v12);
      v7[4] = 0;
      v7[5] = 0;
      v13 = v7[1];
      if ( v13 )
        ___ZdaPv(v13);
      ___ZdlPv(v7);
    }
    *(a1 + 80) = 0;
  }
  v14 = ___Znwm(0xB8u);
  LogicTileMap::LogicTileMap(v14);
  *(a1 + 80) = v14;
  return LogicTileMap::initMapEditorMap(v14, a2, a3);
}

//----- (00000000007E1940) ----------------------------------------------------
void __fastcall LogicMapEditorMode::addInvalidTile(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x21
  int v5; // w22
  __int64 v6; // x8
  int v7; // w23
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int64 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x20
  __int64 v13; // x11
  int v14; // w9
  _QWORD *v15; // x10
  __int64 v16; // x9
  bool v17; // cc
  __int64 v18; // x10
  _OWORD *v19; // x14
  __int64 *v20; // x13
  __int128 *v21; // x8
  __int64 v22; // x15
  __int128 v23; // q0
  __int128 v24; // q1
  __int64 v25; // t1
  __int64 *v26; // x8

  v3 = *(a1 + 40);
  v5 = *(v3 + 12);
  if ( v5 < 1 )
  {
LABEL_5:
    if ( *(a1 + 56) == -1 )
      *(a1 + 56) = a3;
    if ( v5 != *(v3 + 8) )
      goto LABEL_28;
    v7 = 2 * v5 ? 2 * v5 : 5;
    if ( v5 >= v7 )
      goto LABEL_28;
    if ( v7 >> 61 )
      v8 = -1;
    else
      v8 = 8LL * v7;
    v9 = ___Znam(v8);
    v10 = *v3;
    v11 = (v5 - 1);
    v12 = v9;
    if ( v5 < 1 )
    {
LABEL_25:
      if ( v10 )
      {
        ___ZdaPv(v10);
        v5 = *(v3 + 12);
      }
      *v3 = v12;
      *(v3 + 8) = v7;
LABEL_28:
      v26 = *v3;
      *(v3 + 12) = v5 + 1;
      v26[v5] = a2;
      return;
    }
    v13 = v11 + 1;
    if ( (v11 + 1) >= 4 )
    {
      v16 = 8 * v11 + 8;
      if ( v9 >= v10 + v16 || (v17 = v9 + v16 > v10, v14 = v5, v15 = v9, !v17) )
      {
        v18 = v13 & 0x1FFFFFFFCLL;
        v19 = (v9 + 16);
        v14 = v5 - (v13 & 0xFFFFFFFC);
        v20 = &v10[v18];
        v15 = (v9 + v18 * 8);
        v21 = (v10 + 2);
        v22 = v13 & 0x1FFFFFFFCLL;
        do
        {
          v23 = *(v21 - 1);
          v24 = *v21;
          v22 -= 4;
          v21 += 2;
          *(v19 - 1) = v23;
          *v19 = v24;
          v19 += 2;
        }
        while ( v22 );
        v10 = v20;
        if ( v13 == (v13 & 0x1FFFFFFFCLL) )
          goto LABEL_24;
      }
    }
    else
    {
      v14 = v5;
      v15 = v9;
    }
    do
    {
      v25 = *v10++;
      --v14;
      *v15++ = v25;
    }
    while ( v14 > 0 );
LABEL_24:
    v10 = *v3;
    goto LABEL_25;
  }
  v6 = 0;
  while ( *(*v3 + 8 * v6) != a2 )
  {
    if ( ++v6 >= v5 )
      goto LABEL_5;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009287E8) ----------------------------------------------------
// Alternative name is '_ZN18LogicMapEditorModeC1Ev'
_QWORD *__fastcall LogicMapEditorMode::LogicMapEditorMode(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x0
  __int64 v4; // x20
  _QWORD *v5; // x20
  _QWORD *result; // x0

  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 32) = 0;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 64) = 0;
  *(a1 + 112) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 56) = -1;
  *(a1 + 108) = 0;
  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  *(a1 + 40) = v2;
  v3 = ___Znwm(0x10u);
  *v3 = 0;
  v3[1] = 0;
  *(a1 + 48) = v3;
  v4 = ___Znwm(0xB8u);
  LogicGameObjectManagerClient::LogicGameObjectManagerClient(v4);
  *a1 = v4;
  v5 = ___Znwm(8u);
  result = LogicGameListener::LogicGameListener(v5);
  *(a1 + 32) = v5;
  *(a1 + 16) = v5;
  return result;
}

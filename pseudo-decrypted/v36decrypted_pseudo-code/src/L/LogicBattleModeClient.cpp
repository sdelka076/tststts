//
// Group: LogicBattleModeClient
// Total functions: 45
//

//----- (00000000001B8B00) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getOwnPlayerTeam(__int64 a1)
{
  return *(a1 + 236);
}

//----- (00000000001BDF00) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getLocationMusic(__int64 a1)
{
  __int64 v1; // x8
  __int64 LocationThemeData; // x0

  v1 = *(a1 + 208);
  if ( v1 )
    LocationThemeData = *(v1 + 88);
  else
    LocationThemeData = LogicBattlePlayerMap::getLocationThemeData(*(a1 + 216));
  return LogicLocationThemeData::getMusic(LocationThemeData);
}

//----- (00000000001C2F5C) ----------------------------------------------------
void __fastcall LogicBattleModeClient::generateTileMap(__int64 a1, int a2, unsigned int a3)
{
  __int64 v4; // x21
  unsigned int v5; // w22
  __int64 v6; // x24
  int *MapData; // x0
  __int64 v8; // x23
  __int64 v9; // t2
  int v10; // w25
  __int64 v13; // x26

  v4 = *(a1 + 256);
  v5 = *(a1 + 268);
  v6 = *(a1 + 208);
  v9 = a1 + 216;
  MapData = *(a1 + 216);
  v8 = *(v9 + 8);
  v10 = *(a1 + 308);
  v13 = a1 + 92;
  if ( MapData )
    MapData = LogicBattlePlayerMap::getMapData(MapData);
  LogicTileMap::generateTileMap(v4, v13, v5, a2, a3, v6, v8, v10, MapData);
}

//----- (0000000000224038) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getTeamObjectiveScore(__int64 a1, int a2, int a3)
{
  __int64 v3; // x8

  v3 = a1 + 352;
  if ( a2 )
    v3 = a1 + 368;
  if ( *(v3 + 12) <= a3 )
    return 0;
  else
    return *(*v3 + 4LL * a3);
}

//----- (0000000000233870) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::setGameMode(__int64 result, int a2)
{
  *(result + 268) = a2;
  return result;
}

//----- (00000000002474C8) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::setPlayerAvatar(__int64 result, __int64 a2)
{
  *(result + 72) = a2;
  return result;
}

//----- (000000000027222C) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::canProceedToBattle(__int64 a1)
{
  return *(a1 + 424);
}

//----- (000000000027B594) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::teamHasSpecialStar(__int64 **a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x11

  v2 = *(a1 + 60);
  if ( v2 >= 1 )
  {
    v3 = 0;
    v4 = **a1;
    if ( v4 )
      goto LABEL_5;
    while ( ++v3 < v2 )
    {
      v4 = (*a1)[v3];
      if ( v4 )
      {
LABEL_5:
        if ( *(v4 + 12) == a2 && *(v4 + 272) )
          return 1;
      }
    }
  }
  return 0;
}

//----- (000000000029DB64) ----------------------------------------------------
void __fastcall LogicBattleModeClient::setRoundWinners(__int64 a1, __int64 a2)
{
  int v2; // w22
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x12
  __int64 v8; // x10
  int *v9; // x9
  __int64 v10; // x11
  int *v11; // x8
  int i; // w10
  bool v13; // cf
  __int64 v14; // x15
  _OWORD *v15; // x14
  int *v16; // x12
  __int128 *v17; // x9
  __int64 v18; // x15
  __int128 v19; // q0
  __int128 v20; // q1
  int v21; // t1

  *(a1 + 172) = 0;
  v2 = *(a2 + 12);
  if ( *(a1 + 168) >= v2 )
  {
    v6 = *(a1 + 160);
    v7 = 0;
    v8 = (v2 - 1);
    if ( v2 < 1 )
      goto LABEL_20;
  }
  else
  {
    if ( v2 >> 62 )
      v5 = -1;
    else
      v5 = 4LL * v2;
    v6 = ___Znam(v5);
    if ( *(a1 + 160) )
    {
      ___ZdaPv(*(a1 + 160));
      v7 = *(a1 + 172);
    }
    else
    {
      v7 = 0;
    }
    *(a1 + 160) = v6;
    *(a1 + 168) = v2;
    v8 = (v2 - 1);
    if ( v2 < 1 )
      goto LABEL_20;
  }
  v9 = *a2;
  v10 = v8 + 1;
  v11 = (v6 + 4 * v7);
  if ( (v8 + 1) < 8 )
  {
    for ( i = v2; i > 0; --i )
    {
LABEL_19:
      v21 = *v9++;
      *v11++ = v21;
    }
    goto LABEL_20;
  }
  if ( v11 < &v9[v8 + 1] )
  {
    v13 = v9 >= v6 + 4 * (v7 + v8) + 4;
    i = v2;
    if ( !v13 )
      goto LABEL_19;
  }
  v14 = v10 & 0x1FFFFFFF8LL;
  i = v2 - (v10 & 0xFFFFFFF8);
  v15 = (v6 + 4 * v7 + 16);
  v16 = &v9[v14];
  v11 = (v11 + v14 * 4);
  v17 = (v9 + 4);
  v18 = v10 & 0x1FFFFFFF8LL;
  do
  {
    v19 = *(v17 - 1);
    v20 = *v17;
    v18 -= 8;
    v17 += 2;
    *(v15 - 1) = v19;
    *v15 = v20;
    v15 += 2;
  }
  while ( v18 );
  v9 = v16;
  if ( v10 != (v10 & 0x1FFFFFFF8LL) )
    goto LABEL_19;
LABEL_20:
  *(a1 + 172) = v2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002BE4DC) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::hasEventModifier(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9

  v2 = *(a1 + 136);
  if ( v2 )
  {
    v3 = *(v2 + 12);
    while ( v3 >= 1 )
    {
      if ( *(*v2 + 4 * v3-- - 4) == a2 )
        return 1;
    }
  }
  return 0;
}

//----- (0000000000391F60) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::update(__int64 a1, float a2, float a3)
{
  float *v4; // x8
  __int64 v5; // x19
  __int64 v6; // x21
  int v7; // w8
  int v8; // w22
  __int64 GameObject; // x0
  __int64 v10; // x23
  int v11; // w20
  int v12; // w0
  int v13; // w8
  __int64 v14; // x10
  int v15; // w12
  int v16; // w9
  int v17; // w14
  _BOOL4 v18; // w15
  _BOOL4 v19; // w16
  __int64 v20; // x10
  __int64 v21; // x9
  __int64 v22; // x11
  __int64 v23; // x13
  __int64 v24; // x9
  int v25; // w24
  int v26; // w25
  int v27; // w12
  bool v28; // zf
  int v29; // w11
  __int64 v30; // x20
  __int64 GameObjects; // x0
  __int64 v32; // x20
  _QWORD *v33; // x22
  __int64 i; // x26
  char v35; // w20
  int v36; // w8
  bool v37; // w8
  int v38; // w24
  _BYTE *v39; // x23
  int v40; // w28
  int v41; // w27
  __int64 v42; // x0
  unsigned __int64 v43; // x0
  void *v44; // x8
  __int64 v45; // x13
  unsigned __int64 v46; // x21
  __int64 v47; // x11
  int v48; // w9
  __int64 *v49; // x10
  _QWORD *v50; // x12
  __int64 v51; // x12
  _OWORD *v52; // x14
  __int128 *v53; // x15
  __int64 v54; // x16
  __int128 v55; // q0
  __int128 v56; // q1
  __int64 v57; // t1
  BitStream *v58; // x20
  __int64 v59; // x0
  int v60; // w8
  int v61; // w23
  int v62; // w10
  int v63; // w9
  __int64 v64; // x0
  __int64 v65; // x24
  __int64 v66; // x20
  __int64 v67; // x25
  int GlobalID; // w0
  __int64 v69; // x0
  __int64 v70; // x20
  __int64 v71; // x26
  int v72; // w0
  __int64 v73; // x0
  __int64 v74; // x27
  _BOOL4 v75; // w8
  int v76; // w20
  int v77; // w21
  int v78; // w0
  int v79; // w20
  int v80; // w0
  int v81; // w28
  int v82; // w19
  int v83; // w20
  int v84; // w21
  int v85; // w22
  int v86; // w28
  int v87; // w20
  int v88; // w21
  int v89; // w20
  int v90; // w20
  int v91; // w22
  _DWORD *v92; // x0
  int v93; // w3
  int v94; // w1
  int v95; // w2
  int v96; // w22
  int v97; // w8
  int v98; // w9
  __int64 j; // x20
  __int64 v100; // x28
  _DWORD *v101; // x21
  int v102; // w9
  int v103; // w8
  int v104; // w10
  int v105; // w11
  int v106; // w12
  int v107; // w22
  int v108; // w12
  int v109; // w19
  _DWORD *v110; // x23
  int v111; // w12
  int v112; // w11
  __int64 Data; // x0
  int MaxCharge; // w0
  __int64 v115; // x8
  __int64 v116; // x1
  int v117; // w0
  int v118; // w9
  int v119; // w8
  int v120; // w8
  int v121; // w9
  int v122; // w8
  int v123; // w9
  char v124; // w9
  int v125; // w10
  int v126; // w8
  int LifeTimeConsumedPercent; // w20
  int v128; // w21
  int v129; // w22
  int v130; // w1
  __int64 v131; // x8
  __int64 v132; // x9
  int v133; // w1
  int v134; // w8
  int v135; // w9
  int v136; // w14
  int v137; // w2
  int v138; // w20
  int v139; // w23
  int v140; // w21
  int v141; // w25
  bool v142; // w22
  int v144; // w20
  int32x2_t *v145; // x25
  int v146; // w0
  char v147; // [xsp+4h] [xbp-BCh]
  int v148; // [xsp+8h] [xbp-B8h]
  int v149; // [xsp+Ch] [xbp-B4h]
  int v150; // [xsp+10h] [xbp-B0h]
  int v151; // [xsp+14h] [xbp-ACh]
  int v152; // [xsp+18h] [xbp-A8h]
  int v153; // [xsp+20h] [xbp-A0h]
  int v154; // [xsp+24h] [xbp-9Ch]
  float32x2_t *v155; // [xsp+28h] [xbp-98h]
  __int64 v156; // [xsp+30h] [xbp-90h]
  __int64 v157; // [xsp+30h] [xbp-90h]
  int v158; // [xsp+38h] [xbp-88h]
  _QWORD *v159; // [xsp+38h] [xbp-88h]
  __int64 v160; // [xsp+40h] [xbp-80h]
  _BYTE v161[12]; // [xsp+4Ch] [xbp-74h] BYREF
  __int64 v162; // [xsp+58h] [xbp-68h]
  float v163; // [xsp+68h] [xbp-58h] BYREF
  int v164; // [xsp+6Ch] [xbp-54h] BYREF

  v164 = 0;
  v4 = &v164;
  v5 = a1;
  v163 = *(a1 + 416) - a3;
  if ( v163 > 0.0 )
    v4 = &v163;
  v6 = *(a1 + 132);
  v7 = *v4;
  *(a1 + 188) = a2;
  *(a1 + 416) = v7;
  if ( v6 >= 3 )
  {
    v8 = *(a1 + 178);
    GameObject = LogicGameObjectManagerClient::findGameObject(*(a1 + 40), *(a1 + 264));
    v10 = GameObject;
    if ( GameObject )
    {
      v11 = LogicGameObjectClient::getX(GameObject);
      v12 = LogicGameObjectClient::getY(v10);
    }
    else
    {
      v12 = -1;
      v11 = -1;
    }
    v148 = v12;
    v149 = v11;
    v152 = v6;
    v154 = v8;
    if ( *(v5 + 178) )
    {
      v13 = (*(v5 + 188) * 1000.0) - *(v5 + 184);
      *(v5 + 192) = v13;
    }
    else
    {
      v36 = 50 * *(*(*(v5 + 120) + 8LL * (v6 - 1)) + 144LL);
      if ( v36 < *(v5 + 192) + 55 )
      {
        v155 = v10;
        v37 = 0;
        v38 = 0;
        if ( !v8 )
          goto LABEL_153;
        goto LABEL_25;
      }
      v62 = *(v5 + 200);
      v13 = v36 - 55;
      v63 = (*(v5 + 188) * 1000.0) - v13;
      *(v5 + 192) = v13;
      *(v5 + 184) = v63;
      *(v5 + 178) = 1;
      if ( v62 == -1 )
        *(v5 + 200) = v63;
    }
    v14 = 0;
    v15 = 99999999;
    v16 = -1;
    do
    {
      v17 = v13 - 50 * *(*(*(v5 + 120) + 8 * v14) + 144LL);
      v18 = v17 >= 0;
      v19 = v17 < v15;
      if ( v18 && v19 )
        v16 = v14;
      ++v14;
      if ( v18 && v19 )
        v15 = v17;
    }
    while ( v6 != v14 );
    if ( v16 < 0 || (v20 = v16, v21 = v16 + 1LL, v21 >= *(v5 + 132)) )
    {
      v35 = 0;
      v155 = v10;
      *(v5 + 178) = 0;
    }
    else
    {
      v22 = *(v5 + 120);
      v160 = v5;
      v23 = *(v22 + 8 * v20);
      v24 = *(v22 + 8 * v21);
      LODWORD(v22) = *(v5 + 320);
      v25 = *(v23 + 144);
      v26 = 50 * v25;
      *(v5 + 196) = 50 * v25;
      v27 = *(v24 + 144);
      v28 = v25 == v22;
      v29 = 50 * v27;
      if ( !v28 || v27 != *(v5 + 324) )
      {
        *&v161[4] = 0;
        v162 = 0;
        v30 = *(v24 + 136);
        v156 = v23;
        v158 = v27;
        *v161 = (50 * v27);
        LogicGameObjectManagerClient::decode(*(v5 + 56), *(v24 + 136), v5, 0, v5, &v161[4]);
        BitStream::resetOffset(v30);
        GameObjects = LogicGameObjectManagerClient::getGameObjects(*(v5 + 56));
        v32 = *(GameObjects + 12);
        if ( v32 >= 1 )
        {
          v33 = GameObjects;
          for ( i = 0; i != v32; ++i )
          {
            v39 = *(*v33 + 8 * i);
            if ( (*(*v39 + 40LL))(v39) == 1 && v39[105] )
            {
              v40 = HIDWORD(v162);
              if ( HIDWORD(v162) == v162 )
              {
                v41 = 2 * HIDWORD(v162) ? 2 * HIDWORD(v162) : 5;
                if ( SHIDWORD(v162) < v41 )
                {
                  if ( v41 >> 61 )
                    v42 = -1;
                  else
                    v42 = 8LL * v41;
                  v43 = ___Znam(v42);
                  v44 = *&v161[4];
                  v45 = (v40 - 1);
                  v46 = v43;
                  if ( v40 >= 1 )
                  {
                    v47 = v45 + 1;
                    v48 = v40;
                    v49 = *&v161[4];
                    v50 = v43;
                    if ( (v45 + 1) < 4 )
                      goto LABEL_182;
                    if ( v43 < *&v161[4] + 8 * v45 + 8 )
                    {
                      v48 = v40;
                      v49 = *&v161[4];
                      v50 = v43;
                      if ( v43 + 8 * v45 + 8 > *&v161[4] )
                        goto LABEL_182;
                    }
                    v51 = 8 * (v47 & 0x1FFFFFFFCLL);
                    v52 = (v43 + 16);
                    v48 = v40 - (v47 & 0xFFFFFFFC);
                    v49 = (*&v161[4] + v51);
                    v50 = (v43 + v51);
                    v53 = (*&v161[4] + 16LL);
                    v54 = v47 & 0x1FFFFFFFCLL;
                    do
                    {
                      v55 = *(v53 - 1);
                      v56 = *v53;
                      v54 -= 4;
                      v53 += 2;
                      *(v52 - 1) = v55;
                      *v52 = v56;
                      v52 += 2;
                    }
                    while ( v54 );
                    if ( v47 != (v47 & 0x1FFFFFFFCLL) )
                    {
LABEL_182:
                      do
                      {
                        v57 = *v49++;
                        --v48;
                        *v50++ = v57;
                      }
                      while ( v48 > 0 );
                    }
                  }
                  if ( v44 )
                  {
                    ___ZdaPv(v44);
                    v40 = HIDWORD(v162);
                  }
                  *&v161[4] = v46;
                  LODWORD(v162) = v41;
                }
              }
              HIDWORD(v162) = v40 + 1;
              *(*&v161[4] + 8LL * v40) = v39;
            }
          }
        }
        v58 = *(v156 + 136);
        LogicGameObjectManagerClient::decode(*(v5 + 48), v58, v5, 0, v5, &v161[4]);
        BitStream::resetOffset(v58);
        LogicGameObjectManagerClient::decode(*(v5 + 40), v58, v5, 1, v5, &v161[4]);
        *(*(v5 + 40) + 60LL) = v25;
        BitStream::resetOffset(v58);
        *(v5 + 320) = v25;
        *(v5 + 324) = v158;
        if ( *&v161[4] )
          ___ZdaPv(*&v161[4]);
        v13 = *(v5 + 192);
        v29 = *v161;
      }
      v59 = *(v5 + 40);
      v60 = v13 - v26;
      v153 = *(v59 + 56);
      *(v5 + 80) = v60 / 50 + v25;
      if ( v29 == v26 )
        v61 = 0;
      else
        v61 = 1000 * v60 / (v29 - v26);
      v64 = LogicGameObjectManagerClient::getGameObjects(v59);
      v157 = *(v64 + 12);
      v159 = v64;
      if ( *(v64 + 12) >= 1 )
      {
        v65 = 0;
        v147 = 0;
        v155 = 0;
        *v161 = 1000 - v61;
        while ( 1 )
        {
          v66 = *(v5 + 48);
          v67 = *(*v159 + 8 * v65);
          GlobalID = LogicGameObjectClient::getGlobalID(v67);
          v69 = LogicGameObjectManagerClient::findGameObject(v66, GlobalID);
          v70 = *(v5 + 56);
          v71 = v69;
          v72 = LogicGameObjectClient::getGlobalID(v67);
          v73 = LogicGameObjectManagerClient::findGameObject(v70, v72);
          if ( !v71 )
            goto LABEL_60;
          v74 = v73;
          if ( (*(*v71 + 40LL))(v71) )
          {
            v75 = 0;
            if ( !v74 )
              goto LABEL_60;
          }
          else
          {
            v75 = *(v71 + 242) != 0;
            if ( !v74 )
              goto LABEL_60;
          }
          if ( v75 )
          {
            v76 = LogicGameObjectClient::getX(v74);
            v77 = LogicGameObjectClient::getY(v74);
            v78 = LogicGameObjectClient::getZ(v74);
            LogicGameObjectClient::setPosition(v67, v76, v77, v78);
            if ( !(*(*v67 + 40LL))(v67) && LogicGameObjectClient::getGlobalID(v67) == v153 )
            {
              v79 = LogicGameObjectClient::getX(v74);
              v80 = LogicGameObjectClient::getY(v74);
              LogicCharacterClientOwn::setPositionFromServer(v67, v79, v80);
              v147 = 1;
              v155 = v67;
            }
          }
          else
          {
            v81 = LogicGameObjectClient::getX(v71);
            v150 = LogicGameObjectClient::getY(v71);
            v82 = LogicGameObjectClient::getZ(v71);
            v83 = LogicGameObjectClient::getX(v74);
            v84 = LogicGameObjectClient::getY(v74);
            v151 = LogicGameObjectClient::getZ(v74);
            v85 = LogicGameObjectClient::getX(v71);
            if ( v85 == LogicGameObjectClient::getX(v74) )
              v86 = LogicGameObjectClient::getX(v71);
            else
              v86 = v83 * v61 / 1000 + v81 * *v161 / 1000;
            v87 = LogicGameObjectClient::getY(v71);
            if ( v87 == LogicGameObjectClient::getY(v74) )
              v88 = LogicGameObjectClient::getY(v71);
            else
              v88 = v84 * v61 / 1000 + v150 * *v161 / 1000;
            v89 = LogicGameObjectClient::getZ(v71);
            if ( v89 == LogicGameObjectClient::getZ(v74) )
              v90 = LogicGameObjectClient::getZ(v71);
            else
              v90 = v151 * v61 / 1000 + v82 * *v161 / 1000;
            if ( (*(*v67 + 40LL))(v67) )
            {
              if ( (*(*v67 + 40LL))(v67) == 2
                && v155
                && LogicBattleModeClient::USE_CLIENT_PREDICTION
                && (v91 = *(v67 + 84), v91 == LogicGameObjectClient::getGlobalID(v155))
                && v155[5].n64_u32[1] >= *(v160 + 192) / 50 )
              {
                v92 = v67;
                v93 = 0;
                v94 = v155[50].n64_i32[0];
                v95 = v155[50].n64_i32[1];
              }
              else
              {
LABEL_91:
                v92 = v67;
                v94 = v86;
                v95 = v88;
                v93 = v90;
              }
              LogicGameObjectClient::setPosition(v92, v94, v95, v93);
              goto LABEL_93;
            }
            if ( LogicGameObjectClient::getGlobalID(v67) != v153 )
              goto LABEL_91;
            v96 = LogicBattleModeClient::USE_CLIENT_PREDICTION;
            LogicCharacterClientOwn::setPositionFromServer(v67, v86, v88);
            if ( v96 && !*(v67 + 316) )
            {
              v155 = v67;
            }
            else
            {
              LogicGameObjectClient::setPosition(v67, v86, v88, v90);
              v155 = v67;
            }
          }
LABEL_93:
          if ( !(*(*v67 + 40LL))(v67) && LogicGameObjectClient::getGlobalID(v67) == v153 )
          {
            v97 = *(v71 + 84);
            v98 = *(v74 + 84);
            if ( v97 != v98 )
              v97 = v98 * v61 / 1000 + v97 * *v161 / 1000;
            *(v67 + 84) = v97;
            if ( *(v71 + 120) || *(v74 + 120) )
              *(v67 + 120) = 1;
          }
          if ( !(*(*v67 + 40LL))(v67) && *(v71 + 116) >= 1 )
          {
            for ( j = 0; j < *(v71 + 116); ++j )
            {
              v100 = *(*(v71 + 104) + 8 * j);
              v101 = *(*(v74 + 104) + 8 * j);
              v102 = *(v100 + 12);
              v103 = v101[3];
              v104 = v102;
              if ( v102 != v103 )
                v104 = v103 * v61 / 1000 + v102 * *v161 / 1000;
              v105 = *(v100 + 8);
              v106 = v101[2];
              if ( v105 != v106 )
                v105 = v106 * v61 / 1000 + v105 * *v161 / 1000;
              v107 = *(v100 + 16);
              v108 = v101[4];
              if ( v107 != v108 )
                v107 = v108 * v61 / 1000 + v107 * *v161 / 1000;
              v109 = v61;
              v110 = *(*(v67 + 104) + 8 * j);
              v110[2] = v105;
              v111 = *(v100 + 8);
              if ( v111 )
              {
                v112 = v101[2];
                if ( v112 <= v111 )
                {
                  if ( v102 )
                    goto LABEL_114;
                  goto LABEL_118;
                }
              }
              else
              {
                v112 = 0;
              }
              v110[2] = v112;
              if ( v102 )
              {
LABEL_114:
                if ( v103 <= v102 )
                  v110[3] = v104;
                else
                  v110[3] = v103;
                goto LABEL_120;
              }
LABEL_118:
              v110[3] = 0;
LABEL_120:
              Data = LogicSkillClient::getData(v100);
              MaxCharge = LogicSkillData::getMaxCharge(Data);
              v115 = *(v71 + 60);
              if ( (v115 & 0x80000000) == 0 )
              {
                v116 = *(*v160 + 8 * v115);
                if ( v116 )
                  MaxCharge = LogicSkillClient::getMaxCharge(v100, v116);
              }
              v117 = LogicMath::max(1000, 1000 * MaxCharge);
              v118 = *(v100 + 16);
              if ( v118 == v117 )
              {
                v110[4] = v117;
              }
              else
              {
                v119 = v101[4];
                if ( v119 >= v118 )
                  v110[4] = v107;
                else
                  v110[4] = v119;
              }
              v61 = v109;
            }
          }
          if ( (*(*v67 + 40LL))(v67) == 1 )
          {
            v120 = *(v71 + 100);
            v121 = *(v74 + 100);
            if ( v120 != v121 )
              v120 = v121 * v61 / 1000 + v120 * *v161 / 1000;
            *(v67 + 100) = v120;
            *(v67 + 116) = LogicGamePlayUtil::lerpAngle(*(v71 + 112), *(v74 + 112), v61);
            v122 = *(v71 + 72);
            v123 = *(v74 + 72);
            if ( v123 | v122 )
            {
              if ( v122 )
              {
                v124 = *(v71 + 104);
                v125 = *(v71 + 108);
                *(v67 + 72) = v122;
                *(v67 + 104) = v124;
              }
              else
              {
                v126 = *(v74 + 104);
                v125 = *(v74 + 108);
                *(v67 + 72) = v123;
                *(v67 + 104) = v126;
              }
              *(v67 + 108) = v125;
            }
          }
          if ( (*(*v67 + 40LL))(v67) == 2 )
          {
            LifeTimeConsumedPercent = LogicAreaEffectClient::getLifeTimeConsumedPercent(v71);
            v128 = LogicAreaEffectClient::getLifeTimeConsumedPercent(v74);
            v129 = LogicAreaEffectClient::getLifeTimeConsumedPercent(v71);
            if ( v129 == LogicAreaEffectClient::getLifeTimeConsumedPercent(v74) )
              v130 = LogicAreaEffectClient::getLifeTimeConsumedPercent(v71);
            else
              v130 = v128 * v61 / 1000 + LifeTimeConsumedPercent * *v161 / 1000;
            v5 = v160;
            LogicAreaEffectClient::setLifeTimeConsumedPercent(v67, v130);
            goto LABEL_61;
          }
LABEL_60:
          v5 = v160;
LABEL_61:
          if ( ++v65 == v157 )
            goto LABEL_142;
        }
      }
      v155 = 0;
      v147 = 0;
LABEL_142:
      if ( *(v5 + 308) == 7 && (v131 = *(v5 + 48), *(v131 + 106)) )
      {
        v132 = *(v5 + 56);
        v35 = v147;
        if ( *(v132 + 106) )
        {
          v133 = *(v131 + 112);
          v134 = *(v131 + 116);
          v136 = *(v132 + 112);
          v135 = *(v132 + 116);
          if ( v133 != v136 )
            v133 = v136 * v61 / 1000 + v133 * (1000 - v61) / 1000;
          if ( v134 == v135 )
            v137 = v134;
          else
            v137 = v135 * v61 / 1000 + v134 * (1000 - v61) / 1000;
          LogicGameObjectManagerClient::setBossPos(*(v5 + 40), v133, v137);
        }
      }
      else
      {
        v35 = v147;
      }
    }
    v38 = v35 & 1;
    v37 = *(v5 + 178) != 0;
    if ( !v154 )
    {
LABEL_153:
      *(v5 + 396) = -1;
      if ( *(v5 + 200) == -1
        || (v138 = *(v5 + 192),
            v139 = *(v5 + 84),
            v140 = v138 / 50,
            *(v5 + 84) = v138 / 50,
            !LogicBattleModeClient::USE_CLIENT_PREDICTION) )
      {
        v142 = 0;
        goto LABEL_164;
      }
      if ( !v155 )
      {
        v142 = 0;
LABEL_163:
        *(v5 + 180) = 0;
        goto LABEL_164;
      }
      v141 = v155[15].n64_u8[0];
      v142 = v141 != 0;
      if ( *(v5 + 292) != -1
        || (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(*(v5 + 308)) & 1) != 0 && !*(*(v5 + 40) + 105LL)
        || *(v5 + 340) )
      {
        LogicCharacterClientOwn::stopMovementWithClientPredictionGameOver(v155, v5);
LABEL_164:
        *(v5 + 179) = v142;
        return LogicTileMap::update(*(v5 + 256), *(*(v5 + 40) + 16LL), a3);
      }
      if ( v141 )
      {
        if ( !*(v5 + 179) )
        {
          v155[55].n64_u8[4] = 1;
          goto LABEL_173;
        }
        if ( v155[55].n64_u8[4] )
          goto LABEL_173;
      }
      if ( !v155[39].n64_u8[4] )
      {
        v144 = 20 * (v138 % 50);
        if ( v38 )
        {
          v145 = v155;
          LogicCharacterClientOwn::stopMovementWithClientPrediction(v155, v140, 0, 0, 0, v5);
          *(v5 + 396) = v149;
          *(v5 + 400) = v148;
        }
        else
        {
          v145 = v155;
          if ( v149 != -1 )
          {
            v146 = LogicGameObjectClient::getZ(v155);
            LogicGameObjectClient::setPosition(v155, v149, v148, v146);
          }
        }
        LogicCharacterClientOwn::updateWithClientPrediction(v145, v140, v144, v5, a3);
        if ( v140 <= v139 )
          goto LABEL_164;
LABEL_174:
        if ( !*(v5 + 180) )
          goto LABEL_164;
        LogicCharacterClientOwn::moveToWithClientPrediction(v145, *(v5 + 272), *(v5 + 276), *(v5 + 280), v5);
        goto LABEL_163;
      }
LABEL_173:
      v145 = v155;
      LogicCharacterClientOwn::stopMovementWithClientPrediction(v155, v140, 0, 0, 0, v5);
      v155[62].n64_u8[1] = 0;
      v155[63].n64_u64[0] = 0;
      if ( v140 <= v139 )
        goto LABEL_164;
      goto LABEL_174;
    }
LABEL_25:
    if ( !v37 )
      *(v5 + 192) = 50 * *(*(*(v5 + 120) + 8LL * (v152 - 1)) + 144LL);
    goto LABEL_153;
  }
  return LogicTileMap::update(*(v5 + 256), *(*(v5 + 40) + 16LL), a3);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9B348: using guessed type char LogicBattleModeClient::USE_CLIENT_PREDICTION;

//----- (0000000000395A24) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getPlayerAvatar(__int64 a1)
{
  return *(a1 + 72);
}

//----- (000000000039E7B0) ----------------------------------------------------
void __fastcall LogicBattleModeClient::setEventModifiers(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  int v3; // w22
  int v5; // w24
  int v6; // w23
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  int *v9; // x8
  __int64 v10; // x9
  int *v11; // x19
  __int64 v12; // x11
  int *v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x11
  __int64 v16; // x9
  bool v17; // cc
  __int64 v18; // x10
  _OWORD *v19; // x13
  __int128 *v20; // x14
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1
  int v24; // t1
  int *v25; // x9
  __int64 v26; // x10
  int *v27; // x8
  __int64 v28; // x14
  int *v29; // x13
  int *v30; // x12
  __int128 *v31; // x9
  __int64 v32; // x14
  __int128 v33; // q0
  __int128 v34; // q1
  int v35; // t1

  if ( a2 )
  {
    v2 = *(a1 + 136);
    v3 = *(a2 + 12);
    v5 = *(v2 + 12);
    v6 = v5 + v3;
    if ( *(v2 + 8) >= v5 + v3 )
    {
      v11 = *v2;
      v15 = (v3 - 1);
      if ( v3 < 1 )
      {
LABEL_27:
        *(v2 + 12) = v6;
        return;
      }
LABEL_20:
      v25 = *a2;
      v26 = v15 + 1;
      v27 = &v11[v5];
      if ( (v15 + 1) < 8 || v27 < &v25[v15 + 1] && v25 < &v11[v5 + 1 + v15] )
        goto LABEL_30;
      v28 = v26 & 0x1FFFFFFF8LL;
      v3 -= v26 & 0xFFFFFFF8;
      v29 = &v11[v5 + 4];
      v30 = &v25[v28];
      v27 = (v27 + v28 * 4);
      v31 = (v25 + 4);
      v32 = v26 & 0x1FFFFFFF8LL;
      do
      {
        v33 = *(v31 - 1);
        v34 = *v31;
        v32 -= 8;
        v31 += 2;
        *(v29 - 1) = v33;
        *v29 = v34;
        v29 += 8;
      }
      while ( v32 );
      v25 = v30;
      if ( v26 != (v26 & 0x1FFFFFFF8LL) )
      {
LABEL_30:
        do
        {
          v35 = *v25++;
          --v3;
          *v27++ = v35;
        }
        while ( v3 > 0 );
      }
      goto LABEL_27;
    }
    if ( v6 >> 62 )
      v7 = -1;
    else
      v7 = 4LL * v6;
    v8 = ___Znam(v7);
    v9 = *v2;
    v10 = (v5 - 1);
    v11 = v8;
    if ( v5 >= 1 )
    {
      v12 = v10 + 1;
      if ( (v10 + 1) < 8 )
      {
        v13 = *v2;
        v14 = v8;
        do
        {
LABEL_16:
          v24 = *v13++;
          --v5;
          *v14++ = v24;
        }
        while ( v5 > 0 );
        goto LABEL_17;
      }
      v16 = 4 * v10 + 4;
      if ( v8 < v9 + v16 )
      {
        v17 = v8 + v16 > v9;
        v13 = *v2;
        v14 = v8;
        if ( v17 )
          goto LABEL_16;
      }
      v18 = v12 & 0x1FFFFFFF8LL;
      v19 = (v8 + 16);
      v5 -= v12 & 0xFFFFFFF8;
      v13 = &v9[v18];
      v14 = (v8 + v18 * 4);
      v20 = (v9 + 4);
      v21 = v12 & 0x1FFFFFFF8LL;
      do
      {
        v22 = *(v20 - 1);
        v23 = *v20;
        v21 -= 8;
        v20 += 2;
        *(v19 - 1) = v22;
        *v19 = v23;
        v19 += 2;
      }
      while ( v21 );
      if ( v12 != (v12 & 0x1FFFFFFF8LL) )
        goto LABEL_16;
    }
LABEL_17:
    if ( v9 )
      ___ZdaPv(v9);
    v5 = *(v2 + 12);
    *v2 = v11;
    *(v2 + 8) = v6;
    v15 = (v3 - 1);
    if ( v3 < 1 )
      goto LABEL_27;
    goto LABEL_20;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003F6E70) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getTeamScore(__int64 a1, int a2)
{
  int v2; // w16
  __int64 v3; // x17
  __int64 v4; // x8
  __int64 *v5; // x9
  __int64 v6; // x10
  __int64 v7; // x11
  __int64 result; // x0
  int i; // w12
  signed __int64 v10; // x8
  __int64 *v11; // x9
  unsigned __int64 v12; // x10
  __int64 v13; // x11
  __int64 v14; // x14
  int v15; // w12
  int v16; // w13
  int v17; // w15
  __int64 v18; // x15
  int v19; // w11
  int v20; // w12
  __int64 *v21; // x13
  unsigned __int64 v22; // x14
  int v24; // w16
  int v26; // w15
  __int64 v27; // x15
  __int64 v28; // x16
  int v29; // w2
  int v30; // w3
  int v31; // w4

  v4 = *(a1 + 384);
  if ( v4 <= 0 )
  {
    v10 = *(a1 + 240);
    if ( v10 < 1 )
    {
      return 0;
    }
    else
    {
      v11 = *a1;
      if ( v10 == 1 )
      {
        v12 = 0;
        result = 0;
        v13 = *v11;
        if ( *v11 )
          goto LABEL_15;
        while ( ++v12 < v10 )
        {
LABEL_14:
          v13 = v11[v12];
          if ( v13 )
          {
LABEL_15:
            if ( *(v13 + 12) == a2 )
              result = (*(v13 + 40) + result);
          }
        }
      }
      else
      {
        v12 = v10 & 0xFFFFFFFFFFFFFFFELL;
        v19 = 0;
        v20 = 0;
        v21 = v11 + 1;
        v22 = v10 & 0xFFFFFFFFFFFFFFFELL;
        do
        {
          v28 = *(v21 - 1);
          v27 = *v21;
          v29 = *v21 != 0;
          if ( v28 )
            LODWORD(v3) = *(v28 + 12);
          if ( v27 )
            LODWORD(a1) = *(v27 + 12);
          v30 = v3 != a2 || v28 == 0;
          v31 = (a1 == a2) & v29;
          if ( !v30 )
            v29 = *(v28 + 40);
          if ( v31 )
            v30 = *(v27 + 40);
          if ( v3 != a2 || v28 == 0 )
            v24 = 0;
          else
            v24 = v29;
          if ( a1 != a2 || v27 == 0 )
            v26 = 0;
          else
            v26 = v30;
          v19 += v24;
          v22 -= 2LL;
          v20 += v26;
          v21 += 2;
        }
        while ( v22 );
        result = (v20 + v19);
        if ( v12 != v10 )
          goto LABEL_14;
      }
    }
  }
  else
  {
    v5 = (a1 + 352);
    if ( a2 )
      v5 = (a1 + 368);
    v6 = *(v5 + 3);
    if ( v4 == 1 )
    {
      v7 = 0;
      LODWORD(result) = 0;
      if ( v6 <= 0 )
        goto LABEL_9;
LABEL_6:
      for ( i = *(*v5 + 4 * v7); ; i = 0 )
      {
        ++v7;
        result = (i + result);
        if ( v4 == v7 )
          break;
LABEL_8:
        if ( v7 < v6 )
          goto LABEL_6;
LABEL_9:
        ;
      }
    }
    else
    {
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v7 = v4 & 0xFFFFFFFE;
      do
      {
        v18 = v14 + 1;
        if ( v14 < v6 )
          v3 = *v5;
        if ( v18 < v6 )
          a1 = *v5;
        if ( v14 < v6 )
          v2 = *(v3 + 4 * v14);
        if ( v18 < v6 )
          v3 = *(a1 + 4 * v14 + 4);
        if ( v14 >= v6 )
          v2 = 0;
        v14 += 2;
        if ( v18 >= v6 )
          v17 = 0;
        else
          v17 = v3;
        v15 += v2;
        v16 += v17;
      }
      while ( v14 != v7 );
      result = (v16 + v15);
      if ( v7 != v4 )
        goto LABEL_8;
    }
  }
  return result;
}
// 3F6F48: variable 'v3' is possibly undefined
// 3F6F4C: variable 'v2' is possibly undefined

//----- (00000000003FF5FC) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getEventModifiers(__int64 a1)
{
  return *(a1 + 136);
}

//----- (0000000000418A88) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getGameListener(__int64 a1)
{
  return *(a1 + 96);
}

//----- (000000000042B548) ----------------------------------------------------
void __fastcall LogicBattleModeClient::setPlayerMap(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0

  if ( a2 )
  {
    v3 = *(a1 + 216);
    *(a1 + 208) = 0;
    if ( v3 )
    {
      LogicBattlePlayerMap::destruct(v3);
      v5 = *(a1 + 216);
      if ( v5 )
        ___ZdlPv(v5);
      *(a1 + 216) = 0;
    }
    *(a1 + 216) = a2;
  }
}

//----- (0000000000438ED4) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::isStartLoadingMessageReceived(__int64 a1)
{
  return *(a1 + 176);
}

//----- (00000000004435FC) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::setClientPredictionMoveTo(__int64 result, int a2, int a3, char a4)
{
  *(result + 272) = a2;
  *(result + 276) = a3;
  *(result + 280) = a4 & 1;
  *(result + 180) = 1;
  return result;
}

//----- (000000000044A524) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getTimeSinceLastprocessedTick(__int64 a1)
{
  int v1; // w8

  v1 = (*(a1 + 188) * 1000.0) - *(a1 + 192) - *(a1 + 184);
  if ( v1 > *(a1 + 204) )
    *(a1 + 204) = v1;
  return v1;
}

//----- (0000000000459E28) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getTileMap(__int64 a1)
{
  return *(a1 + 256);
}

//----- (000000000045FB60) ----------------------------------------------------
__int64 *__fastcall LogicBattleModeClient::addPlayer(__int64 *result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9

  v2 = *(result + 60);
  v3 = *result;
  *(result + 60) = v2 + 1;
  *(v3 + 8 * v2) = a2;
  return result;
}

//----- (000000000047F364) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getTick(__int64 a1)
{
  return *(a1 + 80);
}

//----- (00000000004929A4) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::spectateNextPlayer(__int64 result, char a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  int v4; // w11
  __int64 v5; // x9
  int v6; // w12
  int v7; // w10
  __int64 v8; // x13
  __int64 v9; // x13
  int v10; // w13

  v2 = *(result + 12);
  if ( v2 >= 1 )
  {
    v3 = *(result + 244);
    v4 = 0;
    v5 = v3 + 1;
    v6 = v3 + 1;
    v7 = -1;
    if ( (a2 & 1) != 0 )
    {
      while ( v5 < v2 )
      {
        v8 = *(*result + 8 * v5);
        if ( v8 )
        {
          if ( v7 == -1 )
            v7 = v6 + v4;
          if ( *(v8 + 64) && *(v8 + 12) == *(result + 236) && *(v8 + 8) != *(result + 232) )
          {
LABEL_19:
            *(result + 244) = v5;
            return result;
          }
        }
        ++v4;
        ++v5;
        if ( v4 >= v2 )
        {
LABEL_21:
          *(result + 244) = v5 - 1;
          if ( v7 != -1 )
            *(result + 244) = v7;
          return result;
        }
      }
    }
    else
    {
      while ( v5 < v2 )
      {
        v9 = *(*result + 8 * v5);
        if ( v9 )
        {
          v10 = *(v9 + 64);
          if ( v7 == -1 )
            v7 = v6 + v4;
          if ( v10 )
            goto LABEL_19;
        }
        ++v4;
        ++v5;
        if ( v4 >= v2 )
          goto LABEL_21;
      }
    }
    *(result + 244) = -1;
  }
  return result;
}

//----- (0000000000503BA4) ----------------------------------------------------
_DWORD *__fastcall LogicBattleModeClient::setGameModeVariationData(_DWORD *result, int a2)
{
  result[77] = a2;
  result[78] = LogicBattleModeServer::ORBS_TO_COLLECT_NORMAL;
  result[79] = LogicBattleModeServer::SUDDEN_DEATH_NORMAL;
  return result;
}
// D91AD0: using guessed type int LogicBattleModeServer::SUDDEN_DEATH_NORMAL;
// DAD058: using guessed type int LogicBattleModeServer::ORBS_TO_COLLECT_NORMAL;

//----- (0000000000507ED0) ----------------------------------------------------
void __fastcall LogicBattleModeClient::setLocation(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0

  if ( a2 )
  {
    v3 = *(a1 + 216);
    if ( v3 )
    {
      LogicBattlePlayerMap::destruct(v3);
      v5 = *(a1 + 216);
      if ( v5 )
        ___ZdlPv(v5);
      *(a1 + 216) = 0;
    }
    *(a1 + 208) = a2;
  }
}

//----- (0000000000511834) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getPredictedTick(__int64 a1)
{
  return *(a1 + 84);
}

//----- (000000000055F5E0) ----------------------------------------------------
_QWORD *__fastcall LogicBattleModeClient::setGameListener(_QWORD *result, __int64 a2)
{
  result[12] = a2;
  result[13] = a2;
  if ( !a2 )
    result[12] = result[14];
  return result;
}

//----- (000000000059D0D8) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getLocationGlobalID(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 208);
  if ( result )
    return LogicData::getGlobalID(result);
  return result;
}

//----- (00000000005CD408) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getLocationTheme(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 208);
  if ( v1 )
    return *(v1 + 88);
  else
    return LogicBattlePlayerMap::getLocationThemeData(*(a1 + 216));
}

//----- (00000000005D435C) ----------------------------------------------------
_DWORD *__fastcall LogicBattleModeClient::setRandomSeed(__int64 a1, int a2)
{
  *(a1 + 88) = a2;
  return LogicRandom::setIteratedRandomSeed((a1 + 92), a2);
}

//----- (0000000000604CCC) ----------------------------------------------------
void __fastcall LogicBattleModeClient::setPlayerCount(__int64 a1, int a2)
{
  int v2; // w24
  int v5; // w8
  int v6; // w22
  int v7; // w25
  __int64 *v8; // x9
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x21
  __int64 v14; // x11
  int v15; // w9
  _QWORD *v16; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1

  *(a1 + 12) = 0;
  if ( a2 >= 1 )
  {
    v2 = *(a1 + 8);
    v5 = 0;
    v6 = 0;
    if ( !v2 )
      goto LABEL_6;
LABEL_3:
    v7 = v2;
    while ( 1 )
    {
      v8 = *a1;
      ++v6;
      *(a1 + 12) = v5 + 1;
      v8[v5] = 0;
      v2 = v7;
      ++v5;
      if ( v6 == a2 )
        return;
      if ( v5 != v7 )
        goto LABEL_3;
LABEL_6:
      if ( 2 * v2 )
        v7 = 2 * v2;
      else
        v7 = 5;
      if ( v2 >= v7 )
      {
        v7 = v2;
        goto LABEL_27;
      }
      v9 = v7 >> 61 ? -1LL : 8LL * v7;
      v10 = ___Znam(v9);
      v11 = *a1;
      v12 = (v2 - 1);
      v13 = v10;
      if ( v2 >= 1 )
        break;
LABEL_24:
      if ( v11 )
      {
        ___ZdaPv(v11);
        v2 = *(a1 + 12);
      }
      *a1 = v13;
      *(a1 + 8) = v7;
LABEL_27:
      v5 = v2;
    }
    v14 = v12 + 1;
    if ( (v12 + 1) >= 4 )
    {
      v17 = v12;
      if ( v10 >= &v11[v17 + 1] || (v18 = v10 + v17 * 8 + 8 > v11, v15 = v2, v16 = v10, !v18) )
      {
        v19 = v14 & 0x1FFFFFFFCLL;
        v20 = (v10 + 16);
        v15 = v2 - (v14 & 0xFFFFFFFC);
        v21 = &v11[v19];
        v16 = (v10 + v19 * 8);
        v22 = (v11 + 2);
        v23 = v14 & 0x1FFFFFFFCLL;
        do
        {
          v24 = *(v22 - 1);
          v25 = *v22;
          v23 -= 4;
          v22 += 2;
          *(v20 - 1) = v24;
          *v20 = v25;
          v20 += 2;
        }
        while ( v23 );
        v11 = v21;
        if ( v14 == (v14 & 0x1FFFFFFFCLL) )
          goto LABEL_23;
      }
    }
    else
    {
      v15 = v2;
      v16 = v10;
    }
    do
    {
      v26 = *v11++;
      --v15;
      *v16++ = v26;
    }
    while ( v15 > 0 );
LABEL_23:
    v11 = *a1;
    goto LABEL_24;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000644C98) ----------------------------------------------------
bool __fastcall LogicBattleModeClient::isGameOverOrRoundResetting(__int64 a1)
{
  return *(a1 + 292) != -1
      || (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(*(a1 + 308)) & 1) != 0 && !*(*(a1 + 40) + 105LL)
      || *(a1 + 340) != 0;
}

//----- (00000000006B3FCC) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getOriginalTileData(__int64 a1, int a2)
{
  return *(LogicTileMap::getTile(*(a1 + 256), a2) + 8);
}

//----- (00000000006CD2F8) ----------------------------------------------------
bool __fastcall LogicBattleModeClient::isUltiReadyForClient(__int64 a1, __int64 a2)
{
  __int64 CharacterData; // x0
  __int64 v5; // x8
  __int64 v6; // x8
  int v7; // w8
  __int64 v8; // x0

  CharacterData = LogicCharacterClient::getCharacterData(a2);
  if ( LogicCharacterData::isHero(CharacterData) )
  {
    v5 = *(a2 + 60);
    if ( (v5 & 0x80000000) == 0 && *(a1 + 12) > v5 )
    {
      v6 = *(*a1 + 8 * v5);
      if ( v6 )
      {
        v7 = *(v6 + 66);
        return v7 != 0;
      }
    }
  }
  else
  {
    v8 = LogicCharacterClient::getCharacterData(a2);
    if ( (LogicCharacterData::isDecoy(v8) & 1) != 0 )
    {
      v7 = *(a2 + 340);
      return v7 != 0;
    }
  }
  return 0;
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (00000000006F9120) ----------------------------------------------------
void __fastcall LogicBattleModeClient::setTeamObjectiveScore(__int64 a1, int a2, int a3, int a4)
{
  __int64 v4; // x22
  int v5; // w24
  int v8; // w23
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  int *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x21
  __int64 v14; // x11
  int *v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x13
  __int128 *v21; // x14
  __int64 v22; // x15
  __int128 v23; // q0
  __int128 v24; // q1
  int v25; // t1

  if ( a2 )
    v4 = a1 + 368;
  else
    v4 = a1 + 352;
  v5 = *(v4 + 12);
  if ( v5 > a3 )
    goto LABEL_24;
  v8 = a3 + 1;
  if ( *(v4 + 8) <= a3 )
  {
    if ( v8 >> 62 )
      v9 = -1;
    else
      v9 = 4LL * v8;
    v10 = ___Znam(v9);
    v11 = *v4;
    v12 = (v5 - 1);
    v13 = v10;
    if ( v5 < 1 )
      goto LABEL_18;
    v14 = v12 + 1;
    if ( (v12 + 1) >= 8 )
    {
      v17 = 4 * v12 + 4;
      if ( v10 >= v11 + v17 || (v18 = v10 + v17 > v11, v15 = *v4, v16 = v10, !v18) )
      {
        v19 = v14 & 0x1FFFFFFF8LL;
        v20 = (v10 + 16);
        v5 -= v14 & 0xFFFFFFF8;
        v15 = &v11[v19];
        v16 = (v10 + v19 * 4);
        v21 = (v11 + 4);
        v22 = v14 & 0x1FFFFFFF8LL;
        do
        {
          v23 = *(v21 - 1);
          v24 = *v21;
          v22 -= 8;
          v21 += 2;
          *(v20 - 1) = v23;
          *v20 = v24;
          v20 += 2;
        }
        while ( v22 );
        if ( v14 == (v14 & 0x1FFFFFFF8LL) )
          goto LABEL_18;
      }
    }
    else
    {
      v15 = *v4;
      v16 = v10;
    }
    do
    {
      v25 = *v15++;
      --v5;
      *v16++ = v25;
    }
    while ( v5 > 0 );
LABEL_18:
    if ( v11 )
      ___ZdaPv(v11);
    v5 = *(v4 + 12);
    *v4 = v13;
    *(v4 + 8) = v8;
  }
  if ( v5 <= a3 )
    __memset((*v4 + 4LL * v5), 0, 4 * (v8 - v5));
  *(v4 + 12) = v8;
LABEL_24:
  *(*v4 + 4LL * a3) = a4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000071EFA8) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getPlayerCount(__int64 a1)
{
  return *(a1 + 240);
}

//----- (00000000007286E4) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getTileData(__int64 a1, int a2)
{
  return *LogicTileMap::getTile(*(a1 + 256), a2);
}

//----- (0000000000764698) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getOwnCharacter(__int64 a1)
{
  return LogicGameObjectManagerClient::findGameObject(*(a1 + 40), *(a1 + 264));
}

//----- (000000000076F460) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getOwnPlayerIndex(__int64 a1)
{
  return *(a1 + 232);
}

//----- (00000000008963CC) ----------------------------------------------------
__n128 __fastcall LogicBattleModeClient::destruct(__int64 a1)
{
  int v1; // w8
  __int64 i; // x21
  _QWORD *v4; // x20
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  void *v9; // x0
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x20
  void *v13; // x0
  void *v14; // x0
  void *v15; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  void *v18; // x0
  void *v19; // x0
  void *v20; // x0
  __int64 v21; // x0
  __int64 v22; // x20
  void *v23; // x0
  void *v24; // x0
  void *v25; // x0
  __int64 v26; // x0
  void ***v27; // x21
  void **v28; // x20
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  _QWORD *v32; // x20
  void *v33; // x0
  void *v34; // x0
  void *v35; // x0
  void *v36; // x0
  void *v37; // x0
  void *v38; // x0
  void **v39; // x20
  __int64 v40; // x0
  void *v41; // x0
  __n128 result; // q0
  __int64 v43; // x8
  __int64 v44; // x20

  v1 = *(a1 + 12);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(*a1 + 8 * i);
      if ( v4 )
      {
        LogicPlayer::destruct(*(*a1 + 8 * i));
        v5 = v4[29];
        if ( v5 )
          ___ZdaPv(v5);
        v4[29] = 0;
        v4[30] = 0;
        v6 = v4[18];
        if ( v6 )
          ___ZdaPv(v6);
        v4[18] = 0;
        v4[19] = 0;
        v7 = v4[16];
        if ( v7 )
          ___ZdaPv(v7);
        v4[16] = 0;
        v4[17] = 0;
        v8 = v4[13];
        if ( v8 )
          ___ZdaPv(v8);
        v4[13] = 0;
        v4[14] = 0;
        v9 = v4[11];
        if ( v9 )
          ___ZdaPv(v9);
        ___ZdlPv(v4);
        v1 = *(a1 + 12);
      }
    }
  }
  v10 = *(a1 + 132);
  if ( v10 >= 1 )
  {
    do
    {
      v43 = *(a1 + 120) + 8 * v10;
      v44 = *(v43 - 8);
      --v10;
      if ( v44 )
      {
        (*(*v44 + 56LL))(*(v43 - 8));
        (*(*v44 + 8LL))(v44);
      }
    }
    while ( v10 > 0 );
  }
  v11 = *(a1 + 40);
  if ( v11 )
  {
    LogicGameObjectManagerClient::destruct(v11);
    v12 = *(a1 + 40);
    if ( v12 )
    {
      v13 = *(v12 + 168);
      if ( v13 )
        ___ZdaPv(v13);
      *(v12 + 168) = 0;
      *(v12 + 176) = 0;
      v14 = *(v12 + 40);
      if ( v14 )
        ___ZdaPv(v14);
      *(v12 + 40) = 0;
      *(v12 + 48) = 0;
      v15 = *(v12 + 24);
      if ( v15 )
        ___ZdaPv(v15);
      *(v12 + 24) = 0;
      *(v12 + 32) = 0;
      if ( *v12 )
        ___ZdaPv(*v12);
      ___ZdlPv(v12);
    }
    *(a1 + 40) = 0;
  }
  v16 = *(a1 + 48);
  if ( v16 )
  {
    LogicGameObjectManagerClient::destruct(v16);
    v17 = *(a1 + 48);
    if ( v17 )
    {
      v18 = *(v17 + 168);
      if ( v18 )
        ___ZdaPv(v18);
      *(v17 + 168) = 0;
      *(v17 + 176) = 0;
      v19 = *(v17 + 40);
      if ( v19 )
        ___ZdaPv(v19);
      *(v17 + 40) = 0;
      *(v17 + 48) = 0;
      v20 = *(v17 + 24);
      if ( v20 )
        ___ZdaPv(v20);
      *(v17 + 24) = 0;
      *(v17 + 32) = 0;
      if ( *v17 )
        ___ZdaPv(*v17);
      ___ZdlPv(v17);
    }
    *(a1 + 48) = 0;
  }
  v21 = *(a1 + 56);
  if ( v21 )
  {
    LogicGameObjectManagerClient::destruct(v21);
    v22 = *(a1 + 56);
    if ( v22 )
    {
      v23 = *(v22 + 168);
      if ( v23 )
        ___ZdaPv(v23);
      *(v22 + 168) = 0;
      *(v22 + 176) = 0;
      v24 = *(v22 + 40);
      if ( v24 )
        ___ZdaPv(v24);
      *(v22 + 40) = 0;
      *(v22 + 48) = 0;
      v25 = *(v22 + 24);
      if ( v25 )
        ___ZdaPv(v25);
      *(v22 + 24) = 0;
      *(v22 + 32) = 0;
      if ( *v22 )
        ___ZdaPv(*v22);
      ___ZdlPv(v22);
    }
    *(a1 + 56) = 0;
  }
  v27 = (a1 + 32);
  v26 = *(a1 + 32);
  if ( v26 )
  {
    LogicCommandManager::destruct(v26);
    v28 = *v27;
    if ( *v27 )
    {
      if ( *v28 )
        ___ZdaPv(*v28);
      ___ZdlPv(v28);
    }
    *v27 = 0;
  }
  *(a1 + 96) = 0;
  v29 = *(a1 + 112);
  if ( v29 )
  {
    (*(*v29 + 16LL))(v29);
    v30 = *(a1 + 112);
    if ( v30 )
      (*(*v30 + 8LL))(v30);
    *(a1 + 112) = 0;
  }
  LogicRandom::destruct((a1 + 92));
  v31 = *(a1 + 256);
  if ( v31 )
  {
    LogicTileMap::destruct(v31);
    v32 = *(a1 + 256);
    if ( v32 )
    {
      v33 = v32[14];
      if ( v33 )
        ___ZdaPv(v33);
      v32[14] = 0;
      v32[15] = 0;
      v34 = v32[12];
      if ( v34 )
        ___ZdaPv(v34);
      v32[12] = 0;
      v32[13] = 0;
      v35 = v32[10];
      if ( v35 )
        ___ZdaPv(v35);
      v32[10] = 0;
      v32[11] = 0;
      v36 = v32[6];
      if ( v36 )
        ___ZdaPv(v36);
      v32[6] = 0;
      v32[7] = 0;
      v37 = v32[4];
      if ( v37 )
        ___ZdaPv(v37);
      v32[4] = 0;
      v32[5] = 0;
      v38 = v32[1];
      if ( v38 )
        ___ZdaPv(v38);
      ___ZdlPv(v32);
    }
    *(a1 + 256) = 0;
  }
  v39 = *(a1 + 136);
  if ( v39 )
  {
    if ( *v39 )
      ___ZdaPv(*v39);
    ___ZdlPv(v39);
  }
  v40 = *(a1 + 216);
  *(a1 + 136) = 0;
  if ( v40 )
  {
    LogicBattlePlayerMap::destruct(v40);
    v41 = *(a1 + 216);
    if ( v41 )
      ___ZdlPv(v41);
    *(a1 + 216) = 0;
  }
  *(a1 + 88) = 0;
  *(a1 + 12) = 0;
  *(a1 + 176) = 0;
  *(a1 + 178) = 0;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *v27 = 0u;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 232) = xmmword_B9A040;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 200) = -1;
  *(a1 + 179) = 0;
  *(a1 + 216) = 0;
  *(a1 + 224) = 0;
  *(a1 + 208) = 0;
  *(a1 + 248) = -1;
  *(a1 + 256) = 0;
  *(a1 + 80) = 0;
  *(a1 + 264) = 0xFFFFFFFFLL;
  *(a1 + 272) = 0;
  *(a1 + 280) = 1;
  *(a1 + 284) = 0;
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 292) = -1;
  *(a1 + 304) = 0;
  *(a1 + 312) = 0;
  *(a1 + 296) = 0;
  *(a1 + 320) = -1;
  *(a1 + 136) = 0;
  *(a1 + 328) = 0;
  *(a1 + 335) = 0;
  *(a1 + 344) = 0xFFFFFFFFLL;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  *(a1 + 396) = -1;
  *(a1 + 204) = 0;
  *(a1 + 412) = 0;
  *(a1 + 404) = 0;
  *(a1 + 416) = 0;
  *(a1 + 424) = 0;
  return result;
}
// B9A040: using guessed type __int128 xmmword_B9A040;

//----- (00000000008F86CC) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::addVisionUpdate(__int64 a1, __int64 a2)
{
  int v4; // w10
  int v5; // w8
  int v6; // w23
  _QWORD *v7; // x9
  int v8; // w24
  int v9; // w11
  _QWORD *v10; // x11
  __int64 v12; // x21
  int v13; // w8
  unsigned __int64 v14; // x12
  int v15; // w10
  _QWORD *v16; // x11
  _OWORD *v17; // x9
  __int64 v18; // x14
  __int128 v19; // q1
  _QWORD *v20; // x9
  int v21; // w24
  __int64 v22; // x0
  unsigned __int64 v23; // x0
  __int64 *v24; // x8
  __int64 v25; // x9
  unsigned __int64 v26; // x21
  __int64 v27; // x11
  int v28; // w9
  _QWORD *v29; // x10
  __int64 v30; // x21
  unsigned __int64 v31; // x10
  int v32; // w9
  _QWORD *v33; // x12
  _OWORD *v34; // x8
  __int64 v35; // x11
  __int128 v36; // q1
  _QWORD *v37; // x8
  __int64 v38; // x9
  bool v39; // cc
  __int64 v40; // x10
  _OWORD *v41; // x14
  __int64 *v42; // x13
  __int128 *v43; // x8
  __int64 v44; // x15
  __int128 v45; // q0
  __int128 v46; // q1
  __int64 v47; // t1
  __int64 v48; // x8
  int v49; // w8
  int v50; // w1
  int v51; // [xsp+0h] [xbp-50h]
  _QWORD v52[3]; // [xsp+8h] [xbp-48h] BYREF

  v52[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 132);
  v5 = v4 - 1;
  v6 = v4;
  if ( v4 < 1 )
    goto LABEL_23;
  v7 = *(a1 + 120);
  v8 = *(a2 + 144);
  v9 = *(v7[v5] + 144LL);
  if ( v9 > v8 && v9 - v8 > 19 || v9 < v8 && v8 - v9 >= 20 )
  {
    while ( 1 )
    {
      v12 = *v7;
      v13 = v6 - 1;
      *(a1 + 132) = v6 - 1;
      if ( v6 - 1 < 1 )
        goto LABEL_19;
      v14 = (v6 - 2) + 1LL;
      if ( v14 < 4 )
        break;
      v15 = v13 - ((v6 - 1) & 0xFFFFFFFC);
      v16 = &v7[v14 & 0x1FFFFFFFCLL];
      v17 = v7 + 2;
      v18 = v14 & 0x1FFFFFFFCLL;
      do
      {
        v19 = *(v17 + 8);
        v18 -= 4;
        *(v17 - 1) = *(v17 - 8);
        *v17 = v19;
        v17 += 2;
      }
      while ( v18 );
      if ( v14 != (v14 & 0x1FFFFFFFCLL) )
        goto LABEL_17;
LABEL_19:
      if ( v12 )
      {
        (*(*v12 + 56LL))(v12);
        (*(*v12 + 8LL))(v12);
        v13 = *(a1 + 132);
      }
      if ( v13 < 1 )
      {
        *(a1 + 344) = v8 - 1;
        *(a1 + 192) = 50 * v8;
        *(a1 + 416) = 1056964608;
        v6 = v13;
        goto LABEL_23;
      }
      v7 = *(a1 + 120);
      v6 = v13;
    }
    v15 = v6 - 1;
    v16 = v7;
LABEL_17:
    v20 = v16 + 1;
    do
    {
      --v15;
      *(v20 - 1) = *v20;
      ++v20;
    }
    while ( v15 > 0 );
    goto LABEL_19;
  }
  if ( v4 >= 3 )
    *(a1 + 424) = 1;
  v10 = *(a1 + 120);
  if ( *(v10[v5] + 144LL) > *(a2 + 144) )
    return 0;
  if ( v4 >= 5 )
  {
    v30 = *v10;
    v31 = (v4 - 2) + 1LL;
    v6 = v5;
    v32 = v5;
    v33 = *(a1 + 120);
    *(a1 + 132) = v5;
    if ( v31 < 4 )
      goto LABEL_39;
    v32 = v5 - (v31 & 0xFFFFFFFC);
    v33 = &v10[v31 & 0x1FFFFFFFCLL];
    v34 = v10 + 2;
    v35 = v31 & 0x1FFFFFFFCLL;
    do
    {
      v36 = *(v34 + 8);
      v35 -= 4;
      *(v34 - 1) = *(v34 - 8);
      *v34 = v36;
      v34 += 2;
    }
    while ( v35 );
    if ( v31 != (v31 & 0x1FFFFFFFCLL) )
    {
LABEL_39:
      v37 = v33 + 1;
      do
      {
        --v32;
        *(v37 - 1) = *v37;
        ++v37;
      }
      while ( v32 > 0 );
    }
    if ( v30 )
    {
      (*(*v30 + 56LL))(v30);
      (*(*v30 + 8LL))(v30);
      v6 = *(a1 + 132);
    }
  }
LABEL_23:
  if ( v6 == *(a1 + 128) )
  {
    v21 = 2 * v6 ? 2 * v6 : 5;
    if ( v6 < v21 )
    {
      if ( v21 >> 61 )
        v22 = -1;
      else
        v22 = 8LL * v21;
      v23 = ___Znam(v22);
      v24 = *(a1 + 120);
      v25 = (v6 - 1);
      v26 = v23;
      if ( v6 < 1 )
        goto LABEL_50;
      v27 = v25 + 1;
      if ( (v25 + 1) >= 4 )
      {
        v38 = 8 * v25 + 8;
        if ( v23 >= v24 + v38 || (v39 = v23 + v38 > v24, v28 = v6, v29 = v23, !v39) )
        {
          v40 = v27 & 0x1FFFFFFFCLL;
          v41 = (v23 + 16);
          v28 = v6 - (v27 & 0xFFFFFFFC);
          v42 = &v24[v40];
          v29 = (v23 + v40 * 8);
          v43 = (v24 + 2);
          v44 = v27 & 0x1FFFFFFFCLL;
          do
          {
            v45 = *(v43 - 1);
            v46 = *v43;
            v44 -= 4;
            v43 += 2;
            *(v41 - 1) = v45;
            *v41 = v46;
            v41 += 2;
          }
          while ( v44 );
          v24 = v42;
          if ( v27 == (v27 & 0x1FFFFFFFCLL) )
            goto LABEL_49;
        }
      }
      else
      {
        v28 = v6;
        v29 = v23;
      }
      do
      {
        v47 = *v24++;
        --v28;
        *v29++ = v47;
      }
      while ( v28 > 0 );
LABEL_49:
      v24 = *(a1 + 120);
LABEL_50:
      if ( v24 )
      {
        ___ZdaPv(v24);
        v6 = *(a1 + 132);
      }
      *(a1 + 120) = v26;
      *(a1 + 128) = v21;
    }
  }
  v48 = *(a1 + 120);
  *(a1 + 132) = v6 + 1;
  *(v48 + 8LL * v6) = a2;
  *(a1 + 332) = *(a2 + 156);
  *(a1 + 341) = *(a2 + 160);
  v49 = *(a1 + 344);
  v50 = *(a2 + 144);
  *(a1 + 344) = v50;
  if ( v49 < 0 )
  {
    String::format(v52, "Got the first VisionUpdate with tick: %d", v51);
    String::~String(v52);
  }
  else if ( v50 != v49 + 1 )
  {
    *(a1 + 348) += v50 + ~v49;
  }
  return 1;
}
// 8F8A48: variable 'v51' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000090EC18) ----------------------------------------------------
__int64 __fastcall LogicBattleModeClient::getInitialRandomSeed(__int64 a1)
{
  return *(a1 + 88);
}

//----- (0000000000942B4C) ----------------------------------------------------
_QWORD *__fastcall LogicBattleModeClient::LogicBattleModeClient(__int64 a1)
{
  _DWORD *v1; // x20
  _QWORD *v3; // x21
  __int64 v4; // x21
  _QWORD *v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  _QWORD *result; // x0

  v1 = (a1 + 92);
  v3 = (a1 + 284);
  *a1 = 0u;
  *(a1 + 16) = 0u;
  LogicRandom::LogicRandom((a1 + 92));
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  LogicVector2::LogicVector2((a1 + 396));
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 232) = xmmword_B9A040;
  *(a1 + 88) = 0;
  *(a1 + 12) = 0;
  *(a1 + 176) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 96) = 0;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 216) = 0;
  *(a1 + 224) = 0;
  *(a1 + 208) = 0;
  *(a1 + 256) = 0;
  *(a1 + 80) = 0;
  *(a1 + 180) = 0;
  *(a1 + 200) = -1;
  *(a1 + 248) = -1;
  *(a1 + 264) = 0xFFFFFFFFLL;
  *(a1 + 272) = 0;
  *(a1 + 280) = 1;
  *v3 = 0;
  *(a1 + 292) = -1;
  *(a1 + 304) = 0;
  *(a1 + 312) = 0;
  *(a1 + 296) = 0;
  *(a1 + 320) = -1;
  *(a1 + 136) = 0;
  *(a1 + 328) = 0;
  *(a1 + 335) = 0;
  *(a1 + 344) = 0xFFFFFFFFLL;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  v3[14] = -1;
  *(a1 + 204) = 0;
  *(a1 + 412) = 0;
  *(a1 + 404) = 0;
  *(a1 + 424) = 0;
  *(a1 + 416) = 0;
  v4 = ___Znwm(0xB8u);
  LogicGameObjectManagerClient::LogicGameObjectManagerClient(v4);
  *(a1 + 40) = v4;
  *(a1 + 88) = 0;
  LogicRandom::setIteratedRandomSeed(v1, 0);
  v5 = ___Znwm(8u);
  LogicGameListener::LogicGameListener(v5);
  *(a1 + 112) = v5;
  *(a1 + 96) = v5;
  v6 = ___Znwm(0xB8u);
  LogicGameObjectManagerClient::LogicGameObjectManagerClient(v6);
  *(a1 + 48) = v6;
  v7 = ___Znwm(0xB8u);
  LogicGameObjectManagerClient::LogicGameObjectManagerClient(v7);
  *(a1 + 56) = v7;
  v8 = ___Znwm(0xB8u);
  LogicTileMap::LogicTileMap(v8);
  *(a1 + 256) = v8;
  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  *(a1 + 136) = result;
  return result;
}
// B9A040: using guessed type __int128 xmmword_B9A040;

//----- (00000000009C37FC) ----------------------------------------------------
void __fastcall LogicBattleModeClient::~LogicBattleModeClient(__int64 a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0

  v2 = *(a1 + 368);
  if ( v2 )
    ___ZdaPv(v2);
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  v3 = *(a1 + 352);
  if ( v3 )
    ___ZdaPv(v3);
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  v4 = *(a1 + 160);
  if ( v4 )
    ___ZdaPv(v4);
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  v5 = *(a1 + 144);
  if ( v5 )
    ___ZdaPv(v5);
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  v6 = *(a1 + 120);
  if ( v6 )
    ___ZdaPv(v6);
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  v7 = *(a1 + 16);
  if ( v7 )
    ___ZdaPv(v7);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  if ( *a1 )
    ___ZdaPv(*a1);
  *a1 = 0;
  *(a1 + 8) = 0;
}

//
// Group: BattleLogManager
// Total functions: 9
//

//----- (00000000001CE89C) ----------------------------------------------------
__int64 __fastcall BattleLogManager::getTimesPlayedTogether(__int64 a1, _DWORD *a2)
{
  __int64 PlayerAvatar; // x0
  __int64 Id; // x0
  __int64 v6; // x8
  _DWORD *v7; // x21
  __int64 v8; // x25
  unsigned int v9; // w22
  __int64 v10; // x23
  __int64 HumanPlayerById; // x0
  __int64 v12; // x24
  __int64 v13; // x0

  if ( *(a1 + 8)
    && (HomeMode::getInstance(),
        PlayerAvatar = HomeMode::getPlayerAvatar(),
        Id = LogicClientAvatar::getId(PlayerAvatar),
        v6 = *(a1 + 8),
        *(v6 + 12) >= 1) )
  {
    v7 = Id;
    v8 = 0;
    v9 = 0;
    do
    {
      v10 = ***(*(*v6 + 8 * v8) + 8LL);
      HumanPlayerById = BattleLogEntry::findHumanPlayerById(v10, a2);
      if ( HumanPlayerById )
      {
        v12 = HumanPlayerById;
        v13 = BattleLogEntry::findHumanPlayerById(v10, v7);
        if ( *(v10 + 16) || *(v12 + 16) == *(v13 + 16) )
          ++v9;
      }
      v6 = *(a1 + 8);
      ++v8;
    }
    while ( v8 < *(v6 + 12) );
  }
  else
  {
    return 0;
  }
  return v9;
}

//----- (000000000058F9D4) ----------------------------------------------------
__int64 __fastcall BattleLogManager::onMessage(__int64 result, __int64 a2)
{
  __int64 *v2; // x11
  __int64 v3; // x8
  __int64 v4; // x11
  __int64 v5; // x12
  __int64 **v6; // x14
  __int64 v7; // x13
  __int64 *v8; // x14
  __int64 v9; // x15
  int v10; // w8

  v2 = *(result + 8);
  if ( v2 )
  {
    v3 = *(v2 + 3);
    if ( v3 >= 1 )
    {
      v4 = *v2;
      v5 = 0;
      while ( 1 )
      {
        v6 = *(*(v4 + 8 * v5) + 8LL);
        if ( v6 )
        {
          v7 = *(v6 + 3);
          if ( v7 >= 1 )
            break;
        }
LABEL_4:
        if ( ++v5 == v3 )
          return result;
      }
      v8 = *v6;
      while ( 1 )
      {
        v9 = *v8;
        if ( *(*v8 + 48) == *(a2 + 136) && *(v9 + 56) == *(a2 + 144) )
          break;
        --v7;
        ++v8;
        if ( !v7 )
          goto LABEL_4;
      }
      v10 = *(a2 + 132);
      *(v9 + 40) = v10;
      *(v9 + 68) = v10 >= 0;
      ++*(result + 4);
    }
  }
  return result;
}

//----- (00000000005DA6F0) ----------------------------------------------------
__int64 __fastcall BattleLogManager::findEntryByBattleUUId(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // x9
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 **v7; // x12
  __int64 v8; // x11
  __int64 *v9; // x12
  __int64 result; // x0

  v3 = *(a1 + 8);
  if ( !v3 )
    return 0;
  v4 = *(v3 + 3);
  if ( v4 < 1 )
    return 0;
  v5 = *v3;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(*(v5 + 8 * v6) + 8LL);
    if ( v7 )
    {
      v8 = *(v7 + 3);
      if ( v8 >= 1 )
        break;
    }
LABEL_4:
    if ( ++v6 >= v4 )
      return 0;
  }
  v9 = *v7;
  while ( 1 )
  {
    result = *v9;
    if ( *(*v9 + 48) == a2 && *(result + 56) == a3 )
      return result;
    --v8;
    ++v9;
    if ( !v8 )
      goto LABEL_4;
  }
}

//----- (000000000060C03C) ----------------------------------------------------
void BattleLogManager::destructInstance()
{
  void *v0; // x19

  v0 = BattleLogManager::sm_pInstance;
  if ( BattleLogManager::sm_pInstance )
  {
    BattleLogManager::destructEntries(BattleLogManager::sm_pInstance);
    ___ZdlPv(v0);
  }
  BattleLogManager::sm_pInstance = 0;
}
// 11F68B8: using guessed type __int64 BattleLogManager::sm_pInstance;

//----- (0000000000638650) ----------------------------------------------------
void __fastcall BattleLogManager::onMessage(__int64 a1, __int64 a2)
{
  __int64 v2; // x28
  _QWORD *v4; // x0
  int *v5; // x26
  int v6; // w8
  int v7; // w24
  __int64 *v8; // x8
  _QWORD *v9; // x0
  __int64 v10; // x20
  __int64 v11; // x19
  _QWORD *v12; // x0
  __int64 v13; // x8
  __int64 v14; // x16
  __int64 v15; // x21
  __int64 v16; // x22
  __int64 v17; // x10
  int v18; // w25
  int v19; // w9
  int v20; // w27
  __int64 v21; // x0
  __int64 v22; // x19
  unsigned __int64 v23; // x0
  __int64 *v24; // x8
  __int64 v25; // x9
  unsigned __int64 v26; // x23
  __int64 v27; // x11
  int v28; // w9
  _QWORD *v29; // x10
  __int64 v30; // x9
  bool v31; // cc
  __int64 v32; // x10
  _OWORD *v33; // x14
  __int64 *v34; // x13
  __int128 *v35; // x8
  __int64 v36; // x15
  __int128 v37; // q0
  __int128 v38; // q1
  __int64 v39; // t1
  __int64 *v40; // x8
  __int64 v41; // x27
  __int64 *v42; // x23
  int v43; // w19
  int v44; // w20
  __int64 v45; // x0
  unsigned __int64 v46; // x0
  __int64 *v47; // x8
  __int64 v48; // x9
  unsigned __int64 v49; // x22
  __int64 v50; // x11
  int v51; // w9
  _QWORD *v52; // x10
  int *v53; // x21
  __int64 v54; // x28
  char v55; // w8
  _DWORD *v56; // x22
  __int64 v57; // x21
  __int64 v58; // x9
  __int64 v59; // x10
  int v60; // w9
  _QWORD *v61; // x0
  __int64 v62; // x27
  int v63; // w8
  unsigned __int64 v64; // x10
  _QWORD *v65; // x9
  _OWORD *v66; // x12
  __int64 v67; // x13
  __int128 v68; // q1
  _QWORD *v69; // x9
  __int64 v70; // x25
  int v71; // w19
  int v72; // w26
  __int64 v73; // x0
  unsigned __int64 v74; // x0
  __int64 *v75; // x8
  __int64 v76; // x9
  unsigned __int64 v77; // x23
  __int64 v78; // x11
  int v79; // w9
  _QWORD *v80; // x10
  __int64 v81; // x9
  __int64 v82; // x10
  _OWORD *v83; // x14
  __int64 *v84; // x13
  __int128 *v85; // x8
  __int64 v86; // x15
  __int128 v87; // q0
  __int128 v88; // q1
  __int64 v89; // t1
  __int64 j; // x8
  _QWORD *v91; // x9
  __int64 *v92; // x23
  int v93; // w20
  int v94; // w19
  __int64 v95; // x0
  unsigned __int64 v96; // x0
  __int64 *v97; // x8
  __int64 v98; // x9
  unsigned __int64 v99; // x22
  __int64 v100; // x11
  int v101; // w9
  _QWORD *v102; // x10
  __int64 v103; // x9
  __int64 v104; // x10
  _OWORD *v105; // x14
  __int64 *v106; // x13
  __int128 *v107; // x8
  __int64 v108; // x15
  __int128 v109; // q0
  __int128 v110; // q1
  __int64 v111; // t1
  __int64 v112; // x9
  __int64 v113; // x10
  _OWORD *v114; // x14
  __int64 *v115; // x13
  __int128 *v116; // x8
  __int64 v117; // x15
  __int128 v118; // q0
  __int128 v119; // q1
  __int64 v120; // t1
  __int64 i; // x8
  _QWORD *v122; // x9
  _OWORD *v123; // x0
  int v124; // w10
  int v125; // w9
  unsigned int v126; // w11
  unsigned __int64 v127; // x13
  int v128; // w12
  char *v129; // x14
  __int64 v130; // x16
  _OWORD *v131; // x17
  __int128 v132; // q1
  _QWORD *v133; // x13
  __int64 v134; // [xsp+8h] [xbp-78h]
  int *v135; // [xsp+10h] [xbp-70h]
  __int64 v136; // [xsp+18h] [xbp-68h]
  __int64 v137; // [xsp+28h] [xbp-58h]

  v2 = a2;
  ++*(a1 + 4);
  if ( *(a2 + 132) )
  {
    BattleLogManager::destructEntries(a1);
    v4 = ___Znwm(0x10u);
    *v4 = 0;
    v4[1] = 0;
    *(a1 + 8) = v4;
  }
  else if ( !*(a1 + 8) )
  {
    return;
  }
  v5 = *(v2 + 136);
  *(v2 + 136) = 0;
  v6 = v5[3];
  if ( v6 >= 1 )
  {
    v7 = 0;
    v137 = a1;
    v134 = v2;
    v135 = v5;
    do
    {
      v9 = ___Znwm(0x10u);
      *v9 = 0;
      v10 = v9;
      v11 = *(*v5 + 8LL * v7);
      v12 = ___Znam(40);
      *v10 = v12;
      *(v10 + 8) = 0x100000005LL;
      *v12 = v11;
      v13 = *(v11 + 152);
      v14 = v11;
      if ( v13 )
      {
        v15 = v7 + 1LL;
        if ( v15 < v5[3] )
        {
          v16 = *(*v5 + 8 * v15);
          v17 = *(v16 + 152);
          if ( v17 )
          {
            v18 = 5;
            v19 = 1;
            while ( 1 )
            {
              if ( *(v13 + 8) != *(v17 + 8) || *(v13 + 16) != *(v17 + 16) )
                goto LABEL_42;
              if ( v19 != v18 )
              {
                v20 = v18;
                goto LABEL_40;
              }
              v20 = 2 * v18 ? 2 * v18 : 5;
              if ( v18 < v20 )
                break;
              v20 = v18;
LABEL_39:
              v19 = v18;
LABEL_40:
              v40 = *v10;
              *(v10 + 12) = v19 + 1;
              ++v15;
              v40[v19] = v16;
              ++v7;
              if ( v15 < v5[3] )
              {
                ++v19;
                v18 = v20;
                v16 = *(*v5 + 8 * v15);
                v13 = *(v14 + 152);
                v17 = *(v16 + 152);
                if ( v17 )
                  continue;
              }
              goto LABEL_42;
            }
            if ( v20 >> 61 )
              v21 = -1;
            else
              v21 = 8LL * v20;
            v22 = v14;
            v23 = ___Znam(v21);
            v24 = *v10;
            v25 = (v18 - 1);
            v26 = v23;
            if ( v18 < 1 )
            {
              v14 = v22;
              if ( v24 )
                goto LABEL_37;
            }
            else
            {
              v27 = v25 + 1;
              if ( (v25 + 1) < 4 )
              {
                v28 = v18;
                v29 = v23;
                v14 = v22;
                goto LABEL_35;
              }
              v30 = v25;
              v14 = v22;
              if ( v23 < &v24[v30 + 1] )
              {
                v31 = v23 + v30 * 8 + 8 > v24;
                v28 = v18;
                v29 = v23;
                if ( v31 )
                  goto LABEL_155;
              }
              v32 = v27 & 0x1FFFFFFFCLL;
              v33 = (v23 + 16);
              v28 = v18 - (v27 & 0xFFFFFFFC);
              v34 = &v24[v32];
              v29 = (v23 + v32 * 8);
              v35 = (v24 + 2);
              v36 = v27 & 0x1FFFFFFFCLL;
              do
              {
                v37 = *(v35 - 1);
                v38 = *v35;
                v36 -= 4;
                v35 += 2;
                *(v33 - 1) = v37;
                *v33 = v38;
                v33 += 2;
              }
              while ( v36 );
              v24 = v34;
              if ( v27 != (v27 & 0x1FFFFFFFCLL) )
              {
LABEL_155:
                do
                {
LABEL_35:
                  v39 = *v24++;
                  --v28;
                  *v29++ = v39;
                }
                while ( v28 > 0 );
              }
              v24 = *v10;
              if ( *v10 )
              {
LABEL_37:
                ___ZdaPv(v24);
                v18 = *(v10 + 12);
                v14 = v22;
              }
            }
            *v10 = v26;
            *(v10 + 8) = v20;
            goto LABEL_39;
          }
        }
      }
LABEL_42:
      v41 = *(v137 + 8);
      if ( *(v2 + 132) )
      {
        v42 = ___Znwm(0x10u);
        *v42 = 0;
        v42[1] = v10;
        *v42 = xTimer::getNativeTime();
        v43 = *(v41 + 12);
        if ( v43 == *(v41 + 8) )
        {
          v44 = 2 * v43 ? 2 * v43 : 5;
          if ( v43 < v44 )
          {
            if ( v44 >> 61 )
              v45 = -1;
            else
              v45 = 8LL * v44;
            v46 = ___Znam(v45);
            v47 = *v41;
            v48 = (v43 - 1);
            v49 = v46;
            if ( v43 >= 1 )
            {
              v50 = v48 + 1;
              if ( (v48 + 1) < 4 )
              {
                v51 = v43;
                v52 = v46;
                goto LABEL_118;
              }
              v103 = v48;
              if ( v46 < &v47[v103 + 1] )
              {
                v31 = v46 + v103 * 8 + 8 > v47;
                v51 = v43;
                v52 = v46;
                if ( v31 )
                  goto LABEL_156;
              }
              v104 = v50 & 0x1FFFFFFFCLL;
              v105 = (v46 + 16);
              v51 = v43 - (v50 & 0xFFFFFFFC);
              v106 = &v47[v104];
              v52 = (v46 + v104 * 8);
              v107 = (v47 + 2);
              v108 = v50 & 0x1FFFFFFFCLL;
              do
              {
                v109 = *(v107 - 1);
                v110 = *v107;
                v108 -= 4;
                v107 += 2;
                *(v105 - 1) = v109;
                *v105 = v110;
                v105 += 2;
              }
              while ( v108 );
              v47 = v106;
              if ( v50 != (v50 & 0x1FFFFFFFCLL) )
              {
LABEL_156:
                do
                {
LABEL_118:
                  v111 = *v47++;
                  --v51;
                  *v52++ = v111;
                }
                while ( v51 > 0 );
              }
              v47 = *v41;
            }
            if ( v47 )
            {
              ___ZdaPv(v47);
              v43 = *(v41 + 12);
            }
            *v41 = v49;
            *(v41 + 8) = v44;
          }
        }
        v8 = *v41;
        *(v41 + 12) = v43 + 1;
        v8[v43] = v42;
        goto LABEL_8;
      }
      v53 = (v41 + 12);
      if ( *(v41 + 12) < 1 )
      {
LABEL_102:
        v92 = ___Znwm(0x10u);
        *v92 = 0;
        v92[1] = v10;
        *v92 = xTimer::getNativeTime();
        v93 = *(v41 + 12);
        if ( v93 == *(v41 + 8) )
        {
          v94 = 2 * v93 ? 2 * v93 : 5;
          if ( v93 < v94 )
          {
            if ( v94 >> 61 )
              v95 = -1;
            else
              v95 = 8LL * v94;
            v96 = ___Znam(v95);
            v97 = *v41;
            v98 = (v93 - 1);
            v99 = v96;
            if ( v93 >= 1 )
            {
              v100 = v98 + 1;
              if ( (v98 + 1) < 4 )
              {
                v101 = v93;
                v102 = v96;
                goto LABEL_127;
              }
              v112 = v98;
              if ( v96 < &v97[v112 + 1] )
              {
                v31 = v96 + v112 * 8 + 8 > v97;
                v101 = v93;
                v102 = v96;
                if ( v31 )
                  goto LABEL_157;
              }
              v113 = v100 & 0x1FFFFFFFCLL;
              v114 = (v96 + 16);
              v101 = v93 - (v100 & 0xFFFFFFFC);
              v115 = &v97[v113];
              v102 = (v96 + v113 * 8);
              v116 = (v97 + 2);
              v117 = v100 & 0x1FFFFFFFCLL;
              do
              {
                v118 = *(v116 - 1);
                v119 = *v116;
                v117 -= 4;
                v116 += 2;
                *(v114 - 1) = v118;
                *v114 = v119;
                v114 += 2;
              }
              while ( v117 );
              v97 = v115;
              if ( v100 != (v100 & 0x1FFFFFFFCLL) )
              {
LABEL_157:
                do
                {
LABEL_127:
                  v120 = *v97++;
                  --v101;
                  *v102++ = v120;
                }
                while ( v101 > 0 );
              }
              v97 = *v41;
            }
            if ( v97 )
            {
              ___ZdaPv(v97);
              v93 = *v53;
            }
            *v41 = v99;
            *(v41 + 8) = v94;
          }
        }
        if ( v93 >= 1 )
        {
          for ( i = v93; i > 0; --i )
          {
            v122 = (*v41 + 8 * i);
            *v122 = *(v122 - 1);
          }
        }
        **v41 = v92;
        *v53 = v93 + 1;
        goto LABEL_8;
      }
      v54 = 0;
      v55 = 0;
      v56 = v10;
      v136 = v14;
      while ( 2 )
      {
        v57 = *(*v41 + 8 * v54);
        v58 = *(***(v57 + 8) + 152LL);
        if ( !v58 )
          goto LABEL_57;
        v59 = *(v14 + 152);
        if ( !v59 || *(v58 + 8) != *(v59 + 8) || *(v58 + 16) != *(v59 + 16) )
          goto LABEL_57;
        while ( 1 )
        {
          v60 = v56[3];
          v61 = *v56;
          if ( !v60 )
            break;
          v62 = *v61;
          v63 = v60 - 1;
          v56[3] = v60 - 1;
          if ( v60 - 1 >= 1 )
          {
            v64 = (v60 - 2) + 1LL;
            if ( v64 >= 4 )
            {
              v63 -= (v60 - 1) & 0xFFFFFFFC;
              v65 = &v61[v64 & 0x1FFFFFFFCLL];
              v66 = v61 + 2;
              v67 = v64 & 0x1FFFFFFFCLL;
              do
              {
                v68 = *(v66 + 8);
                v67 -= 4;
                *(v66 - 1) = *(v66 - 8);
                *v66 = v68;
                v66 += 2;
              }
              while ( v67 );
              if ( v64 == (v64 & 0x1FFFFFFFCLL) )
                goto LABEL_73;
            }
            else
            {
              v65 = v61;
            }
            v69 = v65 + 1;
            do
            {
              --v63;
              *(v69 - 1) = *v69;
              ++v69;
            }
            while ( v63 > 0 );
          }
LABEL_73:
          v70 = *(v57 + 8);
          v71 = *(v70 + 12);
          if ( v71 != *(v70 + 8) )
            goto LABEL_94;
          v72 = 2 * v71 ? 2 * v71 : 5;
          if ( v71 >= v72 )
            goto LABEL_94;
          if ( v72 >> 61 )
            v73 = -1;
          else
            v73 = 8LL * v72;
          v74 = ___Znam(v73);
          v75 = *v70;
          v76 = (v71 - 1);
          v77 = v74;
          if ( v71 >= 1 )
          {
            v78 = v76 + 1;
            if ( (v76 + 1) < 4 )
            {
              v79 = v71;
              v80 = v74;
              goto LABEL_89;
            }
            v81 = v76;
            if ( v74 < &v75[v81 + 1] )
            {
              v31 = v74 + v81 * 8 + 8 > v75;
              v79 = v71;
              v80 = v74;
              if ( v31 )
                goto LABEL_158;
            }
            v82 = v78 & 0x1FFFFFFFCLL;
            v83 = (v74 + 16);
            v79 = v71 - (v78 & 0xFFFFFFFC);
            v84 = &v75[v82];
            v80 = (v74 + v82 * 8);
            v85 = (v75 + 2);
            v86 = v78 & 0x1FFFFFFFCLL;
            do
            {
              v87 = *(v85 - 1);
              v88 = *v85;
              v86 -= 4;
              v85 += 2;
              *(v83 - 1) = v87;
              *v83 = v88;
              v83 += 2;
            }
            while ( v86 );
            v75 = v84;
            if ( v78 != (v78 & 0x1FFFFFFFCLL) )
            {
LABEL_158:
              do
              {
LABEL_89:
                v89 = *v75++;
                --v79;
                *v80++ = v89;
              }
              while ( v79 > 0 );
            }
            v75 = *v70;
          }
          if ( v75 )
          {
            ___ZdaPv(v75);
            v71 = *(v70 + 12);
          }
          *v70 = v77;
          *(v70 + 8) = v72;
LABEL_94:
          if ( v71 >= 1 )
          {
            for ( j = v71; j > 0; --j )
            {
              v91 = (*v70 + 8 * j);
              *v91 = *(v91 - 1);
            }
          }
          **v70 = v62;
          *(v70 + 12) = v71 + 1;
        }
        if ( v61 )
          ___ZdaPv(v61);
        ___ZdlPv(v10);
        v14 = v136;
        v10 = 0;
        v56 = 0;
        v41 = *(v137 + 8);
        v55 = 1;
LABEL_57:
        if ( ++v54 < *(v41 + 12) )
          continue;
        break;
      }
      v2 = v134;
      v5 = v135;
      if ( (v55 & 1) == 0 )
      {
        v53 = (v41 + 12);
        goto LABEL_102;
      }
LABEL_8:
      v6 = v5[3];
      ++v7;
    }
    while ( v7 < v6 );
  }
  v123 = *v5;
  if ( !v6 )
    goto LABEL_150;
  v124 = v6 - 2;
  v125 = 0;
  v126 = v6 - 2;
  do
  {
    if ( --v6 >= 1 )
    {
      v127 = (v124 - v125) + 1LL;
      if ( v127 >= 4 )
      {
        v128 = v6 - (v127 & 0xFFFFFFFC);
        v129 = v123 + 8 * (v127 & 0x1FFFFFFFCLL);
        v130 = (v126 + 1LL) & 0x1FFFFFFFCLL;
        v131 = v123 + 1;
        do
        {
          v132 = *(v131 + 8);
          v130 -= 4;
          *(v131 - 1) = *(v131 - 8);
          *v131 = v132;
          v131 += 2;
        }
        while ( v130 );
        if ( v127 == (v127 & 0x1FFFFFFFCLL) )
          goto LABEL_138;
      }
      else
      {
        v128 = v6;
        v129 = v123;
      }
      v133 = v129 + 8;
      do
      {
        --v128;
        *(v133 - 1) = *v133;
        ++v133;
      }
      while ( v128 > 0 );
LABEL_138:
      v123 = *v5;
    }
    ++v125;
    --v126;
  }
  while ( v6 );
  v5[3] = 0;
LABEL_150:
  if ( v123 )
    ___ZdaPv(v123);
  ___ZdlPv(v5);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006741E8) ----------------------------------------------------
void __fastcall BattleLogManager::destructEntries(__int64 a1)
{
  _QWORD ***v1; // x21
  int v2; // w9
  char *v4; // x12
  int v5; // w8
  _QWORD *v6; // x20
  unsigned __int64 v7; // x10
  char *v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9

  v1 = *(a1 + 8);
  if ( !v1 )
    return;
  v2 = *(v1 + 3);
  if ( !v2 )
  {
LABEL_16:
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
    goto LABEL_19;
  }
  do
  {
    v4 = *v1;
    v5 = v2 - 1;
    v6 = **v1;
    *(v1 + 3) = v2 - 1;
    if ( v2 - 1 < 1 )
      goto LABEL_13;
    v7 = (v2 - 2) + 1LL;
    if ( v7 < 4 )
    {
      v8 = v4;
LABEL_11:
      v12 = v8 + 8;
      do
      {
        --v5;
        *(v12 - 1) = *v12;
        ++v12;
      }
      while ( v5 > 0 );
      goto LABEL_13;
    }
    v5 -= (v2 - 1) & 0xFFFFFFFC;
    v8 = &v4[8 * (v7 & 0x1FFFFFFFCLL)];
    v9 = v4 + 16;
    v10 = v7 & 0x1FFFFFFFCLL;
    do
    {
      v11 = *(v9 + 8);
      v10 -= 4;
      *(v9 - 1) = *(v9 - 8);
      *v9 = v11;
      v9 += 2;
    }
    while ( v10 );
    if ( v7 != (v7 & 0x1FFFFFFFCLL) )
      goto LABEL_11;
LABEL_13:
    if ( v6 )
    {
      BattleLogEntryWrapper::~BattleLogEntryWrapper(v6);
      ___ZdlPv(v6);
    }
    v1 = *(a1 + 8);
    v2 = *(v1 + 3);
  }
  while ( v2 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  *(a1 + 8) = 0;
}

//----- (000000000071313C) ----------------------------------------------------
// Alternative name is '_ZN16BattleLogManagerD1Ev'
void __fastcall BattleLogManager::~BattleLogManager(__int64 a1)
{
  BattleLogManager::destructEntries(a1);
  *a1 = 0;
  *(a1 + 4) = 0;
  *(a1 + 8) = 0;
}

//----- (0000000000748040) ----------------------------------------------------
// Alternative name is '_ZN16BattleLogManagerC1Ev'
__int64 __fastcall BattleLogManager::BattleLogManager(__int64 result)
{
  *result = 0;
  *(result + 4) = 0;
  *(result + 8) = 0;
  return result;
}

//----- (000000000096176C) ----------------------------------------------------
_BYTE *__fastcall BattleLogManager::requestData(
        _BYTE *result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 v39; // x19
  _QWORD *v40; // x20
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7

  if ( !*result )
  {
    *result = 1;
    v39 = MessageManager::sm_pInstance;
    v40 = ___Znwm(0x88u);
    GetBattleLogMessage::GetBattleLogMessage(v40);
    return MessageManager::sendMessage(
             v39,
             v40,
             v41,
             v42,
             v43,
             v44,
             v45,
             v46,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30,
             a31,
             a32,
             a33,
             a34,
             a35,
             a36,
             a37,
             a38,
             a39);
  }
  return result;
}
// 9617BC: variable 'v41' is possibly undefined
// 9617BC: variable 'v42' is possibly undefined
// 9617BC: variable 'v43' is possibly undefined
// 9617BC: variable 'v44' is possibly undefined
// 9617BC: variable 'v45' is possibly undefined
// 9617BC: variable 'v46' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//
// Group: QuestListHandler
// Total functions: 9
//

//----- (0000000000270464) ----------------------------------------------------
// Alternative name is '_ZN16QuestListHandlerC1EP14BattleEndPopup'
void __fastcall QuestListHandler::QuestListHandler(_QWORD *a1, __int64 a2)
{
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 v5; // x25
  unsigned __int64 v6; // x26
  char *v7; // x27
  unsigned int v8; // w23
  __int64 v9; // x21
  __int64 v10; // x8
  int v11; // w28
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  char *v14; // x22
  __int64 v15; // x8
  __int64 v16; // x10
  int v17; // w8
  __int64 *v18; // x9
  _QWORD *v19; // x11
  __int64 v20; // t1
  __int64 v21; // x11
  _OWORD *v22; // x13
  __int64 v23; // x14
  __int128 *v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // x0
  __int64 v28; // x9
  __int64 v29; // x21
  __int64 v30; // x20
  int v31; // w28
  char *v32; // x24
  __int64 v33; // x24
  int v34; // w8
  __int64 MatchingMidSeasonRewardBefore; // x25
  __int64 v36; // x0
  __int64 v37; // x23
  int v38; // w25
  __int64 v39; // x0
  unsigned __int64 v40; // x0
  unsigned __int64 v41; // x8
  __int64 v42; // x9
  int v43; // w9
  __int64 *v44; // x10
  _QWORD *v45; // x11
  __int64 v46; // t1
  __int64 v47; // x11
  _OWORD *v48; // x13
  __int64 v49; // x14
  __int128 *v50; // x15
  __int128 v51; // q0
  __int128 v52; // q1
  _QWORD *v53; // x21
  __int64 v54; // x0
  __int64 v55; // x22
  __int64 v56; // x23
  __int64 v57; // x8
  __int64 v58; // x25
  _DWORD *v59; // x8
  int v60; // w21
  __int64 v61; // x0
  __int64 v62; // x26
  __int64 v63; // x28
  __int64 v64; // x20
  __int64 v65; // x9
  _DWORD *v66; // x8
  __int64 v67; // x0
  int v68; // w24
  __int64 v69; // x0
  unsigned __int64 v70; // x0
  __int64 *v71; // x8
  __int64 v72; // x9
  unsigned __int64 v73; // x21
  __int64 v74; // x11
  int v75; // w9
  _QWORD *v76; // x10
  __int64 v77; // x9
  bool v78; // cc
  __int64 v79; // x10
  _OWORD *v80; // x14
  __int64 *v81; // x13
  __int128 *v82; // x8
  __int64 v83; // x15
  __int128 v84; // q0
  __int128 v85; // q1
  __int64 v86; // t1
  __int64 v87; // x9
  _QWORD *v88; // x10
  __int64 v89; // [xsp+8h] [xbp-98h]
  __int64 v90; // [xsp+10h] [xbp-90h]
  int v91; // [xsp+18h] [xbp-88h]
  int v92; // [xsp+20h] [xbp-80h]
  char *v93; // [xsp+28h] [xbp-78h]
  int v94; // [xsp+34h] [xbp-6Ch]
  _QWORD v95[3]; // [xsp+38h] [xbp-68h] BYREF

  v95[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = a2;
  a1[1] = 0;
  v3 = *(a2 + 440);
  v4 = *(v3 + 288);
  if ( !v4 || *(v4 + 12) < 1 )
  {
    LODWORD(v5) = 0;
    v94 = 0;
    v93 = 0;
    v6 = 0;
    v7 = 0;
    v27 = *(v3 + 296);
    if ( !v27 )
      goto LABEL_61;
    goto LABEL_27;
  }
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = -1;
  v93 = 0;
  v94 = 0;
  do
  {
    v9 = ___Znwm(0x30u);
    v10 = *(*v4 + 8 * v5);
    *(v9 + 16) = 0u;
    *(v9 + 32) = 0u;
    *v9 = off_D53408;
    *(v9 + 8) = v10;
    if ( v5 != v94 )
      goto LABEL_5;
    v11 = v5 ? 2 * v5 : 5;
    if ( v5 >= v11 )
      goto LABEL_5;
    if ( v11 >> 61 )
      v12 = -1;
    else
      v12 = 8LL * v11;
    v13 = ___Znam(v12);
    v14 = v13;
    if ( v5 )
    {
      v15 = (v5 - 1);
      v16 = v15 + 1;
      if ( (v15 + 1) >= 4 && (v13 >= &v7[8 * v15 + 8] || v6 >= v13 + 8 * v15 + 8) )
      {
        v21 = 8 * (v16 & 0x1FFFFFFFCLL);
        v22 = (v13 + 16);
        v17 = v5 - (v16 & 0xFFFFFFFC);
        v23 = (v8 + 1LL) & 0x1FFFFFFFCLL;
        v18 = &v7[v21];
        v19 = (v13 + v21);
        v24 = (v7 + 16);
        do
        {
          v25 = *(v24 - 1);
          v26 = *v24;
          v23 -= 4;
          v24 += 2;
          *(v22 - 1) = v25;
          *v22 = v26;
          v22 += 2;
        }
        while ( v23 );
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_20;
      }
      else
      {
        v17 = v5;
        v18 = v7;
        v19 = v13;
      }
      do
      {
        v20 = *v18++;
        --v17;
        *v19++ = v20;
      }
      while ( v17 > 0 );
    }
LABEL_20:
    if ( v7 )
      ___ZdaPv(v93);
    v6 = v14;
    v7 = v14;
    v94 = v11;
    v93 = v14;
LABEL_5:
    *&v7[8 * v5++] = v9;
    ++v8;
  }
  while ( v5 < *(v4 + 12) );
  v27 = *(*(*a1 + 440LL) + 296LL);
  if ( v27 )
  {
LABEL_27:
    v28 = *(v27 + 64);
    if ( !v28 || *(v28 + 12) < 1 )
      goto LABEL_61;
    v29 = v5;
    v30 = 0;
    v31 = v5 - 1;
    v90 = v27;
    v91 = v5 - 1;
    v89 = *(v27 + 64);
    while ( 1 )
    {
      v33 = *(*v28 + 8 * v30);
      if ( v91 + v30 >= 0 )
        v34 = 0;
      else
        v34 = v91 + v30;
      v92 = v34;
      MatchingMidSeasonRewardBefore = LogicRankedMatchRoundState::findMatchingMidSeasonRewardBefore(
                                        v27,
                                        *(*v28 + 8 * v30));
      if ( !MatchingMidSeasonRewardBefore )
      {
        String::format(v95, "No reward before found");
        Debugger::warning();
        String::~String(v95);
      }
      v36 = ___Znwm(0x30u);
      *v36 = off_D53408;
      v37 = v36;
      *(v36 + 8) = 0u;
      *(v36 + 24) = 0u;
      *(v36 + 40) = 0;
      *(v36 + 16) = v33;
      *(v36 + 24) = MatchingMidSeasonRewardBefore;
      if ( v29 == v94 )
      {
        v38 = v29 ? 2 * v29 : 5;
        if ( v29 < v38 )
          break;
      }
      v32 = v6;
LABEL_31:
      v28 = v89;
      v27 = v90;
      *&v7[8 * v29] = v37;
      ++v30;
      ++v29;
      ++v31;
      v6 = v32;
      if ( v30 >= *(v89 + 12) )
      {
        LODWORD(v5) = v29;
        goto LABEL_61;
      }
    }
    if ( v38 >> 61 )
      v39 = -1;
    else
      v39 = 8LL * v38;
    v40 = ___Znam(v39);
    v32 = v40;
    if ( v29 )
    {
      v41 = (v91 + v30 - v92) + 1LL;
      if ( v41 >= 4
        && ((v42 = v91 + v30 - ((v91 + v30) & ((v91 + v30) >> 31)), v40 >= &v7[8 * v42 + 8]) || v6 >= v40 + 8 * v42 + 8) )
      {
        v47 = 8 * (v41 & 0x1FFFFFFFCLL);
        v48 = (v40 + 16);
        v43 = v29 - (v41 & 0xFFFFFFFC);
        v44 = &v7[v47];
        v45 = (v40 + v47);
        v49 = ((v31 - v92) + 1LL) & 0x1FFFFFFFCLL;
        v50 = (v7 + 16);
        do
        {
          v51 = *(v50 - 1);
          v52 = *v50;
          v49 -= 4;
          v50 += 2;
          *(v48 - 1) = v51;
          *v48 = v52;
          v48 += 2;
        }
        while ( v49 );
        if ( v41 == (v41 & 0x1FFFFFFFCLL) )
          goto LABEL_51;
      }
      else
      {
        v43 = v29;
        v44 = v7;
        v45 = v40;
      }
      do
      {
        v46 = *v44++;
        --v43;
        *v45++ = v46;
      }
      while ( v43 > 0 );
    }
LABEL_51:
    if ( v7 )
      ___ZdaPv(v93);
    v7 = v32;
    v94 = v38;
    v93 = v32;
    goto LABEL_31;
  }
LABEL_61:
  v53 = ___Znwm(0x10u);
  *v53 = 0;
  v53[1] = 0;
  *(v53 + 2) = v5;
  if ( v5 >> 61 )
    v54 = -1;
  else
    v54 = 8LL * v5;
  *v53 = ___Znam(v54);
  a1[1] = v53;
  if ( v5 >= 1 )
  {
    v55 = 0;
    v56 = v5;
    while ( 2 )
    {
      v58 = *&v7[8 * v55];
      v59 = *(v58 + 8);
      if ( v59 )
      {
        if ( v59[15] + v59[3] >= v59[4] )
          v60 = 110;
        else
          v60 = 10;
      }
      else
      {
        v61 = *(v58 + 16);
        if ( v61 )
        {
          if ( (LogicPlayerRewardData::hasMetCondition(v61) & 1) != 0 )
            v60 = 120;
          else
            v60 = 20;
        }
        else
        {
          v60 = 0;
        }
      }
      v62 = a1[1];
      LODWORD(v63) = *(v62 + 12);
      if ( v63 >= 1 )
      {
        v64 = 0;
        while ( 1 )
        {
          v65 = *&v7[8 * v64];
          v66 = *(v65 + 8);
          if ( v66 )
          {
            if ( v66[15] + v66[3] >= v66[4] )
            {
              if ( v60 < 110 )
                goto LABEL_94;
            }
            else if ( v60 < 10 )
            {
              goto LABEL_94;
            }
          }
          else
          {
            v67 = *(v65 + 16);
            if ( v67 )
            {
              if ( (LogicPlayerRewardData::hasMetCondition(v67) & 1) != 0 )
              {
                if ( v60 < 120 )
                  goto LABEL_94;
              }
              else if ( v60 < 20 )
              {
LABEL_94:
                v62 = a1[1];
                LODWORD(v63) = *(v62 + 12);
                goto LABEL_95;
              }
            }
          }
          v62 = a1[1];
          ++v64;
          v63 = *(v62 + 12);
          if ( v64 >= v63 )
            goto LABEL_95;
        }
      }
      LODWORD(v64) = 0;
LABEL_95:
      if ( v63 != *(v62 + 8) )
        goto LABEL_116;
      v68 = 2 * v63 ? 2 * v63 : 5;
      if ( v63 >= v68 )
        goto LABEL_116;
      if ( v68 >> 61 )
        v69 = -1;
      else
        v69 = 8LL * v68;
      v70 = ___Znam(v69);
      v71 = *v62;
      v72 = (v63 - 1);
      v73 = v70;
      if ( v63 >= 1 )
      {
        v74 = v72 + 1;
        if ( (v72 + 1) < 4 )
        {
          v75 = v63;
          v76 = v70;
          goto LABEL_111;
        }
        v77 = v72;
        if ( v70 < &v71[v77 + 1] )
        {
          v78 = v70 + v77 * 8 + 8 > v71;
          v75 = v63;
          v76 = v70;
          if ( v78 )
            goto LABEL_124;
        }
        v79 = v74 & 0x1FFFFFFFCLL;
        v80 = (v70 + 16);
        v75 = v63 - (v74 & 0xFFFFFFFC);
        v81 = &v71[v79];
        v76 = (v70 + v79 * 8);
        v82 = (v71 + 2);
        v83 = v74 & 0x1FFFFFFFCLL;
        do
        {
          v84 = *(v82 - 1);
          v85 = *v82;
          v83 -= 4;
          v82 += 2;
          *(v80 - 1) = v84;
          *v80 = v85;
          v80 += 2;
        }
        while ( v83 );
        v71 = v81;
        if ( v74 != (v74 & 0x1FFFFFFFCLL) )
        {
LABEL_124:
          do
          {
LABEL_111:
            v86 = *v71++;
            --v75;
            *v76++ = v86;
          }
          while ( v75 > 0 );
        }
        v71 = *v62;
      }
      if ( v71 )
      {
        ___ZdaPv(v71);
        LODWORD(v63) = *(v62 + 12);
      }
      *v62 = v73;
      *(v62 + 8) = v68;
LABEL_116:
      if ( v63 <= v64 )
      {
        v57 = v64;
      }
      else
      {
        v87 = v63;
        v57 = v64;
        do
        {
          v88 = (*v62 + 8 * v87--);
          *v88 = *(v88 - 1);
        }
        while ( v87 > v64 );
      }
      ++v55;
      *(*v62 + 8 * v57) = v58;
      *(v62 + 12) = v63 + 1;
      if ( v55 == v56 )
        break;
      continue;
    }
  }
  if ( v7 )
    ___ZdaPv(v93);
}
// 270964: conditional instruction was optimized away because w21.4 is in (==0|==A|==14|==6E|==78)
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D53408: using guessed type void (__fastcall *off_D53408[2])(QuestListItem *__hidden this);

//----- (00000000002C3FF0) ----------------------------------------------------
_QWORD *__fastcall QuestListHandler::update(_QWORD *result, long double a2)
{
  __int64 v2; // x8
  _QWORD *v3; // x19
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0

  v2 = result[1];
  if ( *(v2 + 12) >= 1 )
  {
    v3 = result;
    v5 = 0;
    do
    {
      v6 = *(*v2 + 8 * v5);
      v7 = *(v6 + 32);
      if ( v7 )
        SceneRenderer::update(v7, a2);
      result = *(v6 + 40);
      if ( result )
        result = GemOfferItem::update(result, a2);
      v2 = v3[1];
      ++v5;
    }
    while ( v5 < *(v2 + 12) );
  }
  return result;
}

//----- (0000000000408F0C) ----------------------------------------------------
__int64 __fastcall QuestListHandler::getTotalCount(__int64 a1)
{
  return *(*(a1 + 8) + 12LL);
}

//----- (00000000005204BC) ----------------------------------------------------
__int64 __fastcall QuestListHandler::getQuestItem(__int64 a1, int a2)
{
  __int64 v2; // x8

  if ( a2 < 0 )
    return 0;
  v2 = *(a1 + 8);
  if ( *(v2 + 12) <= a2 )
    return 0;
  else
    return *(*v2 + 8LL * a2);
}

//----- (0000000000530DCC) ----------------------------------------------------
__int64 __fastcall QuestListHandler::getCompletedCount(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x21
  unsigned int v4; // w20
  __int64 v5; // x9
  _DWORD *v6; // x8
  __int64 v7; // x0

  v1 = *(a1 + 8);
  if ( *(v1 + 12) >= 1 )
  {
    v3 = 0;
    v4 = 0;
    while ( 1 )
    {
      v5 = *(*v1 + 8 * v3);
      v6 = *(v5 + 8);
      if ( v6 )
      {
        if ( v6[15] + v6[3] < v6[4] )
          goto LABEL_4;
      }
      else
      {
        v7 = *(v5 + 16);
        if ( !v7 || (LogicPlayerRewardData::hasMetCondition(v7) & 1) == 0 )
          goto LABEL_4;
      }
      ++v4;
LABEL_4:
      v1 = *(a1 + 8);
      if ( ++v3 >= *(v1 + 12) )
        return v4;
    }
  }
  return 0;
}

//----- (000000000059E280) ----------------------------------------------------
// Alternative name is '_ZN16QuestListHandlerD1Ev'
void __fastcall QuestListHandler::~QuestListHandler(_QWORD *a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8

  v1 = a1[1];
  if ( v1 )
  {
    v3 = *(v1 + 3);
    if ( v3 <= 0 )
    {
      *(v1 + 3) = 0;
      v4 = *v1;
      if ( !*v1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v5 = v3 - 1;
      v6 = *(*v1 + v3 - 1);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v3 = v5;
    }
    while ( v5 > 0 );
    v7 = a1[1];
    *(v1 + 3) = 0;
    v1 = v7;
    if ( v7 )
    {
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v1);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v4);
      goto LABEL_11;
    }
  }
LABEL_12:
  *a1 = 0;
  a1[1] = 0;
}

//----- (00000000006AB9E8) ----------------------------------------------------
bool __fastcall QuestListHandler::hasQuests(__int64 a1)
{
  return *(*(a1 + 8) + 12LL) != 0;
}

//----- (00000000006BD258) ----------------------------------------------------
__int64 __fastcall QuestListHandler::getQuestSortOrder(__int64 a1)
{
  _DWORD *v1; // x8
  __int64 result; // x0

  v1 = *(a1 + 8);
  if ( v1 )
  {
    if ( v1[15] + v1[3] >= v1[4] )
      return 110;
    else
      return 10;
  }
  else
  {
    result = *(a1 + 16);
    if ( result )
    {
      if ( (LogicPlayerRewardData::hasMetCondition(result) & 1) != 0 )
        return 120;
      else
        return 20;
    }
  }
  return result;
}

//----- (00000000007E2FD4) ----------------------------------------------------
__int64 __fastcall QuestListHandler::getProgressedCount(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x21
  unsigned int v4; // w20
  __int64 v5; // x9
  _DWORD *v6; // x8
  __int64 v7; // x0

  v1 = *(a1 + 8);
  if ( *(v1 + 12) >= 1 )
  {
    v3 = 0;
    v4 = 0;
    while ( 1 )
    {
      v5 = *(*v1 + 8 * v3);
      v6 = *(v5 + 8);
      if ( v6 )
      {
        if ( v6[15] + v6[3] >= v6[4] )
          goto LABEL_4;
      }
      else
      {
        v7 = *(v5 + 16);
        if ( v7 && (LogicPlayerRewardData::hasMetCondition(v7) & 1) != 0 )
          goto LABEL_4;
      }
      ++v4;
LABEL_4:
      v1 = *(a1 + 8);
      if ( ++v3 >= *(v1 + 12) )
        return v4;
    }
  }
  return 0;
}

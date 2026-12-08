//
// Group: ProLeagueInfoPopup
// Total functions: 19
//

//----- (0000000000190688) ----------------------------------------------------
void __fastcall ProLeagueInfoPopup::destroyItems(__int64 a1)
{
  void ***v1; // x21
  int v2; // w9
  void **v4; // x12
  int v5; // w8
  void *v6; // x20
  unsigned __int64 v7; // x10
  void **v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9

  v1 = *(a1 + 384);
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
      v12 = v8 + 1;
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
    v8 = &v4[v7 & 0x1FFFFFFFCLL];
    v9 = v4 + 2;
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
      MovieClip::~MovieClip(v6);
      ___ZdlPv(v6);
    }
    v1 = *(a1 + 384);
    v2 = *(v1 + 3);
  }
  while ( v2 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  *(a1 + 384) = 0;
}

//----- (000000000026D90C) ----------------------------------------------------
__int64 __fastcall ProLeagueInfoPopup::addItems(__int64 a1, int a2, int a3)
{
  __int64 SeasonRewards; // x0
  int v7; // w8
  __int64 v8; // x22
  const char *v9; // x9
  __int64 v10; // x26
  __int64 v11; // x21
  __int64 *v12; // x8
  __int64 v13; // x23
  __int64 MovieClip; // x24
  __int64 TextFieldByName; // x0
  int v16; // w27
  __int64 v17; // x25
  __int64 Locale; // x0
  _BYTE *v19; // x0
  void *String; // x27
  int v21; // w28
  __int64 v22; // x0
  int v23; // w27
  __int64 v24; // x0
  __int64 v25; // x25
  int v26; // w27
  __int64 v27; // x0
  __int64 *v28; // x0
  _BOOL4 v29; // w25
  __int64 v30; // x23
  int v31; // w27
  int v32; // w28
  __int64 v33; // x0
  unsigned __int64 v34; // x0
  __int64 *v35; // x8
  __int64 v36; // x9
  unsigned __int64 v37; // x25
  __int64 v38; // x11
  int v39; // w9
  _QWORD *v40; // x10
  __int64 v41; // x9
  bool v42; // cc
  __int64 v43; // x10
  _OWORD *v44; // x14
  __int64 *v45; // x13
  __int128 *v46; // x8
  __int64 v47; // x15
  __int128 v48; // q0
  __int128 v49; // q1
  __int64 v50; // t1
  char *v52; // [xsp+18h] [xbp-128h]
  _BYTE v53[16]; // [xsp+20h] [xbp-120h] BYREF
  _BYTE v54[16]; // [xsp+30h] [xbp-110h] BYREF
  _BYTE v55[16]; // [xsp+40h] [xbp-100h] BYREF
  __int64 v56; // [xsp+50h] [xbp-F0h] BYREF
  _QWORD v57[2]; // [xsp+60h] [xbp-E0h] BYREF
  _QWORD v58[2]; // [xsp+70h] [xbp-D0h] BYREF
  _BYTE v59[16]; // [xsp+80h] [xbp-C0h] BYREF
  _QWORD v60[2]; // [xsp+90h] [xbp-B0h] BYREF
  _BYTE v61[16]; // [xsp+A0h] [xbp-A0h] BYREF
  _BYTE v62[16]; // [xsp+B0h] [xbp-90h] BYREF
  _BYTE v63[16]; // [xsp+C0h] [xbp-80h] BYREF
  _QWORD v64[4]; // [xsp+D0h] [xbp-70h] BYREF

  v64[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  SeasonRewards = MessageManager::getSeasonRewards(MessageManager::sm_pInstance, a2);
  if ( SeasonRewards )
  {
    v7 = *(SeasonRewards + 148);
    v8 = SeasonRewards;
    if ( v7 >= 1 )
    {
      v9 = "proleague_reward_entry_points";
      if ( a2 == 2 )
        v9 = "proleague_reward_entry_rank";
      v10 = 0;
      v11 = 0;
      v52 = v9;
      while ( 1 )
      {
        v13 = *(*(v8 + 136) + 8 * v10);
        if ( *(*(v13 + 16) + 4LL) < 1 )
          goto LABEL_8;
        MovieClip = ResourceManager::getMovieClip("sc/ui.sc", v52);
        TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "left_txt");
        v16 = *v13;
        v17 = TextFieldByName;
        if ( *v13 == *(v13 + 4) )
        {
          Locale = StringTable::getLocale();
          LogicStringUtil::intToString(v16, *(Locale + 126), v64);
          TextField::setText(v17, v64);
          v19 = v64;
        }
        else
        {
          String = StringTable::getString("TID_RANK_INFO_POPUP_SEASON_REWARD_ENTRY");
          String::String(v61, "<START>");
          v21 = *v13;
          v22 = StringTable::getLocale();
          LogicStringUtil::intToString(v21, *(v22 + 126), v60);
          String::replace(String, v61, v60, v62);
          String::String(v59, "<END>");
          v23 = *(v13 + 4);
          if ( v23 == -1 )
          {
            String::String(v58, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7683);
          }
          else
          {
            v24 = StringTable::getLocale();
            LogicStringUtil::intToString(v23, *(v24 + 126), v58);
          }
          String::replace(v62, v59, v58, v63);
          TextField::setText(v17, v63);
          String::~String(v63);
          String::~String(v58);
          String::~String(v59);
          String::~String(v62);
          String::~String(v60);
          v19 = v61;
        }
        String::~String(v19);
        v25 = MovieClip::getTextFieldByName(MovieClip, "star_points_txt");
        v26 = *(*(v13 + 16) + 4LL);
        if ( v26 < 1 )
        {
          String::String(v57, "0");
          TextField::setText(v25, v57);
          v28 = v57;
        }
        else
        {
          v27 = StringTable::getLocale();
          LogicStringUtil::intToString(v26, *(v27 + 126), &v56);
          String::format(v57, "%s");
          TextField::setText(v25, v57);
          String::~String(v57);
          v28 = &v56;
        }
        String::~String(v28);
        v29 = *v13 <= a3 && (*(v13 + 4) == -1 || *(v13 + 4) >= a3);
        String::String(v55, "bg_own");
        *(MovieClip::getMovieClipByName(MovieClip, v55) + 8) = v29;
        String::~String(v55);
        String::String(v54, "bg_odd");
        *(MovieClip::getMovieClipByName(MovieClip, v54) + 8) = v10 & !v29;
        String::~String(v54);
        String::String(v53, "bg_even");
        *(MovieClip::getMovieClipByName(MovieClip, v53) + 8) = (v10 & 1) == 0 && !v29;
        String::~String(v53);
        v30 = *(a1 + 384);
        if ( v29 )
          v11 = MovieClip;
        v31 = *(v30 + 12);
        if ( v31 == *(v30 + 8) )
        {
          v32 = 2 * v31 ? 2 * v31 : 5;
          if ( v31 < v32 )
            break;
        }
LABEL_7:
        v12 = *v30;
        *(v30 + 12) = v31 + 1;
        v12[v31] = MovieClip;
        ListContainer::addEntry(*(a1 + 376), MovieClip);
        v7 = *(v8 + 148);
LABEL_8:
        if ( ++v10 >= v7 )
          return v11;
      }
      if ( v32 >> 61 )
        v33 = -1;
      else
        v33 = 8LL * v32;
      v34 = ___Znam(v33);
      v35 = *v30;
      v36 = (v31 - 1);
      v37 = v34;
      if ( v31 < 1 )
      {
LABEL_42:
        if ( v35 )
        {
          ___ZdaPv(v35);
          v31 = *(v30 + 12);
        }
        *v30 = v37;
        *(v30 + 8) = v32;
        goto LABEL_7;
      }
      v38 = v36 + 1;
      if ( (v36 + 1) >= 4 )
      {
        v41 = v36;
        if ( v34 >= &v35[v41 + 1] || (v42 = v34 + v41 * 8 + 8 > v35, v39 = v31, v40 = v34, !v42) )
        {
          v43 = v38 & 0x1FFFFFFFCLL;
          v44 = (v34 + 16);
          v39 = v31 - (v38 & 0xFFFFFFFC);
          v45 = &v35[v43];
          v40 = (v34 + v43 * 8);
          v46 = (v35 + 2);
          v47 = v38 & 0x1FFFFFFFCLL;
          do
          {
            v48 = *(v46 - 1);
            v49 = *v46;
            v47 -= 4;
            v46 += 2;
            *(v44 - 1) = v48;
            *v44 = v49;
            v44 += 2;
          }
          while ( v47 );
          v35 = v45;
          if ( v38 == (v38 & 0x1FFFFFFFCLL) )
            goto LABEL_41;
        }
      }
      else
      {
        v39 = v31;
        v40 = v34;
      }
      do
      {
        v50 = *v35++;
        --v39;
        *v40++ = v50;
      }
      while ( v39 > 0 );
LABEL_41:
      v35 = *v30;
      goto LABEL_42;
    }
  }
  return 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000042813C) ----------------------------------------------------
void __fastcall ProLeagueInfoPopup::addElement(__int64 a1, __int64 a2)
{
  __int64 v2; // x22
  int v5; // w23
  int v6; // w24
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  __int64 *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x21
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

  v2 = *(a1 + 384);
  v5 = *(v2 + 12);
  if ( v5 != *(v2 + 8) )
    goto LABEL_22;
  v6 = 2 * v5 ? 2 * v5 : 5;
  if ( v5 >= v6 )
    goto LABEL_22;
  if ( v6 >> 61 )
    v7 = -1;
  else
    v7 = 8LL * v6;
  v8 = ___Znam(v7);
  v9 = *v2;
  v10 = (v5 - 1);
  v11 = v8;
  if ( v5 >= 1 )
  {
    v12 = v10 + 1;
    if ( (v10 + 1) >= 4 )
    {
      v15 = 8 * v10 + 8;
      if ( v8 >= v9 + v15 || (v16 = v8 + v15 > v9, v13 = v5, v14 = v8, !v16) )
      {
        v17 = v12 & 0x1FFFFFFFCLL;
        v18 = (v8 + 16);
        v13 = v5 - (v12 & 0xFFFFFFFC);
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
          goto LABEL_18;
      }
    }
    else
    {
      v13 = v5;
      v14 = v8;
    }
    do
    {
      v24 = *v9++;
      --v13;
      *v14++ = v24;
    }
    while ( v13 > 0 );
LABEL_18:
    v9 = *v2;
  }
  if ( v9 )
  {
    ___ZdaPv(v9);
    v5 = *(v2 + 12);
  }
  *v2 = v11;
  *(v2 + 8) = v6;
LABEL_22:
  v25 = *v2;
  *(v2 + 12) = v5 + 1;
  v25[v5] = a2;
  ListContainer::addEntry(*(a1 + 376), a2);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000042D870) ----------------------------------------------------
__int64 __fastcall ProLeagueInfoPopup::update(__int64 a1, long double a2)
{
  if ( !*(a1 + 384)
    && MessageManager::getSeasonRewards(MessageManager::sm_pInstance, 3)
    && MessageManager::getSeasonRewards(MessageManager::sm_pInstance, 2) )
  {
    ProLeagueInfoPopup::refreshItems(a1);
    ListContainer::refreshBounds(*(a1 + 376), 30.0);
  }
  return (*(**(a1 + 376) + 16LL))(*(a1 + 376), a2);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000055030C) ----------------------------------------------------
void __fastcall ProLeagueInfoPopup::refreshItems(__int64 a1)
{
  _QWORD *v2; // x0
  __int64 MovieClip; // x20
  __int64 TextFieldByName; // x21
  void *String; // x0
  __int64 v6; // x22
  int v7; // w24
  int v8; // w25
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
  __int64 *v27; // x8
  __int64 v28; // x20
  __int64 v29; // x21
  void *v30; // x0
  __int64 v31; // x21
  void *v32; // x0
  __int64 v33; // x22
  int v34; // w24
  int v35; // w25
  __int64 v36; // x0
  unsigned __int64 v37; // x0
  __int64 *v38; // x8
  __int64 v39; // x9
  unsigned __int64 v40; // x21
  __int64 v41; // x11
  int v42; // w9
  _QWORD *v43; // x10
  __int64 v44; // x9
  __int64 v45; // x10
  _OWORD *v46; // x14
  __int64 *v47; // x13
  __int128 *v48; // x8
  __int64 v49; // x15
  __int128 v50; // q0
  __int128 v51; // q1
  __int64 v52; // t1
  __int64 *v53; // x8
  __int64 v54; // x20
  char *v55; // x1
  __int64 v56; // x21
  __int64 v57; // x22
  void *v58; // x0
  __int64 v59; // x24
  int v60; // w25
  int v61; // w26
  __int64 v62; // x0
  unsigned __int64 v63; // x0
  __int64 *v64; // x8
  __int64 v65; // x9
  unsigned __int64 v66; // x22
  __int64 v67; // x11
  int v68; // w9
  _QWORD *v69; // x10
  __int64 v70; // x9
  __int64 v71; // x10
  _OWORD *v72; // x14
  __int64 *v73; // x13
  __int128 *v74; // x8
  __int64 v75; // x15
  __int128 v76; // q0
  __int128 v77; // q1
  __int64 v78; // t1
  __int64 *v79; // x8
  __int64 v80; // x21
  __int64 v81; // x22
  void *v82; // x0
  __int64 v83; // x22
  void *v84; // x0
  __int64 v85; // x24
  int v86; // w25
  int v87; // w26
  __int64 v88; // x0
  unsigned __int64 v89; // x0
  __int64 *v90; // x8
  __int64 v91; // x9
  unsigned __int64 v92; // x22
  __int64 v93; // x11
  int v94; // w9
  _QWORD *v95; // x10
  __int64 v96; // x9
  __int64 v97; // x10
  _OWORD *v98; // x14
  __int64 *v99; // x13
  __int128 *v100; // x8
  __int64 v101; // x15
  __int128 v102; // q0
  __int128 v103; // q1
  __int64 v104; // t1
  __int64 *v105; // x8
  __int64 v106; // x21
  long double v107; // q2
  float v108; // s8
  __int64 v109; // x19
  __int64 DragHandler; // x0
  float v111; // s9
  __int64 v112; // x0
  float v113; // s0
  _BYTE v114[16]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v115[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v116[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v117[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v118[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v119[16]; // [xsp+58h] [xbp-68h] BYREF
  __int64 v120; // [xsp+68h] [xbp-58h]

  v120 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !MessageManager::getSeasonRewards(MessageManager::sm_pInstance, 3)
    || !MessageManager::getSeasonRewards(MessageManager::sm_pInstance, 2) )
  {
    return;
  }
  ListContainer::clearEntries(*(a1 + 376));
  ProLeagueInfoPopup::destroyItems(a1);
  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  *(a1 + 384) = v2;
  String::String(v119, "TID_PRO_LEAGUE_INFO_POPUP_INFO");
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "proleague_info_element");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "txt");
  String = StringTable::getString(v119);
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
  v6 = *(a1 + 384);
  v7 = *(v6 + 12);
  if ( v7 == *(v6 + 8) )
  {
    v8 = 2 * v7 ? 2 * v7 : 5;
    if ( v7 < v8 )
    {
      if ( v8 >> 61 )
        v9 = -1;
      else
        v9 = 8LL * v8;
      v10 = ___Znam(v9);
      v11 = *v6;
      v12 = (v7 - 1);
      v13 = v10;
      if ( v7 < 1 )
        goto LABEL_21;
      v14 = v12 + 1;
      if ( (v12 + 1) >= 4 )
      {
        v17 = 8 * v12 + 8;
        if ( v10 >= v11 + v17 || (v18 = v10 + v17 > v11, v15 = v7, v16 = v10, !v18) )
        {
          v19 = v14 & 0x1FFFFFFFCLL;
          v20 = (v10 + 16);
          v15 = v7 - (v14 & 0xFFFFFFFC);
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
            goto LABEL_20;
        }
      }
      else
      {
        v15 = v7;
        v16 = v10;
      }
      do
      {
        v26 = *v11++;
        --v15;
        *v16++ = v26;
      }
      while ( v15 > 0 );
LABEL_20:
      v11 = *v6;
LABEL_21:
      if ( v11 )
      {
        ___ZdaPv(v11);
        v7 = *(v6 + 12);
      }
      *v6 = v13;
      *(v6 + 8) = v8;
    }
  }
  v27 = *v6;
  *(v6 + 12) = v7 + 1;
  v27[v7] = MovieClip;
  ListContainer::addEntry(*(a1 + 376), MovieClip);
  String::~String(v119);
  String::String(v118, "TID_PRO_LEAGUE_INFO_POPUP_POINTS");
  String::String(v117, "TID_RANK_INFO_POPUP_LABEL_STAR_POINTS");
  v28 = ResourceManager::getMovieClip("sc/ui.sc", "proleague_header_element");
  v29 = MovieClip::getTextFieldByName(v28, "left_txt");
  v30 = StringTable::getString(v118);
  MovieClipHelper::setTextAndScaleIfNecessary(v29, v30, 0, 0);
  v31 = MovieClip::getTextFieldByName(v28, "right_txt");
  v32 = StringTable::getString(v117);
  MovieClipHelper::setTextAndScaleIfNecessary(v31, v32, 0, 0);
  v33 = *(a1 + 384);
  v34 = *(v33 + 12);
  if ( v34 != *(v33 + 8) )
    goto LABEL_45;
  v35 = 2 * v34 ? 2 * v34 : 5;
  if ( v34 >= v35 )
    goto LABEL_45;
  if ( v35 >> 61 )
    v36 = -1;
  else
    v36 = 8LL * v35;
  v37 = ___Znam(v36);
  v38 = *v33;
  v39 = (v34 - 1);
  v40 = v37;
  if ( v34 >= 1 )
  {
    v41 = v39 + 1;
    if ( (v39 + 1) >= 4 )
    {
      v44 = 8 * v39 + 8;
      if ( v37 >= v38 + v44 || (v18 = v37 + v44 > v38, v42 = v34, v43 = v37, !v18) )
      {
        v45 = v41 & 0x1FFFFFFFCLL;
        v46 = (v37 + 16);
        v42 = v34 - (v41 & 0xFFFFFFFC);
        v47 = &v38[v45];
        v43 = (v37 + v45 * 8);
        v48 = (v38 + 2);
        v49 = v41 & 0x1FFFFFFFCLL;
        do
        {
          v50 = *(v48 - 1);
          v51 = *v48;
          v49 -= 4;
          v48 += 2;
          *(v46 - 1) = v50;
          *v46 = v51;
          v46 += 2;
        }
        while ( v49 );
        v38 = v47;
        if ( v41 == (v41 & 0x1FFFFFFFCLL) )
          goto LABEL_41;
      }
    }
    else
    {
      v42 = v34;
      v43 = v37;
    }
    do
    {
      v52 = *v38++;
      --v42;
      *v43++ = v52;
    }
    while ( v42 > 0 );
LABEL_41:
    v38 = *v33;
  }
  if ( v38 )
  {
    ___ZdaPv(v38);
    v34 = *(v33 + 12);
  }
  *v33 = v40;
  *(v33 + 8) = v35;
LABEL_45:
  v53 = *v33;
  *(v33 + 12) = v34 + 1;
  v53[v34] = v28;
  ListContainer::addEntry(*(a1 + 376), v28);
  String::~String(v117);
  String::~String(v118);
  v54 = ProLeagueInfoPopup::addItems(a1, 3, *(a1 + 364));
  if ( StringTable::shouldUseChinaVersionOverrideForCN() )
    v55 = "TID_PRO_LEAGUE_INFO_POPUP_RANK_INFO_CN";
  else
    v55 = "TID_PRO_LEAGUE_INFO_POPUP_RANK_INFO";
  String::String(v116, v55);
  v56 = ResourceManager::getMovieClip("sc/ui.sc", "proleague_info_element");
  v57 = MovieClip::getTextFieldByName(v56, "txt");
  v58 = StringTable::getString(v116);
  MovieClipHelper::setTextAndScaleIfNecessary(v57, v58, 0, 0);
  v59 = *(a1 + 384);
  v60 = *(v59 + 12);
  if ( v60 != *(v59 + 8) )
    goto LABEL_69;
  v61 = 2 * v60 ? 2 * v60 : 5;
  if ( v60 >= v61 )
    goto LABEL_69;
  if ( v61 >> 61 )
    v62 = -1;
  else
    v62 = 8LL * v61;
  v63 = ___Znam(v62);
  v64 = *v59;
  v65 = (v60 - 1);
  v66 = v63;
  if ( v60 >= 1 )
  {
    v67 = v65 + 1;
    if ( (v65 + 1) >= 4 )
    {
      v70 = 8 * v65 + 8;
      if ( v63 >= v64 + v70 || (v18 = v63 + v70 > v64, v68 = v60, v69 = v63, !v18) )
      {
        v71 = v67 & 0x1FFFFFFFCLL;
        v72 = (v63 + 16);
        v68 = v60 - (v67 & 0xFFFFFFFC);
        v73 = &v64[v71];
        v69 = (v63 + v71 * 8);
        v74 = (v64 + 2);
        v75 = v67 & 0x1FFFFFFFCLL;
        do
        {
          v76 = *(v74 - 1);
          v77 = *v74;
          v75 -= 4;
          v74 += 2;
          *(v72 - 1) = v76;
          *v72 = v77;
          v72 += 2;
        }
        while ( v75 );
        v64 = v73;
        if ( v67 == (v67 & 0x1FFFFFFFCLL) )
          goto LABEL_65;
      }
    }
    else
    {
      v68 = v60;
      v69 = v63;
    }
    do
    {
      v78 = *v64++;
      --v68;
      *v69++ = v78;
    }
    while ( v68 > 0 );
LABEL_65:
    v64 = *v59;
  }
  if ( v64 )
  {
    ___ZdaPv(v64);
    v60 = *(v59 + 12);
  }
  *v59 = v66;
  *(v59 + 8) = v61;
LABEL_69:
  v79 = *v59;
  *(v59 + 12) = v60 + 1;
  v79[v60] = v56;
  ListContainer::addEntry(*(a1 + 376), v56);
  String::~String(v116);
  String::String(v115, "TID_PRO_LEAGUE_INFO_POPUP_RANK");
  String::String(v114, "TID_RANK_INFO_POPUP_LABEL_STAR_POINTS");
  v80 = ResourceManager::getMovieClip("sc/ui.sc", "proleague_header_element");
  v81 = MovieClip::getTextFieldByName(v80, "left_txt");
  v82 = StringTable::getString(v115);
  MovieClipHelper::setTextAndScaleIfNecessary(v81, v82, 0, 0);
  v83 = MovieClip::getTextFieldByName(v80, "right_txt");
  v84 = StringTable::getString(v114);
  MovieClipHelper::setTextAndScaleIfNecessary(v83, v84, 0, 0);
  v85 = *(a1 + 384);
  v86 = *(v85 + 12);
  if ( v86 == *(v85 + 8) )
  {
    v87 = 2 * v86 ? 2 * v86 : 5;
    if ( v86 < v87 )
    {
      if ( v87 >> 61 )
        v88 = -1;
      else
        v88 = 8LL * v87;
      v89 = ___Znam(v88);
      v90 = *v85;
      v91 = (v86 - 1);
      v92 = v89;
      if ( v86 < 1 )
        goto LABEL_87;
      v93 = v91 + 1;
      if ( (v91 + 1) >= 4 )
      {
        v96 = 8 * v91 + 8;
        if ( v89 >= v90 + v96 || (v18 = v89 + v96 > v90, v94 = v86, v95 = v89, !v18) )
        {
          v97 = v93 & 0x1FFFFFFFCLL;
          v98 = (v89 + 16);
          v94 = v86 - (v93 & 0xFFFFFFFC);
          v99 = &v90[v97];
          v95 = (v89 + v97 * 8);
          v100 = (v90 + 2);
          v101 = v93 & 0x1FFFFFFFCLL;
          do
          {
            v102 = *(v100 - 1);
            v103 = *v100;
            v101 -= 4;
            v100 += 2;
            *(v98 - 1) = v102;
            *v98 = v103;
            v98 += 2;
          }
          while ( v101 );
          v90 = v99;
          if ( v93 == (v93 & 0x1FFFFFFFCLL) )
            goto LABEL_86;
        }
      }
      else
      {
        v94 = v86;
        v95 = v89;
      }
      do
      {
        v104 = *v90++;
        --v94;
        *v95++ = v104;
      }
      while ( v94 > 0 );
LABEL_86:
      v90 = *v85;
LABEL_87:
      if ( v90 )
      {
        ___ZdaPv(v90);
        v86 = *(v85 + 12);
      }
      *v85 = v92;
      *(v85 + 8) = v87;
    }
  }
  v105 = *v85;
  *(v85 + 12) = v86 + 1;
  v105[v86] = v80;
  ListContainer::addEntry(*(a1 + 376), v80);
  String::~String(v114);
  String::~String(v115);
  v106 = ProLeagueInfoPopup::addItems(a1, 2, *(a1 + 368));
  LODWORD(v107) = 0;
  v108 = 0.0;
  ListContainer::refreshEntryPositions(*(a1 + 376), 1, 0, 0, 5.0, 0.0, v107);
  if ( v106 )
    v54 = v106;
  if ( v54 )
  {
    v109 = *(*(a1 + 376) + 8LL);
    DragHandler = ScrollArea::getDragHandler(v109);
    LODWORD(v111) = COERCE_UNSIGNED_INT128((*(*DragHandler + 136LL))(DragHandler));
    if ( DisplayObject::getY(v54) >= 0.0 )
      v108 = DisplayObject::getY(v54);
    v112 = ScrollArea::getDragHandler(v109);
    v113 = (*(*v112 + 152LL))(v112);
    ScrollArea::scrollTo(v109, v111, v108, v113, 0.0);
  }
}
// 550A54: variable 'v107' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000592DB4) ----------------------------------------------------
__int64 __fastcall ProLeagueInfoPopup::refresh(__int64 a1)
{
  ProLeagueInfoPopup::refreshItems(a1);
  return ListContainer::refreshBounds(*(a1 + 376), 30.0);
}

//----- (00000000006402DC) ----------------------------------------------------
__int64 ProLeagueInfoPopup::hasData()
{
  __int64 result; // x0

  result = MessageManager::getSeasonRewards(MessageManager::sm_pInstance, 3);
  if ( result )
    return MessageManager::getSeasonRewards(MessageManager::sm_pInstance, 2) != 0;
  return result;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000074C210) ----------------------------------------------------
__int64 __fastcall ProLeagueInfoPopup::createHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x21
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v8; // x20
  void *v9; // x0

  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "proleague_header_element");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "left_txt");
  String = StringTable::getString(a2);
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
  v8 = MovieClip::getTextFieldByName(MovieClip, "right_txt");
  v9 = StringTable::getString(a3);
  MovieClipHelper::setTextAndScaleIfNecessary(v8, v9, 0, 0);
  return MovieClip;
}

//----- (00000000007C5EDC) ----------------------------------------------------
__int64 __fastcall ProLeagueInfoPopup::setBg(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // w19
  __int64 result; // x0

  v4 = a4 & 1;
  result = MovieClip::getMovieClipByName(a2, a3);
  *(result + 8) = v4;
  return result;
}

//----- (0000000000869F54) ----------------------------------------------------
// Alternative name is '_ZN18ProLeagueInfoPopupC1Eii'
__int64 __fastcall ProLeagueInfoPopup::ProLeagueInfoPopup(__int64 a1, int a2, int a3)
{
  __int64 v6; // x21
  __int64 MovieClip; // x22
  __int64 v8; // x0
  __int64 TextFieldByName; // x20
  void *String; // x0
  _BYTE v12[16]; // [xsp+8h] [xbp-B8h] BYREF
  _DWORD v13[4]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v14[16]; // [xsp+28h] [xbp-98h] BYREF
  _DWORD v15[4]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v16[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v17[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v18[16]; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+78h] [xbp-48h] BYREF
  __int64 v20; // [xsp+88h] [xbp-38h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v19, "proleague_info_popup");
  String::String(v18, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7683);
  String::String(v17, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7683);
  String::String(v16, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7683);
  GenericPopup::GenericPopup(a1, v19, 0, 0, v18, v17, v16);
  String::~String(v16);
  String::~String(v17);
  String::~String(v18);
  String::~String(v19);
  *a1 = off_D47A20;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 364) = a2;
  *(a1 + 96) = &off_D47C90;
  *(a1 + 368) = a3;
  v6 = ___Znwm(0x58u);
  MovieClip = GUIContainer::getMovieClip(a1);
  String::String(v15, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7683);
  String::String(v14, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7683);
  String::String(v13, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7683);
  ListContainer::ListContainer(v6, MovieClip, 1, 1, 1, v15, v14, v13);
  *(a1 + 376) = v6;
  String::~String(v13);
  String::~String(v14);
  String::~String(v15);
  v8 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v8, "title_txt");
  String = StringTable::getString("TID_PRO_LEAGUE_INFO_POPUP_TITLE");
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
  String::String(v12, "button_close");
  GenericPopup::addButton(a1, v12, 0);
  String::~String(v12);
  ProLeagueInfoPopup::refreshItems(a1);
  return ListContainer::refreshBounds(*(a1 + 376), 30.0);
}
// D47A20: using guessed type void (__fastcall *off_D47A20[2])(ProLeagueInfoPopup *__hidden this);
// D47C90: using guessed type __int64 (__fastcall *off_D47C90)(GUIContainer *__hidden this);

//----- (000000000088CAA0) ----------------------------------------------------
void __usercall ProLeagueInfoPopup::formatIntegerString(int a1@<W0>, _QWORD *a2@<X8>)
{
  char v4; // w1

  v4 = *(StringTable::getLocale() + 126);
  LogicStringUtil::intToString(a1, v4, a2);
}

//----- (00000000008A8208) ----------------------------------------------------
void __fastcall ProLeagueInfoPopup::~ProLeagueInfoPopup(_QWORD *a1)
{
  __int64 v2; // x0

  *a1 = off_D47A20;
  a1[12] = &off_D47C90;
  ProLeagueInfoPopup::destroyItems(a1);
  v2 = a1[47];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 92) = 0;
  *(a1 + 91) = 0;
  a1[47] = 0;
  a1[48] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D47A20: using guessed type void (__fastcall *off_D47A20[2])(ProLeagueInfoPopup *__hidden this);
// D47C90: using guessed type __int64 (__fastcall *off_D47C90)(GUIContainer *__hidden this);

//----- (00000000008D3110) ----------------------------------------------------
__int64 __fastcall ProLeagueInfoPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000008E85C4) ----------------------------------------------------
// Alternative name is '_ZN18ProLeagueInfoPopupD1Ev'
double __fastcall ProLeagueInfoPopup::~ProLeagueInfoPopup(__int64 a1)
{
  __int64 v2; // x0

  *a1 = off_D47A20;
  *(a1 + 96) = &off_D47C90;
  ProLeagueInfoPopup::destroyItems(a1);
  v2 = *(a1 + 376);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 368) = 0;
  *(a1 + 364) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D47A20: using guessed type void (__fastcall *off_D47A20[2])(ProLeagueInfoPopup *__hidden this);
// D47C90: using guessed type __int64 (__fastcall *off_D47C90)(GUIContainer *__hidden this);

//----- (000000000094638C) ----------------------------------------------------
_QWORD *__fastcall ProLeagueInfoPopup::buttonClicked(
        _QWORD *a1,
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
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v43; // x2
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7
  __int64 (__fastcall *v50)(_QWORD *); // x1

  if ( a1[24] == a2 )
  {
    v50 = *(*a1 + 456LL);
  }
  else
  {
    if ( a1[25] != a2 )
    {
      Instance = HomeMode::getInstance();
      HomeScreen = HomeMode::getHomeScreen(Instance);
      HomeScreen::hideLoadingIcon(HomeScreen);
      return GenericPopup::buttonClicked(
               a1,
               a2,
               v43,
               v44,
               v45,
               v46,
               v47,
               v48,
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
    v50 = *(*a1 + 464LL);
  }
  return v50(a1);
}
// 9463D4: variable 'v43' is possibly undefined
// 9463D4: variable 'v44' is possibly undefined
// 9463D4: variable 'v45' is possibly undefined
// 9463D4: variable 'v46' is possibly undefined
// 9463D4: variable 'v47' is possibly undefined
// 9463D4: variable 'v48' is possibly undefined

//----- (0000000000966CE4) ----------------------------------------------------
__int64 __fastcall ProLeagueInfoPopup::createInfo(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x20
  __int64 TextFieldByName; // x21
  void *String; // x0

  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "proleague_info_element");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "txt");
  String = StringTable::getString(a2);
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
  return MovieClip;
}

//----- (000000000098D66C) ----------------------------------------------------
__int64 ProLeagueInfoPopup::showResourceHUD()
{
  return 0;
}

//----- (00000000009F2E30) ----------------------------------------------------
__int64 ProLeagueInfoPopup::getPopupType()
{
  return 81;
}

//----- (0000000000A424EC) ----------------------------------------------------
__int64 __fastcall ProLeagueInfoPopup::customButtonTapped(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

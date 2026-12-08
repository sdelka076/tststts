//
// Group: RankedRewardsTrackPopup
// Total functions: 14
//

//----- (00000000001C4910) ----------------------------------------------------
__int64 __fastcall RankedRewardsTrackPopup::getChildClip(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 result; // x0
  __int64 MovieClip; // x0

  v2 = *(a1 + 392);
  v3 = *(a1 + 400);
  if ( v3 != v2 )
  {
    v6 = 0;
    v7 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( ++v6 < (v3 - v2) )
    {
      v7 = v2[v6];
      if ( v7 )
      {
LABEL_5:
        result = MovieClip::getMovieClipByName(v7, a2);
        if ( result )
          return result;
        v2 = *(a1 + 392);
        v3 = *(a1 + 400);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  return MovieClip::getMovieClipByName(MovieClip, a2);
}

//----- (00000000002E6A18) ----------------------------------------------------
_QWORD *__fastcall RankedRewardsTrackPopup::clearItems(_QWORD *result)
{
  __int64 v1; // x8
  __int64 v2; // x9
  _QWORD *v3; // x19
  __int64 v4; // x10
  unsigned __int64 v5; // x11
  unsigned __int64 v6; // x20
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x10
  unsigned __int64 v10; // x11
  unsigned __int64 v11; // x20
  __int64 v12; // x0
  unsigned __int64 v13; // x9

  v1 = result[55];
  v2 = result[56];
  v3 = result;
  v4 = v2 - v1;
  v5 = (v2 - v1) >> 3;
  if ( v5 >= 1 )
  {
    v6 = 0;
    while ( v5 > v6 )
    {
      result = *(v1 + 8 * v6);
      if ( result )
      {
        result = (*(*result + 8LL))(result);
        v1 = v3[55];
        v2 = v3[56];
      }
      if ( v6 >= (v2 - v1) >> 3 )
        break;
      *(v1 + 8 * v6) = 0;
      v1 = v3[55];
      v2 = v3[56];
      ++v6;
      v4 = v2 - v1;
      v5 = (v2 - v1) >> 3;
      if ( v6 >= ((v2 - v1) >> 3) )
        goto LABEL_8;
    }
LABEL_23:
    __abort();
  }
LABEL_8:
  if ( v4 )
    v3[56] = v1;
  v7 = v3[52];
  v8 = v3[53];
  v9 = v8 - v7;
  v10 = (v8 - v7) >> 3;
  if ( v10 >= 1 )
  {
    v11 = 0;
    do
    {
      v12 = v3[61];
      if ( v12 )
      {
        if ( v10 <= v11 )
          goto LABEL_23;
        ListContainer::removeEntry(v12, *(v7 + 8 * v11));
        v7 = v3[52];
        v8 = v3[53];
      }
      v13 = (v8 - v7) >> 3;
      if ( v13 <= v11 )
        goto LABEL_23;
      result = *(v7 + 8 * v11);
      if ( result )
      {
        result = (*(*result + 8LL))(result);
        v7 = v3[52];
        v13 = (v3[53] - v7) >> 3;
      }
      if ( v13 <= v11 )
        goto LABEL_23;
      *(v7 + 8 * v11) = 0;
      v7 = v3[52];
      v8 = v3[53];
      ++v11;
      v9 = v8 - v7;
      v10 = (v8 - v7) >> 3;
    }
    while ( v11 < ((v8 - v7) >> 3) );
  }
  if ( v9 )
    v3[53] = v7;
  return result;
}

//----- (0000000000356DC4) ----------------------------------------------------
_QWORD *__fastcall RankedRewardsTrackPopup::setInfo(__int64 a1)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 TextFieldByName; // x0
  __int64 MovieClip; // x0
  float v8; // s8
  __int64 v9; // x21
  __int64 v10; // x20
  __int64 v11; // x20
  float v12; // s0
  float v13; // s2
  __int64 *v14; // x8
  __int64 *v15; // x9
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 MovieClipByName; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  void *String; // x0
  __int64 *v22; // x8
  __int64 *v23; // x9
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x20
  void *v29; // x21
  void *v30; // x21
  __int64 *v31; // x8
  __int64 *v32; // x9
  __int64 v33; // x21
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x20
  __int64 *v38; // x8
  __int64 *v39; // x9
  __int64 v40; // x22
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x21
  float v45; // s9
  float MidY; // s8
  float v47; // s9
  float v48; // s10
  float Height; // s0
  __int64 v50; // x8
  __int64 v51; // x21
  __int64 *v52; // x8
  __int64 *v53; // x9
  _BYTE *v54; // x22
  signed __int64 v55; // x23
  __int64 v56; // x26
  __int64 v57; // x8
  unsigned __int64 v58; // x8
  unsigned __int64 v59; // x27
  char *v60; // x24
  __int64 *v61; // x28
  _QWORD *v62; // x28
  __int64 v63; // x21
  __int64 *v64; // x8
  __int64 *v65; // x9
  _BYTE *v66; // x22
  signed __int64 v67; // x23
  __int64 v68; // x26
  __int64 v69; // x8
  unsigned __int64 v70; // x8
  unsigned __int64 v71; // x27
  char *v72; // x24
  __int64 *v73; // x28
  _QWORD *v74; // x28
  __int64 v75; // x21
  __int64 *v76; // x8
  __int64 *v77; // x9
  _BYTE *v78; // x20
  signed __int64 v79; // x22
  __int64 v80; // x24
  __int64 v81; // x8
  unsigned __int64 v82; // x8
  unsigned __int64 v83; // x26
  char *v84; // x23
  __int64 *v85; // x27
  _QWORD *v86; // x27
  _QWORD v88[2]; // [xsp+0h] [xbp-1D0h] BYREF
  _BYTE v89[16]; // [xsp+10h] [xbp-1C0h] BYREF
  _BYTE v90[16]; // [xsp+20h] [xbp-1B0h] BYREF
  _BYTE v91[16]; // [xsp+30h] [xbp-1A0h] BYREF
  _BYTE v92[16]; // [xsp+40h] [xbp-190h] BYREF
  _BYTE v93[16]; // [xsp+50h] [xbp-180h] BYREF
  _BYTE v94[16]; // [xsp+60h] [xbp-170h] BYREF
  _BYTE v95[16]; // [xsp+70h] [xbp-160h] BYREF
  _BYTE v96[16]; // [xsp+80h] [xbp-150h] BYREF
  _BYTE v97[16]; // [xsp+90h] [xbp-140h] BYREF
  _BYTE v98[16]; // [xsp+A0h] [xbp-130h] BYREF
  _BYTE v99[16]; // [xsp+B0h] [xbp-120h] BYREF
  _BYTE v100[16]; // [xsp+C0h] [xbp-110h] BYREF
  _BYTE v101[16]; // [xsp+D0h] [xbp-100h] BYREF
  _BYTE v102[16]; // [xsp+E0h] [xbp-F0h] BYREF
  _BYTE v103[16]; // [xsp+F0h] [xbp-E0h] BYREF
  _BYTE v104[16]; // [xsp+100h] [xbp-D0h] BYREF
  _DWORD v105[4]; // [xsp+110h] [xbp-C0h] BYREF
  _BYTE v106[16]; // [xsp+120h] [xbp-B0h] BYREF
  _DWORD v107[4]; // [xsp+130h] [xbp-A0h] BYREF
  _BYTE v108[16]; // [xsp+140h] [xbp-90h] BYREF
  __int64 v109; // [xsp+150h] [xbp-80h]

  v109 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v108, "scroll_area");
  v2 = *(a1 + 392);
  v3 = *(a1 + 400);
  if ( v3 != v2 )
  {
    v4 = 0;
    v5 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( ++v4 < (v3 - v2) )
    {
      v5 = v2[v4];
      if ( v5 )
      {
LABEL_5:
        TextFieldByName = MovieClip::getTextFieldByName(v5, v108);
        if ( TextFieldByName )
          goto LABEL_8;
        v2 = *(a1 + 392);
        v3 = *(a1 + 400);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, v108);
LABEL_8:
  v8 = DisplayObject::getX(TextFieldByName);
  String::~String(v108);
  v9 = ___Znwm(0x58u);
  v10 = *(*(a1 + 392) + 8LL);
  String::String(v107, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5157);
  String::String(v106, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5157);
  String::String(v105, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5157);
  ListContainer::ListContainer(v9, v10, 2, 3, 2, v107, v106, v105);
  *(a1 + 488) = v9;
  String::~String(v105);
  String::~String(v106);
  String::~String(v107);
  v11 = *(*(a1 + 488) + 8LL);
  *(v11 + 552) = 0;
  v12 = DisplayObject::getY(v11);
  v13 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v13 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    v11,
    v12
  + ((576.0 - (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v13))) * 0.5));
  String::String(v104, "rank_highest_info_item");
  v14 = *(a1 + 392);
  v15 = *(a1 + 400);
  if ( v15 != v14 )
  {
    v16 = 0;
    v17 = *v14;
    if ( *v14 )
      goto LABEL_14;
    while ( ++v16 < (v15 - v14) )
    {
      v17 = v14[v16];
      if ( v17 )
      {
LABEL_14:
        MovieClipByName = MovieClip::getMovieClipByName(v17, v104);
        if ( MovieClipByName )
          goto LABEL_17;
        v14 = *(a1 + 392);
        v15 = *(a1 + 400);
      }
    }
  }
  v19 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v19, v104);
LABEL_17:
  v20 = MovieClipByName;
  String::~String(v104);
  String = StringTable::getString("TID_RANKED_SEASON_END_POPUP_HIGHEST_RANK");
  MovieClip::setText(v20, "highest_txt", String);
  String::String(v103, "season_timer");
  v22 = *(a1 + 392);
  v23 = *(a1 + 400);
  if ( v23 != v22 )
  {
    v24 = 0;
    v25 = *v22;
    if ( *v22 )
      goto LABEL_21;
    while ( ++v24 < (v23 - v22) )
    {
      v25 = v22[v24];
      if ( v25 )
      {
LABEL_21:
        v26 = MovieClip::getMovieClipByName(v25, v103);
        if ( v26 )
          goto LABEL_24;
        v22 = *(a1 + 392);
        v23 = *(a1 + 400);
      }
    }
  }
  v27 = GUIContainer::getMovieClip(a1);
  v26 = MovieClip::getMovieClipByName(v27, v103);
LABEL_24:
  v28 = v26;
  String::~String(v103);
  if ( *(StringTable::getLocale() + 124) )
  {
    v29 = StringTable::getString("TID_RANKED_SEASON_ENDS_IN");
    String::String(v100, " <TIME>");
    String::String(v99, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5157);
    String::replace(v29, v100, v99, v101);
    String::String(v98, "<TIME>");
    String::String(v97, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5157);
    String::replace(v101, v98, v97, v102);
    MovieClip::setText(v28, "timer_2_txt", v102);
    String::~String(v102);
    String::~String(v97);
    String::~String(v98);
    String::~String(v101);
    String::~String(v99);
    String::~String(v100);
  }
  else
  {
    v30 = StringTable::getString("TID_RANKED_SEASON_ENDS_IN");
    String::String(v94, " <TIME>");
    String::String(v93, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5157);
    String::replace(v30, v94, v93, v95);
    String::String(v92, "<TIME>");
    String::String(v91, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5157);
    String::replace(v95, v92, v91, v96);
    MovieClip::setText(v28, "season_end_txt", v96);
    String::~String(v96);
    String::~String(v91);
    String::~String(v92);
    String::~String(v95);
    String::~String(v93);
    String::~String(v94);
    *(a1 + 504) = MovieClip::getTextFieldByName(v28, "timer_txt");
  }
  String::String(v90, "rank_bar_milestone_01");
  v31 = *(a1 + 392);
  v32 = *(a1 + 400);
  if ( v32 != v31 )
  {
    v33 = 0;
    v34 = *v31;
    if ( *v31 )
      goto LABEL_31;
    while ( ++v33 < (v32 - v31) )
    {
      v34 = v31[v33];
      if ( v34 )
      {
LABEL_31:
        v35 = MovieClip::getMovieClipByName(v34, v90);
        if ( v35 )
          goto LABEL_34;
        v31 = *(a1 + 392);
        v32 = *(a1 + 400);
      }
    }
  }
  v36 = GUIContainer::getMovieClip(a1);
  v35 = MovieClip::getMovieClipByName(v36, v90);
LABEL_34:
  v37 = v35;
  String::~String(v90);
  String::String(v89, "rank_bar_milestone_02");
  v38 = *(a1 + 392);
  v39 = *(a1 + 400);
  if ( v39 != v38 )
  {
    v40 = 0;
    v41 = *v38;
    if ( *v38 )
      goto LABEL_38;
    while ( ++v40 < (v39 - v38) )
    {
      v41 = v38[v40];
      if ( v41 )
      {
LABEL_38:
        v42 = MovieClip::getMovieClipByName(v41, v89);
        if ( v42 )
          goto LABEL_41;
        v38 = *(a1 + 392);
        v39 = *(a1 + 400);
      }
    }
  }
  v43 = GUIContainer::getMovieClip(a1);
  v42 = MovieClip::getMovieClipByName(v43, v89);
LABEL_41:
  v44 = v42;
  String::~String(v89);
  v45 = DisplayObject::getX(v44);
  *(a1 + 520) = v45 - DisplayObject::getX(v37);
  Rect::Rect(v88);
  DisplayObject::getBounds(v37, *(v37 + 48), v88, 0);
  *(a1 + 516) = Rect::getMidX(v88) - v8;
  MidY = Rect::getMidY(v88);
  v47 = DisplayObject::getY(*(*(a1 + 488) + 8LL));
  v48 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(**(*(a1 + 488) + 8LL) + 96LL))(*(*(a1 + 488) + 8LL))));
  Height = Rect::getHeight(v88);
  v50 = *(a1 + 488);
  *(a1 + 512) = ((MidY - v47) + v48) - Height;
  ScrollArea::includeLeadingEmptySpace(*(v50 + 8), 1);
  ScrollArea::includeTrailingEmptySpace(*(*(a1 + 488) + 8LL), 1);
  DisplayObject::setX(*(*(a1 + 392) + 56LL), -*(Stage::sm_pInstance + 60) / *(Stage::sm_pInstance + 324));
  *(v37 + 8) = 0;
  *(v44 + 8) = 0;
  v51 = ___Znwm(0x150u);
  GameButton::GameButton(v51);
  CustomButton::setButtonListener(v51, a1 + 96);
  v53 = *(a1 + 472);
  v52 = *(a1 + 480);
  if ( v53 != v52 )
  {
    *v53 = v51;
    *(a1 + 472) = v53 + 1;
    goto LABEL_57;
  }
  v54 = *(a1 + 464);
  v55 = v53 - v54;
  v56 = (v53 - v54) >> 3;
  if ( (v56 + 1) >> 61 )
    goto LABEL_82;
  v57 = v52 - v54;
  if ( (v57 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v59 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v58 = v57 >> 2;
    if ( v58 >= v56 + 1 )
      v59 = v58;
    else
      v59 = v56 + 1;
    if ( !v59 )
    {
      v60 = 0;
      goto LABEL_53;
    }
    if ( v59 >> 61 )
      goto LABEL_82;
  }
  v60 = ___Znwm(8 * v59);
LABEL_53:
  v61 = &v60[8 * v56];
  *v61 = v51;
  v62 = v61 + 1;
  if ( v55 >= 1 )
    __memcpy(v60, v54, v55);
  *(a1 + 464) = v60;
  *(a1 + 472) = v62;
  *(a1 + 480) = &v60[8 * v59];
  if ( v54 )
    ___ZdlPv(v54);
LABEL_57:
  v63 = ___Znwm(0x150u);
  GameButton::GameButton(v63);
  CustomButton::setButtonListener(v63, a1 + 96);
  v65 = *(a1 + 472);
  v64 = *(a1 + 480);
  if ( v65 != v64 )
  {
    *v65 = v63;
    *(a1 + 472) = v65 + 1;
    goto LABEL_73;
  }
  v66 = *(a1 + 464);
  v67 = v65 - v66;
  v68 = (v65 - v66) >> 3;
  if ( (v68 + 1) >> 61 )
    goto LABEL_82;
  v69 = v64 - v66;
  if ( (v69 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v71 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v70 = v69 >> 2;
    if ( v70 >= v68 + 1 )
      v71 = v70;
    else
      v71 = v68 + 1;
    if ( !v71 )
    {
      v72 = 0;
      goto LABEL_69;
    }
    if ( v71 >> 61 )
      goto LABEL_82;
  }
  v72 = ___Znwm(8 * v71);
LABEL_69:
  v73 = &v72[8 * v68];
  *v73 = v63;
  v74 = v73 + 1;
  if ( v67 >= 1 )
    __memcpy(v72, v66, v67);
  *(a1 + 464) = v72;
  *(a1 + 472) = v74;
  *(a1 + 480) = &v72[8 * v71];
  if ( v66 )
    ___ZdlPv(v66);
LABEL_73:
  v75 = ___Znwm(0x150u);
  GameButton::GameButton(v75);
  CustomButton::setButtonListener(v75, a1 + 96);
  v77 = *(a1 + 472);
  v76 = *(a1 + 480);
  if ( v77 != v76 )
  {
    *v77 = v75;
    *(a1 + 472) = v77 + 1;
    return Rect::~Rect(v88);
  }
  v78 = *(a1 + 464);
  v79 = v77 - v78;
  v80 = (v77 - v78) >> 3;
  if ( (v80 + 1) >> 61 )
LABEL_82:
    __abort();
  v81 = v76 - v78;
  if ( (v81 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v83 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v82 = v81 >> 2;
    if ( v82 >= v80 + 1 )
      v83 = v82;
    else
      v83 = v80 + 1;
    if ( !v83 )
    {
      v84 = 0;
      goto LABEL_85;
    }
    if ( v83 >> 61 )
      goto LABEL_82;
  }
  v84 = ___Znwm(8 * v83);
LABEL_85:
  v85 = &v84[8 * v80];
  *v85 = v75;
  v86 = v85 + 1;
  if ( v79 >= 1 )
    __memcpy(v84, v78, v79);
  *(a1 + 464) = v84;
  *(a1 + 472) = v86;
  *(a1 + 480) = &v84[8 * v83];
  if ( v78 )
    ___ZdlPv(v78);
  return Rect::~Rect(v88);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000003EA5C4) ----------------------------------------------------
__int64 __fastcall RankedRewardsTrackPopup::openPreviewFor(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  _QWORD *v3; // x19
  unsigned __int64 v5; // x22
  __int64 v6; // x21
  __int64 v7; // x8
  __int64 v8; // x8

  v2 = *(result + 440);
  if ( *(result + 448) != v2 )
  {
    v3 = result;
    v5 = 0;
    while ( 1 )
    {
      v6 = *(*(*(v2 + 8 * v5) + 16LL) + 16LL);
      if ( LogicGemOffer::getSkin(v6) )
      {
        if ( LogicGemOffer::getSkin(v6) == a2 )
          break;
      }
      result = LogicGemOffer::getSkin(v6);
      if ( !result && *(v6 + 8) == *(*(a2 + 168) + 88LL) )
      {
        v7 = v3[58];
        if ( v5 >= (v3[59] - v7) >> 3 )
          goto LABEL_13;
        result = (*(*v3 + 296LL))(v3, *(v7 + 8 * v5));
      }
      v2 = v3[55];
      if ( ++v5 >= (v3[56] - v2) >> 3 )
        return result;
    }
    v8 = v3[58];
    if ( v5 >= (v3[59] - v8) >> 3 )
LABEL_13:
      __abort();
    return (*(*v3 + 296LL))(v3, *(v8 + 8 * v5));
  }
  return result;
}

//----- (000000000047F15C) ----------------------------------------------------
double __fastcall RankedRewardsTrackPopup::~RankedRewardsTrackPopup(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  unsigned __int64 v5; // x11
  unsigned __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x10
  unsigned __int64 v12; // x11
  unsigned __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x10
  unsigned __int64 v18; // x11
  unsigned __int64 v19; // x21
  void *v20; // x20
  void *v21; // x0
  void *v22; // x0
  void *v23; // x0
  void *v24; // x0
  void *v25; // x0

  *a1 = off_D25160;
  *(a1 + 96) = &off_D253D0;
  RankedRewardsTrackPopup::clearItems(a1);
  v2 = *(a1 + 464);
  v3 = *(a1 + 472);
  v4 = v3 - v2;
  v5 = (v3 - v2) >> 3;
  if ( v5 >= 1 )
  {
    v6 = 0;
    while ( v5 > v6 )
    {
      v7 = *(v2 + 8 * v6);
      if ( v7 )
      {
        (*(*v7 + 8LL))(v7);
        v2 = *(a1 + 464);
        v3 = *(a1 + 472);
      }
      if ( v6 >= (v3 - v2) >> 3 )
        break;
      *(v2 + 8 * v6) = 0;
      v2 = *(a1 + 464);
      v3 = *(a1 + 472);
      ++v6;
      v4 = v3 - v2;
      v5 = (v3 - v2) >> 3;
      if ( v6 >= ((v3 - v2) >> 3) )
        goto LABEL_8;
    }
LABEL_41:
    __abort();
  }
LABEL_8:
  if ( v4 )
    *(a1 + 472) = v2;
  v8 = *(a1 + 488);
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  v9 = *(a1 + 368);
  v10 = *(a1 + 376);
  *(a1 + 488) = 0;
  v11 = v10 - v9;
  v12 = (v10 - v9) >> 3;
  if ( v12 >= 1 )
  {
    v13 = 0;
    while ( v12 > v13 )
    {
      v14 = *(v9 + 8 * v13);
      if ( v14 )
      {
        (*(*v14 + 8LL))(v14);
        v9 = *(a1 + 368);
        v10 = *(a1 + 376);
      }
      if ( v13 >= (v10 - v9) >> 3 )
        break;
      *(v9 + 8 * v13) = 0;
      v9 = *(a1 + 368);
      v10 = *(a1 + 376);
      ++v13;
      v11 = v10 - v9;
      v12 = (v10 - v9) >> 3;
      if ( v13 >= ((v10 - v9) >> 3) )
        goto LABEL_19;
    }
    goto LABEL_41;
  }
LABEL_19:
  if ( v11 )
    *(a1 + 376) = v9;
  v15 = *(a1 + 392);
  v16 = *(a1 + 400);
  v17 = v16 - v15;
  v18 = (v16 - v15) >> 3;
  if ( v18 >= 1 )
  {
    v19 = 0;
    while ( v18 > v19 )
    {
      v20 = *(v15 + 8 * v19);
      if ( v20 )
      {
        MovieClip::~MovieClip(*(v15 + 8 * v19));
        ___ZdlPv(v20);
        v15 = *(a1 + 392);
        v16 = *(a1 + 400);
      }
      if ( v19 >= (v16 - v15) >> 3 )
        break;
      *(v15 + 8 * v19) = 0;
      v15 = *(a1 + 392);
      v16 = *(a1 + 400);
      ++v19;
      v17 = v16 - v15;
      v18 = (v16 - v15) >> 3;
      if ( v19 >= ((v16 - v15) >> 3) )
        goto LABEL_28;
    }
    goto LABEL_41;
  }
LABEL_28:
  if ( v17 )
    *(a1 + 400) = v15;
  v21 = *(a1 + 464);
  *(a1 + 488) = 0;
  *(a1 + 504) = 0;
  *(a1 + 512) = 0;
  *(a1 + 520) = 0;
  *(a1 + 496) = -1;
  if ( v21 )
  {
    *(a1 + 472) = v21;
    ___ZdlPv(v21);
  }
  v22 = *(a1 + 440);
  if ( v22 )
  {
    *(a1 + 448) = v22;
    ___ZdlPv(v22);
  }
  v23 = *(a1 + 416);
  if ( v23 )
  {
    *(a1 + 424) = v23;
    ___ZdlPv(v23);
  }
  v24 = *(a1 + 392);
  if ( v24 )
  {
    *(a1 + 400) = v24;
    ___ZdlPv(v24);
  }
  v25 = *(a1 + 368);
  if ( v25 )
  {
    *(a1 + 376) = v25;
    ___ZdlPv(v25);
  }
  return GenericPopup::~GenericPopup(a1);
}
// D25160: using guessed type void (__fastcall *off_D25160[2])(RankedRewardsTrackPopup *__hidden this);
// D253D0: using guessed type __int64 (__fastcall *off_D253D0)(GUIContainer *__hidden this);

//----- (00000000005107FC) ----------------------------------------------------
void __fastcall RankedRewardsTrackPopup::update(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  int v5; // w21
  unsigned __int64 v6; // x20
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  int v9; // w20
  __int64 *v10; // x8
  __int64 *v11; // x9
  __int64 v12; // x23
  __int64 v13; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v16; // x21
  void *String; // x19
  int *v18; // x0
  __int64 v19; // x19
  int v20[4]; // [xsp+8h] [xbp-88h] BYREF
  int v21[4]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v22[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v23[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v24[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v25; // [xsp+58h] [xbp-38h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[61];
  if ( v2 )
    (*(*v2 + 16LL))(v2);
  HomeMode::getInstance();
  ConfData = HomeMode::getConfData();
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 14);
  if ( ActiveEventForSlot )
  {
    v5 = *(ActiveEventForSlot + 12);
    v6 = *(MessageManager::sm_pInstance + 216);
    NativeTime = xTimer::getNativeTime();
    PassedTimeMs = xTimer::getPassedTimeMs(v6, NativeTime);
    v9 = (v5 - (PassedTimeMs * 0.001)) & ~((v5 - (PassedTimeMs * 0.001)) >> 31);
  }
  else
  {
    v9 = 0;
  }
  if ( *(StringTable::getLocale() + 124) )
  {
    String::String(v24, "season_timer");
    v10 = a1[49];
    v11 = a1[50];
    if ( v11 != v10 )
    {
      v12 = 0;
      v13 = *v10;
      if ( *v10 )
        goto LABEL_11;
      while ( ++v12 < (v11 - v10) )
      {
        v13 = v10[v12];
        if ( v13 )
        {
LABEL_11:
          MovieClipByName = MovieClip::getMovieClipByName(v13, v24);
          if ( MovieClipByName )
            goto LABEL_14;
          v10 = a1[49];
          v11 = a1[50];
        }
      }
    }
    MovieClip = GUIContainer::getMovieClip(a1);
    MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v24);
LABEL_14:
    v16 = MovieClipByName;
    String::~String(v24);
    String = StringTable::getString("TID_RANKED_SEASON_ENDS_IN");
    String::String(v22, "<TIME>");
    TimeUtil::getTimeString(v9, 1, 0, v21);
    String::replace(String, v22, v21, v23);
    MovieClip::setText(v16, "timer_2_txt", v23);
    String::~String(v23);
    String::~String(v21);
    v18 = v22;
  }
  else
  {
    v19 = a1[63];
    TimeUtil::getTimeString(v9, 1, 0, v20);
    TextField::setText(v19, v20);
    v18 = v20;
  }
  String::~String(v18);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000596FC0) ----------------------------------------------------
__int64 __fastcall RankedRewardsTrackPopup::getChildTF(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 result; // x0
  __int64 MovieClip; // x0

  v2 = *(a1 + 392);
  v3 = *(a1 + 400);
  if ( v3 != v2 )
  {
    v6 = 0;
    v7 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( ++v6 < (v3 - v2) )
    {
      v7 = v2[v6];
      if ( v7 )
      {
LABEL_5:
        result = MovieClip::getTextFieldByName(v7, a2);
        if ( result )
          return result;
        v2 = *(a1 + 392);
        v3 = *(a1 + 400);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  return MovieClip::getTextFieldByName(MovieClip, a2);
}

//----- (000000000064CCFC) ----------------------------------------------------
__int64 __fastcall RankedRewardsTrackPopup::touchReleased(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  return PopupBase::touchReleased(a1, a2);
}

//----- (00000000006BA1FC) ----------------------------------------------------
// Alternative name is '_ZN23RankedRewardsTrackPopupC1Ev'
__int64 __fastcall RankedRewardsTrackPopup::RankedRewardsTrackPopup(__int64 a1)
{
  __int64 **v2; // x21
  float v3; // s1
  __int64 MovieClip; // x22
  __int64 *v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 *v15; // x9
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 result; // x0
  __int64 v21; // x8
  int v22; // w9
  int v23; // w10
  __int64 v24; // x8
  __int64 v25; // x12
  __int64 v26; // x10
  __int64 v27; // x11
  __int64 v28; // x12
  __int64 v29; // x19
  float v30; // s0
  _BYTE v31[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v32[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v33[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v34[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v35[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v36; // [xsp+58h] [xbp-38h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v35, "screen_area");
  String::String(v34, "sc/ui.sc");
  String::String(v33, "reward_track_backgrounds");
  String::String(v32, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5157);
  GenericPopup::GenericPopup(a1, v35, 1, 0, v34, v33, v32);
  String::~String(v32);
  String::~String(v33);
  String::~String(v34);
  String::~String(v35);
  *a1 = off_D25160;
  *(a1 + 96) = &off_D253D0;
  v2 = (a1 + 392);
  *(a1 + 504) = 0;
  *(a1 + 512) = 0;
  *(a1 + 520) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0u;
  *(a1 + 464) = 0u;
  *(a1 + 480) = 0u;
  *(a1 + 496) = -1;
  GenericPopup::setUpScreenHeader(a1);
  v3 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v3 = *(Stage::sm_pInstance + 324);
  PopupBase::setBackgroundX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v3)) * 0.5);
  MovieClip = GUIContainer::getMovieClip(a1);
  String::String(v31, "ranked_rewards_screen_");
  MovieClipHelper::initScreenContainers(MovieClip, v31, (a1 + 392));
  String::~String(v31);
  v5 = *(a1 + 392);
  if ( *v5 )
  {
    MovieClip::stopAll(*v5);
    v5 = *v2;
  }
  v6 = v5[1];
  if ( v6 )
  {
    MovieClip::stopAll(v6);
    v5 = *v2;
  }
  v7 = v5[2];
  if ( v7 )
  {
    MovieClip::stopAll(v7);
    v5 = *v2;
  }
  v8 = v5[3];
  if ( v8 )
  {
    MovieClip::stopAll(v8);
    v5 = *v2;
  }
  v9 = v5[4];
  if ( v9 )
  {
    MovieClip::stopAll(v9);
    v5 = *v2;
  }
  v10 = v5[5];
  if ( v10 )
  {
    MovieClip::stopAll(v10);
    v5 = *v2;
  }
  v11 = v5[6];
  if ( v11 )
  {
    MovieClip::stopAll(v11);
    v5 = *v2;
  }
  v12 = v5[7];
  if ( v12 )
  {
    MovieClip::stopAll(v12);
    v5 = *v2;
  }
  v13 = v5[8];
  if ( v13 )
  {
    MovieClip::stopAll(v13);
    v5 = *v2;
  }
  v14 = v5[9];
  if ( v14 )
  {
    MovieClip::stopAll(v14);
    v5 = *v2;
  }
  v15 = *(a1 + 400);
  if ( v15 != v5 )
  {
    v16 = 0;
    v17 = *v5;
    if ( *v5 )
      goto LABEL_27;
    while ( ++v16 < (v15 - v5) )
    {
      v17 = v5[v16];
      if ( v17 )
      {
LABEL_27:
        MovieClipHelper::autoCreateButtons(v17, a1 + 96, a1 + 368);
        v5 = *(a1 + 392);
        v15 = *(a1 + 400);
      }
    }
  }
  DisplayObject::removeFromParent(*(a1 + 208));
  v18 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v18, *(a1 + 208));
  RankedRewardsTrackPopup::setInfo(a1);
  v19 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v19, 1, 0, 1);
  RankedRewardsTrackPopup::refreshData(a1);
  HomeMode::getInstance();
  result = HomeMode::getPlayerData();
  v21 = *(result + 400);
  if ( v21 )
  {
    v22 = *(v21 + 12);
    v23 = *(v21 + 20);
    v24 = *(a1 + 416);
    v25 = *(a1 + 424) - v24;
    if ( v22 <= v23 )
      v22 = v23;
    v26 = v25 >> 3;
    if ( (v25 >> 3) >= 1 )
    {
      v27 = 0;
      v28 = (v25 >> 3);
      while ( 1 )
      {
        if ( v26 == v27 )
          __abort();
        result = *(v24 + 8 * v27);
        if ( *(result + 232) == v22 || *(result + 236) == v22 )
          break;
        if ( ++v27 >= v28 )
          return result;
      }
      v29 = *(a1 + 488);
      v30 = DisplayObject::getX(result);
      return ListContainer::scrollTo(v29, v30, 0.35);
    }
  }
  return result;
}
// D25160: using guessed type void (__fastcall *off_D25160[2])(RankedRewardsTrackPopup *__hidden this);
// D253D0: using guessed type __int64 (__fastcall *off_D253D0)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000073D36C) ----------------------------------------------------
void __fastcall RankedRewardsTrackPopup::refreshData(__int64 a1)
{
  unsigned __int64 StatusReg; // x22
  __int64 v3; // x20
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  int v6; // w8
  __int64 v7; // x27
  int v8; // w8
  __int64 *v9; // x8
  __int64 *v10; // x9
  __int64 **v11; // x23
  __int64 **v12; // x24
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v17; // x21
  int FrameIndex; // w22
  __int64 v19; // x0
  int v20; // w1
  __int64 *v21; // x8
  __int64 *v22; // x9
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 TextFieldByName; // x0
  __int64 v26; // x0
  __int64 v27; // x21
  void *String; // x0
  _DWORD *v29; // x1
  __int64 *v30; // x8
  __int64 *v31; // x9
  __int64 v32; // x22
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x21
  void *v37; // x22
  int v38; // w23
  int v39; // w24
  bool isSoloHighestRank; // w22
  __int64 *v41; // x8
  __int64 *v42; // x9
  __int64 v43; // x25
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x21
  int v48; // w25
  __int64 v49; // x0
  bool v50; // zf
  char *v51; // x22
  const char *v52; // x24
  __int64 v53; // x23
  void *v54; // x0
  __int64 **v55; // x23
  __int64 **v56; // x24
  __int64 *v57; // x8
  __int64 *v58; // x9
  __int64 v59; // x22
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 *v63; // x8
  __int64 *v64; // x9
  __int64 v65; // x22
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x21
  int SeasonHighestRank; // w0
  long double v71; // q2
  __int64 v72; // x25
  __int64 v73; // x22
  __int64 v74; // x0
  __int64 v75; // x21
  __int64 v76; // x3
  __int64 *v77; // x8
  __int64 *v78; // x9
  _BYTE *v79; // x22
  signed __int64 v80; // x23
  __int64 v81; // x27
  __int64 v82; // x8
  unsigned __int64 v83; // x8
  unsigned __int64 v84; // x28
  char *v85; // x24
  __int64 *v86; // x26
  _QWORD *v87; // x26
  __int64 *v88; // x8
  __int64 v89; // x8
  __int64 v90; // x8
  unsigned __int64 i; // x21
  __int64 *v92; // x8
  __int64 *v93; // x9
  __int64 v94; // x22
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x0
  __int64 v98; // x26
  __int64 v99; // x27
  __int64 v100; // x22
  __int64 v101; // x28
  __int64 v102; // x22
  __int64 v103; // x25
  __int64 v104; // x8
  __int64 v105; // x22
  float v106; // s8
  float v107; // s0
  __int64 *v108; // x8
  __int64 *v109; // x9
  _BYTE *v110; // x26
  signed __int64 v111; // x27
  __int64 v112; // x22
  __int64 v113; // x8
  unsigned __int64 v114; // x8
  unsigned __int64 v115; // x23
  char *v116; // x28
  __int64 *v117; // x24
  _QWORD *v118; // x24
  __int64 v119; // x8
  __int64 v120; // x9
  __int64 *v121; // x8
  __int64 *v122; // x9
  __int64 v123; // x21
  __int64 v124; // x0
  __int64 v125; // x0
  __int64 v126; // x0
  __int64 v127; // x20
  __int64 *v128; // x8
  __int64 v129; // x21
  float v130; // s0
  __int64 *v131; // x8
  __int64 *v132; // x9
  __int64 v133; // x20
  __int64 v134; // x0
  __int64 v135; // x0
  __int64 v136; // x0
  float v137; // s8
  __int64 *v138; // x8
  __int64 *v139; // x9
  __int64 v140; // x20
  __int64 v141; // x0
  __int64 v142; // x0
  __int64 v143; // x0
  float v144; // s9
  __int64 *v145; // x8
  float v146; // s8
  __int64 v147; // x8
  __int64 *v148; // x8
  __int64 *v149; // x9
  __int64 v150; // x20
  __int64 v151; // x0
  __int64 v152; // x0
  __int64 v153; // x0
  __int64 *v154; // x8
  __int64 *v155; // x9
  __int64 v156; // x20
  __int64 v157; // x0
  __int64 v158; // x0
  __int64 v159; // x0
  __int64 *v160; // x8
  __int64 *v161; // x9
  __int64 v162; // x20
  __int64 v163; // x0
  __int64 v164; // x0
  __int64 v165; // x0
  int v166; // [xsp+0h] [xbp-190h]
  int v167; // [xsp+0h] [xbp-190h]
  int v168; // [xsp+0h] [xbp-190h]
  int v169; // [xsp+0h] [xbp-190h]
  __int64 **v170; // [xsp+8h] [xbp-188h]
  __int64 **v171; // [xsp+10h] [xbp-180h]
  __int64 v172; // [xsp+18h] [xbp-178h]
  _QWORD v173[2]; // [xsp+20h] [xbp-170h] BYREF
  _BYTE v174[16]; // [xsp+30h] [xbp-160h] BYREF
  _BYTE v175[16]; // [xsp+40h] [xbp-150h] BYREF
  _BYTE v176[16]; // [xsp+50h] [xbp-140h] BYREF
  _QWORD v177[2]; // [xsp+60h] [xbp-130h] BYREF
  _BYTE v178[16]; // [xsp+70h] [xbp-120h] BYREF
  _BYTE v179[16]; // [xsp+80h] [xbp-110h] BYREF
  _BYTE v180[16]; // [xsp+90h] [xbp-100h] BYREF
  _QWORD v181[2]; // [xsp+A0h] [xbp-F0h] BYREF
  _BYTE v182[16]; // [xsp+B0h] [xbp-E0h] BYREF
  _BYTE v183[16]; // [xsp+C0h] [xbp-D0h] BYREF
  _BYTE v184[16]; // [xsp+D0h] [xbp-C0h] BYREF
  _BYTE v185[16]; // [xsp+E0h] [xbp-B0h] BYREF
  _BYTE v186[16]; // [xsp+F0h] [xbp-A0h] BYREF
  _QWORD v187[2]; // [xsp+100h] [xbp-90h] BYREF
  _BYTE v188[16]; // [xsp+110h] [xbp-80h] BYREF
  __int64 v189; // [xsp+120h] [xbp-70h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v189 = *(StatusReg + 40);
  HomeMode::getInstance();
  v3 = *(HomeMode::getPlayerData() + 400);
  HomeMode::getInstance();
  ConfData = HomeMode::getConfData();
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 14);
  if ( !v3 )
    return;
  if ( !ActiveEventForSlot )
    return;
  v6 = *(a1 + 496);
  if ( v6 != -1 && *(v3 + 8) != v6 )
    return;
  v7 = *(ActiveEventForSlot + 128);
  if ( !v7 )
    return;
  v8 = *(v7 + 8);
  if ( v8 != *(v3 + 8) )
    return;
  v166 = StatusReg;
  *(a1 + 496) = v8;
  RankedRewardsTrackPopup::clearItems(a1);
  String::String(v188, "season_banner");
  v10 = *(a1 + 392);
  v9 = *(a1 + 400);
  v11 = (a1 + 392);
  v12 = (a1 + 400);
  if ( v9 != v10 )
  {
    v13 = 0;
    v14 = *v10;
    if ( *v10 )
      goto LABEL_11;
    while ( ++v13 < (v9 - v10) )
    {
      v14 = v10[v13];
      if ( v14 )
      {
LABEL_11:
        MovieClipByName = MovieClip::getMovieClipByName(v14, v188);
        if ( MovieClipByName )
          goto LABEL_14;
        v9 = *v12;
        v10 = *v11;
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v188);
LABEL_14:
  v17 = MovieClipByName;
  String::~String(v188);
  String::format(v187, "season_%i", v166);
  FrameIndex = MovieClip::getFrameIndex(v17, v187);
  String::~String(v187);
  if ( FrameIndex != -1 )
  {
    v19 = v17;
    v20 = FrameIndex;
LABEL_16:
    MovieClip::gotoAndStopFrameIndex(v19, v20);
    goto LABEL_19;
  }
  if ( MovieClip::getFrameIndex(v17, "default_banner") == -1 )
  {
    v19 = v17;
    v20 = 0;
    goto LABEL_16;
  }
  MovieClip::gotoAndStop(v17, "default_banner");
LABEL_19:
  String::String(v186, "season_txt");
  v21 = *v12;
  v22 = *v11;
  if ( *v12 != *v11 )
  {
    v23 = 0;
    v24 = *v22;
    if ( *v22 )
      goto LABEL_23;
    while ( ++v23 < (v21 - v22) )
    {
      v24 = v22[v23];
      if ( v24 )
      {
LABEL_23:
        TextFieldByName = MovieClip::getTextFieldByName(v24, v186);
        if ( TextFieldByName )
          goto LABEL_26;
        v21 = *v12;
        v22 = *v11;
      }
    }
  }
  v26 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v26, v186);
LABEL_26:
  v27 = TextFieldByName;
  String = StringTable::getString("TID_POWER_LEAGUE_SEASON");
  TextField::setText(v27, String);
  String::~String(v186);
  String::String(v185, "TID_RANKED_REWARD_POPUP_SEASON");
  v29 = *(v7 + 16);
  if ( v29 && *v29 )
    String::operator=(v185, v29);
  String::String(v184, "ranked_name_txt");
  v30 = *v12;
  v31 = *v11;
  v170 = (a1 + 400);
  v171 = (a1 + 392);
  if ( *v12 != *v11 )
  {
    v32 = 0;
    v33 = *v31;
    if ( *v31 )
      goto LABEL_33;
    while ( ++v32 < (v30 - v31) )
    {
      v33 = v31[v32];
      if ( v33 )
      {
LABEL_33:
        v34 = MovieClip::getTextFieldByName(v33, v184);
        if ( v34 )
          goto LABEL_36;
        v30 = *v12;
        v31 = *v11;
      }
    }
  }
  v35 = GUIContainer::getMovieClip(a1);
  v34 = MovieClip::getTextFieldByName(v35, v184);
LABEL_36:
  v36 = v34;
  v37 = StringTable::getString(v185);
  String::String(v182, "<SEASON>");
  String::valueOf(*(v7 + 8), v181);
  String::replace(v37, v182, v181, v183);
  TextField::setText(v36, v183);
  String::~String(v183);
  String::~String(v181);
  String::~String(v182);
  String::~String(v184);
  v38 = *(v3 + 44);
  v39 = *(v3 + 48);
  isSoloHighestRank = LogicPlayerRankedSeasonData::isSoloHighestRank(v3);
  String::String(v180, "rank_highest_info_item");
  v41 = *v170;
  v42 = *v171;
  if ( *v170 != *v171 )
  {
    v43 = 0;
    v44 = *v42;
    if ( *v42 )
      goto LABEL_40;
    while ( ++v43 < (v41 - v42) )
    {
      v44 = v42[v43];
      if ( v44 )
      {
LABEL_40:
        v45 = MovieClip::getMovieClipByName(v44, v180);
        if ( v45 )
          goto LABEL_43;
        v41 = *v170;
        v42 = *v171;
      }
    }
  }
  v46 = GUIContainer::getMovieClip(a1);
  v45 = MovieClip::getMovieClipByName(v46, v180);
LABEL_43:
  v47 = v45;
  v48 = v39 + v38;
  String::~String(v180);
  v49 = MovieClip::getMovieClipByName(v47, "rank_mode_label");
  v50 = !isSoloHighestRank;
  if ( isSoloHighestRank )
    v51 = "TID_RANKED_SOLO_MODE";
  else
    v51 = "TID_RANKED_TEAM_MODE";
  if ( v50 )
    v52 = "rank_team_txt";
  else
    v52 = "rank_solo_txt";
  MovieClip::gotoAndStopFrameIndex(v49, v50);
  v53 = MovieClip::getMovieClipByName(v47, "rank_mode_label");
  v54 = StringTable::getString(v51);
  MovieClip::setText(v53, v52, v54);
  String::String(v179, "rank_qualify_info_item");
  v56 = (a1 + 400);
  v55 = (a1 + 392);
  v57 = *v170;
  v58 = *v171;
  if ( *v170 != *v171 )
  {
    v59 = 0;
    v60 = *v58;
    if ( *v58 )
      goto LABEL_53;
    while ( ++v59 < (v57 - v58) )
    {
      v60 = v58[v59];
      if ( v60 )
      {
LABEL_53:
        v61 = MovieClip::getMovieClipByName(v60, v179);
        if ( v61 )
          goto LABEL_56;
        v57 = *v170;
        v58 = *v171;
      }
    }
  }
  v62 = GUIContainer::getMovieClip(a1);
  v61 = MovieClip::getMovieClipByName(v62, v179);
LABEL_56:
  *(v61 + 8) = v48 == 0;
  String::~String(v179);
  String::String(v178, "rank_highest_info_item");
  v63 = *v170;
  v64 = *v171;
  if ( *v170 != *v171 )
  {
    v65 = 0;
    v66 = *v64;
    if ( *v64 )
      goto LABEL_60;
    while ( ++v65 < (v63 - v64) )
    {
      v66 = v64[v65];
      if ( v66 )
      {
LABEL_60:
        v67 = MovieClip::getMovieClipByName(v66, v178);
        if ( v67 )
          goto LABEL_63;
        v63 = *v170;
        v64 = *v171;
      }
    }
  }
  v68 = GUIContainer::getMovieClip(a1);
  v67 = MovieClip::getMovieClipByName(v68, v178);
LABEL_63:
  *(v67 + 8) = v48 > 0;
  String::~String(v178);
  v69 = MovieClip::getMovieClipByName(v47, "rank_icon");
  SeasonHighestRank = LogicPlayerRankedSeasonData::getSeasonHighestRank(v3);
  PlayerInfo::setupRankIcon(v69, SeasonHighestRank);
  v172 = v7;
  if ( *(v7 + 60) >= 2 )
  {
    v72 = 0;
    while ( 1 )
    {
      v73 = *(*(v7 + 48) + 8 * v72);
      v74 = ___Znwm(0xF0u);
      v75 = v74;
      v76 = v72 == *(v7 + 60) - 2 ? *(*(v7 + 48) + 8 * v72 + 8) : 0LL;
      RankedRewardTrackItem::RankedRewardTrackItem(v74, v73, v3, v76);
      v78 = *(a1 + 424);
      v77 = *(a1 + 432);
      if ( v78 == v77 )
        break;
      *v78 = v75;
      *(a1 + 424) = v78 + 1;
LABEL_66:
      ListContainer::addEntry(*(a1 + 488), v75);
      if ( ++v72 >= *(v7 + 60) - 1LL )
        goto LABEL_86;
    }
    v79 = *(a1 + 416);
    v80 = v78 - v79;
    v81 = (v78 - v79) >> 3;
    if ( (v81 + 1) >> 61 )
      goto LABEL_176;
    v82 = v77 - v79;
    if ( (v82 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v84 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v83 = v82 >> 2;
      if ( v83 >= v81 + 1 )
        v84 = v83;
      else
        v84 = v81 + 1;
      if ( !v84 )
      {
        v85 = 0;
        goto LABEL_81;
      }
      if ( v84 >> 61 )
        goto LABEL_176;
    }
    v85 = ___Znwm(8 * v84);
LABEL_81:
    v86 = &v85[8 * v81];
    *v86 = v75;
    v87 = v86 + 1;
    if ( v80 >= 1 )
      __memcpy(v85, v79, v80);
    *(a1 + 416) = v85;
    *(a1 + 424) = v87;
    *(a1 + 432) = &v85[8 * v84];
    v56 = (a1 + 400);
    v55 = (a1 + 392);
    v7 = v172;
    if ( v79 )
      ___ZdlPv(v79);
    goto LABEL_66;
  }
LABEL_86:
  LODWORD(v71) = *(a1 + 516);
  ListContainer::refreshEntryPositions(*(a1 + 488), 1, 1, 0, *(a1 + 512), *(a1 + 520), v71);
  ListContainer::refreshBounds(*(a1 + 488), 0.0);
  v88 = *(a1 + 464);
  if ( *(a1 + 472) == v88 )
    goto LABEL_176;
  DisplayObject::removeFromParent(*v88);
  v89 = *(a1 + 464);
  if ( ((*(a1 + 472) - v89) >> 3) <= 1 )
    goto LABEL_176;
  DisplayObject::removeFromParent(*(v89 + 8));
  v90 = *(a1 + 464);
  if ( ((*(a1 + 472) - v90) >> 3) < 3 )
    goto LABEL_176;
  DisplayObject::removeFromParent(*(v90 + 16));
  if ( *(v7 + 44) > 0 )
  {
    for ( i = 0; i < *(v7 + 44); ++i )
    {
      String::format(v177, "item_milestone_reward_%i", v167);
      v92 = *v56;
      v93 = *v55;
      if ( *v56 != *v55 )
      {
        v94 = 0;
        v95 = *v93;
        if ( *v93 )
          goto LABEL_97;
        while ( ++v94 < (v92 - v93) )
        {
          v95 = v93[v94];
          if ( v95 )
          {
LABEL_97:
            v96 = MovieClip::getMovieClipByName(v95, v177);
            if ( v96 )
              goto LABEL_100;
            v92 = *v56;
            v93 = *v55;
          }
        }
      }
      v97 = GUIContainer::getMovieClip(a1);
      v96 = MovieClip::getMovieClipByName(v97, v177);
LABEL_100:
      v98 = v96;
      String::~String(v177);
      v99 = *(*(v7 + 32) + 8 * i);
      if ( *(v3 + 68) < 1 )
      {
LABEL_104:
        v101 = 0;
      }
      else
      {
        v100 = 0;
        while ( !LogicRewardConfig::isSame(v99, *(*(*(v3 + 56) + 8 * v100) + 8LL)) )
        {
          if ( ++v100 >= *(v3 + 68) )
            goto LABEL_104;
        }
        v101 = *(*(v3 + 56) + 8 * v100);
      }
      v102 = ResourceManager::getMovieClip("sc/ui.sc", "rank_midseason_reward_item");
      v103 = ___Znwm(0x30u);
      RankedGoalItem::RankedGoalItem(v103, v99, v101, v102, 1);
      v104 = *(a1 + 464);
      if ( i >= (*(a1 + 472) - v104) >> 3 )
        goto LABEL_176;
      v105 = *(v104 + 8 * i);
      (*(*v105 + 296LL))(v105, *(v103 + 8), 1);
      Sprite::addChild(*(v98 + 48), v105);
      v106 = DisplayObject::getX(v98);
      v107 = DisplayObject::getY(v98);
      DisplayObject::setXY(v105, v106, v107);
      v109 = *(a1 + 448);
      v108 = *(a1 + 456);
      v7 = v172;
      if ( v109 == v108 )
      {
        v110 = *(a1 + 440);
        v111 = v109 - v110;
        v112 = (v109 - v110) >> 3;
        if ( (v112 + 1) >> 61 )
          goto LABEL_176;
        v113 = v108 - v110;
        if ( (v113 >> 3) <= 0xFFFFFFFFFFFFFFELL )
        {
          v114 = v113 >> 2;
          if ( v114 >= v112 + 1 )
            v115 = v114;
          else
            v115 = v112 + 1;
          if ( v115 )
          {
            if ( v115 >> 61 )
              goto LABEL_176;
LABEL_117:
            v116 = ___Znwm(8 * v115);
          }
          else
          {
            v116 = 0;
          }
          v117 = &v116[8 * v112];
          *v117 = v103;
          v118 = v117 + 1;
          if ( v111 >= 1 )
            __memcpy(v116, v110, v111);
          *(a1 + 440) = v116;
          *(a1 + 448) = v118;
          *(a1 + 456) = &v116[8 * v115];
          v56 = (a1 + 400);
          v55 = (a1 + 392);
          v7 = v172;
          if ( v110 )
            ___ZdlPv(v110);
          continue;
        }
        v115 = 0x1FFFFFFFFFFFFFFFLL;
        goto LABEL_117;
      }
      *v109 = v103;
      *(a1 + 448) = v109 + 1;
    }
  }
  v119 = *(a1 + 440);
  v120 = *(a1 + 448);
  if ( v120 - v119 == 8 )
  {
    String::String(v176, "item_milestone_reward_1");
    v121 = *v56;
    v122 = *v55;
    if ( *v56 != *v55 )
    {
      v123 = 0;
      v124 = *v122;
      if ( *v122 )
        goto LABEL_128;
      while ( ++v123 < (v121 - v122) )
      {
        v124 = v122[v123];
        if ( v124 )
        {
LABEL_128:
          v125 = MovieClip::getMovieClipByName(v124, v176);
          if ( v125 )
            goto LABEL_132;
          v121 = *v56;
          v122 = *v55;
        }
      }
    }
    v126 = GUIContainer::getMovieClip(a1);
    v125 = MovieClip::getMovieClipByName(v126, v176);
LABEL_132:
    v127 = v125;
    String::~String(v176);
    v128 = *(a1 + 464);
    if ( *(a1 + 472) == v128 )
      goto LABEL_176;
    v129 = *v128;
    v130 = DisplayObject::getX(v127);
    DisplayObject::setX(v129, v130);
    v119 = *(a1 + 440);
    v120 = *(a1 + 448);
  }
  if ( v120 - v119 == 16 )
  {
    String::String(v175, "item_milestone_reward_1");
    v131 = *v56;
    v132 = *v55;
    if ( *v56 != *v55 )
    {
      v133 = 0;
      v134 = *v132;
      if ( *v132 )
        goto LABEL_139;
      while ( ++v133 < (v131 - v132) )
      {
        v134 = v132[v133];
        if ( v134 )
        {
LABEL_139:
          v135 = MovieClip::getMovieClipByName(v134, v175);
          if ( v135 )
            goto LABEL_142;
          v131 = *v56;
          v132 = *v55;
        }
      }
    }
    v136 = GUIContainer::getMovieClip(a1);
    v135 = MovieClip::getMovieClipByName(v136, v175);
LABEL_142:
    v137 = DisplayObject::getX(v135);
    String::String(v174, "item_milestone_reward_0");
    v138 = *v56;
    v139 = *v55;
    if ( *v56 != *v55 )
    {
      v140 = 0;
      v141 = *v139;
      if ( *v139 )
        goto LABEL_146;
      while ( ++v140 < (v138 - v139) )
      {
        v141 = v139[v140];
        if ( v141 )
        {
LABEL_146:
          v142 = MovieClip::getMovieClipByName(v141, v174);
          if ( v142 )
            goto LABEL_149;
          v138 = *v56;
          v139 = *v55;
        }
      }
    }
    v143 = GUIContainer::getMovieClip(a1);
    v142 = MovieClip::getMovieClipByName(v143, v174);
LABEL_149:
    v144 = DisplayObject::getX(v142);
    String::~String(v174);
    String::~String(v175);
    v145 = *(a1 + 464);
    if ( *(a1 + 472) != v145 )
    {
      v146 = v137 - v144;
      DisplayObject::setX(*v145, v146 * -0.5);
      v147 = *(a1 + 464);
      if ( ((*(a1 + 472) - v147) >> 3) > 1 )
      {
        DisplayObject::setX(*(v147 + 8), v146 * 0.5);
        goto LABEL_152;
      }
    }
LABEL_176:
    __abort();
  }
LABEL_152:
  String::format(v173, "item_milestone_reward_%i", v167);
  v148 = *v56;
  v149 = *v55;
  if ( *v56 != *v55 )
  {
    v150 = 0;
    v151 = *v149;
    if ( *v149 )
      goto LABEL_156;
    while ( ++v150 < (v148 - v149) )
    {
      v151 = v149[v150];
      if ( v151 )
      {
LABEL_156:
        v152 = MovieClip::getMovieClipByName(v151, v173);
        if ( v152 )
          goto LABEL_159;
        v148 = *v56;
        v149 = *v55;
      }
    }
  }
  v153 = GUIContainer::getMovieClip(a1);
  v152 = MovieClip::getMovieClipByName(v153, v173);
LABEL_159:
  *(v152 + 8) = 0;
  String::~String(v173);
  String::format(v173, "item_milestone_reward_%i", v168);
  v154 = *v56;
  v155 = *v55;
  if ( *v56 != *v55 )
  {
    v156 = 0;
    v157 = *v155;
    if ( *v155 )
      goto LABEL_163;
    while ( ++v156 < (v154 - v155) )
    {
      v157 = v155[v156];
      if ( v157 )
      {
LABEL_163:
        v158 = MovieClip::getMovieClipByName(v157, v173);
        if ( v158 )
          goto LABEL_166;
        v154 = *v56;
        v155 = *v55;
      }
    }
  }
  v159 = GUIContainer::getMovieClip(a1);
  v158 = MovieClip::getMovieClipByName(v159, v173);
LABEL_166:
  *(v158 + 8) = 0;
  String::~String(v173);
  String::format(v173, "item_milestone_reward_%i", v169);
  v160 = *v56;
  v161 = *v55;
  if ( *v56 != *v55 )
  {
    v162 = 0;
    v163 = *v161;
    if ( *v161 )
      goto LABEL_170;
    while ( ++v162 < (v160 - v161) )
    {
      v163 = v161[v162];
      if ( v163 )
      {
LABEL_170:
        v164 = MovieClip::getMovieClipByName(v163, v173);
        if ( v164 )
          goto LABEL_173;
        v160 = *v56;
        v161 = *v55;
      }
    }
  }
  v165 = GUIContainer::getMovieClip(a1);
  v164 = MovieClip::getMovieClipByName(v165, v173);
LABEL_173:
  *(v164 + 8) = 0;
  String::~String(v173);
  String::~String(v185);
}
// 73DA04: variable 'v71' is possibly undefined
// 73DA9C: variable 'v167' is possibly undefined
// 73DF28: variable 'v168' is possibly undefined
// 73DFA4: variable 'v169' is possibly undefined

//----- (000000000086F1B0) ----------------------------------------------------
void __fastcall RankedRewardsTrackPopup::~RankedRewardsTrackPopup(void *a1)
{
  RankedRewardsTrackPopup::~RankedRewardsTrackPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000008EA038) ----------------------------------------------------
void __fastcall RankedRewardsTrackPopup::displayPopover(__int64 a1, int a2, _DWORD *a3, char a4, int a5, float a6)
{
  __int64 Instance; // x0
  __int64 Popover; // x0
  __int64 v14; // x0

  Instance = GUI::getInstance();
  Popover = GUI::getPopover(Instance);
  if ( Popover && *(Popover + 176) == a2 )
  {
    v14 = GUI::getInstance();
    GUI::removePopover(v14);
  }
  else
  {
    MainHUD::showTextPopover(a3, a1, a4, a2, a5, 0, 0, a6);
  }
}

//----- (00000000009DFE9C) ----------------------------------------------------
__int64 RankedRewardsTrackPopup::getPopupType()
{
  return 118;
}

//----- (0000000000A3E90C) ----------------------------------------------------
__int64 __fastcall RankedRewardsTrackPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

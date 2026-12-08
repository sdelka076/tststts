//
// Group: TeamMemberItem
// Total functions: 12
//

//----- (00000000001A684C) ----------------------------------------------------
// Alternative name is '_ZN14TeamMemberItemC1EiP9TeamPopupP9MovieClip'
__int64 __fastcall TeamMemberItem::TeamMemberItem(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  float v8; // s0
  __int64 v9; // x8
  __int64 MovieClipByName; // x0
  __int64 v11; // x0
  __int64 result; // x0

  GameButton::GameButton(a1);
  *a1 = off_D35B28;
  *(a1 + 336) = &off_D35CC0;
  String::String((a1 + 344));
  *(a1 + 360) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 409) = 0u;
  *(a1 + 440) = 0;
  *(a1 + 448) = 0;
  *(a1 + 432) = 0;
  CustomButton::setButtonListener(a1, a1 + 336);
  *(a1 + 360) = a2;
  *(a1 + 368) = a3;
  *(a1 + 416) = DisplayObject::getX(a4);
  v8 = DisplayObject::getY(a4);
  v9 = *a1;
  *(a1 + 420) = v8;
  (*(v9 + 296))(a1, a4, 1);
  if ( MovieClip::getMovieClipByName(*(a1 + 96), "swap_hilite") )
  {
    *(MovieClip::getMovieClipByName(*(a1 + 96), "swap_hilite") + 8) = 0;
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "swap_hilite");
    MovieClip::setInteractiveRecursive(MovieClipByName, 0);
  }
  v11 = MovieClip::getMovieClipByName(a4, "star_power_ph");
  if ( v11 )
    *(v11 + 8) = 0;
  result = MovieClip::getMovieClipByName(a4, "item_ph");
  if ( result )
    *(result + 8) = 0;
  return result;
}
// D35B28: using guessed type void (__fastcall *off_D35B28[2])(TeamMemberItem *__hidden this);
// D35CC0: using guessed type __int64 (__fastcall *off_D35CC0)(TeamMemberItem *__hidden this);

//----- (00000000002324B8) ----------------------------------------------------
void __fastcall TeamMemberItem::setVisibleOptional(__int64 a1, __int64 a2, char a3)
{
  if ( a2 )
    *(a2 + 8) = a3 & 1;
}

//----- (00000000002A23D4) ----------------------------------------------------
void __fastcall TeamMemberItem::setMember(__int64 a1, __int64 a2, _BYTE *a3, __int64 a4, _BYTE *a5, int a6, char a7)
{
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 MovieClipByName; // x26
  __int64 v11; // x22
  __int64 v12; // x21
  __int64 v13; // x27
  __int64 TextFieldByName; // x23
  __int64 v15; // x24
  __int64 v16; // x25
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x26
  __int64 v20; // x24
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x0
  int v24; // w24
  __int64 v25; // x25
  _QWORD *v26; // x26
  __int64 IconSWF; // x27
  char *IconExportName; // x0
  __int64 v29; // x26
  __int64 v30; // x24
  __int64 v31; // x8
  __int64 v32; // x1
  void *v33; // x0
  __int64 v34; // x8
  __int64 v35; // x1
  __int64 v36; // x8
  __int64 v37; // x21
  __int64 v38; // x8
  char *v39; // x1
  __int64 v40; // x0
  __int64 v41; // x21
  void *v42; // x0
  __int64 v43; // x0
  __int64 v44; // x21
  void *v45; // x0
  __int64 v46; // x0
  void *String; // x0
  void *v48; // x0
  __int64 v49; // x8
  __int64 v50; // x9
  int v52; // w21
  __int64 v53; // x8
  __int64 v54; // x0
  char *v55; // x1
  int v56; // [xsp+0h] [xbp-170h]
  __int64 v59; // [xsp+28h] [xbp-148h]
  __int64 v60; // [xsp+38h] [xbp-138h]
  __int64 v62; // [xsp+48h] [xbp-128h]
  __int64 v63; // [xsp+50h] [xbp-120h]
  _BYTE v66[16]; // [xsp+70h] [xbp-100h] BYREF
  _QWORD v67[2]; // [xsp+80h] [xbp-F0h] BYREF
  _BYTE v68[16]; // [xsp+90h] [xbp-E0h] BYREF
  _QWORD v69[2]; // [xsp+A0h] [xbp-D0h] BYREF
  _BYTE v70[16]; // [xsp+B0h] [xbp-C0h] BYREF
  _BYTE v71[16]; // [xsp+C0h] [xbp-B0h] BYREF
  _BYTE v72[16]; // [xsp+D0h] [xbp-A0h] BYREF
  _QWORD v73[2]; // [xsp+E0h] [xbp-90h] BYREF
  _QWORD v74[2]; // [xsp+F0h] [xbp-80h] BYREF
  _BYTE v75[16]; // [xsp+100h] [xbp-70h] BYREF
  __int64 v76; // [xsp+110h] [xbp-60h]

  v76 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 376) = a3;
  *(a1 + 384) = a5;
  *(a1 + 392) = a4;
  v8 = *(a1 + 96);
  v9 = *(a1 + 408);
  *(a1 + 424) = *a2 == 1;
  *(a1 + 400) = a2;
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  *(a1 + 408) = 0;
  MovieClipByName = MovieClip::getMovieClipByName(v8, "hidden_hero");
  v11 = MovieClip::getMovieClipByName(v8, "player_dot");
  v12 = MovieClip::getMovieClipByName(v8, "icon_roomleader");
  v13 = MovieClip::getMovieClipByName(v8, "invite_player");
  v63 = MovieClip::getMovieClipByName(v8, "invite_pending");
  TextFieldByName = MovieClip::getTextFieldByName(v13, "invite_txt");
  v62 = MovieClip::getTextFieldByName(v8, "status_txt");
  v15 = MovieClip::getTextFieldByName(v8, "name_txt");
  v16 = MovieClip::getMovieClipByName(v8, "name_bg");
  v17 = MovieClip::getMovieClipByName(v8, "slot_off_indicator");
  v60 = MovieClipByName;
  *(MovieClipByName + 8) = 0;
  *(v11 + 8) = 0;
  *(v12 + 8) = 0;
  *(v13 + 8) = 0;
  *(TextFieldByName + 8) = 0;
  *(v15 + 8) = 0;
  *(v17 + 8) = 0;
  v18 = *(a1 + 448);
  v19 = v17;
  v59 = v12;
  if ( !v18 )
  {
    v20 = *(a1 + 96);
    String::String(v75, "button_slot_switch");
    *(a1 + 448) = GameButton::createButton(v20, v75, a1 + 336);
    String::~String(v75);
    MovieClip::gotoAndStop(*(*(a1 + 448) + 96LL), "on");
    v18 = *(a1 + 448);
  }
  *(v18 + 8) = 0;
  v21 = v16;
  if ( v63 )
    *(v63 + 8) = 0;
  if ( v62 )
    *(v62 + 8) = 0;
  if ( v16 )
    *(v16 + 8) = 0;
  if ( !a3 || (a7 & 1) == 0 || a3 != a5 && *(a3 + 11) == 10 )
  {
    v22 = *(a1 + 432);
    if ( v22 )
      (*(*v22 + 8LL))(v22);
    v23 = *(a1 + 440);
    *(a1 + 432) = 0;
    if ( v23 )
      (*(*v23 + 8LL))(v23);
    v24 = 0;
    *(a1 + 440) = 0;
    if ( *(a1 + 376) )
      goto LABEL_20;
LABEL_39:
    if ( !*(a1 + 392) )
    {
      *(v13 + 8) = 1;
      *(TextFieldByName + 8) = 1;
      if ( *a2 )
      {
        String = StringTable::getString("TID_TEAM_NO_MEMBER");
        String::String(v66, String);
      }
      else
      {
        String::String(v66, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5761);
      }
      MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v66, 1, 1);
      String::~String(v66);
      *(v62 + 8) = 1;
      v48 = StringTable::getString("TID_TEAM_NO_MEMBER_INVITE");
      MovieClipHelper::setTextAndScaleIfNecessary(v62, v48, 1, 1);
      v49 = *(a2 + 80);
      v50 = *(v49 + 12);
      while ( v50 >= 1 )
      {
        if ( *(*v49 + 4 * v50-- - 4) == a6 )
        {
          v52 = 1;
          if ( !a5 )
            goto LABEL_64;
          goto LABEL_59;
        }
      }
      v52 = 0;
      if ( !a5 )
        goto LABEL_64;
LABEL_59:
      if ( *a5 )
      {
        v53 = *(a1 + 448);
        v54 = *(v53 + 96);
        *(v53 + 64) = 1;
        *(v53 + 8) = 1;
        if ( v52 )
          v55 = "off";
        else
          v55 = "on";
        MovieClip::gotoAndStop(v54, v55);
      }
LABEL_64:
      *(v19 + 8) = v52;
      if ( !*(a1 + 376) )
        goto LABEL_47;
      return;
    }
    *(v63 + 8) = 1;
    v37 = MovieClip::getTextFieldByName(v63, "player_name_txt");
    v38 = *(*(a1 + 392) + 16LL);
    v39 = (v38 + 8);
    if ( *(v38 + 4) > 7 )
      v39 = *v39;
    String::String(v68, v39);
    TextField::setText(v37, v68);
    String::~String(v68);
    v40 = MovieClip::getTextFieldByName(v63, "player_name_txt");
    MovieClipHelper::autoAdjustText(v40, 0, 1, 1);
    v41 = MovieClip::getTextFieldByName(v63, "status_txt");
    String::format(v67, "TID_TEAM_MEMBER_INVITE_STATUS_%i", v56);
    v42 = StringTable::getString(v67);
    TextField::setText(v41, v42);
    String::~String(v67);
    v43 = MovieClip::getTextFieldByName(v63, "info_txt");
    *(v43 + 8) = 0;
    if ( a5 && *(*(a1 + 392) + 24LL) == 1 && *a5 )
    {
      v44 = v43;
      *(v43 + 8) = 1;
      v45 = StringTable::getString("TID_TEAM_MEMBER_CANCEL_INVITE_INFO");
      TextField::setText(v44, v45);
    }
LABEL_46:
    if ( *(a1 + 376) )
      return;
    goto LABEL_47;
  }
  v31 = *(a1 + 376);
  if ( v31 )
    v32 = *(v31 + 80);
  else
    v32 = 0;
  TeamMemberItem::refreshItem(a1, v32, 4);
  v34 = *(a1 + 376);
  if ( v34 )
    v35 = *(v34 + 88);
  else
    v35 = 0;
  TeamMemberItem::refreshItem(a1, v35, 5);
  v36 = *(a1 + 440);
  if ( v36 )
    *(*(v36 + 16) + 8LL) = *(a2 + 74);
  v24 = 1;
  if ( !*(a1 + 376) )
    goto LABEL_39;
LABEL_20:
  if ( v24 )
  {
    v25 = MovieClip::getMovieClipByName(v8, "image_ph");
    v26 = ___Znwm(0x80u);
    DataIcon::DataIcon(v26, 0);
    *(a1 + 408) = v26;
    IconSWF = LogicData::getIconSWF(*(a3 + 2));
    IconExportName = LogicData::getIconExportName(*(a3 + 2));
    String::substring(IconExportName, 10, v72);
    operator+("hero_icon_", v72, v73);
    operator+(v73, "_small", v74);
    DataIcon::setIconClip(v26, IconSWF, v74);
    String::~String(v74);
    String::~String(v73);
    String::~String(v72);
    v29 = *(a1 + 408);
    String::String(v71, "image_ph");
    DataIcon::replaceInstanceWithIcon(v29, v25, v71, 1, 1);
    String::~String(v71);
    *(MovieClip::getMovieClipByName(v25, "image_ph") + 8) = 0;
  }
  *(v60 + 8) = v24 ^ 1;
  *(v11 + 8) = a3 == a5;
  *(v59 + 8) = *a3;
  String::String(v70, "name_txt");
  v30 = DecoratedTextField::setupPlayerNameText(v8, v70, *(*(a1 + 376) + 72LL));
  String::~String(v70);
  *(v30 + 8) = 1;
  if ( v21 )
    *(v21 + 8) = 1;
  if ( !v62 )
    goto LABEL_46;
  if ( a3[1] )
    String::String(v69, "TID_TEAM_MEMBER_STATUS_READY");
  else
    String::format(v69, "TID_TEAM_MEMBER_STATUS_%i", v56);
  v33 = StringTable::getString(v69);
  MovieClipHelper::setTextAndScaleIfNecessary(v62, v33, 1, 1);
  String::~String(v69);
  *(v62 + 8) = 1;
  if ( !*(a1 + 376) )
  {
LABEL_47:
    v46 = MovieClip::getMovieClipByName(v8, "image_ph");
    *(MovieClip::getMovieClipByName(v46, "image_ph") + 8) = 1;
  }
}
// 2A27B8: variable 'v56' is possibly undefined

//----- (00000000005F9BD4) ----------------------------------------------------
__int64 __fastcall TeamMemberItem::getSwapHilite(__int64 a1)
{
  return MovieClip::getMovieClipByName(*(a1 + 96), "swap_hilite");
}

//----- (00000000006341F4) ----------------------------------------------------
void __fastcall TeamMemberItem::setVisibleOptional(__int64 a1, __int64 a2, char a3)
{
  if ( a2 )
    *(a2 + 8) = a3 & 1;
}

//----- (00000000006A31D0) ----------------------------------------------------
void __fastcall TeamMemberItem::buttonClicked(
        __int64 a1,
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
  __int64 PlayerAvatar; // x0
  __int64 v42; // x8
  __int64 v43; // x22
  __int64 v44; // x20
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  int v51; // w23
  int v52; // w24
  __int64 v53; // x0
  unsigned __int64 v54; // x0
  __int64 *v55; // x8
  __int64 v56; // x9
  unsigned __int64 v57; // x21
  __int64 v58; // x11
  int v59; // w9
  _QWORD *v60; // x10
  __int64 v61; // x8
  __int64 v62; // x8
  __int64 Instance; // x19
  char *v64; // x0
  void *String; // x1
  __int64 v66; // x8
  __int64 v67; // x9
  __int64 v68; // x9
  _DWORD *v69; // x20
  _DWORD *v70; // x0
  int v71; // w20
  __int64 v72; // x0
  __int64 v73; // x0
  _BYTE *v74; // x8
  __int64 v75; // x9
  bool v76; // cc
  __int64 v77; // x10
  _OWORD *v78; // x14
  __int64 *v79; // x13
  __int128 *v80; // x8
  __int64 v81; // x15
  __int128 v82; // q0
  __int128 v83; // q1
  __int64 v84; // t1
  __int64 v85; // x8
  __int64 v86; // x21
  _DWORD *v87; // x0
  unsigned int *v88; // x8
  _DWORD *v89; // x21
  int HigherInt; // w0
  __int64 v91; // x8
  int v92; // w19
  int LowerInt; // w0
  int v94; // w22
  int v95; // w23
  __int64 v96; // x0
  unsigned __int64 v97; // x0
  __int64 *v98; // x8
  __int64 v99; // x9
  unsigned __int64 v100; // x19
  __int64 v101; // x11
  int v102; // w9
  _QWORD *v103; // x10
  int v104; // w1
  __int64 v105; // x8
  __int64 v106; // x9
  int v108; // w21
  __int64 v109; // x8
  __int64 v110; // x8
  __int64 v111; // x8
  __int64 v112; // x8
  __int64 v113; // x9
  __int64 v114; // x10
  _OWORD *v115; // x14
  __int64 *v116; // x13
  __int128 *v117; // x8
  __int64 v118; // x15
  __int128 v119; // q0
  __int128 v120; // q1
  __int64 v121; // t1
  __int64 v122; // x8
  __int64 v123; // x0
  _DWORD *v124; // x20
  _DWORD *Id; // x0
  int v126; // w21
  __int64 v127; // x20
  _QWORD *v128; // x21
  __int64 StarPower; // x0
  __int64 Target; // x2
  int v131; // w4
  __int64 v132; // x3
  char *v133; // x1
  _DWORD *v134; // x20
  _DWORD *v135; // x0
  int v136; // w21
  void *v137; // x1
  int32x2_t v138; // d1
  __int64 v139; // x20
  __int64 v140; // x19
  __int64 v141; // x0
  _QWORD *v142; // x8
  _QWORD *v143; // x0
  __int64 v144; // x0
  __int64 v145; // x0
  __int64 v146; // x20
  __int64 v147; // x0
  __int64 v148; // x1
  char v149; // w2
  char v150; // w4
  __int64 v151; // x0
  _DWORD *v152; // x20
  __int64 ConfData; // x0
  __int64 v154; // x0
  unsigned int State; // w0
  __int64 v156; // x0
  __int64 v157; // x20
  __int64 v158; // x0
  __int64 v159; // x8
  int v160; // w1
  __int64 v161; // x19
  int SideForIndex; // w0
  __int64 v163; // x0

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v42 = *(a1 + 368);
  v43 = *(v42 + 264);
  *(v42 + 264) = 0;
  if ( v43 )
  {
    v44 = ___Znwm(0xA0u);
    TeamToggleMemberSideMessage::TeamToggleMemberSideMessage(v44);
    v51 = *(v44 + 148);
    if ( v51 != *(v44 + 144) )
      goto LABEL_40;
    v52 = 2 * v51 ? 2 * v51 : 5;
    if ( v51 >= v52 )
      goto LABEL_40;
    if ( v52 >> 61 )
      v53 = -1;
    else
      v53 = 8LL * v52;
    v54 = ___Znam(v53);
    v55 = *(v44 + 136);
    v56 = (v51 - 1);
    v57 = v54;
    if ( v51 < 1 )
    {
LABEL_37:
      if ( v55 )
      {
        ___ZdaPv(v55);
        v51 = *(v44 + 148);
      }
      *(v44 + 136) = v57;
      *(v44 + 144) = v52;
LABEL_40:
      v85 = *(v44 + 136);
      *(v44 + 148) = v51 + 1;
      *(v85 + 8LL * v51) = v43;
      v86 = *(a1 + 376);
      if ( !v86 )
      {
        *(v44 + 152) = *(a1 + 360);
LABEL_78:
        v123 = MessageManager::sm_pInstance;
LABEL_79:
        MessageManager::sendMessage(
          v123,
          v44,
          v45,
          v46,
          v47,
          v48,
          v49,
          v50,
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
        return;
      }
      v87 = ___Znwm(8u);
      v88 = *(v86 + 8);
      v89 = v87;
      HigherInt = LogicLong::getHigherInt(v88);
      v91 = *(a1 + 376);
      v92 = HigherInt;
      LowerInt = LogicLong::getLowerInt(*(v91 + 8));
      LogicLong::LogicLong(v89, v92, LowerInt);
      v94 = *(v44 + 148);
      if ( v94 != *(v44 + 144) || (2 * v94 ? (v95 = 2 * v94) : (v95 = 5), v94 >= v95) )
      {
LABEL_77:
        v122 = *(v44 + 136);
        *(v44 + 148) = v94 + 1;
        *(v122 + 8LL * v94) = v89;
        goto LABEL_78;
      }
      if ( v95 >> 61 )
        v96 = -1;
      else
        v96 = 8LL * v95;
      v97 = ___Znam(v96);
      v98 = *(v44 + 136);
      v99 = (v94 - 1);
      v100 = v97;
      if ( v94 < 1 )
      {
LABEL_74:
        if ( v98 )
        {
          ___ZdaPv(v98);
          v94 = *(v44 + 148);
        }
        *(v44 + 136) = v100;
        *(v44 + 144) = v95;
        goto LABEL_77;
      }
      v101 = v99 + 1;
      if ( (v99 + 1) >= 4 )
      {
        v113 = 8 * v99 + 8;
        if ( v97 >= v98 + v113 || (v76 = v97 + v113 > v98, v102 = v94, v103 = v97, !v76) )
        {
          v114 = v101 & 0x1FFFFFFFCLL;
          v115 = (v97 + 16);
          v102 = v94 - (v101 & 0xFFFFFFFC);
          v116 = &v98[v114];
          v103 = (v97 + v114 * 8);
          v117 = (v98 + 2);
          v118 = v101 & 0x1FFFFFFFCLL;
          do
          {
            v119 = *(v117 - 1);
            v120 = *v117;
            v118 -= 4;
            v117 += 2;
            *(v115 - 1) = v119;
            *v115 = v120;
            v115 += 2;
          }
          while ( v118 );
          v98 = v116;
          if ( v101 == (v101 & 0x1FFFFFFFCLL) )
            goto LABEL_73;
        }
      }
      else
      {
        v102 = v94;
        v103 = v97;
      }
      do
      {
        v121 = *v98++;
        --v102;
        *v103++ = v121;
      }
      while ( v102 > 0 );
LABEL_73:
      v98 = *(v44 + 136);
      goto LABEL_74;
    }
    v58 = v56 + 1;
    if ( (v56 + 1) >= 4 )
    {
      v75 = 8 * v56 + 8;
      if ( v54 >= v55 + v75 || (v76 = v54 + v75 > v55, v59 = v51, v60 = v54, !v76) )
      {
        v77 = v58 & 0x1FFFFFFFCLL;
        v78 = (v54 + 16);
        v59 = v51 - (v58 & 0xFFFFFFFC);
        v79 = &v55[v77];
        v60 = (v54 + v77 * 8);
        v80 = (v55 + 2);
        v81 = v58 & 0x1FFFFFFFCLL;
        do
        {
          v82 = *(v80 - 1);
          v83 = *v80;
          v81 -= 4;
          v80 += 2;
          *(v78 - 1) = v82;
          *v78 = v83;
          v78 += 2;
        }
        while ( v81 );
        v55 = v79;
        if ( v58 == (v58 & 0x1FFFFFFFCLL) )
          goto LABEL_36;
      }
    }
    else
    {
      v59 = v51;
      v60 = v54;
    }
    do
    {
      v84 = *v55++;
      --v59;
      *v60++ = v84;
    }
    while ( v59 > 0 );
LABEL_36:
    v55 = *(v44 + 136);
    goto LABEL_37;
  }
  v61 = *(a1 + 448);
  if ( v61 && v61 == a2 )
  {
    v62 = *(a1 + 384);
    if ( v62 && !*(v62 + 1) )
    {
      v44 = ___Znwm(0x90u);
      TeamBotSlotDisableMessage::TeamBotSlotDisableMessage(v44);
      v104 = *(a1 + 360);
      v105 = *(*(a1 + 400) + 80LL);
      v106 = *(v105 + 12);
      while ( v106 >= 1 )
      {
        if ( *(*v105 + 4 * v106-- - 4) == v104 )
        {
          v108 = 1;
          goto LABEL_85;
        }
      }
      v108 = 0;
LABEL_85:
      TeamBotSlotDisableMessage::setChangedSlot(v44, v104, v108 ^ 1);
      if ( v108 )
        v133 = "processing_on";
      else
        v133 = "processing_off";
      MovieClip::gotoAndStop(*(*(a1 + 448) + 96LL), v133);
      *(*(a1 + 448) + 64LL) = 0;
      goto LABEL_78;
    }
    Instance = GUI::getInstance();
    v64 = "TID_TEAM_TOGGLE_PRACTISE_BLOCKED";
LABEL_18:
    String = StringTable::getString(v64);
    GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
    return;
  }
  v66 = *(a1 + 376);
  if ( !v66 )
  {
    v73 = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(v73, 0);
    v74 = *(a1 + 384);
    if ( !*v74 )
    {
      Instance = GUI::getInstance();
      v64 = "TID_TEAM_NO_MEMBER_INFO";
      goto LABEL_18;
    }
    if ( v74[1] )
    {
      Instance = GUI::getInstance();
      v64 = "TID_TEAM_CANNOT_INVITE_WHILE_READY";
      goto LABEL_18;
    }
    v139 = *(a1 + 392);
    if ( v139 )
    {
      v140 = MessageManager::sm_pInstance;
      v141 = ___Znwm(0x90u);
      v142 = *(v139 + 8);
      v44 = v141;
      v143 = LogicLong::clone(v142);
      TeamClearInviteMessage::TeamClearInviteMessage(v44, v143);
      v123 = v140;
      goto LABEL_79;
    }
    v152 = *(a1 + 400);
    ConfData = HomeMode::getConfData();
    if ( TeamEntry::canPlayNonGreenlitPlayerMapsOnlyAlone(v152, ConfData) )
    {
      v154 = *(*(a1 + 400) + 88LL);
      if ( v154 )
      {
        State = LogicBattlePlayerMap::getState(v154);
        if ( State <= 7 && ((1 << State) & 0xC7) != 0 )
        {
          Instance = GUI::getInstance();
          v64 = "TID_PLAYER_MAP_FRIENDLY_INVITE_REQUIRES_GREENLIGHT";
          goto LABEL_18;
        }
      }
    }
    v156 = GUI::getInstance();
    if ( GUI::getOnlineTeamupPopup(v156) )
      return;
    v157 = GUI::getInstance();
    v158 = ___Znwm(0x1C8u);
    v159 = *(a1 + 368);
    v160 = *(a1 + 360);
    v161 = v158;
    SideForIndex = TeamPopup::getSideForIndex(v159, v160);
    OnlineTeamupPopup::OnlineTeamupPopup(v161, SideForIndex, 1);
    v150 = 1;
    v147 = v157;
    v148 = v161;
    v149 = 0;
LABEL_107:
    GUI::showPopup(v147, v148, v149, 0, v150);
    return;
  }
  v67 = *(a1 + 432);
  if ( v67 && *(v67 + 16) == a2 )
  {
    v124 = *(v66 + 8);
    Id = LogicClientAvatar::getId(PlayerAvatar);
    if ( LogicLong::equals(v124, Id) )
    {
      v126 = *(*(a1 + 376) + 1LL);
      v127 = GUI::getInstance();
      if ( v126 )
      {
LABEL_91:
        v137 = StringTable::getString("TID_TEAM_FEATURE_BLOCKED_WHILE_READY");
        GUI::showCenteredFloaterText(v127, v137, -1, 0.0, v138);
        return;
      }
      v128 = ___Znwm(0x180u);
      StarPower = ItemIcon::getStarPower(*(a1 + 432));
      Target = LogicCardData::getTarget(StarPower);
      v131 = 4;
      v132 = *(*(a1 + 376) + 80LL);
      goto LABEL_106;
    }
    v144 = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(v144, 0);
    v145 = *(a1 + 432);
LABEL_97:
    ItemIcon::displayInfoPopover(v145, 0, *(a1 + 360), 0);
    return;
  }
  v68 = *(a1 + 440);
  if ( v68 && *(v68 + 16) == a2 )
  {
    v134 = *(v66 + 8);
    v135 = LogicClientAvatar::getId(PlayerAvatar);
    if ( LogicLong::equals(v134, v135) )
    {
      v136 = *(*(a1 + 376) + 1LL);
      v127 = GUI::getInstance();
      if ( v136 )
        goto LABEL_91;
      v128 = ___Znwm(0x180u);
      v163 = ItemIcon::getStarPower(*(a1 + 440));
      Target = LogicCardData::getTarget(v163);
      v131 = 5;
      v132 = *(*(a1 + 376) + 88LL);
LABEL_106:
      ItemsPopup::ItemsPopup(v128, 5, Target, v132, v131);
      v149 = 1;
      v150 = 1;
      v147 = v127;
      v148 = v128;
      goto LABEL_107;
    }
    v151 = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(v151, 0);
    v145 = *(a1 + 440);
    goto LABEL_97;
  }
  v69 = *(v66 + 8);
  v70 = LogicClientAvatar::getId(PlayerAvatar);
  if ( LogicLong::equals(v69, v70) )
  {
    v71 = *(*(a1 + 376) + 1LL);
    v72 = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(v72, 0);
    Instance = GUI::getInstance();
    if ( v71 )
    {
      v64 = "TID_TEAM_MEMBER_INFO_SELF_READY";
      goto LABEL_18;
    }
    v146 = ___Znwm(0x198u);
    HeroPopup::HeroPopup(v146, 1);
    v147 = Instance;
    v148 = v146;
    v149 = 0;
    v150 = 0;
    goto LABEL_107;
  }
  v109 = *(a1 + 432);
  if ( v109 )
    *(*(v109 + 16) + 8LL) = 0;
  v110 = *(a1 + 440);
  if ( v110 )
    *(*(v110 + 16) + 8LL) = 0;
  TeamPopup::toggleMemberPopup(*(a1 + 368), *(a1 + 376), *(a1 + 96), *(a1 + 416), *(a1 + 420));
  v111 = *(a1 + 432);
  if ( v111 )
    *(*(v111 + 16) + 8LL) = 1;
  v112 = *(a1 + 440);
  if ( v112 )
    *(*(v112 + 16) + 8LL) = 1;
}
// 6A3658: variable 'v45' is possibly undefined
// 6A3658: variable 'v46' is possibly undefined
// 6A3658: variable 'v47' is possibly undefined
// 6A3658: variable 'v48' is possibly undefined
// 6A3658: variable 'v49' is possibly undefined
// 6A3658: variable 'v50' is possibly undefined
// 6A3768: variable 'v138' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000076211C) ----------------------------------------------------
// Alternative name is '_ZN14TeamMemberItemD1Ev'
double __fastcall TeamMemberItem::~TeamMemberItem(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = *(a1 + 408);
  *a1 = off_D35B28;
  *(a1 + 336) = &off_D35CC0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 432);
  *(a1 + 408) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 440);
  *(a1 + 432) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 448);
  *(a1 + 440) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  *(a1 + 360) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 409) = 0u;
  *(a1 + 432) = 0;
  *(a1 + 440) = 0;
  *(a1 + 448) = 0;
  String::~String(a1 + 344);
  return GameButton::~GameButton(a1);
}
// D35B28: using guessed type void (__fastcall *off_D35B28[2])(TeamMemberItem *__hidden this);
// D35CC0: using guessed type __int64 (__fastcall *off_D35CC0)(TeamMemberItem *__hidden this);

//----- (00000000007FF80C) ----------------------------------------------------
void __fastcall TeamMemberItem::~TeamMemberItem(char *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = *(a1 + 51);
  *a1 = off_D35B28;
  *(a1 + 42) = &off_D35CC0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 54);
  *(a1 + 51) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 55);
  *(a1 + 54) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 56);
  *(a1 + 55) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  *(a1 + 90) = 0;
  *(a1 + 23) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 25) = 0u;
  *(a1 + 409) = 0u;
  *(a1 + 54) = 0;
  *(a1 + 55) = 0;
  *(a1 + 56) = 0;
  String::~String((a1 + 344));
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D35B28: using guessed type void (__fastcall *off_D35B28[2])(TeamMemberItem *__hidden this);
// D35CC0: using guessed type __int64 (__fastcall *off_D35CC0)(TeamMemberItem *__hidden this);

//----- (00000000008B178C) ----------------------------------------------------
ItemIcon *__fastcall TeamMemberItem::update(__int64 a1, float a2)
{
  ItemIcon *v3; // x0
  ItemIcon *result; // x0

  v3 = *(a1 + 432);
  if ( v3 )
    ItemIcon::update(v3, a2);
  result = *(a1 + 440);
  if ( result )
    return ItemIcon::update(result, a2);
  return result;
}
// 5F2634: using guessed type _QWORD ItemIcon::update(ItemIcon *__hidden this, float);

//----- (00000000008EC918) ----------------------------------------------------
void __fastcall TeamMemberItem::setSwapHiliteVisible(__int64 a1, char a2)
{
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x19
  void *String; // x1

  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "swap_hilite");
  if ( *(MovieClipByName + 8) != (a2 & 1) )
  {
    *(MovieClipByName + 8) = a2 & 1;
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "swap_txt");
    String = StringTable::getString("TID_TEAM_SWAP_HERE");
    TextField::setText(TextFieldByName, String);
  }
}

//----- (000000000090184C) ----------------------------------------------------
void __fastcall TeamMemberItem::refreshItem(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x8
  __int64 v7; // x22
  __int64 StarPower; // x23
  __int64 v9; // x0
  __int64 v10; // x0
  char *v11; // x1
  __int64 MovieClipByName; // x22
  __int64 v13; // x23
  __int64 *v14; // x8
  __int64 Instance; // x0
  __int64 PopoverById; // x0
  _BYTE v17[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v18; // [xsp+18h] [xbp-48h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 && (LogicCardData::getMetaType(a2) == 5 || LogicCardData::getMetaType(a2) == 4) )
  {
    v6 = 432;
    if ( a3 == 5 )
      v6 = 440;
    v7 = *(a1 + v6);
    if ( v7 )
      StarPower = ItemIcon::getStarPower(*(a1 + v6));
    else
      StarPower = 0;
    if ( a3 == 5 )
      v11 = "item_ph";
    else
      v11 = "star_power_ph";
    String::String(v17, v11);
    if ( StarPower != a2 )
    {
      if ( v7 )
        (*(*v7 + 8LL))(v7);
      MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), v17);
      v13 = ___Znwm(0x30u);
      ItemIcon::ItemIcon(v13, 3, a2, MovieClipByName);
      Sprite::addChild(*(a1 + 96), *(v13 + 16));
      CustomButton::setButtonListener(*(v13 + 16), a1 + 336);
      ItemIcon::displayChangeAnim(v13);
      if ( a3 == 5 )
        v14 = (a1 + 440);
      else
        v14 = (a1 + 432);
      *v14 = v13;
      Instance = GUI::getInstance();
      PopoverById = GUI::getPopoverById(Instance, *(a1 + 360) + 1050);
      if ( PopoverById )
        Popover::fadeOut(PopoverById);
    }
    String::~String(v17);
  }
  else if ( a3 == 5 )
  {
    v9 = *(a1 + 440);
    if ( v9 )
      (*(*v9 + 8LL))(v9);
    *(a1 + 440) = 0;
  }
  else
  {
    v10 = *(a1 + 432);
    if ( v10 )
      (*(*v10 + 8LL))(v10);
    *(a1 + 432) = 0;
  }
}

//----- (00000000009DB964) ----------------------------------------------------
__int64 __fastcall TeamMemberItem::getAnalyticsName(__int64 a1)
{
  return a1 + 344;
}

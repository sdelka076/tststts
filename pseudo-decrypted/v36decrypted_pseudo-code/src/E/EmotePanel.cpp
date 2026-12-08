//
// Group: EmotePanel
// Total functions: 10
//

//----- (000000000025B7D0) ----------------------------------------------------
// Alternative name is '_ZN10EmotePanelC1EPK18LogicCharacterDataP9MovieClip'
_QWORD *__fastcall EmotePanel::EmotePanel(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x22
  __int64 MovieClipByName; // x22
  __int64 v8; // x23
  float v9; // s0
  __int64 MovieClip; // x21
  void *String; // x22
  void *TID; // x0
  void *v13; // x0
  __int64 v14; // x21
  void *v15; // x22
  void *v16; // x0
  void *v17; // x0
  __int64 v18; // x20
  void *v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 TextFieldByName; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  _BYTE v28[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v29[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v30[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v31[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v32[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v33; // [xsp+58h] [xbp-38h]

  v3 = a1 + 24;
  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = &off_D67180;
  String::String((a1 + 24));
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  String::operator=(v3, &str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6872);
  *(a1 + 104) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 8) = a2;
  String::String(v32, "panel");
  MovieClipByName = MovieClip::getMovieClipByName(a3, v32);
  Sprite::getChildIndex(a3, MovieClipByName);
  v8 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v8);
  MovieClip::changeTimelineChild(a3, MovieClipByName, v8);
  v9 = DisplayObject::setPixelSnappedXY(MovieClipByName, 0.0, 0.0);
  (*(*v8 + 288LL))(v8, MovieClipByName, v9);
  *(a1 + 40) = v8;
  String::~String(v32);
  MovieClip = GUIContainer::getMovieClip(*(a1 + 40));
  String = StringTable::getString("TID_EMOTES_POPUP_TEXT");
  String::String(v30, "<BRAWLER>");
  TID = LogicData::getTID(a2);
  v13 = StringTable::getString(TID);
  String::replace(String, v30, v13, v31);
  MovieClip::setText(MovieClip, "txt", v31);
  String::~String(v31);
  String::~String(v30);
  v14 = GUIContainer::getMovieClip(*(a1 + 40));
  v15 = StringTable::getString("TID_EMOTE_CATEGORY_BRAWLER_PINS");
  String::String(v28, "<BRAWLER>");
  v16 = LogicData::getTID(a2);
  v17 = StringTable::getString(v16);
  String::replace(v15, v28, v17, v29);
  MovieClip::setText(v14, "brawler_pins_txt", v29);
  String::~String(v29);
  String::~String(v28);
  v18 = GUIContainer::getMovieClip(*(a1 + 40));
  v19 = StringTable::getString("TID_EMOTE_CATEGORY_PLAYER_PINS");
  MovieClip::setText(v18, "shared_pins_txt", v19);
  v20 = ___Znwm(0x230u);
  v21 = GUIContainer::getMovieClip(*(a1 + 40));
  v22 = MovieClip::getMovieClipByName(v21, "panel_info");
  TextFieldByName = MovieClip::getTextFieldByName(v22, "scroll_area");
  ScrollArea::ScrollArea(v20, TextFieldByName, 1);
  *(a1 + 48) = v20;
  ScrollArea::enablePanning(v20, 1);
  ScrollArea::enableHorizontalDrag(*(a1 + 48), 0);
  ScrollArea::enableVerticalDrag(*(a1 + 48), 1);
  ScrollArea::enablePinching(*(a1 + 48), 0);
  ScrollArea::includeLeadingEmptySpace(*(a1 + 48), 1);
  v24 = *(a1 + 48);
  *(v24 + 552) = 1;
  ScrollArea::setAlignment(v24, 12);
  v25 = GUIContainer::getMovieClip(*(a1 + 40));
  v26 = MovieClip::getMovieClipByName(v25, "panel_info");
  Sprite::addChild(v26, *(a1 + 48));
  return EmotePanel::refresh(a1, 1);
}
// D67180: using guessed type __int64 (__fastcall *off_D67180)(EmotePanel *__hidden this);

//----- (0000000000318C34) ----------------------------------------------------
// Alternative name is '_ZN10EmotePanelD1Ev'
void __fastcall EmotePanel::~EmotePanel(__int64 a1)
{
  int v1; // w8
  __int64 i; // x21
  __int64 v4; // x9
  void *v5; // x20
  int v6; // w8
  __int64 j; // x20
  __int64 v8; // x0
  int v9; // w8
  _QWORD *v10; // x21
  __int64 k; // x20
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x20
  void *v15; // x0
  void *v16; // x0
  void *v17; // x0
  _QWORD *v18; // x19
  void *v19; // t1

  v1 = *(a1 + 68);
  *a1 = &off_D67180;
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(a1 + 56);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        EmoteIcon::~EmoteIcon(*(v4 + 8 * i));
        ___ZdlPv(v5);
        v1 = *(a1 + 68);
      }
    }
  }
  v6 = *(a1 + 84);
  *(a1 + 68) = 0;
  if ( v6 >= 1 )
  {
    for ( j = 0; j < v6; ++j )
    {
      v8 = *(*(a1 + 72) + 8 * j);
      if ( v8 )
      {
        (*(*v8 + 8LL))(v8);
        v6 = *(a1 + 84);
      }
    }
  }
  v9 = *(a1 + 100);
  v10 = (a1 + 88);
  *(a1 + 84) = 0;
  if ( v9 >= 1 )
  {
    for ( k = 0; k < v9; ++k )
    {
      v12 = *(*v10 + 8 * k);
      if ( v12 )
      {
        (*(*v12 + 8LL))(v12);
        v9 = *(a1 + 100);
      }
    }
  }
  v13 = *(a1 + 48);
  if ( v13 )
    (*(*v13 + 8LL))(v13);
  v14 = a1 + 24;
  *(a1 + 48) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  String::operator=(a1 + 24, &str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6872);
  v15 = *(a1 + 88);
  *(a1 + 104) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  if ( v15 )
    ___ZdaPv(v15);
  *v10 = 0;
  *(a1 + 96) = 0;
  v16 = *(a1 + 72);
  if ( v16 )
    ___ZdaPv(v16);
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  v19 = *(a1 + 56);
  v18 = (a1 + 56);
  v17 = v19;
  if ( v19 )
    ___ZdaPv(v17);
  *v18 = 0;
  v18[1] = 0;
  String::~String(v14);
}
// D67180: using guessed type __int64 (__fastcall *off_D67180)(EmotePanel *__hidden this);

//----- (0000000000319384) ----------------------------------------------------
__int64 __fastcall EmotePanel::update(__int64 a1)
{
  return (*(**(a1 + 48) + 288LL))(*(a1 + 48));
}

//----- (00000000003EB080) ----------------------------------------------------
__int64 __fastcall EmotePanel::isEmoteInUse(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x11

  v2 = *(a1 + 100);
  if ( v2 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(*(a1 + 88) + 8 * v3) + 336LL);
    if ( v4 )
      v4 = *(v4 + 48);
    if ( v4 == a2 )
      break;
    if ( ++v3 >= v2 )
      return 0;
  }
  return 1;
}

//----- (00000000005D1824) ----------------------------------------------------
void __fastcall EmotePanel::clearItems(__int64 a1)
{
  int v1; // w8
  __int64 i; // x21
  __int64 v4; // x9
  void *v5; // x20
  int v6; // w8
  __int64 j; // x20
  __int64 v8; // x0

  v1 = *(a1 + 68);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(a1 + 56);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        EmoteIcon::~EmoteIcon(*(v4 + 8 * i));
        ___ZdlPv(v5);
        v1 = *(a1 + 68);
      }
    }
  }
  v6 = *(a1 + 84);
  *(a1 + 68) = 0;
  if ( v6 >= 1 )
  {
    for ( j = 0; j < v6; ++j )
    {
      v8 = *(*(a1 + 72) + 8 * j);
      if ( v8 )
      {
        (*(*v8 + 8LL))(v8);
        v6 = *(a1 + 84);
      }
    }
  }
  *(a1 + 84) = 0;
}

//----- (00000000006149DC) ----------------------------------------------------
__int64 __fastcall EmotePanel::createContainer(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 MovieClipByName; // x19
  int ChildIndex; // w22
  __int64 v8; // x20
  float v9; // s0

  MovieClipByName = MovieClip::getMovieClipByName(a2, a3);
  ChildIndex = Sprite::getChildIndex(a2, MovieClipByName);
  v8 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v8);
  if ( (a4 & 1) != 0 )
  {
    MovieClip::changeTimelineChild(a2, MovieClipByName, v8);
    v9 = DisplayObject::setPixelSnappedXY(MovieClipByName, 0.0, 0.0);
    (*(*v8 + 288LL))(v8, MovieClipByName, v9);
  }
  else
  {
    (*(*v8 + 288LL))(v8, MovieClipByName);
    Sprite::addChildAt(a2, v8, ChildIndex);
  }
  return v8;
}

//----- (00000000006D3600) ----------------------------------------------------
_QWORD *__fastcall EmotePanel::refresh(__int64 a1, int a2)
{
  int v4; // w8
  __int64 i; // x22
  __int64 v6; // x9
  void *v7; // x21
  int v8; // w8
  __int64 j; // x21
  __int64 v10; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v13; // x21
  __int64 v14; // x22
  char *v15; // x24
  char *v16; // x25
  __int64 EquippedEmoteForSlot; // x26
  __int64 v18; // x27
  __int64 MovieClipByName; // x28
  __int64 v20; // x27
  void *v21; // x28
  __int64 v22; // x28
  int v23; // w23
  int v24; // w21
  char *v25; // x20
  char *v26; // x25
  int v27; // w24
  __int64 v28; // x0
  unsigned __int64 v29; // x0
  __int64 *v30; // x8
  __int64 v31; // x9
  unsigned __int64 v32; // x28
  __int64 v33; // x11
  int v34; // w9
  _QWORD *v35; // x10
  void *v36; // x28
  __int64 v37; // x28
  __int64 v38; // x0
  __int64 v39; // x9
  __int64 v40; // x10
  _OWORD *v41; // x14
  __int64 *v42; // x13
  __int128 *v43; // x8
  __int64 v44; // x15
  __int128 v45; // q0
  __int128 v46; // q1
  __int64 v47; // t1
  __int64 v48; // x8
  __int64 v49; // x28
  __int64 TextField; // x28
  void *String; // x0
  __int64 v52; // x20
  __int64 v53; // x22
  float MidX; // s0
  void **v55; // x0
  void **v56; // x22
  __int64 v57; // x27
  __int64 v58; // x21
  __int64 v59; // x23
  __int64 v60; // x20
  float v61; // s8
  float v62; // s11
  float v63; // s12
  float v64; // s9
  float v65; // s10
  float v66; // s13
  float v67; // s0
  __int64 v68; // x28
  float v69; // s14
  int v70; // w8
  int v71; // w8
  __int64 v72; // x20
  __int64 v73; // x0
  __int64 v74; // x8
  _QWORD *v75; // x0
  __int64 v76; // x8
  __int64 v77; // x24
  __int64 v78; // x21
  __int64 v79; // x23
  __int64 v80; // x8
  __int64 v81; // x26
  __int64 v82; // x22
  bool v83; // w0
  int v84; // w28
  int v85; // w27
  __int64 v86; // x0
  unsigned __int64 v87; // x0
  __int64 *v88; // x8
  __int64 v89; // x9
  unsigned __int64 v90; // x23
  __int64 v91; // x11
  int v92; // w9
  _QWORD *v93; // x10
  __int64 v94; // x9
  __int64 v95; // x10
  _OWORD *v96; // x14
  __int64 *v97; // x13
  __int128 *v98; // x8
  __int64 v99; // x15
  __int128 v100; // q0
  __int128 v101; // q1
  __int64 v102; // t1
  __int64 v103; // x8
  __int64 v104; // x9
  _QWORD *v105; // x10
  float v106; // s13
  int v107; // w25
  int v108; // w21
  float v109; // s14
  float v110; // s11
  float v111; // s9
  __int64 v112; // x23
  int v113; // w21
  float v114; // s8
  __int64 v115; // x0
  DisplayObject *MovieClip; // x26
  bool v117; // cc
  float v118; // s0
  __int64 v119; // x24
  __int64 v120; // x25
  void *v121; // x26
  __int64 v122; // x26
  int v123; // w26
  int v124; // w27
  __int64 v125; // x0
  unsigned __int64 v126; // x0
  __int64 *v127; // x8
  __int64 v128; // x9
  unsigned __int64 v129; // x25
  __int64 v130; // x11
  int v131; // w9
  _QWORD *v132; // x10
  __int64 v133; // x9
  __int64 v134; // x10
  _OWORD *v135; // x14
  __int64 *v136; // x13
  __int128 *v137; // x8
  __int64 v138; // x15
  __int128 v139; // q0
  __int128 v140; // q1
  __int64 v141; // t1
  __int64 v142; // x8
  __int64 *v143; // x8
  __int64 v144; // x9
  __int64 v145; // x10
  int v146; // w11
  __int64 v147; // x9
  __int64 v148; // x10
  __int64 k; // x11
  __int64 v150; // x12
  __int64 v151; // x11
  __int64 m; // x12
  __int64 v153; // x13
  int v155; // [xsp+0h] [xbp-130h]
  void **v156; // [xsp+10h] [xbp-120h]
  __int64 v157; // [xsp+18h] [xbp-118h]
  __int64 v158; // [xsp+20h] [xbp-110h]
  int v159; // [xsp+20h] [xbp-110h]
  __int64 v160; // [xsp+28h] [xbp-108h]
  _BYTE v161[16]; // [xsp+30h] [xbp-100h] BYREF
  _BYTE v162[16]; // [xsp+40h] [xbp-F0h] BYREF
  float v163[4]; // [xsp+50h] [xbp-E0h] BYREF
  _QWORD v164[2]; // [xsp+60h] [xbp-D0h] BYREF
  _QWORD v165[2]; // [xsp+70h] [xbp-C0h] BYREF
  _QWORD v166[4]; // [xsp+80h] [xbp-B0h] BYREF

  v166[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 68);
  if ( v4 >= 1 )
  {
    for ( i = 0; i < v4; ++i )
    {
      v6 = *(a1 + 56);
      v7 = *(v6 + 8 * i);
      if ( v7 )
      {
        EmoteIcon::~EmoteIcon(*(v6 + 8 * i));
        ___ZdlPv(v7);
        v4 = *(a1 + 68);
      }
    }
  }
  v8 = *(a1 + 84);
  *(a1 + 68) = 0;
  if ( v8 >= 1 )
  {
    for ( j = 0; j < v8; ++j )
    {
      v10 = *(*(a1 + 72) + 8 * j);
      if ( v10 )
      {
        (*(*v10 + 8LL))(v10);
        v8 = *(a1 + 84);
      }
    }
  }
  *(a1 + 84) = 0;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v13 = *(LogicClientHome::getPlayerData(Home) + 392);
  if ( (a2 & 1) != 0 )
    *(a1 + 104) = 1;
  v14 = 1;
  v15 = "emote_%i";
  v16 = "emote_%i_txt";
  v158 = v13;
  v160 = 0;
  do
  {
    EquippedEmoteForSlot = VanityItems::getEquippedEmoteForSlot(v13, *(a1 + 8), v14);
    if ( (a2 & 1) != 0 )
    {
      v18 = *(a1 + 40);
      String::format(v166, v15);
      MovieClipByName = GUIContainer::getMovieClipByName(v18, v166);
      String::~String(v166);
      v20 = ___Znwm(0x158u);
      GameButton::GameButton(v20);
      *v20 = off_D2D2A0;
      *(v20 + 336) = 0;
      CustomButton::setMovieClip(v20, MovieClipByName, 1);
      v21 = *(v20 + 336);
      if ( v21 )
      {
        EmoteIcon::~EmoteIcon(*(v20 + 336));
        ___ZdlPv(v21);
      }
      *(v20 + 336) = 0;
      v22 = ___Znwm(0x38u);
      EmoteIcon::EmoteIcon(v22, EquippedEmoteForSlot, *(v20 + 96), 0);
      *(v20 + 336) = v22;
      v23 = *(a1 + 100);
      if ( v23 != *(a1 + 96) )
        goto LABEL_43;
      v24 = a2;
      v25 = v16;
      v26 = v15;
      if ( 2 * v23 )
        v27 = 2 * v23;
      else
        v27 = 5;
      if ( v23 >= v27 )
      {
LABEL_42:
        v15 = v26;
        v16 = v25;
        a2 = v24;
        v13 = v158;
LABEL_43:
        v48 = *(a1 + 88);
        *(a1 + 100) = v23 + 1;
        *(v48 + 8LL * v23) = v20;
        Sprite::addChild(*(a1 + 40), v20);
        CustomButton::setButtonListener(v20, a1);
        *(v20 + 280) = v14;
        v49 = *(a1 + 40);
        String::format(v165, v16);
        TextField = GUIContainer::getTextField(v49, v165);
        String::~String(v165);
        String::format(v164, "TID_EMOTE_CATEGORY_%i", v155);
        String = StringTable::getString(v164);
        TextField::setText(TextField, String);
        String::~String(v164);
        v38 = *(v20 + 336);
        goto LABEL_44;
      }
      if ( v27 >> 61 )
        v28 = -1;
      else
        v28 = 8LL * v27;
      v29 = ___Znam(v28);
      v30 = *(a1 + 88);
      v31 = (v23 - 1);
      v32 = v29;
      if ( v23 < 1 )
      {
LABEL_39:
        if ( v30 )
        {
          ___ZdaPv(v30);
          v23 = *(a1 + 100);
        }
        *(a1 + 88) = v32;
        *(a1 + 96) = v27;
        goto LABEL_42;
      }
      v33 = v31 + 1;
      if ( (v31 + 1) >= 4 )
      {
        v39 = v31;
        if ( v29 >= &v30[v39 + 1] || (v117 = v29 + v39 * 8 + 8 > v30, v34 = v23, v35 = v29, !v117) )
        {
          v40 = v33 & 0x1FFFFFFFCLL;
          v41 = (v29 + 16);
          v34 = v23 - (v33 & 0xFFFFFFFC);
          v42 = &v30[v40];
          v35 = (v29 + v40 * 8);
          v43 = (v30 + 2);
          v44 = v33 & 0x1FFFFFFFCLL;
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
          v30 = v42;
          if ( v33 == (v33 & 0x1FFFFFFFCLL) )
            goto LABEL_38;
        }
      }
      else
      {
        v34 = v23;
        v35 = v29;
      }
      do
      {
        v47 = *v30++;
        --v34;
        *v35++ = v47;
      }
      while ( v34 > 0 );
LABEL_38:
      v30 = *(a1 + 88);
      goto LABEL_39;
    }
    v20 = *(*(a1 + 88) + 8 * v14 - 8);
    v36 = *(v20 + 336);
    if ( v36 )
    {
      EmoteIcon::~EmoteIcon(*(v20 + 336));
      ___ZdlPv(v36);
    }
    *(v20 + 336) = 0;
    v37 = ___Znwm(0x38u);
    EmoteIcon::EmoteIcon(v37, EquippedEmoteForSlot, *(v20 + 96), 0);
    v38 = v37;
    *(v20 + 336) = v37;
LABEL_44:
    EmoteIcon::playAnim(v38, 0, 0, 0.0);
    if ( v14 == *(a1 + 104) )
    {
      EmoteIcon::playAnim(*(v20 + 336), 2, 1, 0.0);
      v160 = EquippedEmoteForSlot;
    }
    ++v14;
  }
  while ( v14 != 6 );
  v52 = GUIContainer::getMovieClipByName(*(a1 + 40), "panel_info");
  v53 = MovieClip::getMovieClipByName(v52, "pointer");
  Rect::Rect(v163);
  DisplayObject::getBounds(*(*(a1 + 88) + 8LL * *(a1 + 104) - 8), *(a1 + 40), v163, 0);
  MidX = Rect::getMidX(v163);
  DisplayObject::setX(v53, MidX);
  v55 = ___Znwm(0x10u);
  *v55 = 0;
  v55[1] = 0;
  v56 = v55;
  if ( *(a1 + 104) >= 4 )
    LogicDataTables::getAllPlayerEmotes(v55, v13);
  else
    LogicDataTables::getAllHeroEmotesForPlayer(v55, *(a1 + 8), v13);
  v57 = v160;
  v58 = MovieClip::getMovieClipByName(v52, "item_1");
  v59 = MovieClip::getMovieClipByName(v52, "item_2");
  v60 = MovieClip::getMovieClipByName(v52, "item_3");
  v61 = DisplayObject::getX(v58);
  v62 = DisplayObject::getY(v58);
  v63 = DisplayObject::getY(*(a1 + 48));
  v64 = DisplayObject::getY(v60);
  v65 = DisplayObject::getY(*(a1 + 48));
  v66 = DisplayObject::getX(v59);
  v67 = DisplayObject::getX(v58);
  *(v58 + 8) = 0;
  *(v59 + 8) = 0;
  *(v60 + 8) = 0;
  v68 = *(v56 + 3);
  v69 = v67;
  if ( v68 < 11 )
  {
    v71 = 5;
  }
  else
  {
    if ( v68 + 1 >= 0 )
      v70 = v68 + 1;
    else
      v70 = v68 + 2;
    v71 = v70 >> 1;
    if ( v71 >= 8 )
      v71 = 8;
  }
  v159 = v71;
  v72 = ___Znwm(0x10u);
  *v72 = 0;
  *(v72 + 8) = 0;
  *(v72 + 8) = v68;
  if ( v68 >> 61 )
    v73 = -1;
  else
    v73 = 8LL * v68;
  v74 = ___Znam(v73);
  v75 = *v56;
  *v72 = v74;
  if ( v68 >= 1 )
  {
    v76 = 0;
    v77 = 0;
    v156 = v56;
    v157 = v68;
    while ( 2 )
    {
      v78 = v75[v77];
      v79 = v76;
      v80 = v76 << 32;
      do
      {
        v81 = v79;
        v117 = v79-- < 1;
        v82 = v80;
        if ( v117 )
          break;
        v83 = heroEmoteSort(v78, *(*v72 + 8 * v81 - 8));
        v80 = v82 - 0x100000000LL;
      }
      while ( v83 );
      v84 = *(v72 + 12);
      if ( v84 != *(v72 + 8) )
        goto LABEL_88;
      if ( 2 * v84 )
        v85 = 2 * v84;
      else
        v85 = 5;
      if ( v84 < v85 )
      {
        if ( v85 >> 61 )
          v86 = -1;
        else
          v86 = 8LL * v85;
        v87 = ___Znam(v86);
        v88 = *v72;
        v89 = (v84 - 1);
        v90 = v87;
        if ( v84 >= 1 )
        {
          v91 = v89 + 1;
          if ( (v89 + 1) < 4 )
          {
            v92 = v84;
            v93 = v87;
            goto LABEL_82;
          }
          v94 = v89;
          if ( v87 < &v88[v94 + 1] )
          {
            v117 = v87 + v94 * 8 + 8 > v88;
            v92 = v84;
            v93 = v87;
            if ( v117 )
              goto LABEL_159;
          }
          v95 = v91 & 0x1FFFFFFFCLL;
          v96 = (v87 + 16);
          v92 = v84 - (v91 & 0xFFFFFFFC);
          v97 = &v88[v95];
          v93 = (v87 + v95 * 8);
          v98 = (v88 + 2);
          v99 = v91 & 0x1FFFFFFFCLL;
          do
          {
            v100 = *(v98 - 1);
            v101 = *v98;
            v99 -= 4;
            v98 += 2;
            *(v96 - 1) = v100;
            *v96 = v101;
            v96 += 2;
          }
          while ( v99 );
          v88 = v97;
          if ( v91 != (v91 & 0x1FFFFFFFCLL) )
          {
LABEL_159:
            do
            {
LABEL_82:
              v102 = *v88++;
              --v92;
              *v93++ = v102;
            }
            while ( v92 > 0 );
          }
          v88 = *v72;
        }
        if ( v88 )
        {
          ___ZdaPv(v88);
          v84 = *(v72 + 12);
        }
        *v72 = v90;
        *(v72 + 8) = v85;
      }
      v57 = v160;
LABEL_88:
      v103 = v82 >> 32;
      if ( v84 <= v81 )
      {
        v56 = v156;
      }
      else
      {
        v56 = v156;
        v104 = v84;
        do
        {
          v105 = (*v72 + 8 * v104--);
          *v105 = *(v105 - 1);
        }
        while ( v104 > v103 );
      }
      ++v77;
      *(*v72 + 8 * v103) = v78;
      v76 = (v84 + 1);
      v68 = v157;
      v75 = *v56;
      *(v72 + 12) = v76;
      if ( v77 == v157 )
        break;
      continue;
    }
  }
  if ( v75 )
    ___ZdaPv(v75);
  v106 = v66 - v69;
  ___ZdlPv(v56);
  v107 = v159;
  v108 = v68 % v159;
  if ( v68 % v159 )
    v109 = (v106 * 0.5) * (v159 - v108);
  else
    v109 = 0.0;
  ScrollArea::removeAllContent(*(a1 + 48));
  if ( v68 > 0 )
  {
    v110 = v62 - v63;
    v111 = (v64 - v110) - v65;
    v112 = 0;
    v113 = v68 - v108;
    v114 = v61 + ((*(*(a1 + 48) + 92LL) + (v106 * (8 - v159))) * 0.5);
    while ( 1 )
    {
      String::String(v162, "sc/ui.sc");
      String::String(v161, "emote_config_item");
      MovieClip = StringTable::getMovieClip(v162, v161);
      String::~String(v161);
      String::~String(v162);
      v117 = v112 >= v113 || v68 < v113;
      if ( v117 )
        v118 = v109;
      else
        v118 = 0.0;
      DisplayObject::setXY(MovieClip, (v114 + v118) + (v106 * (v112 % v107)), v110 + (v111 * (v112 / v107)));
      v119 = ___Znwm(0x158u);
      v120 = *(*v72 + 8 * v112);
      GameButton::GameButton(v119);
      *v119 = off_D2D2A0;
      *(v119 + 336) = 0;
      CustomButton::setMovieClip(v119, MovieClip, 1);
      v121 = *(v119 + 336);
      if ( v121 )
      {
        EmoteIcon::~EmoteIcon(*(v119 + 336));
        ___ZdlPv(v121);
      }
      *(v119 + 336) = 0;
      v122 = ___Znwm(0x38u);
      EmoteIcon::EmoteIcon(v122, v120, *(v119 + 96), 0);
      *(v119 + 336) = v122;
      v123 = *(a1 + 84);
      if ( v123 == *(a1 + 80) )
        break;
LABEL_130:
      v142 = *(a1 + 72);
      *(a1 + 84) = v123 + 1;
      v107 = v159;
      *(v142 + 8LL * v123) = v119;
      v143 = *(v119 + 336);
      *(v119 + 280) = *(a1 + 104);
      if ( v143 )
      {
        v144 = v143[6];
        v145 = v143[2];
        if ( !v145 )
          goto LABEL_136;
      }
      else
      {
        v144 = 0;
        v145 = *&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
        if ( !*&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648 )
          goto LABEL_136;
      }
      *(v145 + 8) = v57 == v144;
      if ( !*v143
        || (MovieClip::setChildVisible(*v143, "rarity_bg_highlight", v57 == v144), (v143 = *(v119 + 336)) != 0) )
      {
LABEL_136:
        v146 = 0;
        if ( v57 != v143[6] )
          goto LABEL_137;
        goto LABEL_99;
      }
      v146 = 1;
      if ( v57 )
      {
LABEL_137:
        v147 = *(a1 + 100);
        if ( v147 >= 1 )
        {
          v148 = *(a1 + 88);
          if ( v146 )
          {
            for ( k = 0; k < v147; ++k )
            {
              v150 = *(*(v148 + 8 * k) + 336LL);
              if ( (!v150 || !*(v150 + 48)) && v143[2] )
                *(v143[3] + 8) = 1;
            }
          }
          else
          {
            v151 = v143[6];
            for ( m = 0; m < v147; ++m )
            {
              v153 = *(*(v148 + 8 * m) + 336LL);
              if ( v153 )
                v153 = *(v153 + 48);
              if ( v153 == v151 && v143[2] )
                *(v143[3] + 8) = 1;
            }
          }
        }
      }
LABEL_99:
      v115 = *(a1 + 48);
      *(a1 + 16) = v57;
      ScrollArea::addContentDontUpdateBounds(v115, v119);
      if ( ++v112 == v68 )
        goto LABEL_154;
    }
    if ( 2 * v123 )
      v124 = 2 * v123;
    else
      v124 = 5;
    if ( v123 < v124 )
    {
      if ( v124 >> 61 )
        v125 = -1;
      else
        v125 = 8LL * v124;
      v126 = ___Znam(v125);
      v127 = *(a1 + 72);
      v128 = (v123 - 1);
      v129 = v126;
      if ( v123 >= 1 )
      {
        v130 = v128 + 1;
        if ( (v128 + 1) < 4 )
        {
          v131 = v123;
          v132 = v126;
          goto LABEL_124;
        }
        v133 = v128;
        if ( v126 < &v127[v133 + 1] )
        {
          v117 = v126 + v133 * 8 + 8 > v127;
          v131 = v123;
          v132 = v126;
          if ( v117 )
            goto LABEL_160;
        }
        v134 = v130 & 0x1FFFFFFFCLL;
        v135 = (v126 + 16);
        v131 = v123 - (v130 & 0xFFFFFFFC);
        v136 = &v127[v134];
        v132 = (v126 + v134 * 8);
        v137 = (v127 + 2);
        v138 = v130 & 0x1FFFFFFFCLL;
        do
        {
          v139 = *(v137 - 1);
          v140 = *v137;
          v138 -= 4;
          v137 += 2;
          *(v135 - 1) = v139;
          *v135 = v140;
          v135 += 2;
        }
        while ( v138 );
        v127 = v136;
        if ( v130 != (v130 & 0x1FFFFFFFCLL) )
        {
LABEL_160:
          do
          {
LABEL_124:
            v141 = *v127++;
            --v131;
            *v132++ = v141;
          }
          while ( v131 > 0 );
        }
        v127 = *(a1 + 72);
      }
      if ( v127 )
      {
        ___ZdaPv(v127);
        v123 = *(a1 + 84);
      }
      *(a1 + 72) = v129;
      *(a1 + 80) = v124;
    }
    v57 = v160;
    goto LABEL_130;
  }
LABEL_154:
  ScrollArea::updateBounds(*(a1 + 48));
  if ( *v72 )
    ___ZdaPv(*v72);
  ___ZdlPv(v72);
  return Rect::~Rect(v163);
}
// 6D39A4: variable 'v155' is possibly undefined
// 10: using guessed type __int16 PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D2D2A0: using guessed type void (__fastcall *off_D2D2A0[2])(EmoteButton *__hidden this);

//----- (00000000006E5114) ----------------------------------------------------
void __fastcall EmotePanel::~EmotePanel(void *a1)
{
  EmotePanel::~EmotePanel(a1);
  ___ZdlPv(a1);
}

//----- (00000000007190FC) ----------------------------------------------------
_QWORD *__fastcall EmotePanel::buttonClicked(_QWORD *result, __int64 a2)
{
  if ( a2 )
  {
    *(result + 26) = *(a2 + 280);
    return EmotePanel::refresh(result, 0);
  }
  return result;
}

//----- (0000000000A3B080) ----------------------------------------------------
__int64 __fastcall EmotePanel::getAnalyticsName(__int64 a1)
{
  return a1 + 24;
}

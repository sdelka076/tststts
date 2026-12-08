//
// Group: EnterAgePopup
// Total functions: 13
//

//----- (000000000018A4F8) ----------------------------------------------------
__int64 EnterAgePopup::getPopupType()
{
  return 96;
}

//----- (000000000035D428) ----------------------------------------------------
// Alternative name is '_ZN13EnterAgePopupC1Eb'
void __fastcall EnterAgePopup::EnterAgePopup(__int64 a1, char a2)
{
  char v3; // w24
  char *v5; // x1
  char *v6; // x23
  __int64 TextFieldByName; // x20
  void *String; // x0
  void *v9; // x0
  void *v10; // x0
  void *v11; // x0
  int v12; // w21
  int v13; // w22
  __int64 Locale; // x0
  bool v15; // cc
  int v16; // w20
  int v17; // w27
  int v18; // w28
  char *v19; // x1
  char *v20; // x21
  __int64 v21; // x22
  __int64 v22; // x23
  __int64 *v23; // x0
  __int64 *v24; // x0
  __int64 v25; // x26
  __int64 v26; // x25
  __int64 v27; // x0
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x23
  __int64 v31; // x0
  __int64 v32; // x24
  int v33; // w0
  long double TextWidth; // q0
  float v35; // s8
  float v36; // s9
  void *v37; // x0
  void *v38; // x0
  __int64 v39; // x0
  float v40; // s9
  __int64 v41; // x0
  __int64 ClientGlobals; // x0
  __int64 LinkFontColor; // x0
  float v44; // s0
  _BYTE *v45; // x20
  long double v46; // q0
  __int64 v47; // x21
  float v48; // s8
  float v49; // s0
  float32x2_t v50; // d1
  float v51; // s2
  float v52; // s8
  float32x4_t *MovieClipByName; // x21
  long double Width; // q0
  float v55; // s9
  float v56; // s0
  long double v57; // q0
  float v58; // s9
  float v59; // s0
  _BYTE *v60; // x20
  int *v61; // x27
  int *v62; // x26
  long double v63; // q0
  float32x2_t *v64; // x21
  float v65; // s8
  float v66; // s0
  float v67; // s2
  float v68; // s8
  float32x4_t *v69; // x21
  long double v70; // q0
  float v71; // s9
  float v72; // s0
  float v73; // s8
  float v74; // s8
  float v75; // s0
  float v76; // s0
  float v77; // s0
  __int64 v78; // x20
  float v79; // s0
  __int64 v80; // x20
  float v81; // s0
  void *v82; // x0
  void *v83; // x0
  __int64 v84; // x20
  void *v85; // x0
  __int64 v86; // x20
  void *v87; // x0
  __int64 v88; // x0
  __int64 v89; // x20
  __int64 v90; // x0
  __int64 v91; // x21
  __int64 v92; // x0
  __int64 v93; // x22
  __int64 v94; // x23
  __int64 v95; // x20
  void *v96; // x0
  __int64 v97; // x20
  void *v98; // x0
  __int64 v99; // x20
  void *v100; // x0
  __int64 v101; // x0
  int i; // w23
  __int64 v103; // x20
  __int64 *v104; // x8
  __int64 *v105; // x9
  _BYTE *v106; // x21
  signed __int64 v107; // x26
  unsigned __int64 v108; // x9
  __int64 v109; // x8
  unsigned __int64 v110; // x8
  unsigned __int64 v111; // x22
  char *v112; // x27
  __int64 *v113; // x28
  char *v114; // x22
  _QWORD *v115; // x28
  __int64 v116; // x20
  void *v117; // x0
  __int64 v118; // x0
  __int64 v119; // x0
  __int64 v120; // x21
  __int64 v121; // x20
  __int64 v122; // x0
  __int64 v123; // x20
  void *v124; // x0
  void *v125; // x0
  char v126; // w8
  __int64 ConfData; // x0
  float v128; // s2
  float v129; // s2
  __int64 MovieClip; // [xsp+0h] [xbp-340h]
  int v131; // [xsp+0h] [xbp-340h]
  void **v132; // [xsp+18h] [xbp-328h]
  _BYTE v133[16]; // [xsp+20h] [xbp-320h] BYREF
  _BYTE v134[16]; // [xsp+30h] [xbp-310h] BYREF
  _QWORD v135[2]; // [xsp+40h] [xbp-300h] BYREF
  _QWORD v136[2]; // [xsp+50h] [xbp-2F0h] BYREF
  _BYTE v137[16]; // [xsp+60h] [xbp-2E0h] BYREF
  _BYTE v138[16]; // [xsp+70h] [xbp-2D0h] BYREF
  _BYTE v139[16]; // [xsp+80h] [xbp-2C0h] BYREF
  _BYTE v140[16]; // [xsp+90h] [xbp-2B0h] BYREF
  int v141[4]; // [xsp+A0h] [xbp-2A0h] BYREF
  _BYTE v142[16]; // [xsp+B0h] [xbp-290h] BYREF
  _BYTE v143[16]; // [xsp+C0h] [xbp-280h] BYREF
  int v144[4]; // [xsp+D0h] [xbp-270h] BYREF
  int v145[4]; // [xsp+E0h] [xbp-260h] BYREF
  _BYTE v146[16]; // [xsp+F0h] [xbp-250h] BYREF
  _BYTE v147[16]; // [xsp+100h] [xbp-240h] BYREF
  int v148[4]; // [xsp+110h] [xbp-230h] BYREF
  _BYTE v149[16]; // [xsp+120h] [xbp-220h] BYREF
  _BYTE v150[16]; // [xsp+130h] [xbp-210h] BYREF
  int v151[4]; // [xsp+140h] [xbp-200h] BYREF
  int v152[4]; // [xsp+150h] [xbp-1F0h] BYREF
  int v153[4]; // [xsp+160h] [xbp-1E0h] BYREF
  int v154[4]; // [xsp+170h] [xbp-1D0h] BYREF
  int v155[4]; // [xsp+180h] [xbp-1C0h] BYREF
  _BYTE v156[16]; // [xsp+190h] [xbp-1B0h] BYREF
  _BYTE v157[16]; // [xsp+1A0h] [xbp-1A0h] BYREF
  _BYTE v158[16]; // [xsp+1B0h] [xbp-190h] BYREF
  int v159[4]; // [xsp+1C0h] [xbp-180h] BYREF
  _BYTE v160[16]; // [xsp+1D0h] [xbp-170h] BYREF
  _BYTE v161[16]; // [xsp+1E0h] [xbp-160h] BYREF
  int v162[4]; // [xsp+1F0h] [xbp-150h] BYREF
  int v163[4]; // [xsp+200h] [xbp-140h] BYREF
  _BYTE v164[16]; // [xsp+210h] [xbp-130h] BYREF
  _BYTE v165[16]; // [xsp+220h] [xbp-120h] BYREF
  int v166[4]; // [xsp+230h] [xbp-110h] BYREF
  int v167[4]; // [xsp+240h] [xbp-100h] BYREF
  int v168[4]; // [xsp+250h] [xbp-F0h] BYREF
  _DWORD v169[4]; // [xsp+260h] [xbp-E0h] BYREF
  _BYTE v170[16]; // [xsp+270h] [xbp-D0h] BYREF
  _BYTE v171[16]; // [xsp+280h] [xbp-C0h] BYREF
  _BYTE v172[16]; // [xsp+290h] [xbp-B0h] BYREF
  _BYTE v173[16]; // [xsp+2A0h] [xbp-A0h] BYREF
  __int64 v174; // [xsp+2B0h] [xbp-90h]

  v3 = a2 & 1;
  v174 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v173, "sc/ui.sc");
  if ( (a2 & 1) != 0 )
    v5 = "age_gate_dialog";
  else
    v5 = "age_gate_number_pad_dialog";
  if ( (a2 & 1) != 0 )
    v6 = "TID_ENTER_AGE_TITLE";
  else
    v6 = "TID_ENTER_AGE_PROMPT";
  String::String(v172, v5);
  String::String(v171, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4044);
  String::String(v170, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4044);
  String::String(v169, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4044);
  PopupBase::PopupBase(a1, v173, v172, 1, 0, v171, v170, v169);
  String::~String(v169);
  String::~String(v170);
  String::~String(v171);
  String::~String(v172);
  String::~String(v173);
  *a1 = off_D6B420;
  *(a1 + 96) = &off_D6B688;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 352) = 0;
  String::String((a1 + 384));
  *(a1 + 376) = 0;
  *(a1 + 440) = 0;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  String::operator=(a1 + 384, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4044);
  *(a1 + 444) = 0;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0;
  *(a1 + 441) = v3;
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "title_txt");
  String = StringTable::getString(v6);
  TextField::setText(TextFieldByName, String);
  if ( (a2 & 1) != 0 )
  {
    v9 = StringTable::getString("TID_ENTER_AGE_PROMPT");
    GUIContainer::setText(a1, "age_txt", v9, 1);
  }
  v10 = StringTable::getString("TID_ENTER_AGE_GAMEPLAY");
  GUIContainer::setText(a1, "txt", v10, 1);
  v11 = StringTable::getString("TID_ENTER_AGE_LEGAL");
  String::String(v168, v11);
  v12 = String::indexOf(v168, "<TOS>");
  v13 = String::indexOf(v168, "<PP>");
  Locale = StringTable::getLocale();
  if ( v13 == -1 || v12 == -1 || *(Locale + 124) )
  {
    GUIContainer::setChildVisible(a1, "button_tos", 0);
    GUIContainer::setChildVisible(a1, "button_privacy", 0);
    *(a1 + 408) = DropGUIContainer::addGameButton(a1, "button_tos_alt", 1);
    *(a1 + 416) = DropGUIContainer::addGameButton(a1, "button_privacy_alt", 1);
    v62 = v167;
    v82 = StringTable::getString("TID_TERMS_OF_SERVICE_BUTTON");
    String::String(v167, v82);
    String::String(v165, "\n");
    String::String(v164, " ");
    String::replace(v167, v165, v164, v166);
    String::operator=(v167, v166);
    String::~String(v166);
    String::~String(v164);
    String::~String(v165);
    v61 = v163;
    v83 = StringTable::getString("TID_PRIVACY_POLICY_BUTTON");
    String::String(v163, v83);
    String::String(v161, "\n");
    String::String(v160, " ");
    String::replace(v163, v161, v160, v162);
    String::operator=(v163, v162);
    String::~String(v162);
    String::~String(v160);
    String::~String(v161);
    String::String(v157, "<TOS>");
    String::replace(v168, v157, v167, v158);
    String::String(v156, "<PP>");
    String::replace(v158, v156, v163, v159);
    String::operator=(v168, v159);
    String::~String(v159);
    String::~String(v156);
    String::~String(v158);
    String::~String(v157);
    GUIContainer::setText(a1, "legal_alt_txt", v168, 1);
  }
  else
  {
    v15 = v12 <= v13;
    if ( v12 <= v13 )
      v16 = v12;
    else
      v16 = v13;
    if ( v12 <= v13 )
      v17 = v13;
    else
      v17 = v12;
    if ( v12 <= v13 )
      v18 = 4;
    else
      v18 = 5;
    if ( v12 > v13 )
      v19 = "button_privacy";
    else
      v19 = "button_tos";
    if ( v12 > v13 )
      v20 = "button_tos";
    else
      v20 = "button_privacy";
    if ( v15 )
      v21 = 408;
    else
      v21 = 416;
    if ( v15 )
      v22 = 416;
    else
      v22 = 408;
    v23 = DropGUIContainer::addGameButton(a1, v19, 1);
    *(a1 + 408) = v23;
    GameButton::setStateAnimsDisabled(v23, 1);
    GameButton::setClickSound(*(a1 + 408), 0);
    v24 = DropGUIContainer::addGameButton(a1, v20, 1);
    *(a1 + 416) = v24;
    GameButton::setStateAnimsDisabled(v24, 1);
    GameButton::setClickSound(*(a1 + 416), 0);
    v25 = *(a1 + v21);
    v26 = *(a1 + v22);
    GUIContainer::setChildVisible(a1, "button_tos_alt", 0);
    GUIContainer::setChildVisible(a1, "button_privacy_alt", 0);
    String::substring(v168, 0, v16, v155);
    v27 = GUIContainer::getMovieClip(a1);
    v28 = MovieClip::getTextFieldByName(v27, "legal_1_txt");
    v29 = GUIContainer::getMovieClip(a1);
    v30 = MovieClip::getTextFieldByName(v29, "legal_2_txt");
    v31 = GUIContainer::getMovieClip(a1);
    v32 = MovieClip::getTextFieldByName(v31, "legal_3_txt");
    TextField::setText(v28, v155);
    v33 = String::indexOf(v168, ">");
    String::substring(v168, v33 + 1, v17, v154);
    String::operator=(v155, v154);
    String::~String(v154);
    TextField::setText(v30, v155);
    String::substring(v168, v17 + v18, v153);
    String::operator=(v155, v153);
    String::~String(v153);
    TextField::setText(v32, v155);
    TextWidth = TextField::getTextWidth(v28);
    v35 = *&TextWidth;
    LODWORD(v36) = COERCE_UNSIGNED_INT128((*(*v28 + 88LL))(v28));
    v37 = StringTable::getString("TID_TERMS_OF_SERVICE_BUTTON");
    String::String(v152, v37);
    String::String(v150, "-\n");
    String::String(v149, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4044);
    String::replace(v152, v150, v149, v151);
    String::operator=(v152, v151);
    String::~String(v151);
    String::~String(v149);
    String::~String(v150);
    String::String(v147, "\n");
    String::String(v146, " ");
    String::replace(v152, v147, v146, v148);
    String::operator=(v152, v148);
    String::~String(v148);
    String::~String(v146);
    String::~String(v147);
    v38 = StringTable::getString("TID_PRIVACY_POLICY_BUTTON");
    String::String(v145, v38);
    String::String(v143, "-\n");
    String::String(v142, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4044);
    String::replace(v145, v143, v142, v144);
    String::operator=(v145, v144);
    String::~String(v144);
    String::~String(v142);
    String::~String(v143);
    String::String(v140, "\n");
    String::String(v139, " ");
    String::replace(v145, v140, v139, v141);
    String::operator=(v145, v141);
    String::~String(v141);
    String::~String(v139);
    String::~String(v140);
    v39 = MovieClip::getTextFieldByName(*(*(a1 + 408) + 96LL), "TID_TERMS_OF_SERVICE_BUTTON");
    if ( !v39 )
      v39 = MovieClip::getTextFieldByName(*(*(a1 + 408) + 96LL), "TID_PRIVACY_POLICY_BUTTON");
    v40 = v36 - v35;
    TextField::setText(v39, v152);
    v41 = MovieClip::getTextFieldByName(*(*(a1 + 416) + 96LL), "TID_PRIVACY_POLICY_BUTTON");
    if ( !v41 )
      v41 = MovieClip::getTextFieldByName(*(*(a1 + 416) + 96LL), "TID_TERMS_OF_SERVICE_BUTTON");
    TextField::setText(v41, v145);
    ClientGlobals = LogicDataTables::getClientGlobals();
    LinkFontColor = LogicClientGlobals::getLinkFontColor(ClientGlobals);
    String::String(v138, LinkFontColor);
    v44 = DisplayObject::getX(v25);
    DisplayObject::setX(v25, v44 - v40);
    v45 = MovieClip::getTextFieldByName(*(v25 + 96), "TID_PRIVACY_POLICY_BUTTON");
    if ( !v45 )
      v45 = MovieClip::getTextFieldByName(*(v25 + 96), "TID_TERMS_OF_SERVICE_BUTTON");
    v46 = TextField::getTextWidth(v45);
    v47 = *(v25 + 80);
    v48 = *&v46;
    v49 = (*(*v45 + 88LL))(v45);
    v50.n64_u64[0] = *v47;
    *(v47 + 8) = v48 + 3.0;
    v51 = *(v47 + 12);
    *v47 = vadd_f32(v50, 0xC1200000C0400000LL);
    *(v47 + 12) = v51 + 15.0;
    v52 = v49 - v48;
    MovieClipByName = MovieClip::getMovieClipByName(*(v25 + 96), "text_link_underline");
    Width = DisplayObject::getWidth(MovieClipByName);
    DisplayObject::setWidth(MovieClipByName, (4.0 - v52) + *&Width);
    v45[72] = 0;
    v55 = v52 + v40;
    v56 = DisplayObject::getX(v30);
    DisplayObject::setX(v30, v56 - v55);
    v57 = TextField::getTextWidth(v30);
    v58 = ((*(*v30 + 88LL))(v30) - *&v57) + v55;
    v59 = DisplayObject::getX(v26);
    DisplayObject::setX(v26, v59 - v58);
    v60 = MovieClip::getTextFieldByName(*(v26 + 96), "TID_PRIVACY_POLICY_BUTTON");
    if ( !v60 )
      v60 = MovieClip::getTextFieldByName(*(v26 + 96), "TID_TERMS_OF_SERVICE_BUTTON");
    v61 = v152;
    v62 = v155;
    v63 = TextField::getTextWidth(v60);
    v64 = *(v26 + 80);
    v65 = *&v63;
    v66 = (*(*v60 + 88LL))(v60);
    v67 = v64[1].n64_f32[1] + 15.0;
    v64->n64_u64[0] = vadd_f32(v64->n64_u64[0], 0xC1200000C0400000LL).n64_u64[0];
    v64[1].n64_f32[0] = v65 + 3.0;
    v64[1].n64_f32[1] = v67;
    v68 = v66 - v65;
    v69 = MovieClip::getMovieClipByName(*(v26 + 96), "text_link_underline");
    v70 = DisplayObject::getWidth(v69);
    DisplayObject::setWidth(v69, (4.0 - v68) + *&v70);
    v60[72] = 0;
    v71 = v68 + v58;
    v72 = DisplayObject::getX(v32);
    DisplayObject::setX(v32, v72 - v71);
    v73 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TextField::getTextWidth(v32)));
    v74 = ((v71 - v73) + (*(*v32 + 88LL))(v32)) * 0.5;
    v75 = DisplayObject::getX(v28);
    DisplayObject::setX(v28, v74 + v75);
    v76 = DisplayObject::getX(v30);
    DisplayObject::setX(v30, v76 + v74);
    v77 = DisplayObject::getX(v32);
    DisplayObject::setX(v32, v77 + v74);
    v78 = *(a1 + 416);
    v79 = DisplayObject::getX(v78);
    DisplayObject::setX(v78, v79 + v74);
    v80 = *(a1 + 408);
    v81 = DisplayObject::getX(v80);
    DisplayObject::setX(v80, v81 + v74);
    String::~String(v138);
    String::~String(v145);
  }
  String::~String(v61);
  String::~String(v62);
  String::String(v137, "-");
  if ( *(a1 + 441) )
  {
    v84 = DropGUIContainer::addGameButton(a1, "button_confirm", 1);
    *(a1 + 336) = v84;
    v85 = StringTable::getString("TID_ENTER_AGE_CONTINUE");
    GameButton::setText(v84, "txt", v85);
    v86 = *(a1 + 336);
    v87 = StringTable::getString("TID_ENTER_AGE_TIP");
    GameButton::setDisabledWithHUDPrint(v86, 1, v87, 0);
    v88 = GUIContainer::getMovieClip(a1);
    v89 = MovieClip::getMovieClipByName(v88, "slider_bg");
    v90 = GUIContainer::getMovieClip(a1);
    v91 = MovieClip::getMovieClipByName(v90, "slider");
    v92 = GUIContainer::getMovieClip(a1);
    v93 = MovieClip::getMovieClipByName(v92, "slider_bubble");
    v94 = ___Znwm(0x150u);
    GameSliderComponent::GameSliderComponent(v94, v89, v91, v93, 0);
    *(a1 + 400) = v94;
    GameSliderComponent::setValueBounds(v94, 3, 60);
    v95 = *(a1 + 400);
    v96 = StringTable::getString("60+");
    GameSliderComponent::setMaxValueLabel(v95, v96);
    goto LABEL_65;
  }
  v132 = (a1 + 352);
  v97 = DropGUIContainer::addGameButton(a1, "bcheck", 1);
  *(a1 + 336) = v97;
  v98 = StringTable::getString("TID_ENTER_AGE_CONTINUE");
  GameButton::setText(v97, "numb", v98);
  v99 = *(a1 + 336);
  v100 = StringTable::getString("TID_ENTER_AGE_TIP");
  GameButton::setDisabledWithHUDPrint(v99, 1, v100, 0);
  v101 = MovieClip::getTextFieldByName(*(*(a1 + 336) + 96LL), "numb");
  MovieClipHelper::scaleSingleLineText(v101, 1, 0, 1);
  for ( i = 0; i != 10; ++i )
  {
    String::format(v136, "b%i", MovieClip);
    v103 = DropGUIContainer::addGameButton(a1, v136, 1);
    String::~String(v136);
    *(v103 + 280) = i;
    String::format(v135, "%i", v131);
    GameButton::setText(v103, "numb", v135);
    String::~String(v135);
    v105 = *(a1 + 360);
    v104 = *(a1 + 368);
    if ( v105 != v104 )
    {
      *v105 = v103;
      *(a1 + 360) = v105 + 1;
      continue;
    }
    v106 = *v132;
    v107 = v105 - *v132;
    v108 = (v107 >> 3) + 1;
    if ( v108 >> 61 )
      goto LABEL_72;
    v109 = v104 - v106;
    if ( (v109 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v111 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v110 = v109 >> 2;
      if ( v110 >= v108 )
        v111 = v110;
      else
        v111 = (v107 >> 3) + 1;
      if ( !v111 )
      {
        v112 = 0;
        goto LABEL_59;
      }
      if ( v111 >> 61 )
LABEL_72:
        __abort();
    }
    v112 = ___Znwm(8 * v111);
LABEL_59:
    v113 = &v112[8 * (v107 >> 3)];
    v114 = &v112[8 * v111];
    *v113 = v103;
    v115 = v113 + 1;
    if ( v107 >= 1 )
      __memcpy(v112, v106, v107);
    *(a1 + 368) = v114;
    *(a1 + 352) = v112;
    *(a1 + 360) = v115;
    if ( v106 )
      ___ZdlPv(v106);
  }
  v116 = DropGUIContainer::addGameButton(a1, "bx", 1);
  *(a1 + 344) = v116;
  v117 = StringTable::getString("TID_CONTEXT_MENU_DELETE");
  GameButton::setText(v116, "numb", v117);
  v118 = MovieClip::getTextFieldByName(*(*(a1 + 344) + 96LL), "numb");
  MovieClipHelper::scaleSingleLineText(v118, 1, 0, 1);
  v119 = MovieClip::getTextFieldByName(MovieClip, "title_txt");
  MovieClipHelper::scaleSingleLineText(v119, 1, 0, 1);
LABEL_65:
  String::String(v134, "sc/ui.sc");
  String::String(v133, "ingame_top_left");
  *(a1 + 432) = StringTable::getMovieClip(v134, v133);
  String::~String(v133);
  String::~String(v134);
  Sprite::addChild(a1, *(a1 + 432));
  v120 = MovieClip::getMovieClipByName(*(a1 + 432), "scid");
  v121 = ___Znwm(0x150u);
  GameButton::GameButton(v121);
  *(a1 + 424) = v121;
  v122 = MovieClip::getMovieClipByName(v120, "button_scid");
  (*(*v121 + 296LL))(v121, v122, 1);
  CustomButton::setButtonListener(*(a1 + 424), a1 + 96);
  Sprite::addChild(a1, *(a1 + 424));
  v123 = *(a1 + 424);
  v124 = StringTable::getString("TID_BUTTON_SCID");
  (*(*v123 + 368LL))(v123, v124, 1);
  v125 = StringTable::getString("TID_TUTORIAL_PLAYED_BEFORE");
  MovieClip::setText(v120, "title", v125);
  v126 = *(GameSCIDManager::sm_pInstance + 64);
  if ( v126 )
  {
    ConfData = HomeMode::getConfData();
    v126 = LogicConfData::getIntValue(ConfData, 63, 0) == 0;
  }
  *(v120 + 8) = v126;
  *(*(a1 + 424) + 8LL) = v126;
  v128 = *(Stage::sm_pInstance + 324);
  if ( v128 == 0.0 )
    v128 = 0.1;
  DisplayObject::setXY(
    *(a1 + 432),
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v128)) * -0.5,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v128)) * -0.5);
  v129 = *(Stage::sm_pInstance + 324);
  if ( v129 == 0.0 )
    v129 = 0.1;
  DisplayObject::setXY(
    *(a1 + 424),
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v129)) * -0.5,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v129)) * -0.5);
  String::~String(v137);
  String::~String(v168);
}
// 35E05C: variable 'MovieClip' is possibly undefined
// 35E08C: variable 'v131' is possibly undefined
// D6B420: using guessed type void (__fastcall *off_D6B420[2])(EnterAgePopup *__hidden this);
// D6B688: using guessed type __int64 (__fastcall *off_D6B688)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000003A8364) ----------------------------------------------------
__int64 EnterAgePopup::showTopHUDRightUnderModal()
{
  return 1;
}

//----- (0000000000416AF8) ----------------------------------------------------
__int64 __fastcall EnterAgePopup::buttonClicked(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  int v3; // w8
  __int64 Locale; // x0
  _QWORD *v5; // x20
  char *v6; // x1
  int *v7; // x0
  __int64 v8; // x0
  char *v9; // x1
  _QWORD *v10; // x20
  char *v11; // x1
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  int v19; // [xsp+0h] [xbp-170h]
  __int64 v20; // [xsp+8h] [xbp-168h] BYREF
  int v21; // [xsp+10h] [xbp-160h]
  int v22[4]; // [xsp+18h] [xbp-158h] BYREF
  pthread_mutex_t *v23; // [xsp+28h] [xbp-148h] BYREF
  __int16 v24; // [xsp+30h] [xbp-140h]
  __int64 v25[2]; // [xsp+38h] [xbp-138h] BYREF
  __int64 v26; // [xsp+48h] [xbp-128h] BYREF
  int v27; // [xsp+50h] [xbp-120h]
  int v28[4]; // [xsp+58h] [xbp-118h] BYREF
  int v29[4]; // [xsp+68h] [xbp-108h] BYREF
  int v30; // [xsp+78h] [xbp-F8h] BYREF
  __int64 v31; // [xsp+80h] [xbp-F0h]
  int v32; // [xsp+88h] [xbp-E8h] BYREF
  __int64 v33; // [xsp+90h] [xbp-E0h]
  int v34; // [xsp+98h] [xbp-D8h] BYREF
  __int64 v35; // [xsp+A0h] [xbp-D0h]
  int v36[4]; // [xsp+A8h] [xbp-C8h] BYREF
  int v37[4]; // [xsp+B8h] [xbp-B8h] BYREF
  int v38[4]; // [xsp+C8h] [xbp-A8h] BYREF
  int v39[4]; // [xsp+D8h] [xbp-98h] BYREF
  int v40[4]; // [xsp+E8h] [xbp-88h] BYREF
  _BYTE v41[16]; // [xsp+F8h] [xbp-78h] BYREF
  _BYTE v42[16]; // [xsp+108h] [xbp-68h] BYREF
  _BYTE v43[16]; // [xsp+118h] [xbp-58h] BYREF
  _BYTE v44[16]; // [xsp+128h] [xbp-48h] BYREF
  _BYTE v45[16]; // [xsp+138h] [xbp-38h] BYREF
  __int64 v46; // [xsp+148h] [xbp-28h]

  v2 = result;
  v46 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(result + 336) == a2 )
  {
    *(result + 377) = 1;
    return result;
  }
  if ( *(result + 416) == a2 )
  {
    Locale = StringTable::getLocale();
    Application::openURL(Locale + 256);
    v5 = ___Znwm(0x20u);
    AnalyticEvent::AnalyticEvent(v5);
    String::String(v45, "enter_age");
    String::operator=((v5 + 1), v45);
    String::~String(v45);
    String::String(v44, "state");
    String::String(v43, "link");
    AnalyticEvent::setString(v5, v44, v43);
    String::~String(v43);
    String::~String(v44);
    String::String(v42, "value");
    String::String(v41, "pp");
    AnalyticEvent::setString(v5, v42, v41);
    String::~String(v41);
    String::~String(v42);
    String::String(v40, "version");
    if ( *(v2 + 441) )
      v6 = "slider";
    else
      v6 = "num_pad";
    String::String(v39, v6);
    AnalyticEvent::setString(v5, v40, v39);
    String::~String(v39);
    v7 = v40;
    goto LABEL_21;
  }
  if ( *(result + 408) == a2 )
  {
    v8 = StringTable::getLocale();
    Application::openURL(v8 + 224);
    v5 = ___Znwm(0x20u);
    AnalyticEvent::AnalyticEvent(v5);
    String::String(v38, "enter_age");
    String::operator=((v5 + 1), v38);
    String::~String(v38);
    String::String(v37, "state");
    String::String(v36, "link");
    AnalyticEvent::setString(v5, v37, v36);
    String::~String(v36);
    String::~String(v37);
    String::String(&v34, "value");
    String::String(&v32, "tos");
    AnalyticEvent::setString(v5, &v34, &v32);
    String::~String(&v32);
    String::~String(&v34);
    String::String(&v30, "version");
    if ( *(v2 + 441) )
      v9 = "slider";
    else
      v9 = "num_pad";
    String::String(v29, v9);
    AnalyticEvent::setString(v5, &v30, v29);
    String::~String(v29);
    v7 = &v30;
    goto LABEL_21;
  }
  if ( *(result + 424) == a2 )
  {
    v10 = GameSCIDManager::sm_pInstance;
    String::String(v28, "login");
    SCIDManager::openWindow(v10, v28);
    String::~String(v28);
    v5 = ___Znwm(0x20u);
    AnalyticEvent::AnalyticEvent(v5);
    String::String(&v26, "scid_button_tutorial");
    String::operator=((v5 + 1), &v26);
    String::~String(&v26);
    String::String(v25, "state");
    String::String(&v23, "enter_age");
    AnalyticEvent::setString(v5, v25, &v23);
    String::~String(&v23);
    String::~String(v25);
    String::String(v22, "version");
    if ( *(v2 + 441) )
      v11 = "slider";
    else
      v11 = "num_pad";
    String::String(&v20, v11);
    AnalyticEvent::setString(v5, v22, &v20);
    String::~String(&v20);
    v7 = v22;
LABEL_21:
    String::~String(v7);
    return AnalyticEventManager::sendEvent(
             v5,
             v12,
             v13,
             v14,
             v15,
             v16,
             v17,
             v18,
             v19,
             v20,
             v21,
             v22[0],
             v22[2],
             v23,
             v24,
             v25[0],
             v25[1],
             v26,
             v27,
             v28[0],
             v28[2],
             v29[0],
             v29[2],
             v30,
             v31,
             v32,
             v33,
             v34,
             v35,
             v36[0],
             v36[2],
             v37[0],
             v37[2],
             v38[0],
             v38[2],
             v39[0],
             v39[2],
             v40[0],
             v40[2]);
  }
  v3 = *(result + 444);
  if ( *(result + 344) == a2 )
  {
    if ( v3 < 10 )
      *(result + 444) = 0;
    else
      *(result + 444) = v3 / 0xAu;
  }
  else if ( v3 <= 9 )
  {
    *(result + 444) = *(a2 + 280) + 10 * v3;
  }
  return result;
}
// 416EA4: variable 'v12' is possibly undefined
// 416EA4: variable 'v13' is possibly undefined
// 416EA4: variable 'v14' is possibly undefined
// 416EA4: variable 'v15' is possibly undefined
// 416EA4: variable 'v16' is possibly undefined
// 416EA4: variable 'v17' is possibly undefined
// 416EA4: variable 'v18' is possibly undefined
// 416EA4: variable 'v19' is possibly undefined
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (000000000055B188) ----------------------------------------------------
bool __fastcall EnterAgePopup::handleOkPressed(__int64 a1)
{
  _BOOL8 result; // x0

  *(a1 + 377) = 0;
  EnterAgePopup::updateConfirmButton(a1);
  result = CustomButton::isEnabled(*(a1 + 336));
  if ( result )
    *(a1 + 376) = 1;
  return result;
}
// 507948: using guessed type _QWORD EnterAgePopup::updateConfirmButton(EnterAgePopup *__hidden this);

//----- (00000000005721E8) ----------------------------------------------------
__int64 EnterAgePopup::getAvatar()
{
  __int64 result; // x0

  result = HomeMode::getInstance();
  if ( result )
    return HomeMode::getPlayerAvatar();
  return result;
}

//----- (0000000000640678) ----------------------------------------------------
__int64 __fastcall EnterAgePopup::update(__int64 a1, long double a2)
{
  __int64 v4; // x0
  __int64 MovieClip; // x0
  __int64 v6; // x0
  __int64 TextFieldByName; // x0
  int v8; // w1
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 Instance; // x0
  _QWORD *v12; // x20
  char *v13; // x1
  __int64 v14; // x1
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  UnbotifyTitan *v21; // x0
  __int64 v22; // x0
  _QWORD *v24; // x20
  char *v25; // x1
  __int64 PlayerData; // x0
  __int64 v27; // x1
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  int v34; // [xsp+0h] [xbp-120h]
  int v35; // [xsp+0h] [xbp-120h]
  __int64 v36; // [xsp+8h] [xbp-118h] BYREF
  int v37; // [xsp+10h] [xbp-110h]
  int v38; // [xsp+18h] [xbp-108h] BYREF
  int v39; // [xsp+20h] [xbp-100h]
  pthread_mutex_t *v40; // [xsp+28h] [xbp-F8h] BYREF
  __int16 v41; // [xsp+30h] [xbp-F0h]
  __int64 v42; // [xsp+38h] [xbp-E8h] BYREF
  __int64 v43; // [xsp+40h] [xbp-E0h]
  __int64 v44; // [xsp+48h] [xbp-D8h] BYREF
  int v45; // [xsp+50h] [xbp-D0h]
  int v46; // [xsp+58h] [xbp-C8h] BYREF
  int v47; // [xsp+60h] [xbp-C0h]
  int v48; // [xsp+68h] [xbp-B8h] BYREF
  int v49; // [xsp+70h] [xbp-B0h]
  int v50; // [xsp+78h] [xbp-A8h] BYREF
  __int64 v51; // [xsp+80h] [xbp-A0h]
  int v52; // [xsp+88h] [xbp-98h] BYREF
  __int64 v53; // [xsp+90h] [xbp-90h]
  int v54; // [xsp+98h] [xbp-88h] BYREF
  __int64 v55; // [xsp+A0h] [xbp-80h]
  int v56; // [xsp+A8h] [xbp-78h] BYREF
  int v57; // [xsp+B0h] [xbp-70h]
  int v58; // [xsp+B8h] [xbp-68h] BYREF
  int v59; // [xsp+C0h] [xbp-60h]
  __int64 v60; // [xsp+C8h] [xbp-58h] BYREF
  int v61; // [xsp+D0h] [xbp-50h]
  __int64 v62; // [xsp+D8h] [xbp-48h]
  __int64 v63; // [xsp+E0h] [xbp-40h]
  int v64; // [xsp+E8h] [xbp-38h]
  __int64 v65; // [xsp+F0h] [xbp-30h]

  v62 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PopupBase::update(a1, *&a2);
  v4 = *(a1 + 400);
  *(a1 + 448) = *(a1 + 448) + *&a2;
  if ( v4 )
  {
    (*(*v4 + 360LL))(v4, a2);
  }
  else
  {
    MovieClip = GUIContainer::getMovieClip(a1);
    *(MovieClip::getTextFieldByName(MovieClip, "age_number") + 78) = 1;
    v6 = GUIContainer::getMovieClip(a1);
    TextFieldByName = MovieClip::getTextFieldByName(v6, "age_number");
    v8 = *(a1 + 444);
    v9 = TextFieldByName;
    if ( v8 < 1 )
    {
      String::String(&v60, "<cbdbdbd>__</c>");
    }
    else if ( v8 < 11 )
    {
      String::format(&v60, "<cbdbdbd>_</c>%i");
    }
    else
    {
      String::format(&v60, "%i");
    }
    TextField::setText(v9, &v60);
    String::~String(&v60);
    v10 = GUIContainer::getMovieClip(a1);
    MovieClip::setChildVisible(v10, "age_txt", *(a1 + 444) < 1);
  }
  Instance = GameMain::getInstance();
  if ( !GameMain::isNativeDialogVisible(Instance) && !*(a1 + 440) )
  {
    v12 = ___Znwm(0x20u);
    AnalyticEvent::AnalyticEvent(v12);
    String::String(&v58, "enter_age");
    String::operator=((v12 + 1), &v58);
    String::~String(&v58);
    String::String(&v56, "version");
    if ( *(a1 + 441) )
      v13 = "slider";
    else
      v13 = "num_pad";
    String::String(&v54, v13);
    AnalyticEvent::setString(v12, &v56, &v54);
    String::~String(&v54);
    String::~String(&v56);
    String::String(&v52, "state");
    String::String(&v50, "shown");
    AnalyticEvent::setString(v12, &v52, &v50);
    String::~String(&v50);
    String::~String(&v52);
    AnalyticEventManager::sendEvent(
      v12,
      v14,
      v15,
      v16,
      v17,
      v18,
      v19,
      v20,
      v34,
      v36,
      v37,
      v38,
      v39,
      v40,
      v41,
      v42,
      v43,
      v44,
      v45,
      v46,
      v47,
      v48,
      v49,
      v50,
      v51,
      v52,
      v53,
      v54,
      v55,
      v56,
      v57,
      v58,
      v59,
      v60,
      v61,
      v62,
      v63,
      v64,
      v65);
    *(a1 + 440) = 1;
    v21 = GameStateManager::getInstance();
    GameStateManager::setGameStateIdToTrack(v21, 8);
  }
  if ( ((*(*a1 + 400LL))(a1) & 1) != 0
    || (v22 = HomeScreen::getPlayerData(), LogicDailyData::getIntValue(v22, 15, 0) == 1) )
  {
    if ( *(a1 + 377) )
    {
      *(a1 + 377) = 0;
      EnterAgePopup::updateConfirmButton(a1);
      if ( CustomButton::isEnabled(*(a1 + 336)) )
        *(a1 + 376) = 1;
    }
    return EnterAgePopup::updateConfirmButton(a1);
  }
  else
  {
    v24 = ___Znwm(0x20u);
    AnalyticEvent::AnalyticEvent(v24);
    String::String(&v48, "enter_age");
    String::operator=((v24 + 1), &v48);
    String::~String(&v48);
    String::String(&v46, "version");
    if ( *(a1 + 441) )
      v25 = "slider";
    else
      v25 = "num_pad";
    String::String(&v44, v25);
    AnalyticEvent::setString(v24, &v46, &v44);
    String::~String(&v44);
    String::~String(&v46);
    String::String(&v42, "state");
    String::String(&v40, "success");
    AnalyticEvent::setString(v24, &v42, &v40);
    String::~String(&v40);
    String::~String(&v42);
    String::String(&v38, "status");
    PlayerData = HomeScreen::getPlayerData();
    LogicDailyData::getIntValue(PlayerData, 15, 0);
    String::format(&v36, "%i", v34);
    AnalyticEvent::setString(v24, &v38, &v36);
    String::~String(&v36);
    String::~String(&v38);
    AnalyticEventManager::sendEvent(
      v24,
      v27,
      v28,
      v29,
      v30,
      v31,
      v32,
      v33,
      v35,
      v36,
      v37,
      v38,
      v39,
      v40,
      v41,
      v42,
      v43,
      v44,
      v45,
      v46,
      v47,
      v48,
      v49,
      v50,
      v51,
      v52,
      v53,
      v54,
      v55,
      v56,
      v57,
      v58,
      v59,
      v60,
      v61,
      v62,
      v63,
      v64,
      v65);
    return (*(*a1 + 392LL))(a1);
  }
}
// 640860: variable 'v14' is possibly undefined
// 640860: variable 'v15' is possibly undefined
// 640860: variable 'v16' is possibly undefined
// 640860: variable 'v17' is possibly undefined
// 640860: variable 'v18' is possibly undefined
// 640860: variable 'v19' is possibly undefined
// 640860: variable 'v20' is possibly undefined
// 640860: variable 'v34' is possibly undefined
// 6409E8: variable 'v27' is possibly undefined
// 6409E8: variable 'v28' is possibly undefined
// 6409E8: variable 'v29' is possibly undefined
// 6409E8: variable 'v30' is possibly undefined
// 6409E8: variable 'v31' is possibly undefined
// 6409E8: variable 'v32' is possibly undefined
// 6409E8: variable 'v33' is possibly undefined
// 6409E8: variable 'v35' is possibly undefined
// 507948: using guessed type _QWORD EnterAgePopup::updateConfirmButton(EnterAgePopup *__hidden this);

//----- (0000000000697D2C) ----------------------------------------------------
void __fastcall EnterAgePopup::~EnterAgePopup(void *a1)
{
  EnterAgePopup::~EnterAgePopup(a1);
  ___ZdlPv(a1);
}

//----- (000000000071D428) ----------------------------------------------------
// Alternative name is '_ZN13EnterAgePopupD1Ev'
double __fastcall EnterAgePopup::~EnterAgePopup(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  unsigned __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  void *v11; // x0

  v2 = *(a1 + 400);
  *a1 = off_D6B420;
  *(a1 + 96) = &off_D6B688;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 432);
  *(a1 + 400) = 0;
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 424);
  *(a1 + 432) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 344);
  *(a1 + 424) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 352);
  v7 = *(a1 + 360);
  *(a1 + 344) = 0;
  if ( v7 != v6 )
  {
    v8 = 0;
    do
    {
      v9 = *(v6 + 8 * v8);
      if ( v9 )
      {
        (*(*v9 + 8LL))(v9);
        v6 = *(a1 + 352);
        v7 = *(a1 + 360);
      }
      if ( v8 >= (v7 - v6) >> 3 )
        __abort();
      *(v6 + 8 * v8) = 0;
      v6 = *(a1 + 352);
      v7 = *(a1 + 360);
      ++v8;
    }
    while ( v8 < (v7 - v6) >> 3 );
    if ( v7 != v6 )
      *(a1 + 360) = v6;
  }
  *(a1 + 376) = 0;
  *(a1 + 440) = 0;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  v10 = String::operator=(a1 + 384, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4044);
  *(a1 + 441) = 0;
  *(a1 + 444) = 0;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0;
  String::~String(v10);
  v11 = *(a1 + 352);
  if ( v11 )
  {
    *(a1 + 360) = v11;
    ___ZdlPv(v11);
  }
  return PopupBase::~PopupBase(a1);
}
// D6B420: using guessed type void (__fastcall *off_D6B420[2])(EnterAgePopup *__hidden this);
// D6B688: using guessed type __int64 (__fastcall *off_D6B688)(GUIContainer *__hidden this);

//----- (00000000009332B8) ----------------------------------------------------
__int64 EnterAgePopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (000000000098D2C8) ----------------------------------------------------
__int64 EnterAgePopup::isFadeInEnabled()
{
  return 0;
}

//----- (0000000000A381A8) ----------------------------------------------------
__int64 EnterAgePopup::isFadeOutEnabled()
{
  return 0;
}

//----- (0000000000A3887C) ----------------------------------------------------
__int64 EnterAgePopup::showOnlinePlayers()
{
  return 0;
}

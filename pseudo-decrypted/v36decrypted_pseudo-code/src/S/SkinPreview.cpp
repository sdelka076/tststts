//
// Group: SkinPreview
// Total functions: 23
//

//----- (00000000002326B4) ----------------------------------------------------
void __usercall SkinPreview::getCurrentAnimationText(__int64 a1@<X1>, _QWORD *a2@<X8>)
{
  __int64 v4; // x22
  int DefaultAnimation; // w0
  int v6; // w25
  __int64 Animation; // x0
  __int64 v8; // x24
  int v9; // [xsp+0h] [xbp-60h]
  _QWORD v10[3]; // [xsp+8h] [xbp-58h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(**(*(a1 + 16) + 248LL) + 32LL);
  DefaultAnimation = Animator::getDefaultAnimation(v4);
  Animator::getAnimation(v4, DefaultAnimation);
  if ( Animator::getAnimationCount(v4) >= 1 )
  {
    v6 = 0;
    do
    {
      Animation = Animator::getAnimation(v4, v6);
      if ( Animation )
      {
        v8 = Animation;
        if ( Animation::getWeight(Animation) > 0.0 || *(v8 + 104) > 0.0 )
          break;
      }
      ++v6;
    }
    while ( v6 < Animator::getAnimationCount(v4) );
  }
  String::format(v10, ": %i, %i", v9);
  operator+(a1, v10, a2);
  String::~String(v10);
}
// 2327BC: variable 'v9' is possibly undefined

//----- (0000000000246AF4) ----------------------------------------------------
_QWORD *__fastcall SkinPreview::setVisible(__int64 a1, char a2)
{
  _QWORD *result; // x0

  result = DebugMenuBase::setVisible(a1, a2 & 1);
  if ( (a2 & 1) == 0 )
    return (*(**(a1 + 400) + 56LL))(*(a1 + 400), 0);
  return result;
}

//----- (0000000000298C18) ----------------------------------------------------
void __fastcall SkinPreview::updateSearchInput(__int64 a1)
{
  int *InputText; // x0
  int v3; // w20
  __int64 v4; // x0
  bool v5; // w22
  __int64 v6; // x0
  __int64 *v7; // x8
  __int64 v8; // x9
  bool v9; // w23
  __int64 v10; // x24
  __int64 v11; // x25
  char v12; // w20
  __int64 v13; // x8
  char v14; // w20
  char *v15; // x26
  char *v16; // x27
  unsigned __int64 v17; // x8
  __int64 *v18; // x11
  __int64 v19; // x12
  __int64 v20; // x13
  __int64 v21; // x14
  __int64 v22; // t1
  int v23; // w8
  __int64 v24; // x28
  __int64 v25; // x20
  __int64 v26; // x24
  __int64 *v27; // x26
  __int64 *v28; // x27
  char v29; // w25
  int v30; // w8
  __int64 v31; // x28
  char v32; // w9
  char v33; // w8
  _BYTE v34[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v35[16]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v36; // [xsp+28h] [xbp-58h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  (*(**(a1 + 400) + 88LL))(*(a1 + 400));
  InputText = InputField::getInputText(*(a1 + 400));
  v3 = *InputText;
  if ( *(a1 + 432) != *InputText )
  {
    v4 = *(a1 + 400);
    *(a1 + 432) = v3;
    v5 = v3 > 0;
    v6 = InputField::getInputText(v4);
    String::toLowerCase(v6, v35);
    v7 = *(a1 + 208);
    v8 = *(a1 + 216);
    if ( ((v8 - v7) >> 3) >= 1 )
    {
      v9 = v3 < 1;
      if ( v3 <= 0 )
      {
        v25 = 0;
        v26 = *v7;
        while ( 1 )
        {
          v27 = *(v26 + 72);
          v28 = *(v26 + 80);
          v29 = 1;
          if ( v27 != v28 )
          {
            do
            {
              v31 = *v27;
              if ( *(a1 + 432) >= 1 )
                v30 = String::contains(v31 + 48, v35) ^ 1;
              else
                LOBYTE(v30) = 0;
              ++v27;
              v29 &= v30;
              *(v31 + 64) = v30 & 1;
            }
            while ( v28 != v27 );
            v7 = *(a1 + 208);
            v8 = *(a1 + 216);
          }
          ++v25;
          *(v26 + 17) = v29 & 1;
          if ( v25 >= ((v8 - v7) >> 3) )
            break;
          v26 = v7[v25];
          if ( v25 )
          {
            *(v26 + 16) = v9;
            *(v26 + 17) = v5;
          }
        }
      }
      else
      {
        v10 = 0;
        v11 = *v7;
        while ( 1 )
        {
          String::toLowerCase(v11 + 24, v34);
          v14 = String::contains(v34, v35);
          String::~String(v34);
          v16 = *(v11 + 72);
          v15 = *(v11 + 80);
          if ( v16 == v15 )
          {
            v12 = 1;
          }
          else if ( (v14 & 1) != 0 )
          {
            v17 = ((v15 - v16 - 8) >> 3) + 1;
            if ( v17 < 2 )
              goto LABEL_40;
            v18 = (v16 + 8);
            v19 = v17 & 0x3FFFFFFFFFFFFFFELL;
            do
            {
              v20 = *(v18 - 1);
              v21 = *v18;
              v19 -= 2;
              v18 += 2;
              *(v20 + 64) = 0;
              *(v21 + 64) = 0;
            }
            while ( v19 );
            v16 += 8 * (v17 & 0x3FFFFFFFFFFFFFFELL);
            if ( v17 != (v17 & 0x3FFFFFFFFFFFFFFELL) )
            {
LABEL_40:
              do
              {
                v22 = *v16;
                v16 += 8;
                *(v22 + 64) = 0;
              }
              while ( v15 != v16 );
            }
            v12 = 0;
          }
          else
          {
            v12 = 1;
            do
            {
              v24 = *v16;
              if ( *(a1 + 432) >= 1 )
                v23 = String::contains(v24 + 48, v35) ^ 1;
              else
                LOBYTE(v23) = 0;
              v16 += 8;
              v12 &= v23;
              *(v24 + 64) = v23 & 1;
            }
            while ( v15 != v16 );
          }
          *(v11 + 17) = v12 & 1;
          v13 = *(a1 + 208);
          if ( ++v10 >= ((*(a1 + 216) - v13) >> 3) )
            break;
          v11 = *(v13 + 8 * v10);
          if ( v10 )
          {
            *(v11 + 16) = v9;
            *(v11 + 17) = v5;
          }
        }
      }
    }
    *(a1 + 264) = 1;
    String::~String(v35);
    v3 = *(a1 + 432);
  }
  if ( v3 <= 0 )
  {
    v33 = *(*(a1 + 400) + 20LL);
    v32 = v33 ^ 1;
  }
  else
  {
    v32 = 0;
    v33 = 1;
  }
  *(*(a1 + 416) + 8LL) = v32;
  *(*(a1 + 424) + 8LL) = v33;
}

//----- (00000000003A17E0) ----------------------------------------------------
// Alternative name is '_ZN11SkinPreviewC1Ev'
void __fastcall SkinPreview::SkinPreview(__int64 a1)
{
  long double v1; // q8
  unsigned __int64 StatusReg; // x24
  __int64 v3; // x20
  _QWORD *v4; // x21
  __int64 ChildByName; // x0
  unsigned __int64 v6; // x8
  char *v7; // x9
  _BYTE *v8; // x22
  signed __int64 v9; // x23
  __int64 v10; // x19
  __int64 v11; // x8
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x20
  char *v14; // x24
  char *v15; // x25
  char *v16; // x19
  _QWORD *v17; // x25
  float v18; // s1
  float v19; // s10
  float v20; // s8
  float32x4_t *MovieClip; // x23
  long double Width; // q0
  __int64 v23; // x24
  __int64 v24; // x23
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 TextFieldByName; // x0
  __int64 v28; // x8
  float v29; // s0
  unsigned __int64 v30; // x8
  __int64 *v31; // x9
  _BYTE *v32; // x22
  signed __int64 v33; // x23
  __int64 v34; // x19
  __int64 v35; // x8
  unsigned __int64 v36; // x8
  unsigned __int64 v37; // x20
  char *v38; // x24
  __int64 *v39; // x25
  char *v40; // x19
  _QWORD *v41; // x25
  float32x4_t *MovieClipByName; // x21
  long double v43; // q0
  char isNdaClub; // w20
  __int64 Table; // x22
  int v46; // w23
  __int64 v47; // x24
  unsigned __int64 v48; // x25
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  int *ReleaseEntry; // x0
  __int64 **v53; // x27
  __int64 **v54; // x19
  __int64 *v55; // x8
  __int64 *v56; // x26
  __int64 *v57; // x0
  __int64 *v58; // x1
  __int64 *v59; // x8
  __int64 *v60; // x9
  _BYTE *v61; // x25
  signed __int64 v62; // x27
  __int64 v63; // x19
  __int64 v64; // x8
  unsigned __int64 v65; // x8
  unsigned __int64 v66; // x21
  char *v67; // x28
  __int64 *v68; // x20
  _QWORD *v69; // x20
  __int64 **v70; // x19
  __int64 *v71; // x23
  __int64 v72; // x8
  __int64 *v73; // x8
  __int64 *v74; // x9
  signed __int64 v75; // x0
  __int64 v76; // x20
  char *v77; // x0
  __int64 *v78; // x1
  __int64 *v79; // x8
  char *v80; // x21
  signed __int64 v81; // x22
  __int64 *v82; // x8
  __int64 v83; // x8
  __int64 *v84; // x9
  __int64 **v85; // t1
  __int64 *v86; // x27
  _QWORD *v87; // x25
  __int64 *i; // x19
  __int64 *v89; // x28
  __int64 v90; // x22
  __int64 v91; // x23
  int v92; // w20
  char *ItemName; // x0
  char *v94; // x22
  _QWORD *v95; // x24
  void *Name; // x25
  void *v97; // x0
  void *TID; // x0
  char *v99; // x2
  __int64 Category; // x0
  __int64 j; // x19
  __int64 v102; // x22
  char *v103; // x2
  _QWORD *v104; // x22
  _QWORD *v105; // x22
  _QWORD *v106; // x22
  __int64 v107; // x23
  __int64 v108; // x23
  __int64 v109; // x23
  __int64 v110; // x23
  __int64 v111; // x23
  __int64 v112; // x23
  __int64 v113; // x24
  __int64 v114; // x24
  __int64 v115; // x24
  __int64 v116; // x24
  __int64 v117; // x0
  __int64 v118; // x0
  float v119; // s13
  float v120; // s12
  _QWORD *v121; // x21
  long double v122; // q0
  float v123; // s9
  float v124; // s0
  float v125; // s14
  _QWORD *v126; // x21
  long double v127; // q0
  float v128; // s9
  float v129; // s10
  float v130; // s0
  float v131; // s14
  _QWORD *v132; // x21
  long double v133; // q0
  float v134; // s9
  float v135; // s10
  float v136; // s0
  float v137; // s14
  _QWORD *v138; // x21
  long double v139; // q0
  float v140; // s9
  float v141; // s10
  float v142; // s0
  float v143; // s14
  _OWORD *v144; // x21
  long double v145; // q0
  float v146; // s9
  float v147; // s10
  float v148; // s0
  float v149; // s14
  _DWORD *v150; // x21
  long double v151; // q0
  float v152; // s9
  float v153; // s10
  float v154; // s0
  _BYTE *v155; // x21
  float v156; // s9
  float v157; // s0
  __int64 v158; // x8
  float v159; // s13
  _QWORD *v160; // x21
  long double v161; // q0
  float v162; // s9
  float v163; // s10
  float v164; // s0
  float v165; // s12
  _QWORD *v166; // x21
  long double v167; // q0
  float v168; // s9
  float v169; // s10
  float v170; // s0
  float v171; // s12
  _QWORD *v172; // x21
  long double v173; // q0
  float v174; // s9
  float v175; // s10
  float v176; // s0
  float v177; // s12
  _QWORD *v178; // x21
  float v179; // s9
  float v180; // s0
  _BYTE *v181; // x21
  float v182; // s9
  float v183; // s0
  __int64 v184; // x24
  unsigned __int64 v185; // x8
  char *v186; // x9
  __int64 v187; // x19
  _BYTE *v188; // x21
  signed __int64 v189; // x22
  __int64 v190; // x20
  __int64 v191; // x8
  unsigned __int64 v192; // x8
  unsigned __int64 v193; // x24
  char *v194; // x23
  char *v195; // x25
  char *v196; // x20
  _QWORD *v197; // x25
  char *v198; // x19
  char *v199; // x21
  __int64 v200; // x21
  __int64 v201; // x22
  _QWORD *v202; // x22
  __int64 v203; // x21
  __int64 v204; // x0
  __int64 v205; // x21
  __int64 v206; // x22
  __int64 v207; // x0
  __int64 v208; // x21
  __int64 v209; // x22
  __int64 v210; // x20
  char *v211; // x20
  __int64 v212; // x19
  void *v213; // x0
  __int64 *v214; // x19
  __int64 *v215; // x8
  void *v216; // x0
  void *v217; // x0
  __int64 *v218; // x20
  const char *v219; // [xsp+0h] [xbp-170h]
  const char *v220; // [xsp+8h] [xbp-168h]
  char v221; // [xsp+14h] [xbp-15Ch]
  __int64 *v222; // [xsp+18h] [xbp-158h]
  _QWORD *v223; // [xsp+20h] [xbp-150h]
  _BYTE v224[16]; // [xsp+28h] [xbp-148h] BYREF
  _BYTE v225[16]; // [xsp+38h] [xbp-138h] BYREF
  _BYTE v226[16]; // [xsp+48h] [xbp-128h] BYREF
  void *v227; // [xsp+58h] [xbp-118h] BYREF
  char *v228; // [xsp+60h] [xbp-110h]
  float v229[4]; // [xsp+70h] [xbp-100h] BYREF
  int v230[4]; // [xsp+80h] [xbp-F0h] BYREF
  int v231[2]; // [xsp+90h] [xbp-E0h] BYREF
  char *v232; // [xsp+98h] [xbp-D8h] BYREF
  void *v233; // [xsp+A0h] [xbp-D0h] BYREF
  __int64 *v234; // [xsp+A8h] [xbp-C8h]
  unsigned __int64 v235; // [xsp+B0h] [xbp-C0h]
  __int64 **v236; // [xsp+B8h] [xbp-B8h] BYREF
  __int64 **v237; // [xsp+C0h] [xbp-B0h] BYREF
  unsigned __int64 v238; // [xsp+C8h] [xbp-A8h]
  __int64 v239; // [xsp+D0h] [xbp-A0h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v3 = a1;
  v239 = *(StatusReg + 40);
  DebugMenuBase::DebugMenuBase(a1, "sc/debug.sc", "debug_menu");
  *v3 = off_D72748;
  *(v3 + 96) = &off_D728D0;
  v219 = (v3 + 96);
  *(v3 + 280) = 0;
  *(v3 + 288) = 0;
  *(v3 + 296) = 0;
  *(v3 + 336) = 0u;
  *(v3 + 352) = 0u;
  *(v3 + 368) = 0u;
  *(v3 + 300) = 0x3F80000000000004LL;
  *(v3 + 384) = 0;
  *(v3 + 316) = 0;
  *(v3 + 324) = 0;
  *(v3 + 308) = 0;
  *(v3 + 332) = 0;
  *(v3 + 392) = -1;
  *(v3 + 400) = 0u;
  *(v3 + 416) = 0u;
  *(v3 + 432) = 0;
  DebugMenuBase::setTitle(v3, "Skin Preview");
  v4 = ___Znwm(0x150u);
  ToggleDebugMenuButton::ToggleDebugMenuButton(v4);
  ChildByName = MovieClip::getChildByName(*(v3 + 104), "close_button");
  (*(*v4 + 296LL))(v4, ChildByName, 1);
  Sprite::addChild(*(v3 + 104), v4);
  v7 = *(v3 + 120);
  v6 = *(v3 + 128);
  v223 = v3;
  v220 = StatusReg;
  if ( v7 < v6 )
  {
    *v7 = v4;
    *(v3 + 120) = v7 + 8;
    goto LABEL_17;
  }
  v8 = *(v3 + 112);
  v9 = v7 - v8;
  v10 = (v7 - v8) >> 3;
  if ( (v10 + 1) >> 61 )
    goto LABEL_126;
  v11 = v6 - v8;
  if ( (v11 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v13 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v12 = v11 >> 2;
    if ( v12 >= v10 + 1 )
      v13 = v12;
    else
      v13 = v10 + 1;
    if ( !v13 )
    {
      v14 = 0;
      goto LABEL_13;
    }
    if ( v13 >> 61 )
      goto LABEL_126;
  }
  v14 = ___Znwm(8 * v13);
LABEL_13:
  v15 = &v14[8 * v10];
  v16 = &v14[8 * v13];
  *v15 = v4;
  v17 = v15 + 8;
  if ( v9 >= 1 )
    __memcpy(v14, v8, v9);
  v3 = v223;
  v223[14] = v14;
  v223[15] = v17;
  v223[16] = v16;
  if ( v8 )
    ___ZdlPv(v8);
LABEL_17:
  v18 = *(Stage::sm_pInstance + 324);
  if ( v18 == 0.0 )
    v18 = 0.1;
  v19 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v18));
  v20 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v18));
  MovieClip = ResourceManager::getMovieClip("sc/debug.sc", "debug_menu_text");
  DisplayObject::setHeight(MovieClip, v20);
  Width = DisplayObject::getWidth(*(v3 + 104));
  DisplayObject::setWidth(MovieClip, v19 - *&Width);
  v23 = ___Znwm(0x188u);
  RotateHeroButton::RotateHeroButton(v23, MovieClip);
  *(v3 + 384) = v23;
  *(v23 + 64) = 1;
  Sprite::addChild(v3, v23);
  DisplayObject::setPixelSnappedXY(*(v3 + 384), -v19, 0.0);
  v24 = ___Znwm(0xB8u);
  v25 = ResourceManager::getMovieClip("sc/debug.sc", "debug_menu_bottom");
  DropGUIContainer::DropGUIContainer(v24, v25);
  *(v3 + 320) = v24;
  Sprite::addChild(v3, v24);
  v26 = ResourceManager::getMovieClip("sc/debug.sc", "debug_menu_text");
  TextFieldByName = MovieClip::getTextFieldByName(v26, "Text");
  v28 = *(v3 + 320);
  *(v3 + 328) = TextFieldByName;
  Sprite::addChild(v28, v26);
  v29 = (*(**(v3 + 320) + 96LL))(*(v3 + 320));
  DisplayObject::setY(v26, -v29);
  v31 = *(v3 + 120);
  v30 = *(v3 + 128);
  if ( v31 < v30 )
  {
    *v31 = v26;
    *(v3 + 120) = v31 + 1;
    goto LABEL_35;
  }
  v32 = *(v3 + 112);
  v33 = v31 - v32;
  v34 = (v31 - v32) >> 3;
  if ( (v34 + 1) >> 61 )
    goto LABEL_126;
  v35 = v30 - v32;
  if ( (v35 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v37 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v36 = v35 >> 2;
    if ( v36 >= v34 + 1 )
      v37 = v36;
    else
      v37 = v34 + 1;
    if ( !v37 )
    {
      v38 = 0;
      goto LABEL_31;
    }
    if ( v37 >> 61 )
      goto LABEL_126;
  }
  v38 = ___Znwm(8 * v37);
LABEL_31:
  v39 = &v38[8 * v34];
  v40 = &v38[8 * v37];
  *v39 = v26;
  v41 = v39 + 1;
  if ( v33 >= 1 )
    __memcpy(v38, v32, v33);
  v3 = v223;
  v223[14] = v38;
  v223[15] = v41;
  v223[16] = v40;
  if ( v32 )
    ___ZdlPv(v32);
LABEL_35:
  DisplayObject::setPixelSnappedXY(*(v3 + 320), -v19, v20);
  MovieClipByName = GUIContainer::getMovieClipByName(*(v3 + 320), "bg");
  v43 = DisplayObject::getWidth(*(v3 + 104));
  DisplayObject::setWidth(MovieClipByName, v19 - *&v43);
  *(*(v3 + 320) + 8LL) = 0;
  isNdaClub = LogicVersion::isNdaClub();
  v237 = 0;
  v238 = 0;
  v236 = &v237;
  Table = LogicDataTables::getTable(29);
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v46 = 0;
    v221 = isNdaClub;
    do
    {
      v47 = (*(*Table + 40LL))(Table, v46);
      v48 = *(*(v47 + 168) + 88LL);
      if ( (isNdaClub & 1) != 0 )
      {
        if ( v48 )
        {
          Instance = HomeMode::getInstance();
          Home = LogicHomeMode::getHome(*(Instance + 48));
          ConfData = LogicClientHome::getConfData(Home);
          ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, v48);
          if ( ReleaseEntry )
          {
            if ( ReleaseEntry[2] > 0 )
              goto LABEL_38;
          }
        }
        if ( LogicSkinData::getObtainType(v47) == 3 && EntryInfo::getSkinDisplayType(v47) == 3 )
          goto LABEL_38;
      }
      v53 = v237;
      if ( v237 )
      {
        v54 = &v237;
        while ( 1 )
        {
          while ( 1 )
          {
            v55 = v53[4];
            if ( v48 < v55 )
              break;
            if ( v55 >= v48 )
              goto LABEL_54;
            v54 = v53 + 1;
            if ( !v53[1] )
              goto LABEL_54;
            v53 = v53[1];
          }
          if ( !*v53 )
            break;
          v54 = v53;
          v53 = *v53;
        }
        v54 = v53;
      }
      else
      {
        v53 = &v237;
        v54 = &v237;
LABEL_54:
        v56 = *v54;
        if ( *v54 )
          goto LABEL_60;
      }
      v57 = ___Znwm(0x40u);
      v57[4] = v48;
      v57[5] = 0;
      v57[6] = 0;
      v57[7] = 0;
      *v57 = 0;
      v57[1] = 0;
      v57[2] = v53;
      *v54 = v57;
      v56 = v57;
      if ( *v236 )
      {
        v236 = *v236;
        v58 = *v54;
      }
      else
      {
        v58 = v57;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v237, v58);
      ++v238;
LABEL_60:
      v60 = v56[6];
      v59 = v56[7];
      if ( v60 == v59 )
      {
        v61 = v56[5];
        v62 = v60 - v61;
        v63 = (v60 - v61) >> 3;
        if ( (v63 + 1) >> 61 )
          goto LABEL_126;
        v64 = v59 - v61;
        if ( (v64 >> 3) <= 0xFFFFFFFFFFFFFFELL )
        {
          v65 = v64 >> 2;
          if ( v65 >= v63 + 1 )
            v66 = v65;
          else
            v66 = v63 + 1;
          if ( v66 )
          {
            if ( v66 >> 61 )
              goto LABEL_126;
LABEL_70:
            v67 = ___Znwm(8 * v66);
          }
          else
          {
            v67 = 0;
          }
          v68 = &v67[8 * v63];
          *v68 = v47;
          v69 = v68 + 1;
          if ( v62 >= 1 )
            __memcpy(v67, v61, v62);
          v56[5] = v67;
          v56[6] = v69;
          isNdaClub = v221;
          v56[7] = &v67[8 * v66];
          if ( v61 )
            ___ZdlPv(v61);
          goto LABEL_38;
        }
        v66 = 0x1FFFFFFFFFFFFFFFLL;
        goto LABEL_70;
      }
      *v60 = v47;
      v56[6] = (v60 + 1);
LABEL_38:
      ++v46;
    }
    while ( v46 < (*(*Table + 32LL))(Table) );
  }
  v234 = 0;
  v235 = 0;
  v233 = 0;
  std::vector<std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>>>::reserve(&v233, v238);
  v70 = v236;
  while ( v70 != &v237 )
  {
    v71 = v234;
    if ( v234 >= v235 )
    {
      std::vector<std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>>>::__emplace_back_slow_path<std::pair<LogicCharacterData const* const,std::vector<LogicSkinData const*>> const&>(
        &v233,
        v70 + 4);
      v82 = v70[1];
      if ( v82 )
        goto LABEL_89;
    }
    else
    {
      v72 = v70[4];
      v234[2] = 0;
      v71[3] = 0;
      *v71 = v72;
      v71[1] = 0;
      v73 = v70[5];
      v74 = v70[6];
      v75 = v74 - v73;
      if ( v74 != v73 )
      {
        v76 = v75 >> 3;
        if ( (v75 >> 3) >> 61 )
          goto LABEL_126;
        v77 = ___Znwm(v75);
        v71[1] = v77;
        v71[2] = v77;
        v71[3] = &v77[8 * v76];
        v78 = v70[5];
        v79 = v70[6];
        v80 = v77;
        v81 = v79 - v78;
        if ( v79 - v78 >= 1 )
        {
          __memcpy(v77, v78, v79 - v78);
          v80 += v81;
        }
        v71[2] = v80;
      }
      v234 = v71 + 4;
      v82 = v70[1];
      if ( v82 )
      {
        do
        {
LABEL_89:
          v70 = v82;
          v82 = *v82;
        }
        while ( v82 );
        continue;
      }
    }
    v83 = (v70 + 2);
    if ( *v70[2] == v70 )
    {
      v70 = v70[2];
    }
    else
    {
      do
      {
        v84 = *v83;
        v85 = *(*v83 + 16LL);
        v83 = *v83 + 16LL;
        v70 = v85;
      }
      while ( *v85 != v84 );
    }
  }
  std::__sort<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
    v233,
    v234);
  v86 = v233;
  v87 = v223;
  v222 = v234;
  if ( v233 != v234 )
  {
    do
    {
      v89 = v86[1];
      for ( i = v86[2]; i != v89; ++v89 )
      {
        v90 = *v86;
        v91 = *v89;
        if ( *v86 )
        {
          v92 = *(v90 + 412) == 0;
          if ( *LogicCharacterData::getItemName(*v86) )
            ItemName = LogicCharacterData::getItemName(v90);
          else
            ItemName = LogicData::getName(v90);
          v94 = ItemName + 8;
          if ( *(ItemName + 1) > 7 )
            v94 = *v94;
        }
        else
        {
          v92 = 0;
          v94 = "No character";
        }
        v95 = ___Znwm(0x160u);
        Name = LogicData::getName(v91);
        GameButton::GameButton(v95);
        *v95 = off_D72020;
        String::String(v95 + 42);
        String::operator=((v95 + 42), Name);
        v97 = LogicData::getName(v91);
        String::String(v231, v97);
        if ( *LogicData::getTID(v91) && StringTable::isLoaded() )
        {
          LogicData::getName(v91);
          TID = LogicData::getTID(v91);
          StringTable::getString(TID);
          String::format(v230, "%s\n[%s]", v219, v220);
          String::operator=(v231, v230);
          String::~String(v230);
        }
        v87 = v223;
        if ( v231[1] >= 8 )
          v99 = v232;
        else
          v99 = &v232;
        DebugMenuBase::addButton(v223, v95, v99, 2, 0, 0, v94);
        Category = DebugMenuBase::getCategory(v223, v94);
        if ( Category )
          *(Category + 96) = v92 << 31 >> 31;
        String::~String(v231);
      }
      v86 += 4;
    }
    while ( v86 != v222 );
  }
  for ( j = 0; j != 26; ++j )
  {
    v102 = ___Znwm(0x158u);
    GameButton::GameButton(v102);
    v103 = ZN12_GLOBAL__N_116s_animationNamesE[j];
    *v102 = off_D6EF78;
    *(v102 + 336) = j;
    *(v102 + 340) = -1;
    DebugMenuBase::addButton(v87, v102, v103, 2, 0, 0, "ANIM");
  }
  v104 = ___Znwm(0x158u);
  GameButton::GameButton(v104);
  *v104 = off_D6EF78;
  v104[42] = 0xB0000000ALL;
  DebugMenuBase::addButton(v87, v104, "Happy + loop", 2, 0, 0, "ANIM");
  v105 = ___Znwm(0x158u);
  GameButton::GameButton(v105);
  *v105 = off_D6EF78;
  v105[42] = 0xD0000000CLL;
  DebugMenuBase::addButton(v87, v105, "Sad + loop", 2, 0, 0, "ANIM");
  v106 = ___Znwm(0x158u);
  GameButton::GameButton(v106);
  *v106 = off_D6EF78;
  v106[42] = 0xF0000000ELL;
  DebugMenuBase::addButton(v87, v106, "Hero screen + loop", 2, 0, 0, "ANIM");
  v107 = ___Znwm(0x158u);
  GameButton::GameButton(v107);
  *v107 = off_D382A0;
  *(v107 + 336) = 4;
  DebugMenuBase::addButton(v87, v107, "Game scale", 2, 0, 0, "SCALE");
  v108 = ___Znwm(0x158u);
  GameButton::GameButton(v108);
  *v108 = off_D382A0;
  *(v108 + 336) = 1;
  DebugMenuBase::addButton(v223, v108, "Hero screen scale", 2, 0, 0, "SCALE");
  v109 = ___Znwm(0x158u);
  GameButton::GameButton(v109);
  *v109 = off_D382A0;
  *(v109 + 336) = 6;
  DebugMenuBase::addButton(v223, v109, "Fit to box scale", 2, 0, 0, "SCALE");
  v110 = ___Znwm(0x158u);
  GameButton::GameButton(v110);
  *v110 = off_D382A0;
  *(v110 + 336) = 2;
  DebugMenuBase::addButton(v223, v110, "End screen scale", 2, 0, 0, "SCALE");
  v111 = ___Znwm(0x158u);
  GameButton::GameButton(v111);
  *v111 = off_D382A0;
  *(v111 + 336) = 3;
  DebugMenuBase::addButton(v223, v111, "Gatcha screen scale", 2, 0, 0, "SCALE");
  v112 = ___Znwm(0x158u);
  GameButton::GameButton(v112);
  *v112 = off_D382A0;
  *(v112 + 336) = 5;
  DebugMenuBase::addButton(v223, v112, "Home screen scale", 2, 0, 0, "SCALE");
  v113 = ___Znwm(0x150u);
  GameButton::GameButton(v113);
  *v113 = off_D47688;
  *(v113 + 333) = 1;
  DebugMenuBase::addButton(v223, v113, "Blue theme", 2, 0, 0, "TOOL");
  v114 = ___Znwm(0x150u);
  GameButton::GameButton(v114);
  *v114 = off_D47688;
  *(v114 + 333) = 0;
  DebugMenuBase::addButton(v223, v114, "Red theme", 2, 0, 0, "TOOL");
  v115 = ___Znwm(0x158u);
  GameButton::GameButton(v115);
  *v115 = off_D623A8;
  *(v115 + 336) = 0;
  DebugMenuBase::addButton(v223, v115, "Save images", 2, 0, 0, "TOOL");
  v116 = ___Znwm(0x158u);
  GameButton::GameButton(v116);
  *v116 = off_D623A8;
  *(v116 + 336) = 1;
  DebugMenuBase::addButton(v223, v116, "Save animations", 2, 0, 0, "TOOL");
  *(DebugMenuBase::getCategory(v223, "ANIM") + 96) = -2;
  *(DebugMenuBase::getCategory(v223, "SCALE") + 96) = -2;
  *(DebugMenuBase::getCategory(v223, "TOOL") + 96) = -2;
  Rect::Rect(v229);
  v117 = GUIContainer::getMovieClip(v223[40]);
  v118 = MovieClip::getTextFieldByName(v117, "item_area");
  DisplayObject::getBounds(v118, v223[40], v229, 0);
  v119 = v229[1];
  v120 = v229[0] + 100.0;
  v121 = ___Znwm(0x158u);
  GameButton::GameButton(v121);
  *v121 = off_D2B3D8;
  v121[42] = 1084227584;
  SkinPreview::addBottomButton(v223, v121, "Left");
  v122 = (*(*v121 + 88LL))(v121);
  v123 = *&v122;
  *&v1 = v120 + (*&v122 * 0.5);
  v124 = (*(*v121 + 96LL))(v121);
  DisplayObject::setPixelSnappedXY(v121, *&v1, v119 + (v124 * 0.5));
  LODWORD(v1) = 1.0;
  (*(*v121 + 40LL))(v121, v1);
  *(v121 + 64) = 1;
  v125 = v123 + v120;
  CustomButton::enableContinuousPresses(v121, 1);
  v126 = ___Znwm(0x158u);
  GameButton::GameButton(v126);
  *v126 = off_D2B3D8;
  v126[42] = 3231711232LL;
  SkinPreview::addBottomButton(v223, v126, "Right");
  v127 = (*(*v126 + 88LL))(v126);
  v128 = *&v127;
  v129 = v125 + (*&v127 * 0.5);
  v130 = (*(*v126 + 96LL))(v126);
  DisplayObject::setPixelSnappedXY(v126, v129, v119 + (v130 * 0.5));
  (*(*v126 + 40LL))(v126, v1);
  *(v126 + 64) = 1;
  v131 = v128 + v125;
  CustomButton::enableContinuousPresses(v126, 1);
  v132 = ___Znwm(0x158u);
  GameButton::GameButton(v132);
  *v132 = off_D2B3D8;
  v132[42] = 0x40A0000000000000LL;
  SkinPreview::addBottomButton(v223, v132, "Up");
  v133 = (*(*v132 + 88LL))(v132);
  v134 = *&v133;
  v135 = v131 + (*&v133 * 0.5);
  v136 = (*(*v132 + 96LL))(v132);
  DisplayObject::setPixelSnappedXY(v132, v135, v119 + (v136 * 0.5));
  (*(*v132 + 40LL))(v132, v1);
  *(v132 + 64) = 1;
  v137 = v134 + v131;
  CustomButton::enableContinuousPresses(v132, 1);
  v138 = ___Znwm(0x158u);
  GameButton::GameButton(v138);
  *v138 = off_D2B3D8;
  v138[42] = 0xC0A0000000000000LL;
  SkinPreview::addBottomButton(v223, v138, "Down");
  v139 = (*(*v138 + 88LL))(v138);
  v140 = *&v139;
  v141 = v137 + (*&v139 * 0.5);
  v142 = (*(*v138 + 96LL))(v138);
  DisplayObject::setPixelSnappedXY(v138, v141, v119 + (v142 * 0.5));
  (*(*v138 + 40LL))(v138, v1);
  *(v138 + 64) = 1;
  v143 = v140 + v137;
  CustomButton::enableContinuousPresses(v138, 1);
  v144 = ___Znwm(0x150u);
  *v144 = 0u;
  v144[1] = 0u;
  v144[2] = 0u;
  v144[3] = 0u;
  v144[4] = 0u;
  v144[5] = 0u;
  v144[6] = 0u;
  v144[7] = 0u;
  v144[8] = 0u;
  v144[9] = 0u;
  v144[10] = 0u;
  v144[11] = 0u;
  v144[12] = 0u;
  v144[13] = 0u;
  v144[14] = 0u;
  v144[15] = 0u;
  v144[16] = 0u;
  v144[17] = 0u;
  v144[18] = 0u;
  v144[19] = 0u;
  v144[20] = 0u;
  GameButton::GameButton(v144);
  *v144 = off_D54D58;
  SkinPreview::addBottomButton(v223, v144, "Reset");
  v145 = (*(*v144 + 88LL))(v144);
  v146 = *&v145;
  v147 = v143 + (*&v145 * 0.5);
  v148 = (*(*v144 + 96LL))(v144);
  DisplayObject::setPixelSnappedXY(v144, v147, v119 + (v148 * 0.5));
  (*(*v144 + 40LL))(v144, v1);
  *(v144 + 64) = 1;
  v149 = v146 + v143;
  v150 = ___Znwm(0x158u);
  GameButton::GameButton(v150);
  *v150 = off_D2EA88;
  v150[84] = 0;
  SkinPreview::addBottomButton(v223, v150, "Menu camera");
  v151 = (*(*v150 + 88LL))(v150);
  v152 = *&v151;
  v153 = v149 + (*&v151 * 0.5);
  v154 = (*(*v150 + 96LL))(v150);
  DisplayObject::setPixelSnappedXY(v150, v153, v119 + (v154 * 0.5));
  (*(*v150 + 40LL))(v150, v1);
  *(v150 + 64) = 1;
  v155 = ___Znwm(0x150u);
  GameButton::GameButton(v155);
  *v155 = off_D31B88;
  SkinPreview::addBottomButton(v223, v155, "Clear All");
  v156 = (v152 + v149) + ((*(*v155 + 88LL))(v155) * 0.5);
  v157 = (*(*v155 + 96LL))(v155);
  DisplayObject::setPixelSnappedXY(v155, v156, v119 + (v157 * 0.5));
  (*(*v155 + 40LL))(v155, v1);
  v158 = *v155;
  v155[64] = 1;
  v159 = (*(v158 + 96))(v155) + v119;
  v160 = ___Znwm(0x158u);
  GameButton::GameButton(v160);
  *v160 = off_D363F8;
  v160[42] = 1065353216;
  SkinPreview::addBottomButton(v223, v160, "Normal");
  v161 = (*(*v160 + 88LL))(v160);
  v162 = *&v161;
  v163 = v120 + (*&v161 * 0.5);
  v164 = (*(*v160 + 96LL))(v160);
  DisplayObject::setPixelSnappedXY(v160, v163, v159 + (v164 * 0.5));
  (*(*v160 + 40LL))(v160, v1);
  *(v160 + 64) = 1;
  v165 = v162 + v120;
  v166 = ___Znwm(0x158u);
  GameButton::GameButton(v166);
  *v166 = off_D363F8;
  v166[42] = 1036831949;
  SkinPreview::addBottomButton(v223, v166, "Slow");
  v167 = (*(*v166 + 88LL))(v166);
  v168 = *&v167;
  v169 = v165 + (*&v167 * 0.5);
  v170 = (*(*v166 + 96LL))(v166);
  DisplayObject::setPixelSnappedXY(v166, v169, v159 + (v170 * 0.5));
  (*(*v166 + 40LL))(v166, v1);
  *(v166 + 64) = 1;
  v171 = v168 + v165;
  v172 = ___Znwm(0x158u);
  GameButton::GameButton(v172);
  *v172 = off_D363F8;
  v172[42] = 0x3C08888900000000LL;
  SkinPreview::addBottomButton(v223, v172, "Next");
  v173 = (*(*v172 + 88LL))(v172);
  v174 = *&v173;
  v175 = v171 + (*&v173 * 0.5);
  v176 = (*(*v172 + 96LL))(v172);
  DisplayObject::setPixelSnappedXY(v172, v175, v159 + (v176 * 0.5));
  (*(*v172 + 40LL))(v172, v1);
  *(v172 + 64) = 1;
  v177 = v174 + v171;
  CustomButton::enableContinuousPresses(v172, 1);
  v178 = ___Znwm(0x158u);
  GameButton::GameButton(v178);
  *v178 = off_D363F8;
  v178[42] = 0xBC08888900000000LL;
  SkinPreview::addBottomButton(v223, v178, "Prev");
  v179 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*v178 + 88LL))(v178)));
  v180 = (*(*v178 + 96LL))(v178);
  DisplayObject::setPixelSnappedXY(v178, v177 + (v179 * 0.5), v159 + (v180 * 0.5));
  (*(*v178 + 40LL))(v178, v1);
  *(v178 + 64) = 1;
  CustomButton::enableContinuousPresses(v178, 1);
  v181 = ___Znwm(0x150u);
  GameButton::GameButton(v181);
  *v181 = off_D5E980;
  SkinPreview::addBottomButton(v223, v181, "Toggle outlines");
  v182 = (v179 + v177) + ((*(*v181 + 88LL))(v181) * 0.5);
  v183 = (*(*v181 + 96LL))(v181);
  DisplayObject::setPixelSnappedXY(v181, v182, v159 + (v183 * 0.5));
  (*(*v181 + 40LL))(v181, v1);
  v184 = v223;
  v181[64] = 1;
  v186 = v223[15];
  v185 = v223[16];
  v187 = v223[40];
  if ( v186 < v185 )
  {
    *v186 = v187;
    v223[15] = v186 + 8;
    goto LABEL_133;
  }
  v188 = v223[14];
  v189 = v186 - v188;
  v190 = (v186 - v188) >> 3;
  if ( (v190 + 1) >> 61 )
LABEL_126:
    __abort();
  v191 = v185 - v188;
  if ( (v191 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v193 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v192 = v191 >> 2;
    if ( v192 >= v190 + 1 )
      v193 = v192;
    else
      v193 = v190 + 1;
    if ( !v193 )
    {
      v194 = 0;
      goto LABEL_129;
    }
    if ( v193 >> 61 )
      goto LABEL_126;
  }
  v194 = ___Znwm(8 * v193);
LABEL_129:
  v195 = &v194[8 * v190];
  v196 = &v194[8 * v193];
  *v195 = v187;
  v197 = v195 + 8;
  if ( v189 >= 1 )
    __memcpy(v194, v188, v189);
  v184 = v223;
  v223[14] = v194;
  v223[15] = v197;
  v223[16] = v196;
  if ( v188 )
    ___ZdlPv(v188);
LABEL_133:
  Offline::getPreviewSkinNames(&v227);
  *(v184 + 392) = Offline::getCurrentPreviewAnim();
  *(v184 + 396) = Offline::getNextPreviewAnim();
  v199 = v227;
  v198 = v228;
  if ( v227 != v228 )
  {
    do
    {
      SkinPreview::toggle(v184, v199);
      v199 += 16;
    }
    while ( v198 != v199 );
  }
  v200 = MovieClip::getTextFieldByName(*(v184 + 104), "filter_input");
  TextField::fetchFont(v200);
  v201 = MovieClip::getTextFieldByName(*(v184 + 104), "search_help");
  *(v184 + 416) = v201;
  String::String(v226, "type here to search");
  TextField::setText(v201, v226);
  String::~String(v226);
  v202 = ___Znwm(0xB0u);
  ScrollingInputField::ScrollingInputField(v202, v200);
  *(v184 + 400) = v202;
  TextInput::setMaxTextLength(v202, 0x20u);
  v203 = *(v184 + 400);
  String::String(v225, &str_41_44838203_a45f_46c9_9ec2_b0f70bb8a77f_589);
  (*(*v203 + 16LL))(v203, v225);
  String::~String(v225);
  v204 = MovieClip::getMovieClipByName(*(v184 + 104), "debug_menu_input_button");
  if ( v204 )
  {
    v205 = v204;
    *(v204 + 8) = 1;
    v206 = ___Znwm(0x150u);
    GameButton::GameButton(v206);
    *(v184 + 408) = v206;
    CustomButton::setButtonListener(v206, v219);
    (*(**(v184 + 408) + 296LL))(*(v184 + 408), v205, 0);
    Sprite::addChild(*(v184 + 104), *(v184 + 408));
  }
  v207 = MovieClip::getMovieClipByName(*(v184 + 104), "clear_button");
  if ( v207 )
  {
    v208 = v207;
    *(v207 + 8) = 1;
    v209 = ___Znwm(0x150u);
    GameButton::GameButton(v209);
    *(v184 + 424) = v209;
    CustomButton::setButtonListener(v209, v219);
    (*(**(v184 + 424) + 296LL))(*(v184 + 424), v208, 0);
    Sprite::addChild(*(v184 + 104), *(v184 + 424));
    v210 = MovieClip::getTextFieldByName(*(*(v184 + 424) + 96LL), "text");
    String::String(v224, "clear");
    TextField::setText(v210, v224);
    String::~String(v224);
  }
  Sprite::addChild(*(v184 + 104), *(*(v184 + 400) + 160LL));
  Sprite::addChild(*(v184 + 104), *(v184 + 416));
  v211 = v227;
  if ( v227 )
  {
    v212 = v228;
    if ( v228 == v227 )
    {
      v213 = v227;
    }
    else
    {
      do
      {
        v212 -= 16;
        String::~String(v212);
      }
      while ( v211 != v212 );
      v213 = v227;
    }
    v228 = v211;
    ___ZdlPv(v213);
  }
  Rect::~Rect(v229);
  v214 = v233;
  if ( v233 )
  {
    v215 = v234;
    if ( v234 == v233 )
    {
      v216 = v233;
    }
    else
    {
      do
      {
        v217 = *(v215 - 3);
        v218 = v215 - 4;
        if ( v217 )
        {
          *(v215 - 2) = v217;
          ___ZdlPv(v217);
        }
        v215 = v218;
      }
      while ( v214 != v218 );
      v216 = v233;
    }
    v234 = v214;
    ___ZdlPv(v216);
  }
  std::__tree<std::__value_type<LogicCharacterData const*,std::vector<LogicSkinData const*>>,std::__map_value_compare<LogicCharacterData const*,std::__value_type<LogicCharacterData const*,std::vector<LogicSkinData const*>>,std::less<LogicCharacterData const*>,true>,std::allocator<std::__value_type<LogicCharacterData const*,std::vector<LogicSkinData const*>>>>::destroy(
    &v236,
    v237);
}
// 3A2090: variable 'v219' is possibly undefined
// 3A2090: variable 'v220' is possibly undefined
// 3A25CC: variable 'v1' is possibly undefined
// D2B3D8: using guessed type void (__fastcall *off_D2B3D8[2])(GameButton *__hidden this);
// D2EA88: using guessed type void (__fastcall *off_D2EA88[2])(GameButton *__hidden this);
// D31B88: using guessed type void (__fastcall *off_D31B88[2])(GameButton *__hidden this);
// D32700: using guessed type char *ZN12_GLOBAL__N_116s_animationNamesE[26];
// D363F8: using guessed type void (__fastcall *off_D363F8[2])(GameButton *__hidden this);
// D382A0: using guessed type void (__fastcall *off_D382A0[2])(GameButton *__hidden this);
// D47688: using guessed type void (__fastcall *off_D47688[2])(GameButton *__hidden this);
// D54D58: using guessed type void (__fastcall *off_D54D58[2])(GameButton *__hidden this);
// D5E980: using guessed type void (__fastcall *off_D5E980[2])(GameButton *__hidden this);
// D623A8: using guessed type void (__fastcall *off_D623A8[2])(GameButton *__hidden this);
// D6EF78: using guessed type void (__fastcall *off_D6EF78[2])(GameButton *__hidden this);
// D72020: using guessed type void (__fastcall *off_D72020[2])(SkinPreviewToggleButton *__hidden this);
// D72748: using guessed type void (__fastcall *off_D72748[2])(SkinPreview *__hidden this);
// D728D0: using guessed type __int64 (__fastcall *off_D728D0)(DebugMenuBase *__hidden this);
// 11EFDA0: using guessed type __int64 Offline::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000043EA68) ----------------------------------------------------
__int64 __fastcall SkinPreview::toggle(__int64 a1, __int64 a2)
{
  __int64 *v4; // x20
  __int64 v5; // x23
  __int64 v6; // x21
  __int64 Table; // x23
  unsigned int v8; // w24
  __int64 v9; // x21
  void *Name; // x0
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 *v13; // x22
  int v14; // w8
  int v15; // w22
  __int64 v16; // x20
  _BYTE *v17; // x0
  __int64 v18; // x22
  __int64 v19; // x23
  __int64 v20; // x24
  unsigned int v21; // w25
  float v22; // s1
  __int64 v23; // x8
  void *IdleAnim; // x0
  _QWORD *NonConstAnimationByName; // x23
  void *IdleFace; // x0
  _QWORD *FaceByName; // x0
  void *WalkAnim; // x0
  _QWORD *v29; // x23
  void *WalkFace; // x0
  _QWORD *v31; // x0
  void *PrimarySkillAnim; // x0
  _QWORD *v33; // x23
  void *v34; // x0
  _QWORD *v35; // x0
  void *SecondarySkillAnim; // x0
  _QWORD *v37; // x23
  void *v38; // x0
  _QWORD *v39; // x0
  void *RecoilAnim; // x0
  _QWORD *v41; // x23
  void *v42; // x0
  _QWORD *v43; // x0
  void *RecoilAnim2; // x0
  _QWORD *v45; // x23
  void *v46; // x0
  _QWORD *v47; // x0
  void *UltiRecoilAnim; // x0
  _QWORD *v49; // x23
  void *v50; // x0
  _QWORD *v51; // x0
  void *UltiRecoilAnim2; // x0
  _QWORD *v53; // x23
  void *v54; // x0
  _QWORD *v55; // x0
  void *ReloadingAnim; // x0
  _QWORD *v57; // x23
  void *v58; // x0
  _QWORD *v59; // x0
  void *PushbackAnim; // x0
  _QWORD *v61; // x23
  void *v62; // x0
  _QWORD *v63; // x0
  void *HappyAnim; // x0
  _QWORD *v65; // x23
  void *HappyFace; // x0
  _QWORD *v67; // x0
  void *HappyLoopAnim; // x0
  _QWORD *v69; // x23
  void *HappyLoopFace; // x0
  _QWORD *v71; // x0
  void *SadAnim; // x0
  _QWORD *v73; // x23
  void *SadFace; // x0
  _QWORD *v75; // x0
  void *SadLoopAnim; // x0
  _QWORD *v77; // x23
  void *SadLoopFace; // x0
  _QWORD *v79; // x0
  void *LobbyAnim; // x0
  _QWORD *v81; // x23
  void *LobbyFace; // x0
  _QWORD *v83; // x0
  void *LobbyLoopAnim; // x0
  _QWORD *v85; // x23
  void *LobbyLoopFace; // x0
  _QWORD *v87; // x0
  void *HeroScreenAnim; // x0
  _QWORD *v89; // x23
  void *HeroScreenFace; // x0
  _QWORD *v91; // x0
  void *HeroScreenLoopAnim; // x0
  _QWORD *v93; // x23
  void *HeroScreenLoopFace; // x0
  _QWORD *v95; // x0
  void *HeroScreenIdleAnim; // x0
  _QWORD *v97; // x23
  void *HeroScreenIdleFace; // x0
  _QWORD *v99; // x0
  void *SignatureAnim; // x0
  _QWORD *v101; // x23
  void *SignatureFace; // x0
  _QWORD *v103; // x0
  void *HappyEnterAnim; // x0
  _QWORD *v105; // x23
  void *v106; // x0
  _QWORD *v107; // x0
  void *SadEnterAnim; // x0
  _QWORD *v109; // x23
  void *v110; // x0
  _QWORD *v111; // x0
  void *ProfileAnim; // x0
  _QWORD *v113; // x23
  void *ProfileFace; // x0
  _QWORD *v115; // x0
  void *GadgetActiveAnim; // x0
  _QWORD *v117; // x23
  void *v118; // x0
  _QWORD *v119; // x0
  void *GadgetRecoilAnim; // x0
  _QWORD *v121; // x23
  void *v122; // x0
  _QWORD *v123; // x0
  void *IntroAnim; // x0
  _QWORD *v125; // x23
  void *IntroFace; // x0
  _QWORD *v127; // x0
  long double v128; // q0
  _DWORD *Model; // x23
  int v130; // w0
  __int64 v131; // x8
  __int64 v132; // x23
  __int64 v133; // x24
  const char *v134; // x0
  __int64 SC3D; // x0
  int v136; // w1
  int v137; // w8
  int v138; // w8
  int v139; // w1
  __int64 v140; // x9
  __int64 v141; // x0
  __int64 Instance; // x20
  int32x2_t v143; // d1
  __int64 v144; // x21
  int v145; // w20
  float v146; // s10
  float v147; // s11
  float v148; // s9
  long double Width; // q0
  int v150; // w22
  float v151; // s12
  float v152; // s14
  float v153; // s13
  long double v154; // q8
  float v155; // s0
  __int64 v156; // x8
  float v157; // s2
  float v158; // s1
  __int64 v159; // x21
  __int64 v160; // x22
  float v161; // s10
  float v162; // s11
  __int64 v163; // x20
  float v164; // s12
  float v165; // s0
  __int64 v166; // x20
  float v167; // s0
  __int64 v168; // x20
  float v169; // s0
  __int64 result; // x0
  bool v171; // cc
  _BYTE *v172; // x8
  _QWORD v173[2]; // [xsp+0h] [xbp-120h] BYREF
  _QWORD v174[2]; // [xsp+10h] [xbp-110h] BYREF
  __int64 v175; // [xsp+20h] [xbp-100h]
  _BYTE v176[16]; // [xsp+28h] [xbp-F8h] BYREF
  __int64 v177; // [xsp+38h] [xbp-E8h]
  int v178[4]; // [xsp+40h] [xbp-E0h] BYREF
  _DWORD v179[4]; // [xsp+50h] [xbp-D0h] BYREF
  __int64 v180; // [xsp+60h] [xbp-C0h] BYREF
  const char *v181; // [xsp+68h] [xbp-B8h] BYREF
  _QWORD v182[4]; // [xsp+70h] [xbp-B0h] BYREF

  v4 = (a1 + 280);
  v182[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 292) < 1 )
  {
LABEL_5:
    Table = LogicDataTables::getTable(29);
    if ( (*(*Table + 32LL))(Table) < 1 )
      goto LABEL_51;
    v8 = 0;
    while ( 1 )
    {
      v9 = (*(*Table + 40LL))(Table, v8);
      Name = LogicData::getName(v9);
      if ( String::equals(a2, Name) )
        break;
      if ( ++v8 >= (*(*Table + 32LL))(Table) )
        goto LABEL_51;
    }
    String::String(v174);
    String::operator=(v174, a2);
    v18 = ___Znwm(0x118u);
    v19 = *(*(v9 + 168) + 88LL);
    if ( !v19 )
    {
      v20 = LogicDataTables::getTable(16);
      if ( (*(*v20 + 32LL))(v20) < 1 )
      {
LABEL_22:
        v19 = 0;
      }
      else
      {
        v21 = 0;
        while ( 1 )
        {
          v19 = (*(*v20 + 40LL))(v20, v21);
          if ( LogicCharacterData::getDefaultSkin(v19) == v9 )
            break;
          if ( ++v21 >= (*(*v20 + 32LL))(v20) )
            goto LABEL_22;
        }
      }
    }
    v22 = *(Stage::sm_pInstance + 324);
    if ( v22 == 0.0 )
      v22 = 0.1;
    HeroSprite::HeroSprite(
      v18,
      4,
      v19,
      v9,
      0,
      (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v22)),
      (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v22)));
    v23 = *(v18 + 248);
    if ( *(*(*v23 + 24LL) + 224LL) )
    {
      IdleAnim = LogicSkinConfData::getIdleAnim(*(v9 + 168));
      NonConstAnimationByName = LogicDataTables::getNonConstAnimationByName(IdleAnim, v9);
      IdleFace = LogicSkinConfData::getIdleFace(*(v9 + 168));
      FaceByName = LogicDataTables::getFaceByName(IdleFace, v9);
      HeroSprite::addAnimation(v18, 0, 0, NonConstAnimationByName, FaceByName, 0);
      WalkAnim = LogicSkinConfData::getWalkAnim(*(v9 + 168));
      v29 = LogicDataTables::getNonConstAnimationByName(WalkAnim, v9);
      WalkFace = LogicSkinConfData::getWalkFace(*(v9 + 168));
      v31 = LogicDataTables::getFaceByName(WalkFace, v9);
      HeroSprite::addAnimation(v18, 0, 1, v29, v31, 0);
      PrimarySkillAnim = LogicSkinConfData::getPrimarySkillAnim(*(v9 + 168));
      v33 = LogicDataTables::getNonConstAnimationByName(PrimarySkillAnim, v9);
      v34 = LogicSkinConfData::getIdleFace(*(v9 + 168));
      v35 = LogicDataTables::getFaceByName(v34, v9);
      HeroSprite::addAnimation(v18, 0, 2, v33, v35, 0);
      SecondarySkillAnim = LogicSkinConfData::getSecondarySkillAnim(*(v9 + 168));
      v37 = LogicDataTables::getNonConstAnimationByName(SecondarySkillAnim, v9);
      v38 = LogicSkinConfData::getIdleFace(*(v9 + 168));
      v39 = LogicDataTables::getFaceByName(v38, v9);
      HeroSprite::addAnimation(v18, 0, 3, v37, v39, 0);
      RecoilAnim = LogicSkinConfData::getRecoilAnim(*(v9 + 168));
      v41 = LogicDataTables::getNonConstAnimationByName(RecoilAnim, v9);
      v42 = LogicSkinConfData::getIdleFace(*(v9 + 168));
      v43 = LogicDataTables::getFaceByName(v42, v9);
      HeroSprite::addAnimation(v18, 0, 4, v41, v43, 0);
      RecoilAnim2 = LogicSkinConfData::getRecoilAnim2(*(v9 + 168));
      v45 = LogicDataTables::getNonConstAnimationByName(RecoilAnim2, v9);
      v46 = LogicSkinConfData::getIdleFace(*(v9 + 168));
      v47 = LogicDataTables::getFaceByName(v46, v9);
      HeroSprite::addAnimation(v18, 0, 5, v45, v47, 0);
      UltiRecoilAnim = LogicSkinConfData::getUltiRecoilAnim(*(v9 + 168));
      v49 = LogicDataTables::getNonConstAnimationByName(UltiRecoilAnim, v9);
      v50 = LogicSkinConfData::getIdleFace(*(v9 + 168));
      v51 = LogicDataTables::getFaceByName(v50, v9);
      HeroSprite::addAnimation(v18, 0, 6, v49, v51, 0);
      UltiRecoilAnim2 = LogicSkinConfData::getUltiRecoilAnim2(*(v9 + 168));
      v53 = LogicDataTables::getNonConstAnimationByName(UltiRecoilAnim2, v9);
      v54 = LogicSkinConfData::getIdleFace(*(v9 + 168));
      v55 = LogicDataTables::getFaceByName(v54, v9);
      HeroSprite::addAnimation(v18, 0, 7, v53, v55, 0);
      ReloadingAnim = LogicSkinConfData::getReloadingAnim(*(v9 + 168));
      v57 = LogicDataTables::getNonConstAnimationByName(ReloadingAnim, v9);
      v58 = LogicSkinConfData::getIdleFace(*(v9 + 168));
      v59 = LogicDataTables::getFaceByName(v58, v9);
      HeroSprite::addAnimation(v18, 0, 8, v57, v59, 0);
      PushbackAnim = LogicSkinConfData::getPushbackAnim(*(v9 + 168));
      v61 = LogicDataTables::getNonConstAnimationByName(PushbackAnim, v9);
      v62 = LogicSkinConfData::getIdleFace(*(v9 + 168));
      v63 = LogicDataTables::getFaceByName(v62, v9);
      HeroSprite::addAnimation(v18, 0, 9, v61, v63, 0);
      HappyAnim = LogicSkinConfData::getHappyAnim(*(v9 + 168));
      v65 = LogicDataTables::getNonConstAnimationByName(HappyAnim, v9);
      HappyFace = LogicSkinConfData::getHappyFace(*(v9 + 168));
      v67 = LogicDataTables::getFaceByName(HappyFace, v9);
      HeroSprite::addAnimation(v18, 0, 10, v65, v67, 0);
      HappyLoopAnim = LogicSkinConfData::getHappyLoopAnim(*(v9 + 168));
      v69 = LogicDataTables::getNonConstAnimationByName(HappyLoopAnim, v9);
      HappyLoopFace = LogicSkinConfData::getHappyLoopFace(*(v9 + 168));
      v71 = LogicDataTables::getFaceByName(HappyLoopFace, v9);
      HeroSprite::addAnimation(v18, 0, 11, v69, v71, 0);
      SadAnim = LogicSkinConfData::getSadAnim(*(v9 + 168));
      v73 = LogicDataTables::getNonConstAnimationByName(SadAnim, v9);
      SadFace = LogicSkinConfData::getSadFace(*(v9 + 168));
      v75 = LogicDataTables::getFaceByName(SadFace, v9);
      HeroSprite::addAnimation(v18, 0, 12, v73, v75, 0);
      SadLoopAnim = LogicSkinConfData::getSadLoopAnim(*(v9 + 168));
      v77 = LogicDataTables::getNonConstAnimationByName(SadLoopAnim, v9);
      SadLoopFace = LogicSkinConfData::getSadLoopFace(*(v9 + 168));
      v79 = LogicDataTables::getFaceByName(SadLoopFace, v9);
      HeroSprite::addAnimation(v18, 0, 13, v77, v79, 0);
      LobbyAnim = LogicSkinConfData::getLobbyAnim(*(v9 + 168));
      v81 = LogicDataTables::getNonConstAnimationByName(LobbyAnim, v9);
      LobbyFace = LogicSkinConfData::getLobbyFace(*(v9 + 168));
      v83 = LogicDataTables::getFaceByName(LobbyFace, v9);
      HeroSprite::addAnimation(v18, 0, 14, v81, v83, 0);
      LobbyLoopAnim = LogicSkinConfData::getLobbyLoopAnim(*(v9 + 168));
      v85 = LogicDataTables::getNonConstAnimationByName(LobbyLoopAnim, v9);
      LobbyLoopFace = LogicSkinConfData::getLobbyLoopFace(*(v9 + 168));
      v87 = LogicDataTables::getFaceByName(LobbyLoopFace, v9);
      HeroSprite::addAnimation(v18, 0, 15, v85, v87, 0);
      HeroScreenAnim = LogicSkinConfData::getHeroScreenAnim(*(v9 + 168));
      v89 = LogicDataTables::getNonConstAnimationByName(HeroScreenAnim, v9);
      HeroScreenFace = LogicSkinConfData::getHeroScreenFace(*(v9 + 168));
      v91 = LogicDataTables::getFaceByName(HeroScreenFace, v9);
      HeroSprite::addAnimation(v18, 0, 16, v89, v91, 0);
      HeroScreenLoopAnim = LogicSkinConfData::getHeroScreenLoopAnim(*(v9 + 168));
      v93 = LogicDataTables::getNonConstAnimationByName(HeroScreenLoopAnim, v9);
      HeroScreenLoopFace = LogicSkinConfData::getHeroScreenLoopFace(*(v9 + 168));
      v95 = LogicDataTables::getFaceByName(HeroScreenLoopFace, v9);
      HeroSprite::addAnimation(v18, 0, 17, v93, v95, 0);
      HeroScreenIdleAnim = LogicSkinConfData::getHeroScreenIdleAnim(*(v9 + 168));
      v97 = LogicDataTables::getNonConstAnimationByName(HeroScreenIdleAnim, v9);
      HeroScreenIdleFace = LogicSkinConfData::getHeroScreenIdleFace(*(v9 + 168));
      v99 = LogicDataTables::getFaceByName(HeroScreenIdleFace, v9);
      HeroSprite::addAnimation(v18, 0, 18, v97, v99, 0);
      SignatureAnim = LogicSkinConfData::getSignatureAnim(*(v9 + 168));
      v101 = LogicDataTables::getNonConstAnimationByName(SignatureAnim, v9);
      SignatureFace = LogicSkinConfData::getSignatureFace(*(v9 + 168));
      v103 = LogicDataTables::getFaceByName(SignatureFace, v9);
      HeroSprite::addAnimation(v18, 0, 19, v101, v103, 0);
      HappyEnterAnim = LogicSkinConfData::getHappyEnterAnim(*(v9 + 168));
      v105 = LogicDataTables::getNonConstAnimationByName(HappyEnterAnim, v9);
      v106 = LogicSkinConfData::getIdleFace(*(v9 + 168));
      v107 = LogicDataTables::getFaceByName(v106, v9);
      HeroSprite::addAnimation(v18, 0, 20, v105, v107, 0);
      SadEnterAnim = LogicSkinConfData::getSadEnterAnim(*(v9 + 168));
      v109 = LogicDataTables::getNonConstAnimationByName(SadEnterAnim, v9);
      v110 = LogicSkinConfData::getIdleFace(*(v9 + 168));
      v111 = LogicDataTables::getFaceByName(v110, v9);
      HeroSprite::addAnimation(v18, 0, 21, v109, v111, 0);
      ProfileAnim = LogicSkinConfData::getProfileAnim(*(v9 + 168));
      v113 = LogicDataTables::getNonConstAnimationByName(ProfileAnim, v9);
      ProfileFace = LogicSkinConfData::getProfileFace(*(v9 + 168));
      v115 = LogicDataTables::getFaceByName(ProfileFace, v9);
      HeroSprite::addAnimation(v18, 0, 22, v113, v115, 0);
      GadgetActiveAnim = LogicSkinConfData::getGadgetActiveAnim(*(v9 + 168));
      v117 = LogicDataTables::getNonConstAnimationByName(GadgetActiveAnim, v9);
      v118 = LogicSkinConfData::getIdleFace(*(v9 + 168));
      v119 = LogicDataTables::getFaceByName(v118, v9);
      HeroSprite::addAnimation(v18, 0, 23, v117, v119, 0);
      GadgetRecoilAnim = LogicSkinConfData::getGadgetRecoilAnim(*(v9 + 168));
      v121 = LogicDataTables::getNonConstAnimationByName(GadgetRecoilAnim, v9);
      v122 = LogicSkinConfData::getIdleFace(*(v9 + 168));
      v123 = LogicDataTables::getFaceByName(v122, v9);
      HeroSprite::addAnimation(v18, 0, 24, v121, v123, 0);
      IntroAnim = LogicSkinConfData::getIntroAnim(*(v9 + 168));
      v125 = LogicDataTables::getNonConstAnimationByName(IntroAnim, v9);
      IntroFace = LogicSkinConfData::getIntroFace(*(v9 + 168));
      v127 = LogicDataTables::getFaceByName(IntroFace, v9);
      HeroSprite::addAnimation(v18, 0, 25, v125, v127, 0);
      if ( !*LogicSkinConfData::getIdleAnim(*(v9 + 168)) )
      {
        String::String(v179, "sc3d/");
        Model = LogicSkinConfData::getModel(*(v9 + 168));
        if ( String::endsWith(v179, "/") || String::startsWith(Model, "/") )
        {
          operator+(v179, Model, &v180);
        }
        else if ( v179[0] )
        {
          operator+(v179, "/", v182);
          operator+(v182, Model, &v180);
          String::~String(v182);
        }
        else
        {
          String::String(&v180, Model);
        }
        String::~String(v179);
        if ( String::indexOf(&v180, ":") >= 1 )
        {
          v130 = String::indexOf(&v180, ":");
          String::substring(&v180, 0, v130, v178);
          String::operator=(&v180, v178);
          String::~String(v178);
        }
        v131 = **(v18 + 248);
        v132 = *(v131 + 32);
        v133 = *(*(v131 + 24) + 224LL);
        if ( SHIDWORD(v180) >= 8 )
          v134 = v181;
        else
          v134 = &v181;
        SC3D = ResourceManager::getSC3D(v134);
        Animator::addAnimation(v132, v133, SC3D, 0, -1.0, -1.0);
        String::~String(&v180);
      }
      LODWORD(v128) = 0;
      HeroSprite::setDefaultAnimation(v18, 0, v128);
      v23 = *(v18 + 248);
    }
    v175 = v18;
    if ( *(*(*v23 + 24LL) + 224LL) )
    {
      HeroSprite::setCamera(v18, *(a1 + 296));
      HeroSprite::setType(v175, *(a1 + 300));
      v136 = *(a1 + 392);
      if ( v136 != -1 )
        HeroSprite::changeAnimationTo(v175, v136, *(a1 + 396), -1.0);
      Sprite::addChild(a1, v175);
      v137 = *(a1 + 292);
      if ( v137 == *(a1 + 288) )
      {
        v138 = 2 * v137;
        if ( v138 )
          v139 = v138;
        else
          v139 = 5;
        LogicArrayList<SkinPreview::Entry>::ensureCapacity(v4, v139);
        v137 = *(a1 + 292);
      }
      v140 = *(a1 + 280);
      *(a1 + 292) = v137 + 1;
      v141 = String::operator=(v140 + 24LL * v137, v174);
      *(v141 + 16) = v175;
    }
    else
    {
      Instance = GUI::getInstance();
      LogicData::getName(v9);
      String::format(v173, "Skin '%s' not supported in preview: No skeleton.");
      GUI::showCenteredFloaterText(Instance, v173, -978433, 0.0, v143);
      String::~String(v173);
      if ( v175 )
        (*(*v175 + 8LL))(v175);
      v175 = 0;
    }
    v17 = v174;
  }
  else
  {
    v5 = 0;
    v6 = 16;
    while ( !String::equals(*v4 + v6 - 16, a2) )
    {
      ++v5;
      v6 += 24;
      if ( v5 >= *(a1 + 292) )
        goto LABEL_5;
    }
    Sprite::removeChild(a1, *(*(a1 + 280) + v6));
    v11 = *(a1 + 280);
    v12 = *(v11 + v6);
    if ( v12 )
    {
      (*(*v12 + 8LL))(v12);
      v11 = *v4;
    }
    v13 = (v11 + v6);
    String::String(v176, v11 + v6 - 16);
    v177 = *v13;
    v14 = *(a1 + 292);
    *(a1 + 292) = v14 - 1;
    if ( v14 - 1 > v5 )
    {
      v15 = ~v5 + v14;
      if ( v15 >= 1 )
      {
        v16 = *v4 + v6 + 8;
        do
        {
          --v15;
          String::operator=((v16 - 24), v16);
          *(v16 - 8) = *(v16 + 16);
          v16 += 24;
        }
        while ( v15 > 0 );
      }
    }
    v17 = v176;
  }
  String::~String(v17);
LABEL_51:
  v144 = Stage::sm_pInstance;
  v145 = *(Stage::sm_pInstance + 484);
  v146 = *(Stage::sm_pInstance + 60);
  v147 = *(Stage::sm_pInstance + 64);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v148 = 0.1;
  else
    v148 = *(Stage::sm_pInstance + 324);
  Width = DisplayObject::getWidth(*(a1 + 104));
  v150 = *(v144 + 488);
  v151 = *(v144 + 68);
  v152 = *(v144 + 72);
  v153 = *(v144 + 324);
  v154 = Width;
  (*(*a1 + 72LL))(a1);
  LODWORD(v156) = *(a1 + 292);
  if ( v156 <= 0 )
  {
    v172 = (*(a1 + 320) + 8LL);
  }
  else
  {
    v157 = 0.1;
    if ( v153 != 0.0 )
      v157 = v153;
    v158 = (v150 - ((v152 + v151) / v157)) * 0.7;
    v159 = 0;
    v160 = 16;
    v161 = (v145 - ((v147 + v146) / v148)) - *&v154;
    v162 = v158 / v155;
    LODWORD(v154) = 1.0;
    do
    {
      v163 = *(*(a1 + 280) + v160);
      v164 = ((v159 + 0.5) * v161) / v156;
      v165 = DisplayObject::getX(a1);
      DisplayObject::setX(v163, v164 - v165);
      v166 = *(*(a1 + 280) + v160);
      v167 = DisplayObject::getY(a1);
      DisplayObject::setY(v166, v162 - v167);
      (*(**(*(a1 + 280) + v160) + 48LL))(*(*(a1 + 280) + v160), v154);
      v168 = *(*(a1 + 280) + v160);
      v169 = (*(*a1 + 72LL))(a1);
      result = (*(*v168 + 56LL))(v168, 1.0 / v169);
      v156 = *(a1 + 292);
      ++v159;
      v160 += 24;
    }
    while ( v159 < v156 );
    v171 = v156 <= 0;
    v172 = (*(a1 + 320) + 8LL);
    if ( !v171 )
    {
      *v172 = 1;
      return result;
    }
  }
  *v172 = 0;
  return RotateHeroButton::resetRotate(*(a1 + 384));
}
// 43F518: variable 'v128' is possibly undefined
// 43F60C: variable 'v143' is possibly undefined
// 43F6EC: variable 'v155' is possibly undefined
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000004584E8) ----------------------------------------------------
int *__fastcall SkinPreview::clearSkinPreview(int *result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x21

  v1 = result;
  if ( result[73] >= 1 )
  {
    v2 = 0;
    v3 = 16;
    do
    {
      Sprite::removeChild(v1, *(*(v1 + 280) + v3));
      result = *(*(v1 + 280) + v3);
      if ( result )
        result = (*(*result + 8LL))(result);
      ++v2;
      v3 += 24;
    }
    while ( v2 < *(v1 + 292) );
  }
  *(v1 + 292) = 0;
  return result;
}

//----- (000000000052F138) ----------------------------------------------------
__int64 __fastcall SkinPreview::setAnimation(__int64 result, int a2, int a3)
{
  __int64 v4; // x20
  __int64 v6; // x22
  __int64 v7; // x23

  v4 = result;
  if ( *(result + 292) >= 1 )
  {
    v6 = 0;
    v7 = 16;
    do
    {
      result = HeroSprite::changeAnimationTo(*(*(v4 + 280) + v7), a2, a3, -1.0);
      ++v6;
      v7 += 24;
    }
    while ( v6 < *(v4 + 292) );
  }
  *(v4 + 392) = a2;
  *(v4 + 396) = a3;
  return result;
}

//----- (00000000005736F8) ----------------------------------------------------
__int64 __fastcall SkinPreview::updateTime(__int64 result, float a2, float a3)
{
  *(result + 304) = a2;
  *(result + 308) = a3;
  return result;
}

//----- (00000000005E7EF0) ----------------------------------------------------
_QWORD *__fastcall SkinPreview::buttonClicked(_QWORD *result, __int64 a2)
{
  _QWORD *v2; // x19
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x1
  _BYTE v6[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v2 = result;
  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( result[51] == a2 )
  {
    v4 = result[50];
    v5 = 1;
  }
  else
  {
    if ( result[53] != a2 )
      return result;
    v3 = result[50];
    String::String(v6, &str_41_44838203_a45f_46c9_9ec2_b0f70bb8a77f_589);
    (*(*v3 + 16LL))(v3, v6);
    String::~String(v6);
    v4 = v2[50];
    v5 = 0;
  }
  return (*(*v4 + 56LL))(v4, v5);
}

//----- (00000000005F8100) ----------------------------------------------------
__int64 __fastcall SkinPreview::saveImages(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x21

  if ( *(result + 292) >= 1 )
  {
    v1 = result;
    v2 = 0;
    v3 = 16;
    do
    {
      result = HeroSprite::saveImage(*(*(v1 + 280) + v3), 4096, 4096, 1);
      ++v2;
      v3 += 24;
    }
    while ( v2 < *(v1 + 292) );
  }
  return result;
}
// 8F65BC: using guessed type _QWORD HeroSprite::saveImage(HeroSprite *__hidden this, int, int, bool);

//----- (000000000066C924) ----------------------------------------------------
float __fastcall SkinPreview::addNextBottomButton(__int64 *a1, _BYTE *a2, char *a3, float *a4, float *a5)
{
  float v8; // s8
  float v9; // s9
  float v10; // s0
  float result; // s0

  SkinPreview::addBottomButton(a1, a2, a3);
  v8 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*a2 + 88LL))(a2)));
  v9 = *a4 + (v8 * 0.5);
  v10 = (*(*a2 + 96LL))(a2);
  DisplayObject::setPixelSnappedXY(a2, v9, *a5 + (v10 * 0.5));
  (*(*a2 + 40LL))(a2, 1.0);
  a2[64] = 1;
  result = *a4 + v8;
  *a4 = result;
  return result;
}

//----- (00000000006B9B18) ----------------------------------------------------
__int64 __fastcall SkinPreview::getSearchInputField(__int64 a1)
{
  return *(a1 + 400);
}

//----- (00000000007294FC) ----------------------------------------------------
__int64 __fastcall SkinPreview::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, long double a5)
{
  Stage::renderBuckets(Stage::sm_pInstance);
  Renderer::clearColor(0xFF7F7F7F);
  Renderer::clear(1u);
  return Sprite::render(a1, a2, a3, a4, a5);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000072BFEC) ----------------------------------------------------
void __fastcall SkinPreview::update(__int64 a1, long double a2)
{
  float v2; // s8
  __int64 v4; // x0
  float v5; // s9
  __int64 v6; // x8
  __int64 v7; // x23
  __int64 v8; // x21
  float32x2_t *v9; // x0
  float *v10; // x0
  long double v11; // q0
  double v12; // d1
  double v13; // d2
  int32x4_t v14; // q3
  int32x4_t v15; // q4
  float32x2_t *v16; // x0
  int v17; // w21
  __int64 *v18; // x20
  __int64 *v19; // x21
  __int64 v20; // t1
  __int64 v21; // [xsp+0h] [xbp-1E0h] BYREF
  int v22; // [xsp+8h] [xbp-1D8h]
  __int64 v23; // [xsp+10h] [xbp-1D0h] BYREF
  int v24; // [xsp+18h] [xbp-1C8h]
  __int64 v25; // [xsp+20h] [xbp-1C0h] BYREF
  int v26; // [xsp+28h] [xbp-1B8h]
  _BYTE v27[16]; // [xsp+30h] [xbp-1B0h] BYREF
  __int64 v28; // [xsp+40h] [xbp-1A0h]
  _QWORD v29[2]; // [xsp+48h] [xbp-198h] BYREF
  int v30[4]; // [xsp+58h] [xbp-188h] BYREF
  int v31[4]; // [xsp+68h] [xbp-178h] BYREF
  _BYTE v32[64]; // [xsp+78h] [xbp-168h] BYREF
  float32x4_t v33[4]; // [xsp+B8h] [xbp-128h] BYREF
  _BYTE v34[64]; // [xsp+F8h] [xbp-E8h] BYREF
  int v35[4]; // [xsp+138h] [xbp-A8h] BYREF
  int v36[4]; // [xsp+148h] [xbp-98h] BYREF
  __int64 v37; // [xsp+158h] [xbp-88h] BYREF
  int v38; // [xsp+160h] [xbp-80h]
  __int64 v39; // [xsp+168h] [xbp-78h]

  v2 = *&a2;
  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DebugMenuBase::update(a1, a2);
  String::String(v36, &str_41_44838203_a45f_46c9_9ec2_b0f70bb8a77f_589);
  v4 = *(a1 + 384);
  v5 = *(a1 + 312);
  if ( v4 )
  {
    RotateHeroButton::update(v4, v2);
    v5 = *(*(a1 + 384) + 352LL) + v5;
  }
  if ( *(a1 + 292) >= 1 )
  {
    v6 = *(a1 + 392);
    if ( v6 <= 0x17 )
      String::operator=(v36, ZN12_GLOBAL__N_116s_animationNamesE[v6]);
  }
  if ( *(a1 + 396) != -1 )
  {
    operator+(v36, "+loop: ", v35);
    String::operator=(v36, v35);
    String::~String(v35);
  }
  if ( *(a1 + 292) >= 1 )
  {
    v7 = 0;
    do
    {
      v37 = 1065353216;
      v38 = 0;
      v25 = 0x3F80000000000000LL;
      v26 = 0;
      xMatrix44::createRotation(&v25, v34, -v5);
      v9 = xMatrix44::operator float *(v34);
      xMatrix44::transformVector3f(v9, &v37);
      v23 = 0x3F80000000000000LL;
      v24 = 0;
      xMatrix44::createRotation(&v23, v33, v5);
      v21 = v37;
      v22 = v38;
      xMatrix44::createRotation(&v21, v32, *(a1 + 316));
      v10 = xMatrix44::operator float *(v32);
      xMatrix44::operator*=(v33, v10);
      v16 = *(*(a1 + 280) + 24 * v7 + 16);
      if ( ((v16[32].n64_u64[0] - v16[31].n64_u64[0]) >> 3) >= 1 )
      {
        v17 = 0;
        do
        {
          v11 = HeroSprite::setModelTransformation(v16, v17++, v33[0].n128_u64);
          v16 = *(*(a1 + 280) + 24 * v7 + 16);
        }
        while ( v17 < ((v16[32].n64_u64[0] - v16[31].n64_u64[0]) >> 3) );
      }
      LODWORD(v12) = *(a1 + 308);
      *&v11 = *&v12 + (*(a1 + 304) * v2);
      HeroSprite::update(v16, v11, v12, v13, v14, v15);
      if ( v36[0] )
      {
        operator+(v36, "  -  ", v31);
        String::operator=(v36, v31);
        String::~String(v31);
      }
      v8 = *(a1 + 280) + 24 * v7;
      String::String(v27, v8);
      v28 = *(v8 + 16);
      SkinPreview::getCurrentAnimationText(v27, v29);
      operator+(v36, v29, v30);
      String::operator=(v36, v30);
      String::~String(v30);
      String::~String(v29);
      String::~String(v27);
      ++v7;
    }
    while ( v7 < *(a1 + 292) );
  }
  if ( v36[0] )
    TextField::setText(*(a1 + 328), v36);
  v18 = *(a1 + 336);
  v19 = *(a1 + 344);
  *(a1 + 308) = 0;
  while ( v19 != v18 )
  {
    v20 = *v18++;
    CustomButton::updateContinuousPresses(v20, v2);
  }
  SkinPreview::updateSearchInput(a1);
  String::~String(v36);
}
// 72C244: variable 'v11' is possibly undefined
// 72C244: variable 'v12' is possibly undefined
// 72C244: variable 'v13' is possibly undefined
// 72C244: variable 'v14' is possibly undefined
// 72C244: variable 'v15' is possibly undefined
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// D32700: using guessed type char *ZN12_GLOBAL__N_116s_animationNamesE[26];

//----- (000000000077170C) ----------------------------------------------------
// Alternative name is '_ZN11SkinPreviewD1Ev'
double __fastcall SkinPreview::~SkinPreview(__int64 a1)
{
  int v1; // w25
  __int64 v2; // x20
  __int64 v3; // x8
  _BOOL4 v4; // w9
  bool v5; // cf
  __int64 v6; // x8
  int v7; // w10
  __int64 *v9; // x23
  __int64 v10; // x0
  _QWORD *v11; // x0
  void *v12; // x26
  _QWORD *v13; // x21
  __int64 v14; // x27
  _QWORD *v15; // x22
  __int64 v16; // x22
  _QWORD *v17; // x21
  __int64 v18; // x8
  __int64 v19; // x9
  char *v20; // x20
  __int64 v21; // x21
  char *v22; // x22
  int v23; // w8
  __int64 v24; // x20
  __int64 v25; // x21
  __int64 v26; // x0
  _QWORD *v27; // x8
  _QWORD *v28; // x20
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  void *v33; // x0
  void *v34; // x0
  __int64 v35; // x8
  __int64 v36; // x9
  void *v37; // x20
  __int64 v38; // x21
  __int64 v39; // x22
  void *v41; // [xsp+0h] [xbp-60h] BYREF
  __int64 v42; // [xsp+8h] [xbp-58h]

  *a1 = off_D72748;
  *(a1 + 96) = &off_D728D0;
  v41 = 0;
  v1 = *(a1 + 292);
  v2 = Offline::sm_pInstance;
  v3 = 24LL * v1;
  v4 = !is_mul_ok(v1, 0x18u);
  v5 = __CFADD__(v3, 8);
  v6 = v3 + 8;
  v7 = v5;
  v9 = (a1 + 280);
  if ( v4 | v7 )
    v10 = -1;
  else
    v10 = v6;
  LODWORD(v42) = v1;
  HIDWORD(v42) = v1;
  v11 = ___Znam(v10);
  *v11 = v1;
  v12 = v11 + 1;
  if ( v1 )
  {
    v13 = v11;
    v14 = 24LL * v1;
    v15 = v11 + 1;
    do
    {
      String::String(v15);
      v14 -= 24;
      v15 += 3;
    }
    while ( v14 );
    v41 = v12;
    if ( v1 >= 1 )
    {
      v16 = *v9;
      v17 = v13 + 3;
      do
      {
        --v1;
        String::operator=((v17 - 2), v16);
        v18 = *(v16 + 16);
        v16 += 24;
        *v17 = v18;
        v17 += 3;
      }
      while ( v1 > 0 );
    }
  }
  else
  {
    v41 = v11 + 1;
  }
  Offline::setPreviewSkins(v2, &v41);
  if ( v41 )
  {
    v20 = v41 - 8;
    v19 = *(v41 - 1);
    if ( v19 )
    {
      v21 = 24 * v19;
      v22 = v41 - 24;
      do
      {
        String::~String(&v22[v21]);
        v21 -= 24;
      }
      while ( v21 );
    }
    ___ZdaPv(v20);
  }
  v41 = 0;
  v42 = 0;
  Offline::setPreviewAnims();
  v23 = *(a1 + 292);
  if ( v23 >= 1 )
  {
    v24 = 0;
    v25 = 16;
    do
    {
      v26 = *(*v9 + v25);
      if ( v26 )
      {
        (*(*v26 + 8LL))(v26);
        v23 = *(a1 + 292);
      }
      ++v24;
      v25 += 24;
    }
    while ( v24 < v23 );
  }
  v28 = *(a1 + 336);
  v27 = *(a1 + 344);
  for ( *(a1 + 292) = 0; v28 != v27; ++v28 )
  {
    if ( *v28 )
    {
      (*(**v28 + 8LL))(*v28);
      v27 = *(a1 + 344);
    }
  }
  v29 = *(a1 + 384);
  if ( v29 )
    (*(*v29 + 8LL))(v29);
  v30 = *(a1 + 400);
  if ( v30 )
    (*(*v30 + 8LL))(v30);
  v31 = *(a1 + 408);
  *(a1 + 400) = 0;
  if ( v31 )
    (*(*v31 + 8LL))(v31);
  v32 = *(a1 + 424);
  *(a1 + 408) = 0;
  if ( v32 )
    (*(*v32 + 8LL))(v32);
  *(a1 + 304) = 1065353216;
  *(a1 + 296) = 0x400000000LL;
  *(a1 + 384) = 0;
  *(a1 + 316) = 0;
  *(a1 + 324) = 0;
  *(a1 + 308) = 0;
  *(a1 + 332) = 0;
  *(a1 + 392) = -1;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0;
  v33 = *(a1 + 360);
  if ( v33 )
  {
    *(a1 + 368) = v33;
    ___ZdlPv(v33);
  }
  v34 = *(a1 + 336);
  if ( v34 )
  {
    *(a1 + 344) = v34;
    ___ZdlPv(v34);
  }
  v35 = *v9;
  if ( *v9 )
  {
    v37 = (v35 - 8);
    v36 = *(v35 - 8);
    if ( v36 )
    {
      v38 = 24 * v36;
      v39 = v35 - 24;
      do
      {
        String::~String(v39 + v38);
        v38 -= 24;
      }
      while ( v38 );
    }
    ___ZdaPv(v37);
  }
  *v9 = 0;
  v9[1] = 0;
  return DebugMenuBase::~DebugMenuBase(a1);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D72748: using guessed type void (__fastcall *off_D72748[2])(SkinPreview *__hidden this);
// D728D0: using guessed type __int64 (__fastcall *off_D728D0)(DebugMenuBase *__hidden this);
// 11EFDA0: using guessed type __int64 Offline::sm_pInstance;

//----- (00000000007B8080) ----------------------------------------------------
__int64 __fastcall SkinPreview::addBottomButton(__int64 *a1, __int64 a2, char *a3)
{
  __int64 MovieClip; // x0
  __int64 v6; // x0
  __int64 *v7; // x8
  __int64 *v8; // x9
  _BYTE *v9; // x21
  signed __int64 v10; // x22
  __int64 v11; // x25
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  unsigned __int64 v14; // x26
  char *v15; // x23
  __int64 *v16; // x27
  _QWORD *v17; // x27
  _BYTE v19[16]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v20; // [xsp+18h] [xbp-58h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v19, a3);
  MovieClip = ResourceManager::getMovieClip("sc/debug.sc", "debug_menu_item_small");
  (*(*a2 + 296LL))(a2, MovieClip, 1);
  *(MovieClip::getTextFieldByName(*(a2 + 96), "Text") + 74) = 1;
  (*(*a2 + 368LL))(a2, v19, 1);
  *(a2 + 64) = 1;
  CustomButton::setContinuousPressFrequency(a2, 0.5, 0.05);
  v6 = GUIContainer::getMovieClip(a1[40]);
  Sprite::addChild(v6, a2);
  v8 = a1[43];
  v7 = a1[44];
  if ( v8 != v7 )
  {
    *v8 = a2;
    a1[43] = (v8 + 1);
    goto LABEL_17;
  }
  v9 = a1[42];
  v10 = v8 - v9;
  v11 = (v8 - v9) >> 3;
  if ( (v11 + 1) >> 61 )
LABEL_10:
    __abort();
  v12 = v7 - v9;
  if ( (v12 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v14 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v13 = v12 >> 2;
    if ( v13 >= v11 + 1 )
      v14 = v13;
    else
      v14 = v11 + 1;
    if ( !v14 )
    {
      v15 = 0;
      goto LABEL_13;
    }
    if ( v14 >> 61 )
      goto LABEL_10;
  }
  v15 = ___Znwm(8 * v14);
LABEL_13:
  v16 = &v15[8 * v11];
  *v16 = a2;
  v17 = v16 + 1;
  if ( v10 >= 1 )
    __memcpy(v15, v9, v10);
  a1[42] = v15;
  a1[43] = v17;
  a1[44] = &v15[8 * v14];
  if ( v9 )
    ___ZdlPv(v9);
LABEL_17:
  CustomButton::setButtonListener(a2, (a1 + 12));
  String::~String(v19);
  return a2;
}

//----- (00000000007C16C8) ----------------------------------------------------
float32x2_t __fastcall SkinPreview::updateModelTransformation(float32x2_t *a1, float32x2_t a2, float a3)
{
  float32x2_t result; // d0

  a2.n64_f32[1] = a3;
  result.n64_u64[0] = vadd_f32(a1[39], a2).n64_u64[0];
  a1[39].n64_u64[0] = result.n64_u64[0];
  return result;
}

//----- (00000000007F9580) ----------------------------------------------------
__int64 __fastcall SkinPreview::resetModelTransformation(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 384);
  *(a1 + 312) = 0;
  return RotateHeroButton::resetRotate(v1);
}

//----- (0000000000894C34) ----------------------------------------------------
__int64 __fastcall SkinPreview::setType(__int64 result, int a2)
{
  int v2; // w8
  __int64 v3; // x19
  __int64 v4; // x20
  __int64 v5; // x21

  v2 = *(result + 292);
  *(result + 300) = a2;
  if ( v2 >= 1 )
  {
    v3 = result;
    result = HeroSprite::setType(*(*(result + 280) + 16LL), a2);
    if ( *(v3 + 292) >= 2 )
    {
      v4 = 1;
      v5 = 40;
      do
      {
        result = HeroSprite::setType(*(*(v3 + 280) + v5), *(v3 + 300));
        ++v4;
        v5 += 24;
      }
      while ( v4 < *(v3 + 292) );
    }
  }
  return result;
}

//----- (000000000089D20C) ----------------------------------------------------
int *__fastcall SkinPreview::saveAnimations(int *result)
{
  int *v1; // x19
  __int64 v2; // x20
  __int64 v3; // x21

  if ( result[73] >= 1 )
  {
    v1 = result;
    v2 = 0;
    v3 = 16;
    do
    {
      result = HeroSprite::saveAnimation(*(*(v1 + 35) + v3), 1024, 1024);
      ++v2;
      v3 += 24;
    }
    while ( v2 < v1[73] );
  }
  return result;
}

//----- (00000000008FD2CC) ----------------------------------------------------
__int64 __fastcall SkinPreview::setCamera(__int64 result, int a2)
{
  int v2; // w8
  __int64 v3; // x19
  __int64 v4; // x20
  __int64 v5; // x21

  v2 = *(result + 292);
  *(result + 296) = a2;
  if ( v2 >= 1 )
  {
    v3 = result;
    result = HeroSprite::setCamera(*(*(result + 280) + 16LL), a2);
    if ( *(v3 + 292) >= 2 )
    {
      v4 = 1;
      v5 = 40;
      do
      {
        result = HeroSprite::setCamera(*(*(v3 + 280) + v5), *(v3 + 296));
        ++v4;
        v5 += 24;
      }
      while ( v4 < *(v3 + 292) );
    }
  }
  return result;
}

//----- (00000000009058DC) ----------------------------------------------------
void __fastcall SkinPreview::~SkinPreview(void *a1)
{
  SkinPreview::~SkinPreview(a1);
  ___ZdlPv(a1);
}

//----- (00000000009BCC78) ----------------------------------------------------
__int64 SkinPreview::getMenuType()
{
  return 4;
}

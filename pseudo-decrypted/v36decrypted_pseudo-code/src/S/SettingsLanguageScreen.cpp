//
// Group: SettingsLanguageScreen
// Total functions: 8
//

//----- (00000000002C3144) ----------------------------------------------------
void __fastcall SettingsLanguageScreen::~SettingsLanguageScreen(void *a1)
{
  SettingsLanguageScreen::~SettingsLanguageScreen(a1);
  ___ZdlPv(a1);
}

//----- (000000000031701C) ----------------------------------------------------
__int64 __fastcall SettingsLanguageScreen::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000003ED184) ----------------------------------------------------
// Alternative name is '_ZN22SettingsLanguageScreenC1Ev'
void __fastcall SettingsLanguageScreen::SettingsLanguageScreen(__int64 a1)
{
  __int64 v2; // x0
  __int64 TextFieldByName; // x0
  float v4; // s0
  __int64 v5; // x20
  void *String; // x0
  _DWORD v7[4]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v9[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v10[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v11[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v12; // [xsp+58h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v11, "sc/ui.sc");
  String::String(v10, "language_popup");
  String::String(v9, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8742);
  String::String(v8, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8742);
  String::String(v7, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8742);
  PopupBase::PopupBase(a1, v11, v10, 1, 0, v9, v8, v7);
  String::~String(v7);
  String::~String(v8);
  String::~String(v9);
  String::~String(v10);
  String::~String(v11);
  *a1 = off_D4E838;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 96) = &off_D4EA98;
  *(a1 + 396) = 0u;
  PopupBase::setUpScreenHeader(a1);
  v2 = *(a1 + 208);
  if ( !v2 )
    v2 = *(a1 + 112);
  TextFieldByName = MovieClip::getTextFieldByName(v2, "title_txt");
  *(a1 + 392) = TextFieldByName;
  v4 = DisplayObject::getY(TextFieldByName);
  v5 = *(a1 + 392);
  *(a1 + 400) = v4;
  String = StringTable::getString("TID_SETTINGS_LANGUAGE");
  TextField::setText(v5, String);
  MovieClipHelper::autoAdjustText(*(a1 + 392), 0, 1, 1);
  SettingsLanguageScreen::populateLanguagePanel(a1);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
}
// D4E838: using guessed type void (__fastcall *off_D4E838[2])(SettingsLanguageScreen *__hidden this);
// D4EA98: using guessed type __int64 (__fastcall *off_D4EA98)(GUIContainer *__hidden this);

//----- (00000000005EA234) ----------------------------------------------------
void __fastcall SettingsLanguageScreen::buttonClicked(_QWORD *a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x11
  __int64 v5; // x19
  unsigned __int64 v6; // x9
  unsigned int v7; // w10
  void (*v9)(void); // x1
  __int64 Instance; // x20
  __int64 v11; // x21

  if ( a1[23] == a2 )
  {
    v9 = *(*a1 + 392LL);
LABEL_13:
    v9();
    return;
  }
  if ( a1[24] == a2 )
  {
    v9 = *(*a1 + 456LL);
    goto LABEL_13;
  }
  if ( a1[25] == a2 )
  {
    v9 = *(*a1 + 464LL);
    goto LABEL_13;
  }
  v2 = a1[42];
  v3 = a1[43] - v2;
  if ( v3 )
  {
    v4 = 0;
    v5 = 0;
    v6 = v3 >> 3;
    v7 = 1;
    do
    {
      if ( *(v2 + 8 * v4) == a2 )
        v5 = *(a1[45] + 8 * v4);
      v4 = v7;
    }
    while ( v6 > v7++ );
    if ( v5 )
    {
      Instance = GUI::getInstance();
      v11 = ___Znwm(0x200u);
      QuestionPopUp::QuestionPopUp(v11, v5);
      GUI::showPopup(Instance, v11, 1, 0, 1);
    }
  }
}

//----- (00000000006629C0) ----------------------------------------------------
// Alternative name is '_ZN22SettingsLanguageScreenD1Ev'
double __fastcall SettingsLanguageScreen::~SettingsLanguageScreen(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x9
  _QWORD *v4; // x10
  unsigned int v5; // w20
  _QWORD *v6; // x8
  __int64 v7; // x8
  void *v9; // x8
  __int64 v10; // x9

  v2 = *(a1 + 336);
  v3 = *(a1 + 344);
  *a1 = off_D4E838;
  *(a1 + 96) = &off_D4EA98;
  if ( v3 == v2 )
  {
    v4 = v3;
  }
  else
  {
    v5 = 1;
    v4 = v2;
    v6 = *v2;
    if ( *v2 )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = v5;
      if ( v5++ >= (v3 - v4) )
        break;
      v6 = v4[v7];
      if ( v6 )
      {
LABEL_6:
        (*(*v6 + 8LL))(v6, v6);
        v4 = *(a1 + 336);
        v3 = *(a1 + 344);
        v2 = v4;
      }
    }
  }
  v9 = *(a1 + 360);
  v10 = *(a1 + 384);
  *(a1 + 344) = v4;
  *(a1 + 368) = v9;
  if ( v10 )
  {
    (*(*v10 + 8LL))(v10);
    v2 = *(a1 + 336);
    v9 = *(a1 + 360);
    v4 = v2;
  }
  *(a1 + 344) = v4;
  *(a1 + 368) = v9;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  *(a1 + 408) = 0;
  *(a1 + 400) = 0;
  if ( v9 )
  {
    *(a1 + 368) = v9;
    ___ZdlPv(v9);
    v2 = *(a1 + 336);
  }
  if ( v2 )
  {
    *(a1 + 344) = v2;
    ___ZdlPv(v2);
  }
  return PopupBase::~PopupBase(a1);
}
// D4E838: using guessed type void (__fastcall *off_D4E838[2])(SettingsLanguageScreen *__hidden this);
// D4EA98: using guessed type __int64 (__fastcall *off_D4EA98)(GUIContainer *__hidden this);

//----- (0000000000690C48) ----------------------------------------------------
void __fastcall SettingsLanguageScreen::populateLanguagePanel(__int64 a1)
{
  __int64 v2; // x20
  float32x4_t *TextFieldByName; // x21
  float32x4_t *MovieClipByName; // x0
  float v5; // s1
  float v6; // s8
  float v7; // s0
  float v8; // s1
  float v9; // s0
  __int64 v10; // x21
  float Width; // s8
  float Height; // s0
  float v13; // s0
  __int64 Table; // x22
  void *MovieClip; // x20
  float v16; // s8
  float v17; // s9
  unsigned int v18; // w23
  int8x16_t *v19; // x20
  int8x16_t *v20; // x24
  int8x16_t *v21; // x28
  __int64 v22; // x0
  __int64 v23; // x26
  signed __int64 v24; // x25
  __int64 v25; // x24
  unsigned __int64 v26; // x28
  int8x16_t *v27; // x27
  __int64 *v28; // x24
  _QWORD *v29; // x23
  float NaviHeight; // s0
  __int64 v31; // x8
  unsigned __int64 v32; // x22
  float v33; // s10
  __int64 v34; // x21
  int v35; // w19
  float v36; // s13
  __int64 v37; // x27
  __int64 v38; // x26
  __int64 Name; // x0
  _BYTE *v40; // x28
  char *v41; // x8
  char *v42; // x9
  _BYTE *v43; // x26
  signed __int64 v44; // x24
  __int64 v45; // x22
  __int64 v46; // x8
  unsigned __int64 v47; // x8
  unsigned __int64 v48; // x23
  char *v49; // x25
  char *v50; // x19
  char *v51; // x22
  _QWORD *v52; // x19
  __int64 *v53; // x8
  __int64 *v54; // x9
  _BYTE *v55; // x26
  signed __int64 v56; // x24
  __int64 v57; // x22
  __int64 v58; // x8
  unsigned __int64 v59; // x8
  unsigned __int64 v60; // x23
  char *v61; // x25
  __int64 *v62; // x22
  char *v63; // x19
  _QWORD *v64; // x22
  __int64 v65; // x21
  long double *ContentBounds; // x0
  __int64 ClientGlobals; // x0
  __int64 v68; // x19
  float v69; // s8
  float v70; // s0
  __int64 v71; // [xsp+10h] [xbp-D0h]
  __int64 v72; // [xsp+18h] [xbp-C8h]
  __int64 Locale; // [xsp+28h] [xbp-B8h]
  _QWORD *v74; // [xsp+30h] [xbp-B0h]
  int v75; // [xsp+3Ch] [xbp-A4h]
  int v76; // [xsp+3Ch] [xbp-A4h]
  _BYTE v77[16]; // [xsp+40h] [xbp-A0h] BYREF
  __int64 (__fastcall *v78[2])(unsigned __int64, unsigned __int64); // [xsp+50h] [xbp-90h] BYREF

  v78[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(0x10u);
  Rect::Rect(v2);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "area");
  GUI::resizeToScreenHeight(TextFieldByName);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 112), "bg");
  GUI::resizeToScreenHeight(MovieClipByName);
  DisplayObject::getBounds(TextFieldByName, *(a1 + 112), v2, 0);
  v5 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v5 = *(Stage::sm_pInstance + 324);
  v6 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v5));
  v7 = (v6 - (*(TextFieldByName->n128_u64[0] + 88))(TextFieldByName)) * 0.5;
  v8 = *v2 - v7;
  v9 = v7 + *(v2 + 8);
  *v2 = v8;
  *(v2 + 8) = v9;
  v10 = ___Znwm(0x230u);
  Width = Rect::getWidth(v2);
  Height = Rect::getHeight(v2);
  ScrollArea::ScrollArea(v10, 1, Width, Height);
  *(a1 + 384) = v10;
  v13 = *v2;
  *(v10 + 552) = 1;
  DisplayObject::setPixelSnappedXY(v10, v13, 0.0);
  ScrollArea::enablePinching(*(a1 + 384), 0);
  ScrollArea::enableHorizontalDrag(*(a1 + 384), 0);
  ScrollArea::enableVerticalDrag(*(a1 + 384), 1);
  ScrollArea::setAlignment(*(a1 + 384), 4);
  PopupBase::addContent(a1, *(a1 + 384));
  Rect::~Rect(v2);
  ___ZdlPv(v2);
  Locale = StringTable::getLocale();
  Table = LogicDataTables::getTable(1);
  String::String(v77, "language_item");
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", v77);
  LODWORD(v16) = COERCE_UNSIGNED_INT128(DisplayObject::getHeight(MovieClip));
  LODWORD(v17) = COERCE_UNSIGNED_INT128(DisplayObject::getWidth(MovieClip));
  if ( MovieClip )
  {
    MovieClip::~MovieClip(MovieClip);
    ___ZdlPv(MovieClip);
  }
  v74 = a1;
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    while ( 1 )
    {
      v22 = (*(*Table + 40LL))(Table, v18);
      v23 = v22;
      if ( v20 == v21 )
        break;
      v20->n128_u64[0] = v22;
      v20 = (v20 + 8);
LABEL_8:
      if ( ++v18 >= (*(*Table + 32LL))(Table) )
        goto LABEL_27;
    }
    v24 = v20 - v19;
    v25 = (v20 - v19) >> 3;
    if ( (v25 + 1) >> 61 )
      goto LABEL_82;
    if ( ((v21 - v19) >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v26 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      if ( (v21 - v19) >> 2 >= (v25 + 1) )
        v26 = (v21 - v19) >> 2;
      else
        v26 = v25 + 1;
      if ( !v26 )
      {
        v27 = 0;
        goto LABEL_20;
      }
      if ( v26 >> 61 )
LABEL_82:
        __abort();
    }
    v27 = ___Znwm(8 * v26);
LABEL_20:
    v28 = &v27->n128_i64[v25];
    v21 = (v27 + 8 * v26);
    *v28 = v23;
    v20 = (v28 + 1);
    if ( v24 >= 1 )
      __memcpy(v27, v19, v24);
    if ( v19 )
      ___ZdlPv(v19);
    v19 = v27;
    goto LABEL_8;
  }
  v20 = 0;
  v19 = 0;
LABEL_27:
  v78[0] = sortLocales;
  std::__sort<bool (*&)(LogicLocaleData const*,LogicLocaleData const*),LogicLocaleData const**>(v19, v20, v78);
  v29 = v74;
  NaviHeight = PopupBase::getNaviHeight(v74);
  v31 = v20 - v19;
  if ( v20 != v19 )
  {
    v32 = v31 >> 3;
    v33 = NaviHeight;
    v34 = 0;
    v35 = 0;
    v36 = *(v74[48] + 92LL) * 0.5;
    v71 = 0;
    v72 = v31 >> 3;
    while ( 1 )
    {
      v37 = v19->n128_i64[v34];
      if ( (LogicLocaleData::isEnabled(v37) & 1) == 0 || *(v37 + 127) )
        goto LABEL_33;
      v38 = ResourceManager::getMovieClip("sc/ui.sc", v77);
      if ( *(v37 + 127) )
        Name = LogicData::getName(v37);
      else
        Name = LogicLocaleData::getLocalizedName(v37);
      MovieClip::setText(v38, "Text", Name);
      v40 = ___Znwm(0x150u);
      GameButton::GameButton(v40);
      (*(*v40 + 304LL))(v40, v38, 1);
      CustomButton::setButtonListener(v40, (v74 + 12));
      if ( v37 == Locale )
      {
        v40[64] = 0;
        MovieClip::gotoAndStopFrameIndex(v38, 0);
        v71 = v40;
      }
      else
      {
        MovieClip::gotoAndStopFrameIndex(v38, 1);
        MovieClip::setChildVisible(v38, "check", 0);
      }
      v42 = v29[43];
      v41 = v29[44];
      if ( v42 != v41 )
      {
        *v42 = v40;
        v29[43] = v42 + 8;
        goto LABEL_58;
      }
      v43 = v29[42];
      v44 = v42 - v43;
      v45 = (v42 - v43) >> 3;
      if ( (v45 + 1) >> 61 )
        goto LABEL_82;
      v46 = v41 - v43;
      v75 = v35;
      if ( (v46 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v48 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v47 = v46 >> 2;
        if ( v47 >= v45 + 1 )
          v48 = v47;
        else
          v48 = v45 + 1;
        if ( !v48 )
        {
          v49 = 0;
          goto LABEL_54;
        }
        if ( v48 >> 61 )
          goto LABEL_82;
      }
      v49 = ___Znwm(8 * v48);
LABEL_54:
      v50 = &v49[8 * v45];
      v51 = &v49[8 * v48];
      *v50 = v40;
      v52 = v50 + 8;
      if ( v44 >= 1 )
        __memcpy(v49, v43, v44);
      v29 = v74;
      v74[42] = v49;
      v74[43] = v52;
      v74[44] = v51;
      v35 = v75;
      v32 = v72;
      if ( v43 )
        ___ZdlPv(v43);
LABEL_58:
      v54 = v29[46];
      v53 = v29[47];
      if ( v54 == v53 )
      {
        v55 = v29[45];
        v56 = v54 - v55;
        v57 = (v54 - v55) >> 3;
        if ( (v57 + 1) >> 61 )
          goto LABEL_82;
        v58 = v53 - v55;
        v76 = v35;
        if ( (v58 >> 3) <= 0xFFFFFFFFFFFFFFELL )
        {
          v59 = v58 >> 2;
          if ( v59 >= v57 + 1 )
            v60 = v59;
          else
            v60 = v57 + 1;
          if ( v60 )
          {
            if ( v60 >> 61 )
              goto LABEL_82;
LABEL_68:
            v61 = ___Znwm(8 * v60);
          }
          else
          {
            v61 = 0;
          }
          v62 = &v61[8 * v57];
          v63 = &v61[8 * v60];
          *v62 = v37;
          v64 = v62 + 1;
          if ( v56 >= 1 )
            __memcpy(v61, v55, v56);
          v29 = v74;
          v74[45] = v61;
          v74[46] = v64;
          v74[47] = v63;
          v35 = v76;
          v32 = v72;
          if ( v55 )
            ___ZdlPv(v55);
          goto LABEL_30;
        }
        v60 = 0x1FFFFFFFFFFFFFFFLL;
        goto LABEL_68;
      }
      *v54 = v37;
      v29[46] = v54 + 1;
LABEL_30:
      ScrollArea::addContentDontUpdateBounds(v29[48], v40);
      DisplayObject::setXY(v40, v36 + ((v35 + -1.0) * v17), v33 + (v16 * 0.5));
      if ( v35 == 2 )
      {
        v33 = v33 + v16;
        v35 = 0;
      }
      else
      {
        ++v35;
      }
LABEL_33:
      if ( ++v34 >= v32 )
        goto LABEL_76;
    }
  }
  v71 = 0;
LABEL_76:
  ScrollArea::updateBounds(v29[48]);
  v65 = ___Znwm(0x10u);
  ContentBounds = ScrollArea::getContentBounds(v29[48]);
  Rect::Rect(v65, ContentBounds);
  *(v65 + 12) = *(v65 + 12) + PopupBase::getNaviHeight(v29);
  ScrollArea::setForcedContentBounds(v29[48], v65);
  if ( v71 )
  {
    ClientGlobals = LogicDataTables::getClientGlobals();
    if ( *(ClientGlobals + 816) )
    {
      v68 = v29[48];
      v69 = *(ClientGlobals + 784) * 0.001;
      v70 = DisplayObject::getY(v71);
      ScrollArea::scrollTo(v68, 0.0, v70, 1.0, v69);
    }
  }
  if ( v19 )
    ___ZdlPv(v19);
  String::~String(v77);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000008C6C40) ----------------------------------------------------
__int64 __fastcall SettingsLanguageScreen::update(__int64 a1)
{
  return (*(**(a1 + 384) + 288LL))(*(a1 + 384));
}

//----- (0000000000A496C0) ----------------------------------------------------
__int64 SettingsLanguageScreen::getPopupType()
{
  return 21;
}

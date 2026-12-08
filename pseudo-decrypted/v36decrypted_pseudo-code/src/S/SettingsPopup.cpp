//
// Group: SettingsPopup
// Total functions: 13
//

//----- (0000000000242850) ----------------------------------------------------
__int64 __fastcall SettingsPopup::popScreen(__int64 *a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v4; // x9
  __int64 v5; // x9
  __int64 v6; // x20
  __int64 v7; // x0

  v1 = a1[45];
  v2 = a1[46];
  if ( v1 == v2 )
  {
    v4 = a1[45];
  }
  else
  {
    DisplayObject::removeFromParent(*(a1[42] + 8LL * *(v2 - 4)));
    v1 = a1[45];
    v4 = a1[46];
  }
  v5 = v4 - 4;
  a1[46] = v5;
  if ( v1 != v5 )
  {
    v6 = *(a1[42] + 8LL * *(v5 - 4));
    (*(*v6 + 368LL))(v6);
    Sprite::addChild(a1[14], v6);
    *(a1[24] + 8) = 1;
    v7 = *(a1[42] + 8LL * *(a1[46] - 4));
    (*(*v7 + 384LL))(v7);
    v1 = a1[45];
    v5 = a1[46];
  }
  if ( ((v5 - v1) >> 2) <= 1 )
    *(a1[24] + 8) = 1;
  return (*(*a1 + 368))(a1);
}

//----- (000000000025FCFC) ----------------------------------------------------
__int64 SettingsPopup::getPopupType()
{
  return 9;
}

//----- (000000000041C9E8) ----------------------------------------------------
// Alternative name is '_ZN13SettingsPopupC1Ev'
__int64 __fastcall SettingsPopup::SettingsPopup(__int64 *a1)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x20
  void **v4; // x25
  void *String; // x0
  __int64 v6; // x0
  float v7; // s1
  unsigned __int64 v8; // x8
  char *v9; // x26
  char *v10; // x26
  void *v11; // x20
  signed __int64 v12; // x21
  unsigned __int64 v13; // x9
  __int64 v14; // x8
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x27
  char *v17; // x22
  char *v18; // x26
  char *v19; // x27
  unsigned __int64 v20; // x8
  char *v21; // x26
  void *v22; // x20
  signed __int64 v23; // x21
  unsigned __int64 v24; // x9
  __int64 v25; // x8
  unsigned __int64 v26; // x8
  unsigned __int64 v27; // x27
  char *v28; // x22
  char *v29; // x26
  char *v30; // x27
  unsigned __int64 v31; // x8
  void *v32; // x20
  signed __int64 v33; // x21
  unsigned __int64 v34; // x9
  __int64 v35; // x8
  unsigned __int64 v36; // x8
  unsigned __int64 v37; // x26
  char *v38; // x22
  char *v39; // x27
  _QWORD *v40; // x27
  __int64 v41; // x20
  float v42; // s1
  __int64 result; // x0
  _DWORD v44[4]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v45[16]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v46[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v47[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v48[16]; // [xsp+48h] [xbp-68h] BYREF
  __int64 v49; // [xsp+58h] [xbp-58h]

  v49 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v48, "sc/ui.sc");
  String::String(v47, "screen_area");
  String::String(v46, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5593);
  String::String(v45, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5593);
  String::String(v44, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5593);
  PopupBase::PopupBase(a1, v48, v47, 1, 0, v46, v45, v44);
  String::~String(v44);
  String::~String(v45);
  String::~String(v46);
  String::~String(v47);
  String::~String(v48);
  MovieClip = a1[26];
  *a1 = off_D6DF20;
  a1[12] = &off_D6E180;
  *(a1 + 21) = 0u;
  *(a1 + 22) = 0u;
  *(a1 + 23) = 0u;
  if ( !MovieClip )
    MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "title_txt");
  v4 = (a1 + 42);
  String = StringTable::getString("TID_SETTINGS_TITLE");
  TextField::setText(TextFieldByName, String);
  v6 = GUIContainer::getMovieClip(a1);
  v7 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v7 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    v6,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v7)) * 0.5);
  v9 = a1[43];
  v8 = a1[44];
  if ( v9 < v8 )
  {
    *v9 = 0;
    v10 = v9 + 8;
    a1[43] = v10;
    goto LABEL_21;
  }
  v11 = *v4;
  v12 = v9 - *v4;
  v13 = (v12 >> 3) + 1;
  if ( v13 >> 61 )
    goto LABEL_46;
  v14 = v8 - v11;
  if ( (v14 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v16 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v15 = v14 >> 2;
    if ( v15 >= v13 )
      v16 = v15;
    else
      v16 = (v12 >> 3) + 1;
    if ( !v16 )
    {
      v17 = 0;
      goto LABEL_17;
    }
    if ( v16 >> 61 )
      goto LABEL_46;
  }
  v17 = ___Znwm(8 * v16);
LABEL_17:
  v18 = &v17[8 * (v12 >> 3)];
  v19 = &v17[8 * v16];
  *v18 = 0;
  v10 = v18 + 8;
  if ( v12 >= 1 )
    __memcpy(v17, v11, v12);
  a1[42] = v17;
  a1[43] = v10;
  a1[44] = v19;
  if ( v11 )
  {
    ___ZdlPv(v11);
    v10 = a1[43];
  }
LABEL_21:
  v20 = a1[44];
  if ( v10 < v20 )
  {
    *v10 = 0;
    v21 = v10 + 8;
    a1[43] = v21;
    goto LABEL_37;
  }
  v22 = *v4;
  v23 = v10 - *v4;
  v24 = (v23 >> 3) + 1;
  if ( v24 >> 61 )
    goto LABEL_46;
  v25 = v20 - v22;
  if ( (v25 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v27 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v26 = v25 >> 2;
    if ( v26 >= v24 )
      v27 = v26;
    else
      v27 = (v23 >> 3) + 1;
    if ( !v27 )
    {
      v28 = 0;
      goto LABEL_33;
    }
    if ( v27 >> 61 )
      goto LABEL_46;
  }
  v28 = ___Znwm(8 * v27);
LABEL_33:
  v29 = &v28[8 * (v23 >> 3)];
  v30 = &v28[8 * v27];
  *v29 = 0;
  v21 = v29 + 8;
  if ( v23 >= 1 )
    __memcpy(v28, v22, v23);
  a1[42] = v28;
  a1[43] = v21;
  a1[44] = v30;
  if ( v22 )
  {
    ___ZdlPv(v22);
    v21 = a1[43];
  }
LABEL_37:
  v31 = a1[44];
  if ( v21 < v31 )
  {
    *v21 = 0;
    a1[43] = (v21 + 8);
    goto LABEL_53;
  }
  v32 = *v4;
  v33 = v21 - *v4;
  v34 = (v33 >> 3) + 1;
  if ( v34 >> 61 )
LABEL_46:
    __abort();
  v35 = v31 - v32;
  if ( (v35 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v37 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v36 = v35 >> 2;
    if ( v36 >= v34 )
      v37 = v36;
    else
      v37 = (v33 >> 3) + 1;
    if ( !v37 )
    {
      v38 = 0;
      goto LABEL_49;
    }
    if ( v37 >> 61 )
      goto LABEL_46;
  }
  v38 = ___Znwm(8 * v37);
LABEL_49:
  v39 = &v38[8 * (v33 >> 3)];
  *v39 = 0;
  v40 = v39 + 8;
  if ( v33 >= 1 )
    __memcpy(v38, v32, v33);
  a1[42] = v38;
  a1[43] = v40;
  a1[44] = &v38[8 * v37];
  if ( v32 )
    ___ZdlPv(v32);
LABEL_53:
  (*(*a1 + 584))(a1);
  v41 = ___Znwm(0x1D8u);
  SettingsScreen::SettingsScreen(v41);
  *a1[42] = v41;
  v42 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v42 = *(Stage::sm_pInstance + 324);
  DisplayObject::setPixelSnappedXY(
    v41,
    0.0,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v42)) * 0.5);
  result = SettingsPopup::pushScreen(a1, 0);
  *(a1[24] + 8) = 1;
  return result;
}
// D6DF20: using guessed type void (__fastcall *off_D6DF20[2])(SettingsPopup *__hidden this);
// D6E180: using guessed type __int64 (__fastcall *off_D6E180)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000472294) ----------------------------------------------------
__int64 __fastcall SettingsPopup::getScreen(_QWORD *a1)
{
  __int64 v1; // x8

  v1 = a1[46];
  if ( a1[45] == v1 )
    return 0;
  else
    return *(a1[42] + 8LL * *(v1 - 4));
}

//----- (000000000055CD90) ----------------------------------------------------
// Alternative name is '_ZN13SettingsPopupD1Ev'
double __fastcall SettingsPopup::~SettingsPopup(_QWORD *a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x9
  void *v4; // x8
  __int64 v5; // x20
  _QWORD *v6; // x8

  v2 = a1[42];
  v3 = a1[43];
  *a1 = off_D6DF20;
  a1[12] = &off_D6E180;
  v4 = a1[45];
  a1[46] = v4;
  if ( ((v3 - v2) >> 3) >= 1 )
  {
    v5 = 0;
    v6 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( 1 )
    {
      v2[v5] = 0;
      v2 = a1[42];
      if ( ++v5 >= ((a1[43] - v2) >> 3) )
        break;
      v6 = v2[v5];
      if ( v6 )
      {
LABEL_5:
        (*(*v6 + 8LL))(v6, v6);
        v2 = a1[42];
      }
    }
    v4 = a1[45];
  }
  if ( v4 )
  {
    a1[46] = v4;
    ___ZdlPv(v4);
    v2 = a1[42];
  }
  if ( v2 )
  {
    a1[43] = v2;
    ___ZdlPv(v2);
  }
  return PopupBase::~PopupBase(a1);
}
// D6DF20: using guessed type void (__fastcall *off_D6DF20[2])(SettingsPopup *__hidden this);
// D6E180: using guessed type __int64 (__fastcall *off_D6E180)(GUIContainer *__hidden this);

//----- (000000000055E6E0) ----------------------------------------------------
__int64 __fastcall SettingsPopup::backButtonPressed(__int64 *a1)
{
  if ( ((a1[46] - a1[45]) >> 2) < 2 )
    return (*(*a1 + 296))(a1, a1[23]);
  else
    return SettingsPopup::popScreen(a1);
}

//----- (0000000000659F9C) ----------------------------------------------------
__int64 __fastcall SettingsPopup::isBackButtonVisible(__int64 a1)
{
  return *(*(a1 + 192) + 8LL);
}

//----- (000000000065CC64) ----------------------------------------------------
_QWORD *__fastcall SettingsPopup::buttonClicked(_QWORD *result, __int64 a2)
{
  if ( result[23] == a2 )
    return (*(*result + 392LL))(result);
  if ( result[24] == a2 )
    return (*(*result + 456LL))(result);
  if ( result[25] == a2 )
    return (*(*result + 464LL))(result);
  return result;
}

//----- (00000000006DF54C) ----------------------------------------------------
__int64 __fastcall SettingsPopup::update(_QWORD *a1, long double a2)
{
  __int64 result; // x0
  __int64 v5; // x8

  result = PopupBase::update(a1, *&a2);
  v5 = a1[46];
  if ( a1[45] != v5 )
  {
    result = *(a1[42] + 8LL * *(v5 - 4));
    if ( result )
      return (*(*result + 360LL))(result, a2);
  }
  return result;
}

//----- (0000000000766BBC) ----------------------------------------------------
void __fastcall SettingsPopup::~SettingsPopup(_QWORD *a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x9
  void *v4; // x8
  __int64 v5; // x20
  _QWORD *v6; // x8

  v2 = a1[42];
  v3 = a1[43];
  *a1 = off_D6DF20;
  a1[12] = &off_D6E180;
  v4 = a1[45];
  a1[46] = v4;
  if ( ((v3 - v2) >> 3) >= 1 )
  {
    v5 = 0;
    v6 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( 1 )
    {
      v2[v5] = 0;
      v2 = a1[42];
      if ( ++v5 >= ((a1[43] - v2) >> 3) )
        break;
      v6 = v2[v5];
      if ( v6 )
      {
LABEL_5:
        (*(*v6 + 8LL))(v6, v6);
        v2 = a1[42];
      }
    }
    v4 = a1[45];
  }
  if ( v4 )
  {
    a1[46] = v4;
    ___ZdlPv(v4);
    v2 = a1[42];
  }
  if ( v2 )
  {
    a1[43] = v2;
    ___ZdlPv(v2);
  }
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D6DF20: using guessed type void (__fastcall *off_D6DF20[2])(SettingsPopup *__hidden this);
// D6E180: using guessed type __int64 (__fastcall *off_D6E180)(GUIContainer *__hidden this);

//----- (000000000089B198) ----------------------------------------------------
__int64 __fastcall SettingsPopup::getScreenByType(__int64 a1, int a2)
{
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x9

  result = 0;
  if ( (a2 & 0x80000000) == 0 )
  {
    v5 = *(a1 + 336);
    v4 = *(a1 + 344);
    if ( v5 != v4 )
    {
      if ( ((v4 - v5) >> 3) <= a2 )
        return 0;
      else
        return *(v5 + 8LL * a2);
    }
  }
  return result;
}

//----- (0000000000948FE4) ----------------------------------------------------
void __fastcall SettingsPopup::setCurrentScreen(__int64 *a1)
{
  __int64 v1; // x8
  __int64 v3; // x20

  v1 = a1[46];
  if ( a1[45] != v1 )
  {
    v3 = *(a1[42] + 8LL * *(v1 - 4));
    (*(*v3 + 368LL))(v3);
    Sprite::addChild(a1[14], v3);
    *(a1[24] + 8) = 1;
  }
}

//----- (00000000009540EC) ----------------------------------------------------
__int64 __fastcall SettingsPopup::pushScreen(__int64 *a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v6; // x21
  char *v7; // x8
  char *v8; // x24
  _DWORD *v9; // x24
  _BYTE *v10; // x21
  signed __int64 v11; // x22
  __int64 v12; // x24
  __int64 v13; // x8
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x25
  char *v16; // x23
  char *v17; // x24
  char *v18; // x25
  __int64 v19; // x20

  v2 = a1[42];
  v3 = a1[46];
  v6 = *(v2 + 8LL * a2);
  if ( a1[45] != v3 )
    DisplayObject::removeFromParent(*(v2 + 8LL * *(v3 - 4)));
  if ( v6 )
  {
    v8 = a1[46];
    v7 = a1[47];
    if ( v8 != v7 )
    {
      *v8 = a2;
      v9 = v8 + 4;
      a1[46] = v9;
LABEL_20:
      if ( a1[45] != v9 )
      {
        v19 = *(a1[42] + 8LL * *(v9 - 1));
        (*(*v19 + 368LL))(v19);
        Sprite::addChild(a1[14], v19);
        *(a1[24] + 8) = 1;
      }
      return (*(*a1 + 368))(a1);
    }
    v10 = a1[45];
    v11 = v8 - v10;
    v12 = (v8 - v10) >> 2;
    if ( (v12 + 1) >> 62 )
LABEL_13:
      __abort();
    v13 = v7 - v10;
    if ( (v13 >> 2) > 0x1FFFFFFFFFFFFFFELL )
    {
      v15 = 0x3FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v14 = v13 >> 1;
      if ( v14 >= v12 + 1 )
        v15 = v14;
      else
        v15 = v12 + 1;
      if ( !v15 )
      {
        v16 = 0;
        goto LABEL_16;
      }
      if ( v15 >> 62 )
        goto LABEL_13;
    }
    v16 = ___Znwm(4 * v15);
LABEL_16:
    v17 = &v16[4 * v12];
    v18 = &v16[4 * v15];
    *v17 = a2;
    v9 = v17 + 4;
    if ( v11 >= 1 )
      __memcpy(v16, v10, v11);
    a1[45] = v16;
    a1[46] = v9;
    a1[47] = v18;
    if ( v10 )
    {
      ___ZdlPv(v10);
      v9 = a1[46];
    }
    goto LABEL_20;
  }
  return (*(*a1 + 368))(a1);
}

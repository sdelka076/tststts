//
// Group: GenericPopup
// Total functions: 31
//

//----- (000000000018ABC0) ----------------------------------------------------
// Alternative name is '_ZN12GenericPopupC1ERK6StringbbS0_S0_S0_'
void __fastcall GenericPopup::GenericPopup(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 *v14; // x27
  __int64 MovieClip; // x0
  __int64 v16; // x0
  __int64 v17; // x23
  __int64 v18; // x24
  __int64 v19; // x0
  __int64 v20; // x0
  float v21; // s1
  __int64 v22; // x0
  __int64 TextFieldByName; // x0
  __int64 v24; // x22
  float v25; // s1
  float v26; // s9
  float v27; // s0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x22
  float v31; // s1
  float v32; // s9
  float v33; // s0
  int v34; // w22
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 MovieClipByName; // x23
  __int64 v38; // x24
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x21
  __int64 v42; // x0
  float v43; // s1
  float v44; // s9
  float v45; // s0
  __int64 v46; // x21
  __int64 CloseButtonSound; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x19
  float v51; // s1
  float v52; // s9
  float v53; // s0
  _BYTE v54[16]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v55[16]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v56[16]; // [xsp+28h] [xbp-B8h] BYREF
  _DWORD v57[4]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v58[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v59[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v60[16]; // [xsp+68h] [xbp-78h] BYREF
  __int64 v61; // [xsp+78h] [xbp-68h]

  v61 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v60, "sc/ui.sc");
  String::String(v59, a5);
  String::String(v58, a6);
  String::String(v57, a7);
  PopupBase::PopupBase(a1, v60, a2, a3 & 1, a4 & 1, v59, v58, v57);
  String::~String(v57);
  String::~String(v58);
  String::~String(v59);
  String::~String(v60);
  *a1 = off_D37BF8;
  v14 = (a1 + 336);
  *(a1 + 96) = &off_D37E68;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 360) = 256;
  *(a1 + 336) = 0;
  MovieClip = GUIContainer::getMovieClip(a1);
  if ( !MovieClip::getMovieClipByName(MovieClip, "popup_center") )
  {
    v35 = GUIContainer::getMovieClip(a1);
    if ( !MovieClip::getMovieClipByName(v35, "popup") )
      return;
    String::String(v55, "popup");
    v36 = GUIContainer::getMovieClip(a1);
    MovieClipByName = MovieClip::getMovieClipByName(v36, v55);
    v38 = ___Znwm(0xB8u);
    DropGUIContainer::DropGUIContainer(v38);
    (*(*v38 + 288LL))(v38, MovieClipByName);
    v39 = GUIContainer::getMovieClip(a1);
    Sprite::addChildAt(v39, v38, a3 & 1);
    *(a1 + 336) = v38;
    String::~String(v55);
    v34 = 0;
    if ( (a3 & 1) != 0 )
      return;
    goto LABEL_16;
  }
  String::String(v56, "popup_center");
  v16 = GUIContainer::getMovieClip(a1);
  v17 = MovieClip::getMovieClipByName(v16, v56);
  v18 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v18);
  (*(*v18 + 288LL))(v18, v17);
  v19 = GUIContainer::getMovieClip(a1);
  Sprite::addChildAt(v19, v18, a3 & 1);
  *(a1 + 336) = v18;
  String::~String(v56);
  v20 = GUIContainer::getMovieClip(a1);
  v21 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v21 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    v20,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v21)) * 0.5);
  v22 = GUIContainer::getMovieClip(*(a1 + 336));
  TextFieldByName = MovieClip::getTextFieldByName(v22, "title_txt");
  if ( TextFieldByName )
  {
    v24 = TextFieldByName;
    v25 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v25 = *(Stage::sm_pInstance + 324);
    v26 = 576.0 - (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v25));
    v27 = DisplayObject::getY(TextFieldByName);
    DisplayObject::setY(v24, v27 + (v26 * 0.5));
  }
  v28 = GUIContainer::getMovieClip(*v14);
  v29 = MovieClip::getTextFieldByName(v28, "title2_txt");
  if ( v29 )
  {
    v30 = v29;
    v31 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v31 = *(Stage::sm_pInstance + 324);
    v32 = 576.0 - (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v31));
    v33 = DisplayObject::getY(v29);
    DisplayObject::setY(v30, v33 + (v32 * 0.5));
  }
  v34 = 1;
  if ( (a3 & 1) == 0 )
  {
LABEL_16:
    String::String(v54, "close_button");
    v40 = GUIContainer::getMovieClip(*v14);
    v41 = MovieClip::getMovieClipByName(v40, v54);
    if ( v41
      || (String::operator=(v54, "button_close"),
          v42 = GUIContainer::getMovieClip(*v14),
          (v41 = MovieClip::getMovieClipByName(v42, v54)) != 0) )
    {
      if ( v34 )
      {
        v43 = 0.1;
        if ( *(Stage::sm_pInstance + 324) != 0.0 )
          v43 = *(Stage::sm_pInstance + 324);
        v44 = 576.0
            - (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v43));
        v45 = DisplayObject::getY(v41);
        DisplayObject::setY(v41, v45 + (v44 * 0.5));
      }
      v46 = DropGUIContainer::addGameButton(*(a1 + 336), v54, 1);
      *(a1 + 184) = v46;
      CloseButtonSound = LogicDataTables::getCloseButtonSound();
      GameButton::setClickSound(v46, CloseButtonSound);
      CustomButton::setButtonListener(*(a1 + 184), a1 + 96);
    }
    v48 = GUIContainer::getMovieClip(*v14);
    v49 = MovieClip::getMovieClipByName(v48, "back_button");
    if ( v49 )
    {
      v50 = v49;
      v51 = 0.1;
      if ( *(Stage::sm_pInstance + 324) != 0.0 )
        v51 = *(Stage::sm_pInstance + 324);
      v52 = 576.0 - (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v51));
      v53 = DisplayObject::getY(v49);
      DisplayObject::setY(v50, v53 + (v52 * 0.5));
      *(v50 + 8) = 0;
    }
    String::~String(v54);
  }
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D37BF8: using guessed type void (__fastcall *off_D37BF8[2])(GenericPopup *__hidden this);
// D37E68: using guessed type __int64 (__fastcall *off_D37E68)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000001A219C) ----------------------------------------------------
__int64 __fastcall GenericPopup::findButtonById(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x11

  v2 = *(a1 + 356);
  if ( v2 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 344) + 8 * v3);
    if ( *(v4 + 40) == a2 )
      break;
    if ( ++v3 >= v2 )
      return 0;
  }
  return *(v4 + 16);
}

//----- (000000000029EA9C) ----------------------------------------------------
void __fastcall GenericPopup::setTitle(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 v5; // x0
  __int64 TextFieldByName; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  MovieClip = *(a1 + 208);
  if ( !MovieClip )
  {
    v5 = *(a1 + 336);
    if ( v5 )
    {
      MovieClip = GUIContainer::getMovieClip(v5);
      if ( !MovieClip )
        goto LABEL_7;
    }
    else
    {
      MovieClip = GUIContainer::getMovieClip(a1);
      if ( !MovieClip )
        goto LABEL_7;
    }
  }
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "title_txt");
  if ( TextFieldByName )
  {
LABEL_9:
    TextField::setText(TextFieldByName, a2);
    return;
  }
LABEL_7:
  v7 = *(a1 + 336);
  if ( v7 )
  {
    v8 = GUIContainer::getMovieClip(v7);
    TextFieldByName = MovieClip::getTextFieldByName(v8, "player_name_txt");
    if ( TextFieldByName )
      goto LABEL_9;
  }
}

//----- (00000000002B9C0C) ----------------------------------------------------
__int64 __fastcall GenericPopup::setUpScreenHeader(_QWORD *a1)
{
  __int64 result; // x0
  __int64 v3; // x19

  result = PopupBase::setUpScreenHeader(a1);
  if ( a1[26] )
  {
    result = a1[42];
    if ( result )
    {
      result = GUIContainer::getMovieClip(result);
      if ( result )
      {
        v3 = result;
        MovieClip::setChildVisible(result, "close_button", 0);
        return MovieClip::setChildVisible(v3, "back_button", 0);
      }
    }
  }
  return result;
}

//----- (00000000003A0A9C) ----------------------------------------------------
__int64 __fastcall GenericPopup::onHudCloseButton(__int64 a1)
{
  (*(*a1 + 592LL))(a1);
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000003A648C) ----------------------------------------------------
__int64 __fastcall GenericPopup::addButton(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v8; // x20
  __int64 v9; // x0
  int v10; // w23
  __int64 v11; // x21
  int v12; // w24
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x22
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  __int64 v31; // x8

  MovieClip::setChildVisible(a4, a2, 1);
  v8 = DropGUIContainer::addGameButton(a1, a4, a2);
  v9 = ___Znwm(0x60u);
  *(v9 + 80) = 0;
  *(v9 + 38) = 0;
  *(v9 + 24) = 0;
  *(v9 + 32) = 0;
  *(v9 + 8) = a1;
  *(v9 + 16) = v8;
  *(v9 + 40) = a3;
  *v9 = off_D23398;
  v10 = *(a1 + 356);
  v11 = v9;
  if ( v10 != *(a1 + 352) )
    goto LABEL_22;
  v12 = 2 * v10 ? 2 * v10 : 5;
  if ( v10 >= v12 )
    goto LABEL_22;
  if ( v12 >> 61 )
    v13 = -1;
  else
    v13 = 8LL * v12;
  v14 = ___Znam(v13);
  v15 = *(a1 + 344);
  v16 = (v10 - 1);
  v17 = v14;
  if ( v10 >= 1 )
  {
    v18 = v16 + 1;
    if ( (v16 + 1) >= 4 )
    {
      v21 = 8 * v16 + 8;
      if ( v14 >= v15 + v21 || (v22 = v14 + v21 > v15, v19 = v10, v20 = v14, !v22) )
      {
        v23 = v18 & 0x1FFFFFFFCLL;
        v24 = (v14 + 16);
        v19 = v10 - (v18 & 0xFFFFFFFC);
        v25 = &v15[v23];
        v20 = (v14 + v23 * 8);
        v26 = (v15 + 2);
        v27 = v18 & 0x1FFFFFFFCLL;
        do
        {
          v28 = *(v26 - 1);
          v29 = *v26;
          v27 -= 4;
          v26 += 2;
          *(v24 - 1) = v28;
          *v24 = v29;
          v24 += 2;
        }
        while ( v27 );
        v15 = v25;
        if ( v18 == (v18 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v19 = v10;
      v20 = v14;
    }
    do
    {
      v30 = *v15++;
      --v19;
      *v20++ = v30;
    }
    while ( v19 > 0 );
LABEL_18:
    v15 = *(a1 + 344);
  }
  if ( v15 )
  {
    ___ZdaPv(v15);
    v10 = *(a1 + 356);
  }
  *(a1 + 344) = v17;
  *(a1 + 352) = v12;
LABEL_22:
  v31 = *(a1 + 344);
  *(a1 + 356) = v10 + 1;
  *(v31 + 8LL * v10) = v11;
  MovieClip::gotoAndStopFrameIndex(*(v8 + 96), 0);
  return v8;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D23398: using guessed type void (__fastcall *off_D23398[2])(ButtonEntry *__hidden this);

//----- (0000000000414730) ----------------------------------------------------
void __fastcall GenericPopup::setTitleTid(__int64 a1, __int64 a2)
{
  void *String; // x1

  String = StringTable::getString(a2);
  GenericPopup::setTitle(a1, String);
}

//----- (000000000042B218) ----------------------------------------------------
void __fastcall GenericPopup::setTextTid(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x20
  void *String; // x1

  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, a2);
  String = StringTable::getString(a3);
  TextField::setText(TextFieldByName, String);
}

//----- (000000000044AA98) ----------------------------------------------------
void __fastcall GenericPopup::moveCenteredToTop(__int64 a1, __int64 a2)
{
  float v3; // s1
  float v4; // s8
  float v5; // s0

  if ( a2 )
  {
    v3 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v3 = *(Stage::sm_pInstance + 324);
    v4 = 576.0 - (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v3));
    v5 = DisplayObject::getY(a2);
    DisplayObject::setY(a2, v5 + (v4 * 0.5));
  }
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000045202C) ----------------------------------------------------
void __fastcall GenericPopup::setTitle2Tid(__int64 a1, __int64 a2)
{
  void *String; // x0
  __int64 MovieClip; // x8
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 TextFieldByName; // x0

  String = StringTable::getString(a2);
  MovieClip = *(a1 + 208);
  v5 = String;
  if ( MovieClip )
    goto LABEL_5;
  v6 = *(a1 + 336);
  if ( !v6 )
    v6 = a1;
  MovieClip = GUIContainer::getMovieClip(v6);
  if ( MovieClip )
  {
LABEL_5:
    TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "title2_txt");
    if ( TextFieldByName )
      TextField::setText(TextFieldByName, v5);
  }
}

//----- (00000000004583E4) ----------------------------------------------------
__int64 __fastcall GenericPopup::createContainer(__int64 a1, __int64 a2, int a3)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x20
  __int64 v8; // x22
  __int64 v9; // x0

  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, a2);
  v8 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v8);
  (*(*v8 + 288LL))(v8, MovieClipByName);
  v9 = GUIContainer::getMovieClip(a1);
  Sprite::addChildAt(v9, v8, a3);
  return v8;
}

//----- (000000000046283C) ----------------------------------------------------
void __fastcall GenericPopup::~GenericPopup(void *a1)
{
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}

//----- (000000000049DB48) ----------------------------------------------------
void __fastcall GenericPopup::setText(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x0
  __int64 v7; // x0
  __int64 TextFieldByName; // x0

  MovieClip = GUIContainer::getMovieClip(a1);
  *(MovieClip::getTextFieldByName(MovieClip, a2) + 78) = 1;
  v7 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v7, a2);
  TextField::setText(TextFieldByName, a3);
}

//----- (0000000000529CAC) ----------------------------------------------------
__int64 __fastcall GenericPopup::moveCloseButtonToLeft(__int64 a1)
{
  __int64 v1; // x0
  float v2; // s1

  v1 = *(a1 + 184);
  v2 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v2 = *(Stage::sm_pInstance + 324);
  return DisplayObject::setX(
           v1,
           ((*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v2)) * 0.5)
         + -45.0);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000055EF90) ----------------------------------------------------
void __fastcall GenericPopup::setTitle2(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 v5; // x0
  __int64 TextFieldByName; // x0

  MovieClip = *(a1 + 208);
  if ( !MovieClip )
  {
    v5 = *(a1 + 336);
    if ( v5 )
    {
      MovieClip = GUIContainer::getMovieClip(v5);
      if ( !MovieClip )
        return;
    }
    else
    {
      MovieClip = GUIContainer::getMovieClip(a1);
      if ( !MovieClip )
        return;
    }
  }
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "title2_txt");
  if ( TextFieldByName )
    TextField::setText(TextFieldByName, a2);
}

//----- (0000000000583E94) ----------------------------------------------------
__int64 __fastcall GenericPopup::addButton(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x0
  __int64 v7; // x20
  _QWORD *v8; // x0
  int v9; // w23
  _QWORD *v10; // x21
  int v11; // w24
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x22
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x14
  __int64 *v24; // x13
  __int128 *v25; // x8
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // t1
  __int64 v30; // x8

  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(MovieClip, a2, 1);
  v7 = DropGUIContainer::addGameButton(a1, a2, 1);
  v8 = ___Znwm(0x60u);
  v8[10] = 0;
  *(v8 + 38) = 0;
  v8[3] = a3;
  v8[4] = 0;
  v8[1] = a1;
  v8[2] = v7;
  *v8 = off_D23398;
  v9 = *(a1 + 356);
  v10 = v8;
  if ( v9 != *(a1 + 352) )
    goto LABEL_22;
  v11 = 2 * v9 ? 2 * v9 : 5;
  if ( v9 >= v11 )
    goto LABEL_22;
  if ( v11 >> 61 )
    v12 = -1;
  else
    v12 = 8LL * v11;
  v13 = ___Znam(v12);
  v14 = *(a1 + 344);
  v15 = (v9 - 1);
  v16 = v13;
  if ( v9 >= 1 )
  {
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v20 = 8 * v15 + 8;
      if ( v13 >= v14 + v20 || (v21 = v13 + v20 > v14, v18 = v9, v19 = v13, !v21) )
      {
        v22 = v17 & 0x1FFFFFFFCLL;
        v23 = (v13 + 16);
        v18 = v9 - (v17 & 0xFFFFFFFC);
        v24 = &v14[v22];
        v19 = (v13 + v22 * 8);
        v25 = (v14 + 2);
        v26 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v27 = *(v25 - 1);
          v28 = *v25;
          v26 -= 4;
          v25 += 2;
          *(v23 - 1) = v27;
          *v23 = v28;
          v23 += 2;
        }
        while ( v26 );
        v14 = v24;
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v18 = v9;
      v19 = v13;
    }
    do
    {
      v29 = *v14++;
      --v18;
      *v19++ = v29;
    }
    while ( v18 > 0 );
LABEL_18:
    v14 = *(a1 + 344);
  }
  if ( v14 )
  {
    ___ZdaPv(v14);
    v9 = *(a1 + 356);
  }
  *(a1 + 344) = v16;
  *(a1 + 352) = v11;
LABEL_22:
  v30 = *(a1 + 344);
  *(a1 + 356) = v9 + 1;
  *(v30 + 8LL * v9) = v10;
  MovieClip::gotoAndStopFrameIndex(*(v7 + 96), 0);
  return v7;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D23398: using guessed type void (__fastcall *off_D23398[2])(ButtonEntry *__hidden this);

//----- (00000000005E66CC) ----------------------------------------------------
__int64 __fastcall GenericPopup::getTitle2(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0

  result = *(a1 + 208);
  if ( result )
    return MovieClip::getTextFieldByName(result, "title2_txt");
  v3 = *(a1 + 336);
  if ( v3 )
  {
    result = GUIContainer::getMovieClip(v3);
    if ( !result )
      return result;
    return MovieClip::getTextFieldByName(result, "title2_txt");
  }
  result = GUIContainer::getMovieClip(a1);
  if ( result )
    return MovieClip::getTextFieldByName(result, "title2_txt");
  return result;
}

//----- (00000000006043A0) ----------------------------------------------------
__int64 __fastcall GenericPopup::hideGenericButtons(__int64 a1)
{
  __int64 v2; // x0
  __int64 MovieClip; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  v2 = *(a1 + 336);
  if ( v2 )
  {
    MovieClip = GUIContainer::getMovieClip(v2);
    MovieClip::setChildVisible(MovieClip, "button_no", 0);
    v4 = GUIContainer::getMovieClip(*(a1 + 336));
    MovieClip::setChildVisible(v4, "button_yes", 0);
    v5 = GUIContainer::getMovieClip(*(a1 + 336));
    MovieClip::setChildVisible(v5, "button_ok", 0);
    v6 = GUIContainer::getMovieClip(*(a1 + 336));
    MovieClip::setChildVisible(v6, "button_negative", 0);
  }
  v7 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v7, "button_no", 0);
  v8 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v8, "button_yes", 0);
  v9 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v9, "button_ok", 0);
  v10 = GUIContainer::getMovieClip(a1);
  return MovieClip::setChildVisible(v10, "button_negative", 0);
}

//----- (000000000064A578) ----------------------------------------------------
__int64 __fastcall GenericPopup::addButton(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // x19
  void *String; // x0

  v5 = GenericPopup::addButton(a1, a2, a3);
  if ( !String::equals(a4, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4292) )
  {
    String = StringTable::getString(a4);
    (*(*v5 + 368LL))(v5, String, 1);
  }
  return v5;
}

//----- (000000000069064C) ----------------------------------------------------
__int64 __fastcall GenericPopup::addButton(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x0
  __int64 v7; // x20
  _QWORD *v8; // x0
  int v9; // w23
  _QWORD *v10; // x21
  int v11; // w24
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x22
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x14
  __int64 *v24; // x13
  __int128 *v25; // x8
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // t1
  __int64 v30; // x8

  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(MovieClip, a2, 1);
  v7 = DropGUIContainer::addGameButton(a1, a2, 1);
  v8 = ___Znwm(0x60u);
  v8[10] = 0;
  v8[3] = 0;
  v8[4] = 0;
  *(v8 + 38) = 0;
  v8[1] = a1;
  v8[2] = v7;
  v8[4] = a3;
  *v8 = off_D23398;
  v9 = *(a1 + 356);
  v10 = v8;
  if ( v9 != *(a1 + 352) )
    goto LABEL_22;
  v11 = 2 * v9 ? 2 * v9 : 5;
  if ( v9 >= v11 )
    goto LABEL_22;
  if ( v11 >> 61 )
    v12 = -1;
  else
    v12 = 8LL * v11;
  v13 = ___Znam(v12);
  v14 = *(a1 + 344);
  v15 = (v9 - 1);
  v16 = v13;
  if ( v9 >= 1 )
  {
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v20 = 8 * v15 + 8;
      if ( v13 >= v14 + v20 || (v21 = v13 + v20 > v14, v18 = v9, v19 = v13, !v21) )
      {
        v22 = v17 & 0x1FFFFFFFCLL;
        v23 = (v13 + 16);
        v18 = v9 - (v17 & 0xFFFFFFFC);
        v24 = &v14[v22];
        v19 = (v13 + v22 * 8);
        v25 = (v14 + 2);
        v26 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v27 = *(v25 - 1);
          v28 = *v25;
          v26 -= 4;
          v25 += 2;
          *(v23 - 1) = v27;
          *v23 = v28;
          v23 += 2;
        }
        while ( v26 );
        v14 = v24;
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v18 = v9;
      v19 = v13;
    }
    do
    {
      v29 = *v14++;
      --v18;
      *v19++ = v29;
    }
    while ( v18 > 0 );
LABEL_18:
    v14 = *(a1 + 344);
  }
  if ( v14 )
  {
    ___ZdaPv(v14);
    v9 = *(a1 + 356);
  }
  *(a1 + 344) = v16;
  *(a1 + 352) = v11;
LABEL_22:
  v30 = *(a1 + 344);
  *(a1 + 356) = v9 + 1;
  *(v30 + 8LL * v9) = v10;
  MovieClip::gotoAndStopFrameIndex(*(v7 + 96), 0);
  return v7;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D23398: using guessed type void (__fastcall *off_D23398[2])(ButtonEntry *__hidden this);

//----- (00000000006FA37C) ----------------------------------------------------
void __fastcall GenericPopup::backButtonPressed(_QWORD *a1)
{
  __int64 v1; // x1

  v1 = a1[23];
  if ( v1 && *(v1 + 8) )
    (*(*a1 + 296LL))(a1);
  else
    Debugger::warning();
}

//----- (000000000070F520) ----------------------------------------------------
__int64 __fastcall GenericPopup::shouldShowResource(__int64 a1, int a2)
{
  return (a2 == 3) & (*(a1 + 360) != 0);
}

//----- (0000000000723554) ----------------------------------------------------
// Alternative name is '_ZN12GenericPopupD1Ev'
double __fastcall GenericPopup::~GenericPopup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  int v4; // w8
  _QWORD *v5; // x20
  __int64 i; // x21
  __int64 v7; // x0
  void *v8; // x0

  *a1 = off_D37BF8;
  *(a1 + 96) = &off_D37E68;
  PopupBase::destroyBg(a1);
  v2 = *(a1 + 184);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 336);
  *(a1 + 184) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 356);
  v5 = (a1 + 344);
  *(a1 + 336) = 0;
  if ( v4 >= 1 )
  {
    for ( i = 0; i < v4; ++i )
    {
      v7 = *(*v5 + 8 * i);
      if ( v7 )
      {
        (*(*v7 + 8LL))(v7);
        v4 = *(a1 + 356);
      }
    }
  }
  v8 = *(a1 + 344);
  *(a1 + 356) = 0;
  *(a1 + 336) = 0;
  *(a1 + 360) = 256;
  if ( v8 )
    ___ZdaPv(v8);
  *v5 = 0;
  *(a1 + 352) = 0;
  return PopupBase::~PopupBase(a1);
}
// D37BF8: using guessed type void (__fastcall *off_D37BF8[2])(GenericPopup *__hidden this);
// D37E68: using guessed type __int64 (__fastcall *off_D37E68)(GUIContainer *__hidden this);

//----- (0000000000726124) ----------------------------------------------------
__int64 __fastcall GenericPopup::getTitle(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0

  MovieClip = *(a1 + 208);
  if ( MovieClip )
    goto LABEL_6;
  v3 = *(a1 + 336);
  if ( !v3 )
  {
    MovieClip = GUIContainer::getMovieClip(a1);
    if ( !MovieClip )
      goto LABEL_7;
LABEL_6:
    result = MovieClip::getTextFieldByName(MovieClip, "title_txt");
    if ( result )
      return result;
    goto LABEL_7;
  }
  MovieClip = GUIContainer::getMovieClip(v3);
  if ( MovieClip )
    goto LABEL_6;
LABEL_7:
  result = *(a1 + 336);
  if ( result )
  {
    v5 = GUIContainer::getMovieClip(result);
    return MovieClip::getTextFieldByName(v5, "player_name_txt");
  }
  return result;
}

//----- (00000000007E1F8C) ----------------------------------------------------
__int64 *__fastcall GenericPopup::addCloseButton(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v5; // x19
  void *String; // x0
  _QWORD *v7; // x0
  int v8; // w23
  _QWORD *v9; // x21
  int v10; // w24
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x22
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  __int64 v29; // x8

  v5 = DropGUIContainer::addGameButton(a1, a2, 1);
  if ( !String::equals(a3, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4292) )
  {
    String = StringTable::getString(a3);
    (*(*v5 + 368))(v5, String, 1);
  }
  v7 = ___Znwm(0x60u);
  v7[10] = 0;
  v7[2] = v5;
  v7[3] = 0;
  *(v7 + 38) = 0x1000000000000LL;
  v7[4] = 0;
  *v7 = off_D23398;
  v7[1] = a1;
  v8 = *(a1 + 356);
  v9 = v7;
  if ( v8 == *(a1 + 352) )
  {
    v10 = 2 * v8 ? 2 * v8 : 5;
    if ( v8 < v10 )
    {
      if ( v10 >> 61 )
        v11 = -1;
      else
        v11 = 8LL * v10;
      v12 = ___Znam(v11);
      v13 = *(a1 + 344);
      v14 = (v8 - 1);
      v15 = v12;
      if ( v8 < 1 )
      {
LABEL_21:
        if ( v13 )
        {
          ___ZdaPv(v13);
          v8 = *(a1 + 356);
        }
        *(a1 + 344) = v15;
        *(a1 + 352) = v10;
        goto LABEL_24;
      }
      v16 = v14 + 1;
      if ( (v14 + 1) >= 4 )
      {
        v19 = 8 * v14 + 8;
        if ( v12 >= v13 + v19 || (v20 = v12 + v19 > v13, v17 = v8, v18 = v12, !v20) )
        {
          v21 = v16 & 0x1FFFFFFFCLL;
          v22 = (v12 + 16);
          v17 = v8 - (v16 & 0xFFFFFFFC);
          v23 = &v13[v21];
          v18 = (v12 + v21 * 8);
          v24 = (v13 + 2);
          v25 = v16 & 0x1FFFFFFFCLL;
          do
          {
            v26 = *(v24 - 1);
            v27 = *v24;
            v25 -= 4;
            v24 += 2;
            *(v22 - 1) = v26;
            *v22 = v27;
            v22 += 2;
          }
          while ( v25 );
          v13 = v23;
          if ( v16 == (v16 & 0x1FFFFFFFCLL) )
            goto LABEL_20;
        }
      }
      else
      {
        v17 = v8;
        v18 = v12;
      }
      do
      {
        v28 = *v13++;
        --v17;
        *v18++ = v28;
      }
      while ( v17 > 0 );
LABEL_20:
      v13 = *(a1 + 344);
      goto LABEL_21;
    }
  }
LABEL_24:
  v29 = *(a1 + 344);
  *(a1 + 356) = v8 + 1;
  *(v29 + 8LL * v8) = v9;
  MovieClip::gotoAndStopFrameIndex(v5[12], 0);
  return v5;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D23398: using guessed type void (__fastcall *off_D23398[2])(ButtonEntry *__hidden this);

//----- (0000000000871438) ----------------------------------------------------
__int64 __fastcall GenericPopup::addButton(__int64 a1, __int64 a2, int a3)
{
  __int64 MovieClip; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  int v9; // w23
  __int64 v10; // x21
  int v11; // w24
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x22
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x14
  __int64 *v24; // x13
  __int128 *v25; // x8
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // t1
  __int64 v30; // x8

  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(MovieClip, a2, 1);
  v7 = DropGUIContainer::addGameButton(a1, a2, 1);
  v8 = ___Znwm(0x60u);
  *(v8 + 80) = 0;
  *(v8 + 38) = 0;
  *(v8 + 24) = 0;
  *(v8 + 32) = 0;
  *(v8 + 8) = a1;
  *(v8 + 16) = v7;
  *(v8 + 40) = a3;
  *v8 = off_D23398;
  v9 = *(a1 + 356);
  v10 = v8;
  if ( v9 != *(a1 + 352) )
    goto LABEL_22;
  v11 = 2 * v9 ? 2 * v9 : 5;
  if ( v9 >= v11 )
    goto LABEL_22;
  if ( v11 >> 61 )
    v12 = -1;
  else
    v12 = 8LL * v11;
  v13 = ___Znam(v12);
  v14 = *(a1 + 344);
  v15 = (v9 - 1);
  v16 = v13;
  if ( v9 >= 1 )
  {
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v20 = 8 * v15 + 8;
      if ( v13 >= v14 + v20 || (v21 = v13 + v20 > v14, v18 = v9, v19 = v13, !v21) )
      {
        v22 = v17 & 0x1FFFFFFFCLL;
        v23 = (v13 + 16);
        v18 = v9 - (v17 & 0xFFFFFFFC);
        v24 = &v14[v22];
        v19 = (v13 + v22 * 8);
        v25 = (v14 + 2);
        v26 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v27 = *(v25 - 1);
          v28 = *v25;
          v26 -= 4;
          v25 += 2;
          *(v23 - 1) = v27;
          *v23 = v28;
          v23 += 2;
        }
        while ( v26 );
        v14 = v24;
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v18 = v9;
      v19 = v13;
    }
    do
    {
      v29 = *v14++;
      --v18;
      *v19++ = v29;
    }
    while ( v18 > 0 );
LABEL_18:
    v14 = *(a1 + 344);
  }
  if ( v14 )
  {
    ___ZdaPv(v14);
    v9 = *(a1 + 356);
  }
  *(a1 + 344) = v16;
  *(a1 + 352) = v11;
LABEL_22:
  v30 = *(a1 + 344);
  *(a1 + 356) = v9 + 1;
  *(v30 + 8LL * v9) = v10;
  MovieClip::gotoAndStopFrameIndex(*(v7 + 96), 0);
  return v7;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D23398: using guessed type void (__fastcall *off_D23398[2])(ButtonEntry *__hidden this);

//----- (0000000000876020) ----------------------------------------------------
__int64 GenericPopup::getPopupType()
{
  return 23;
}

//----- (00000000008EB2AC) ----------------------------------------------------
__int64 __fastcall GenericPopup::hideCloseButton(__int64 result)
{
  __int64 v1; // x8

  v1 = *(result + 184);
  if ( v1 )
  {
    *(v1 + 8) = 0;
    *(v1 + 64) = 0;
  }
  return result;
}

//----- (000000000092C3AC) ----------------------------------------------------
_QWORD *__fastcall GenericPopup::buttonClicked(
        _QWORD *result,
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
  _QWORD *v39; // x20
  __int64 v41; // x8
  __int64 v42; // x10

  v39 = result;
  if ( result[24] == a2 )
  {
    result = (*(*result + 456LL))(result);
  }
  else if ( result[25] == a2 )
  {
    result = (*(*result + 464LL))(result);
  }
  else if ( result[23] == a2 )
  {
    (*(*result + 592LL))(result);
    return (*(*v39 + 392LL))(v39);
  }
  v41 = *(v39 + 89);
  if ( v41 >= 1 )
  {
    v42 = 0;
    while ( 1 )
    {
      result = *(v39[43] + 8 * v42);
      if ( result[2] == a2 )
        break;
      if ( ++v42 >= v41 )
        return result;
    }
    return ButtonEntry::onTap(
             result,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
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
// 92C46C: variable 'a2' is possibly undefined
// 92C46C: variable 'a3' is possibly undefined
// 92C46C: variable 'a4' is possibly undefined
// 92C46C: variable 'a5' is possibly undefined
// 92C46C: variable 'a6' is possibly undefined
// 92C46C: variable 'a7' is possibly undefined
// 92C46C: variable 'a8' is possibly undefined

//----- (000000000098E0E8) ----------------------------------------------------
__int64 __fastcall GenericPopup::showResourceHUD(__int64 a1)
{
  return *(a1 + 360);
}

//----- (0000000000A59060) ----------------------------------------------------
__int64 __fastcall GenericPopup::showOnlinePlayers(__int64 a1)
{
  return *(a1 + 361);
}

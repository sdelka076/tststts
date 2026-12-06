//
// Group: AlliancePopup
// Total functions: 23
//

//----- (00000000001A87D8) ----------------------------------------------------
_QWORD *__fastcall AlliancePopup::buttonClicked(_QWORD *result, __int64 a2)
{
  if ( result[23] == a2 )
    return (*(*result + 392LL))(result);
  if ( result[24] == a2 )
    return (*(*result + 456LL))(result);
  if ( result[25] == a2 )
    return (*(*result + 464LL))(result);
  return result;
}

//----- (0000000000252F30) ----------------------------------------------------
__int64 __fastcall AlliancePopup::setData(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  unsigned __int64 v5; // x9
  unsigned int v6; // w21

  v2 = *(a1 + 336);
  if ( *(a1 + 344) == v2 )
    return 1;
  v5 = 0;
  v6 = 1;
  while ( ((*(**(v2 + 8 * v5) + 416LL))(*(v2 + 8 * v5), a2) & 1) == 0 )
  {
    v2 = *(a1 + 336);
    v5 = v6++;
    if ( v5 >= (*(a1 + 344) - v2) >> 3 )
      return 1;
  }
  return 2;
}

//----- (000000000029FEC4) ----------------------------------------------------
__int64 __fastcall AlliancePopup::notify(__int64 result, unsigned int a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  unsigned __int64 v5; // x9
  unsigned int v6; // w21

  v2 = *(result + 336);
  if ( *(result + 344) != v2 )
  {
    v3 = result;
    v5 = 0;
    v6 = 1;
    do
    {
      result = (*(**(v2 + 8 * v5) + 448LL))(*(v2 + 8 * v5), a2);
      v2 = *(v3 + 336);
      v5 = v6++;
    }
    while ( v5 < (*(v3 + 344) - v2) >> 3 );
  }
  return result;
}

//----- (00000000002A9444) ----------------------------------------------------
__int64 __fastcall AlliancePopup::close(__int64 a1)
{
  return (*(*a1 + 456LL))(a1);
}

//----- (000000000036237C) ----------------------------------------------------
bool __fastcall AlliancePopup::showTopHUD(__int64 a1)
{
  return *(a1 + 344) == *(a1 + 336) || (*(**(*(a1 + 344) - 8LL) + 376LL))(*(*(a1 + 344) - 8LL)) != 3;
}

//----- (00000000003F01A8) ----------------------------------------------------
__int64 __fastcall AlliancePopup::fastForward(__int64 a1)
{
  __int64 result; // x0
  _QWORD *v3; // x8

  result = *(a1 + 360);
  if ( result )
  {
    result = (*(*result + 32LL))(result);
    v3 = *(a1 + 360);
    if ( v3 )
    {
      while ( 1 )
      {
        result = (*(*v3 + 16LL))(v3, v3, 0.1);
        v3 = *(a1 + 360);
        if ( (result & 1) != 0 )
          break;
        if ( !v3 )
          return result;
      }
      if ( v3 )
        result = (*(*v3 + 8LL))(v3, *(a1 + 360));
      *(a1 + 360) = 0;
    }
  }
  return result;
}

//----- (0000000000407B4C) ----------------------------------------------------
__int64 __fastcall AlliancePopup::resetButtonAnimations(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 192);
  if ( v2 )
    (*(*v2 + 320LL))(v2, 0);
  v3 = *(a1 + 184);
  if ( v3 )
    (*(*v3 + 320LL))(v3, 0);
  return DropGUIContainer::resetButtonAnimations(a1);
}

//----- (0000000000445DDC) ----------------------------------------------------
// Alternative name is '_ZN13AlliancePopupC1Ev'
__int64 __fastcall AlliancePopup::AlliancePopup(__int64 a1)
{
  float v2; // s1
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 result; // x0
  __int64 v9; // x8
  __int64 v10; // x8
  _DWORD v11[4]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v12[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v15[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v16; // [xsp+58h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v15, "sc/ui.sc");
  String::String(v14, "screen_area");
  String::String(v13, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3060);
  String::String(v12, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3060);
  String::String(v11, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3060);
  PopupBase::PopupBase(a1, v15, v14, 1, 0, v13, v12, v11);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
  String::~String(v14);
  String::~String(v15);
  *a1 = off_D4F510;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 96) = &off_D4F770;
  v2 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v2 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v2)) * 0.5);
  (*(*a1 + 584LL))(a1);
  MovieClip = *(a1 + 208);
  if ( !MovieClip )
    MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "title_txt");
  v5 = *(a1 + 208);
  v6 = TextFieldByName;
  if ( !v5 )
    v5 = GUIContainer::getMovieClip(a1);
  v7 = MovieClip::getTextFieldByName(v5, "title2_txt");
  *(a1 + 368) = DecoratedTextField::getOrReplace(v6);
  result = DecoratedTextField::getOrReplace(v7);
  v9 = *(a1 + 368);
  *(a1 + 376) = result;
  if ( v9 )
    *(v9 + 72) = 0;
  if ( result )
    *(result + 72) = 0;
  v10 = *(a1 + 192);
  *(*(v10 + 96) + 8LL) = 1;
  *(v10 + 64) = 1;
  return result;
}
// D4F510: using guessed type void (__fastcall *off_D4F510[2])(AlliancePopup *__hidden this);
// D4F770: using guessed type __int64 (__fastcall *off_D4F770)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000492A8C) ----------------------------------------------------
__int64 AlliancePopup::getPopupType()
{
  return 5;
}

//----- (000000000056A9C4) ----------------------------------------------------
__int64 __fastcall AlliancePopup::pushAllianceInfo(
        __int64 a1,
        _QWORD *a2,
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
  AllianceInfo *v41; // x21
  LogicLong *v42; // x0
  _QWORD *v43; // x20
  _QWORD *v44; // x0
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7

  v41 = ___Znwm(0x1C0u);
  v42 = LogicLong::clone(a2);
  AllianceInfo::AllianceInfo(v41, v42, 1);
  AlliancePopup::pushScreen(a1, v41);
  v43 = ___Znwm(0x98u);
  AskForAllianceDataMessage::AskForAllianceDataMessage(v43);
  v44 = LogicLong::clone(a2);
  AskForAllianceDataMessage::setAllianceId(v43, v44);
  return MessageManager::sendMessage(
           MessageManager::sm_pInstance,
           v43,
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
}
// 56AA48: variable 'v45' is possibly undefined
// 56AA48: variable 'v46' is possibly undefined
// 56AA48: variable 'v47' is possibly undefined
// 56AA48: variable 'v48' is possibly undefined
// 56AA48: variable 'v49' is possibly undefined
// 56AA48: variable 'v50' is possibly undefined
// 3E607C: using guessed type AllianceInfo *AllianceInfo::AllianceInfo(AllianceInfo *__hidden this, LogicLong *, int);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000574610) ----------------------------------------------------
__int64 __fastcall AlliancePopup::isScrolling(__int64 a1)
{
  __int64 v1; // x8
  unsigned __int64 v3; // x9
  unsigned int v4; // w20

  v1 = *(a1 + 336);
  if ( *(a1 + 344) == v1 )
    return 0;
  v3 = 0;
  v4 = 1;
  while ( ((*(**(v1 + 8 * v3) + 432LL))(*(v1 + 8 * v3)) & 1) == 0 )
  {
    v1 = *(a1 + 336);
    v3 = v4++;
    if ( v3 >= (*(a1 + 344) - v1) >> 3 )
      return 0;
  }
  return 1;
}

//----- (0000000000621D14) ----------------------------------------------------
__int64 __fastcall AlliancePopup::touchPressed(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 344);
  if ( *(a1 + 336) == v1 )
    return 1;
  else
    return (*(**(v1 - 8) + 232LL))(*(v1 - 8));
}

//----- (0000000000659DE0) ----------------------------------------------------
void __fastcall AlliancePopup::update(_QWORD *a1, long double a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x20
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x21
  _QWORD *FadeOut; // x0
  __int64 v12; // x21
  _QWORD *v13; // x0
  __int64 v14; // x20
  _QWORD *FadeIn; // x1

  PopupBase::update(a1, *&a2);
  v4 = a1[45];
  if ( v4 )
  {
    if ( ((*(*v4 + 16LL))(v4, a2) & 1) != 0 )
    {
      v5 = a1[45];
      if ( v5 )
        (*(*v5 + 8LL))(v5);
      a1[45] = 0;
    }
  }
  else
  {
    v6 = a1[43];
    if ( a1[42] != v6 )
    {
      v7 = *(v6 - 8);
      if ( ((*(*v7 + 384LL))(v7) & 1) == 0 )
      {
        (*(*v7 + 360LL))(v7, a2);
        return;
      }
      v8 = a1[42];
      v9 = a1[43] - 8LL;
      a1[43] = v9;
      if ( v8 != v9 )
      {
        v10 = ___Znwm(0x18u);
        SequencedExecution::SequencedExecution(v10);
        a1[45] = v10;
        FadeOut = AlliancePopup::getFadeOut(a1, v7);
        SequencedExecution::add(v10, FadeOut);
        v12 = a1[45];
        v13 = ___Znwm(0x10u);
        *v13 = off_D3E570;
        v13[1] = v7;
        SequencedExecution::add(v12, v13);
        v14 = a1[45];
        FadeIn = AlliancePopup::getFadeIn(a1, *(a1[43] - 8LL), ((a1[43] - a1[42]) >> 3) > 1);
        SequencedExecution::add(v14, FadeIn);
        return;
      }
      if ( v7 )
        (*(*v7 + 8LL))(v7);
    }
    (*(*a1 + 392LL))(a1);
  }
}
// D3E570: using guessed type void (__fastcall *off_D3E570[2])(DeleteScreen *__hidden this);

//----- (00000000006A0DE8) ----------------------------------------------------
_QWORD *__fastcall AlliancePopup::getFadeOut(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // x20
  __int64 v5; // x22
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x21

  v4 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v4);
  v5 = ___Znwm(0x20u);
  FadeOut::FadeOut(v5, a2, 0.17);
  ParallelExecution::add(v4, v5);
  v6 = ___Znwm(0x20u);
  FadeOut::FadeOut(v6, a1[46], 0.17);
  ParallelExecution::add(v4, v6);
  v7 = ___Znwm(0x20u);
  FadeOut::FadeOut(v7, a1[47], 0.17);
  ParallelExecution::add(v4, v7);
  if ( !a1[26] )
  {
    v8 = ___Znwm(0x20u);
    FadeOut::FadeOut(v8, *(a1[24] + 96LL), 0.17);
    ParallelExecution::add(v4, v8);
    *(a1[24] + 64LL) = 0;
  }
  return v4;
}

//----- (00000000006FD1A8) ----------------------------------------------------
__int64 __fastcall AlliancePopup::closeInput(__int64 result)
{
  if ( *(result + 344) != *(result + 336) )
    return (*(**(*(result + 344) - 8LL) + 408LL))(*(*(result + 344) - 8LL));
  return result;
}

//----- (00000000007D034C) ----------------------------------------------------
__int64 __fastcall AlliancePopup::canDisplayTeamInvitation(__int64 a1)
{
  __int64 v1; // x8
  unsigned __int64 v3; // x9
  unsigned int v4; // w20

  v1 = *(a1 + 336);
  if ( *(a1 + 344) == v1 )
    return 1;
  v3 = 0;
  v4 = 1;
  while ( ((*(**(v1 + 8 * v3) + 472LL))(*(v1 + 8 * v3)) & 1) != 0 )
  {
    v1 = *(a1 + 336);
    v3 = v4++;
    if ( v3 >= (*(a1 + 344) - v1) >> 3 )
      return 1;
  }
  return 0;
}

//----- (000000000086B4B4) ----------------------------------------------------
__int64 __fastcall AlliancePopup::pushScreen(__int64 result, __int64 a2)
{
  _QWORD *v3; // x0
  __int64 (__fastcall *v4)(_QWORD *); // x1
  _QWORD *v5; // x19
  __int64 v6; // x21
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x22
  _QWORD *FadeOut; // x0
  __int64 v11; // x22
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v14; // x21
  _QWORD *FadeIn; // x0
  __int64 *v16; // x8
  __int64 *v17; // x9
  __int64 v18; // x0
  _QWORD *v19; // x8
  unsigned __int8 v20; // w0
  _BYTE *v21; // x21
  signed __int64 v22; // x22
  __int64 v23; // x24
  __int64 v24; // x8
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x25
  char *v27; // x23
  __int64 *v28; // x26
  _QWORD *v29; // x26
  __int64 MovieClip; // x0
  __int64 v31; // x0

  if ( !*(result + 360) )
  {
    v5 = result;
    if ( !a2 )
    {
      Debugger::error(str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3060);
      v18 = v5[45];
      if ( v18 )
      {
        (*(*v18 + 32LL))(v18);
        v19 = v5[45];
        if ( v19 )
        {
          while ( 1 )
          {
            v20 = (*(*v19 + 16LL))(v19, v19, 0.1);
            v19 = v5[45];
            if ( (v20 & 1) != 0 )
              break;
            if ( !v19 )
              goto LABEL_5;
          }
          if ( v19 )
            (*(*v19 + 8LL))(v19, v5[45]);
          v5[45] = 0;
        }
      }
    }
LABEL_5:
    v6 = ___Znwm(0x18u);
    SequencedExecution::SequencedExecution(v6);
    v8 = v5[42];
    v7 = v5[43];
    v5[45] = v6;
    if ( v8 != v7 )
    {
      v9 = *(v7 - 8);
      FadeOut = AlliancePopup::getFadeOut(v5, v9);
      SequencedExecution::add(v6, FadeOut);
      (*(*v9 + 408LL))(v9);
      v6 = v5[45];
    }
    v11 = ___Znwm(0x18u);
    *(v11 + 16) = 0;
    *(v11 + 20) = 0;
    *v11 = off_D32A00;
    *(v11 + 8) = a2;
    Instance = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(Instance);
    HomeScreen::displayLoadingIcon(HomeScreen);
    SequencedExecution::add(v6, v11);
    v14 = v5[45];
    FadeIn = AlliancePopup::getFadeIn(v5, a2, v5[42] != v5[43]);
    SequencedExecution::add(v14, FadeIn);
    v17 = v5[43];
    v16 = v5[44];
    if ( v17 != v16 )
    {
      *v17 = a2;
      v5[43] = v17 + 1;
LABEL_29:
      MovieClip = GUIContainer::getMovieClip(v5);
      Sprite::addChildAt(MovieClip, a2, *(v5[26] + 56LL) - 1);
      v31 = GUI::getInstance();
      GUI::removePopover(v31);
      v3 = v5;
      v4 = *(*v5 + 368LL);
      return v4(v3);
    }
    v21 = v5[42];
    v22 = v17 - v21;
    v23 = (v17 - v21) >> 3;
    if ( (v23 + 1) >> 61 )
LABEL_22:
      __abort();
    v24 = v16 - v21;
    if ( (v24 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v26 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v25 = v24 >> 2;
      if ( v25 >= v23 + 1 )
        v26 = v25;
      else
        v26 = v23 + 1;
      if ( !v26 )
      {
        v27 = 0;
        goto LABEL_25;
      }
      if ( v26 >> 61 )
        goto LABEL_22;
    }
    v27 = ___Znwm(8 * v26);
LABEL_25:
    v28 = &v27[8 * v23];
    *v28 = a2;
    v29 = v28 + 1;
    if ( v22 >= 1 )
      __memcpy(v27, v21, v22);
    v5[42] = v27;
    v5[43] = v29;
    v5[44] = &v27[8 * v26];
    if ( v21 )
      ___ZdlPv(v21);
    goto LABEL_29;
  }
  if ( a2 )
  {
    v3 = a2;
    v4 = *(*a2 + 8LL);
    return v4(v3);
  }
  return result;
}
// D32A00: using guessed type void (__fastcall *off_D32A00[2])(WaitForData *__hidden this);

//----- (0000000000897674) ----------------------------------------------------
void __fastcall AlliancePopup::~AlliancePopup(_QWORD *a1)
{
  AlliancePopup::~AlliancePopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000008CDF44) ----------------------------------------------------
__int64 __fastcall AlliancePopup::touchReleased(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 344);
  if ( *(a1 + 336) == v1 )
    return 1;
  else
    return (*(**(v1 - 8) + 248LL))(*(v1 - 8));
}

//----- (00000000008D4408) ----------------------------------------------------
// Alternative name is '_ZN13AlliancePopupD1Ev'
double __fastcall AlliancePopup::~AlliancePopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 *v5; // x8
  _QWORD *v6; // x9
  unsigned int v7; // w21
  __int64 v8; // x0
  __int64 v9; // x10
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  void *v13; // x0

  v2 = a1[45];
  *a1 = off_D4F510;
  a1[12] = &off_D4F770;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[24];
  a1[45] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[23];
  a1[24] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = a1[42];
  v6 = a1[43];
  a1[23] = 0;
  if ( v6 != v5 )
  {
    v7 = 1;
    v8 = *v5;
    if ( *v5 )
      goto LABEL_11;
    while ( 1 )
    {
      v9 = v7;
      if ( v7++ >= (v6 - v5) )
        break;
      v8 = v5[v9];
      if ( v8 )
      {
LABEL_11:
        (*(*v8 + 8LL))(v8);
        v5 = a1[42];
        v6 = a1[43];
      }
    }
  }
  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::hideLoadingIcon(HomeScreen);
  a1[45] = 0;
  a1[46] = 0;
  a1[47] = 0;
  v13 = a1[42];
  if ( v13 )
  {
    a1[43] = v13;
    ___ZdlPv(v13);
  }
  return PopupBase::~PopupBase(a1);
}
// D4F510: using guessed type void (__fastcall *off_D4F510[2])(AlliancePopup *__hidden this);
// D4F770: using guessed type __int64 (__fastcall *off_D4F770)(GUIContainer *__hidden this);

//----- (00000000008FF790) ----------------------------------------------------
__int64 __fastcall AlliancePopup::backButtonPressed(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x20
  __int64 v3; // x19

  v1 = *(result + 344);
  if ( *(result + 336) != v1 )
  {
    v2 = *(v1 - 8);
    v3 = result;
    if ( ((*(*v2 + 424LL))(v2) & 1) == 0 )
      (*(*v2 + 400LL))(v2);
    return (*(*v3 + 368LL))(v3);
  }
  return result;
}

//----- (0000000000953F94) ----------------------------------------------------
_QWORD *__fastcall AlliancePopup::getFadeIn(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v6; // x20
  __int64 v7; // x0
  __int128 v8; // q0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x8

  v6 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v6);
  v7 = ___Znwm(0x20u);
  v8 = *(a1 + 368);
  *v7 = off_D61030;
  *(v7 + 8) = a2;
  *(v7 + 16) = v8;
  ParallelExecution::add(v6, v7);
  *(a2 + 8) = 0;
  v9 = ___Znwm(0x20u);
  *(v9 + 16) = a2;
  *(v9 + 24) = 0;
  *v9 = off_D53C90;
  *(v9 + 8) = 1043207291;
  ParallelExecution::add(v6, v9);
  v10 = ___Znwm(0x20u);
  v11 = *(a1 + 368);
  *v10 = off_D53C90;
  *(v10 + 24) = 0;
  *(v10 + 16) = v11;
  *(v10 + 8) = 1043207291;
  ParallelExecution::add(v6, v10);
  v12 = ___Znwm(0x20u);
  v13 = *(a1 + 376);
  *v12 = off_D53C90;
  *(v12 + 24) = 0;
  *(v12 + 16) = v13;
  *(v12 + 8) = 1043207291;
  ParallelExecution::add(v6, v12);
  if ( (a3 & 1) != 0 && !*(a1 + 208) )
  {
    v14 = ___Znwm(0x20u);
    v15 = *(*(a1 + 192) + 96LL);
    *v14 = off_D53C90;
    *(v14 + 24) = 0;
    *(v14 + 8) = 1043207291;
    *(v14 + 16) = v15;
    ParallelExecution::add(v6, v14);
    *(*(a1 + 192) + 64LL) = 1;
  }
  return v6;
}
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);
// D61030: using guessed type void (__fastcall *off_D61030[2])(RefreshTitle *__hidden this);

//----- (00000000009E3D68) ----------------------------------------------------
__int64 AlliancePopup::allowClosingFromModalTapping()
{
  return 0;
}

//
// Group: StarPointsPopup
// Total functions: 10
//

//----- (0000000000269CEC) ----------------------------------------------------
__int64 __fastcall StarPointsPopup::refreshItems(__int64 a1, __int64 a2)
{
  __int64 *v4; // x8
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x20
  __int64 v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x10
  int v13; // w1
  int v14; // w11
  int v15; // w12
  __int64 *v16; // x13
  unsigned __int64 v17; // x14
  __int64 v18; // x15
  __int64 v19; // x16
  __int64 v20; // x8
  __int64 *v21; // x9
  __int64 v22; // t1
  __int64 v23; // x27
  __int64 v24; // x22
  int v25; // w23
  unsigned int *v26; // x24
  __int64 v27; // x25
  __int64 *v28; // x8
  __int64 *v29; // x9
  _BYTE *v30; // x26
  signed __int64 v31; // x27
  __int64 v32; // x21
  __int64 v33; // x8
  unsigned __int64 v34; // x8
  unsigned __int64 v35; // x20
  char *v36; // x28
  __int64 *v37; // x21
  char *v38; // x20
  _QWORD *v39; // x21
  int v41; // [xsp+0h] [xbp-90h]
  __int64 v42; // [xsp+10h] [xbp-80h]
  __int64 v43; // [xsp+18h] [xbp-78h]
  __int64 v44; // [xsp+20h] [xbp-70h]
  _QWORD v45[3]; // [xsp+28h] [xbp-68h] BYREF

  v45[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 376);
  if ( ((*(a1 + 384) - v4) >> 3) >= 1 )
  {
    v5 = 0;
    v6 = *v4;
    if ( *v4 )
      goto LABEL_5;
    while ( 1 )
    {
      v4[v5] = 0;
      v4 = *(a1 + 376);
      if ( ++v5 >= ((*(a1 + 384) - v4) >> 3) )
        break;
      v6 = v4[v5];
      if ( v6 )
      {
LABEL_5:
        (*(*v6 + 8LL))(v6);
        v4 = *(a1 + 376);
      }
    }
  }
  v7 = *(a1 + 368);
  *(a1 + 384) = v4;
  ListContainer::clearEntries(v7);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "starpt_txt");
  if ( *(a1 + 404) )
  {
    v10 = *(a2 + 60);
    if ( v10 >= 1 )
    {
      v11 = *(a2 + 48);
      if ( v10 == 1 )
      {
        v12 = 0;
        v13 = 0;
LABEL_14:
        v20 = v10 - v12;
        v21 = (v11 + 8 * v12);
        do
        {
          v22 = *v21++;
          --v20;
          v13 += *(v22 + 12);
        }
        while ( v20 );
        goto LABEL_16;
      }
      v12 = v10 & 0xFFFFFFFFFFFFFFFELL;
      v14 = 0;
      v15 = 0;
      v16 = (v11 + 8);
      v17 = v10 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        v18 = *(v16 - 1);
        v19 = *v16;
        v17 -= 2LL;
        v16 += 2;
        v14 += *(v18 + 12);
        v15 += *(v19 + 12);
      }
      while ( v17 );
      v13 = v15 + v14;
      if ( v12 != v10 )
        goto LABEL_14;
    }
  }
LABEL_16:
  String::format(v45, "%i", v41);
  TextField::setText(TextFieldByName, v45);
  String::~String(v45);
  v23 = *(a2 + 60);
  if ( v23 >= 1 )
  {
    v24 = 0;
    v25 = 0;
    v43 = TextFieldByName;
    v44 = a2;
    v42 = *(a2 + 60);
    while ( 1 )
    {
      v26 = *(*(a2 + 48) + 8 * v24);
      v27 = ___Znwm(0x170u);
      DecayItem::DecayItem(v27, *(a1 + 404) == 0, v24, v26, TextFieldByName, v25);
      v29 = *(a1 + 384);
      v28 = *(a1 + 392);
      if ( v29 == v28 )
        break;
      *v29 = v27;
      *(a1 + 384) = v29 + 1;
LABEL_19:
      ListContainer::addEntry(*(a1 + 368), v27);
      ++v24;
      v25 += v26[3];
      if ( v23 == v24 )
        goto LABEL_36;
    }
    v30 = *(a1 + 376);
    v31 = v29 - v30;
    v32 = (v29 - v30) >> 3;
    if ( (v32 + 1) >> 61 )
      goto LABEL_37;
    v33 = v28 - v30;
    if ( (v33 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v35 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v34 = v33 >> 2;
      if ( v34 >= v32 + 1 )
        v35 = v34;
      else
        v35 = v32 + 1;
      if ( !v35 )
      {
        v36 = 0;
        goto LABEL_31;
      }
      if ( v35 >> 61 )
LABEL_37:
        __abort();
    }
    v36 = ___Znwm(8 * v35);
LABEL_31:
    v37 = &v36[8 * v32];
    v38 = &v36[8 * v35];
    *v37 = v27;
    v39 = v37 + 1;
    if ( v31 >= 1 )
      __memcpy(v36, v30, v31);
    *(a1 + 376) = v36;
    *(a1 + 384) = v39;
    *(a1 + 392) = v38;
    TextFieldByName = v43;
    a2 = v44;
    v23 = v42;
    if ( v30 )
      ___ZdlPv(v30);
    goto LABEL_19;
  }
LABEL_36:
  ListContainer::refreshEntryPositionsHor(*(a1 + 368));
  return ListContainer::refreshBounds(*(a1 + 368), 1000.0);
}
// 269E3C: variable 'v41' is possibly undefined

//----- (0000000000448D2C) ----------------------------------------------------
void __fastcall StarPointsPopup::~StarPointsPopup(_QWORD *a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0
  void *v8; // x0

  v1 = a1[47];
  v3 = a1[48] - v1;
  *a1 = off_D22488;
  a1[12] = &off_D226F8;
  if ( (v3 >> 3) >= 1 )
  {
    v4 = (v3 >> 3) - 1LL;
    v5 = *(v1 + 8 * v4);
    if ( !v5 )
      goto LABEL_4;
LABEL_3:
    (*(*v5 + 8LL))(v5);
LABEL_4:
    while ( v4-- >= 1 )
    {
      v5 = *(a1[47] + 8 * v4);
      if ( v5 )
        goto LABEL_3;
    }
  }
  v7 = a1[46];
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = a1[47];
  a1[46] = 0;
  *(a1 + 100) = 0;
  *(a1 + 404) = 0;
  a1[48] = v8;
  a1[51] = 0;
  if ( v8 )
  {
    a1[48] = v8;
    ___ZdlPv(v8);
  }
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D22488: using guessed type void (__fastcall *off_D22488[2])(StarPointsPopup *__hidden this);
// D226F8: using guessed type __int64 (__fastcall *off_D226F8)(GUIContainer *__hidden this);

//----- (000000000045A1F4) ----------------------------------------------------
void __fastcall StarPointsPopup::customButtonTapped(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // x19
  __int64 v5; // x0
  int v6; // w1
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 HomeScreen; // x0
  __int64 HomePage; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  void *String; // x21
  int v16; // [xsp+0h] [xbp-60h]
  _QWORD v17[2]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v18[16]; // [xsp+18h] [xbp-48h] BYREF
  _DWORD v19[4]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v20; // [xsp+38h] [xbp-28h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 == 2 )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    ConfData = LogicClientHome::getConfData(Home);
    LogicConfData::getIntValue(ConfData, 10008);
    String = StringTable::getString("TID_RANK_POPUP_SEASON_END_INFO");
    String::String(v18, "<DECAYSTART>");
    String::format(v17, "%i", v16);
    String::replace(String, v18, v17, v19);
    String::~String(v17);
    String::~String(v18);
    MainHUD::showTextPopover(v19, a2, 33, 1024, 0, 0, 0, -1.0);
    String::~String(v19);
  }
  else if ( a3 == 1 )
  {
    (*(*a1 + 392LL))(a1);
    if ( !*(a1 + 404) )
    {
      v4 = HomeMode::getInstance();
      v5 = ___Znwm(0x28u);
      v6 = *(a1 + 400);
      v7 = v5;
      LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v5, v6, 1);
      HomeMode::addCommand(v4, v7);
    }
    v8 = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(v8);
    HomePage = HomeScreen::getHomePage(HomeScreen);
    HomePage::refreshScore(HomePage, 1);
  }
}
// 45A2D0: variable 'v16' is possibly undefined

//----- (000000000069166C) ----------------------------------------------------
__int64 __fastcall StarPointsPopup::update(_QWORD *a1, long double a2)
{
  __int64 v2; // x8
  __int64 v5; // x10
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 v8; // x20
  __int64 v9; // x0
  unsigned int v10; // w20
  __int64 v11; // x0
  __int64 v12; // x21
  float v13; // s0
  __int64 ButtonById; // x0
  __int64 v15; // x8

  v2 = a1[47];
  v5 = a1[48] - v2;
  if ( (v5 >> 3) < 1 )
  {
LABEL_5:
    v10 = 0;
  }
  else
  {
    v6 = 0;
    v7 = (v5 >> 3);
    while ( 1 )
    {
      v8 = *(v2 + 8 * v6);
      v9 = *(v8 + 360);
      if ( v9 )
        break;
      if ( ++v6 >= v7 )
        goto LABEL_5;
    }
    if ( ((*(*v9 + 16LL))(v9, *(v8 + 336) * *&a2) & 1) != 0 )
    {
      v11 = *(v8 + 360);
      if ( v11 )
        (*(*v11 + 8LL))(v11);
      *(v8 + 360) = 0;
    }
    v12 = *(a1[46] + 8LL);
    v13 = DisplayObject::getX(v8);
    ScrollArea::scrollTo(v12, v13, 0.0, 1.0, 0.1);
    v10 = 1;
  }
  ButtonById = GenericPopup::findButtonById(a1, 1);
  v15 = *ButtonById;
  *(ButtonById + 64) = v10 ^ 1;
  (*(v15 + 192))(ButtonById, v10);
  return (*(*a1[46] + 16LL))(a1[46], a2);
}

//----- (00000000007B97D0) ----------------------------------------------------
__int64 __fastcall StarPointsPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000008629C8) ----------------------------------------------------
// Alternative name is '_ZN15StarPointsPopupD1Ev'
double __fastcall StarPointsPopup::~StarPointsPopup(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0
  void *v8; // x0

  v1 = *(a1 + 376);
  v3 = *(a1 + 384) - v1;
  *a1 = off_D22488;
  *(a1 + 96) = &off_D226F8;
  if ( (v3 >> 3) >= 1 )
  {
    v4 = (v3 >> 3) - 1LL;
    v5 = *(v1 + 8 * v4);
    if ( !v5 )
      goto LABEL_4;
LABEL_3:
    (*(*v5 + 8LL))(v5);
LABEL_4:
    while ( v4-- >= 1 )
    {
      v5 = *(*(a1 + 376) + 8 * v4);
      if ( v5 )
        goto LABEL_3;
    }
  }
  v7 = *(a1 + 368);
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = *(a1 + 376);
  *(a1 + 368) = 0;
  *(a1 + 400) = 0;
  *(a1 + 404) = 0;
  *(a1 + 384) = v8;
  *(a1 + 408) = 0;
  if ( v8 )
  {
    *(a1 + 384) = v8;
    ___ZdlPv(v8);
  }
  return GenericPopup::~GenericPopup(a1);
}
// D22488: using guessed type void (__fastcall *off_D22488[2])(StarPointsPopup *__hidden this);
// D226F8: using guessed type __int64 (__fastcall *off_D226F8)(GUIContainer *__hidden this);

//----- (0000000000930218) ----------------------------------------------------
// Alternative name is '_ZN15StarPointsPopupC1EP22StarPointsNotification'
__int64 __fastcall StarPointsPopup::StarPointsPopup(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 v5; // x0
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v8; // x22
  __int64 v9; // x23
  __int64 v10; // x21
  __int64 v11; // x21
  char *v12; // x0
  void *v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x22
  void *v17; // x23
  __int64 v18; // x0
  __int64 MovieClipByName; // x0
  _BYTE v21[16]; // [xsp+8h] [xbp-E8h] BYREF
  _BYTE v22[16]; // [xsp+18h] [xbp-D8h] BYREF
  _BYTE v23[16]; // [xsp+28h] [xbp-C8h] BYREF
  _DWORD v24[4]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v25[16]; // [xsp+48h] [xbp-A8h] BYREF
  _DWORD v26[4]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v27[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v28[16]; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v29[16]; // [xsp+88h] [xbp-68h] BYREF
  _BYTE v30[16]; // [xsp+98h] [xbp-58h] BYREF
  __int64 v31; // [xsp+A8h] [xbp-48h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v30, "seasonend_popup");
  String::String(v29, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5684);
  String::String(v28, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5684);
  String::String(v27, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5684);
  GenericPopup::GenericPopup(a1, v30, 1, 0, v29, v28, v27);
  String::~String(v27);
  String::~String(v28);
  String::~String(v29);
  String::~String(v30);
  *a1 = off_D22488;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 96) = &off_D226F8;
  *(a1 + 408) = a2;
  *(a1 + 400) = *(a2 + 8);
  *(a1 + 404) = *(a2 + 12);
  MovieClip = GUIContainer::getMovieClip(a1);
  DropGUIContainer::putLocalizedTIDsToTextFields(MovieClip);
  v5 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v5, "total_txt");
  String = StringTable::getString("TID_TOTAL");
  TextField::setText(TextFieldByName, String);
  v8 = ___Znwm(0x58u);
  v9 = GUIContainer::getMovieClip(a1);
  String::String(v26, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5684);
  String::String(v25, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5684);
  String::String(v24, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5684);
  ListContainer::ListContainer(v8, v9, 2, 1, 1, v26, v25, v24);
  *(a1 + 368) = v8;
  String::~String(v24);
  String::~String(v25);
  String::~String(v26);
  String::String(v23, "collect_button");
  v10 = GenericPopup::addButton(a1, v23, 1);
  String::~String(v23);
  v11 = MovieClip::getTextFieldByName(*(v10 + 96), "txt");
  if ( *(a1 + 404) )
    v12 = "TID_BUTTON_OK";
  else
    v12 = "TID_COLLECT";
  v13 = StringTable::getString(v12);
  TextField::setText(v11, v13);
  String::String(v22, "btn_info");
  v14 = GenericPopup::addButton(a1, v22, 2);
  String::~String(v22);
  v15 = GUIContainer::getMovieClip(a1);
  v16 = MovieClip::getTextFieldByName(v15, "title_txt");
  GUI::getInstance();
  v17 = StringTable::getString("TID_SEASON_END_POPUP_TITLE");
  String::String(v21, "SEASON END RESULTS");
  GUI::setValueWithIcon(v14, v16, v17, v21);
  String::~String(v21);
  v18 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v18, "item");
  if ( MovieClipByName )
    *(MovieClipByName + 8) = 0;
  *(a1 + 64) = 1;
  StarPointsPopup::refreshItems(a1, a2);
  return (*(*a1 + 360LL))(a1, 0.0);
}
// D22488: using guessed type void (__fastcall *off_D22488[2])(StarPointsPopup *__hidden this);
// D226F8: using guessed type __int64 (__fastcall *off_D226F8)(GUIContainer *__hidden this);

//----- (000000000096EDE0) ----------------------------------------------------
__int64 __fastcall StarPointsPopup::countryChanged(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (0000000000A04138) ----------------------------------------------------
__int64 StarPointsPopup::getPopupType()
{
  return 74;
}

//----- (0000000000A5967C) ----------------------------------------------------
__int64 StarPointsPopup::showOnlinePlayers()
{
  return 0;
}

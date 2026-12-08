//
// Group: TopResourceButton
// Total functions: 9
//

//----- (00000000002CC1BC) ----------------------------------------------------
void __fastcall TopResourceButton::update(__int64 a1, char a2, unsigned __int8 a3, long double a4)
{
  __int64 PlayerAvatar; // x20
  __int64 Instance; // x0
  __int64 TopPopup; // x0
  int v11; // w22
  int v12; // w8
  __int64 v13; // x0
  __int64 v14; // x0
  int v15; // w20
  __int64 v16; // x0
  __int64 *v17; // x0
  __int64 v18; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int IntValue; // w0
  char v22; // w8
  __int64 v23; // x22
  int Diamonds; // w0
  int v25; // w8
  int v26; // w22
  __int64 v27; // x0
  int TotalPendingDataGained; // w0
  int v29; // w8
  int *v30; // x25
  int v31; // w20
  __int64 TextFieldByName; // x21
  int v33; // w8
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  int v37; // w23
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x22
  float v41; // s0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  int v46; // w0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  int v51; // w24
  __int64 v52; // x21
  __int64 v53; // x22
  float v54; // s0
  float v55; // s8
  __int64 v56; // x0
  int v57; // w27
  __int64 v58; // x24
  _BYTE *v59; // x25
  _BYTE *v60; // x26
  __int64 v61; // x7
  _BYTE *v62; // x4
  _BYTE *v63; // x5
  _BYTE *v64; // x6
  __int64 v65; // x0
  __int64 v66; // x1
  int v67; // w2
  int v68; // w3
  float v69; // s0
  __int64 v70; // x0
  float v71; // s8
  bool v72; // w27
  __int64 v73; // x23
  __int64 v74; // x0
  int v75; // [xsp+0h] [xbp-110h]
  int v76; // [xsp+4h] [xbp-10Ch]
  _BYTE *v77; // [xsp+8h] [xbp-108h]
  _QWORD v78[2]; // [xsp+10h] [xbp-100h] BYREF
  _BYTE v79[16]; // [xsp+20h] [xbp-F0h] BYREF
  _BYTE v80[16]; // [xsp+30h] [xbp-E0h] BYREF
  _BYTE v81[16]; // [xsp+40h] [xbp-D0h] BYREF
  _BYTE v82[16]; // [xsp+50h] [xbp-C0h] BYREF
  _BYTE v83[16]; // [xsp+60h] [xbp-B0h] BYREF
  _BYTE v84[16]; // [xsp+70h] [xbp-A0h] BYREF
  _QWORD v85[2]; // [xsp+80h] [xbp-90h] BYREF
  _QWORD v86[4]; // [xsp+90h] [xbp-80h] BYREF

  v86[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Instance = GUI::getInstance();
  TopPopup = GUI::getTopPopup(Instance);
  v11 = (TopPopup == 0) & a3;
  if ( TopPopup && (a3 & 1) != 0 )
    v11 = (*(*TopPopup + 512LL))(TopPopup, *(a1 + 8));
  v12 = *(a1 + 8);
  if ( v12 == 5 )
  {
    if ( LogicClientAvatar::getResourceCount(PlayerAvatar, *(a1 + 16)) > 0 || *(a1 + 84) )
    {
      if ( (v11 & 1) == 0 )
      {
        v22 = 0;
        goto LABEL_16;
      }
    }
    else
    {
      v18 = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(v18 + 48));
      PlayerData = LogicClientHome::getPlayerData(Home);
      IntValue = LogicDailyData::getIntValue(PlayerData, 9, 0);
      v22 = 0;
      if ( IntValue != 1 || ((v11 ^ 1) & 1) != 0 )
        goto LABEL_16;
    }
    v22 = 1;
    *(a1 + 84) = 1;
    goto LABEL_16;
  }
  if ( v12 == 4 )
  {
    v13 = HomeMode::getInstance();
    v14 = LogicHomeMode::getHome(*(v13 + 48));
    v15 = *(LogicClientHome::getPlayerData(v14) + 280);
    v16 = HomeMode::getInstance();
    v17 = LogicHomeMode::getHome(*(v16 + 48));
    *(*(a1 + 24) + 8LL) = v11 & ((v15 != 0) | ~LogicClientHome::isEventSlotLocked(v17, 7)) & 1;
    goto LABEL_20;
  }
  v22 = v11;
LABEL_16:
  *(*(a1 + 24) + 8LL) = v22 & 1;
  v23 = *(a1 + 16);
  if ( v23 == LogicDataTables::getDiamondData() )
    Diamonds = LogicClientAvatar::getDiamonds(PlayerAvatar);
  else
    Diamonds = LogicClientAvatar::getResourceCount(PlayerAvatar, *(a1 + 16));
  v15 = Diamonds;
LABEL_20:
  v25 = *(a1 + 8) - 2;
  if ( v25 > 3 )
    v26 = 21;
  else
    v26 = switch_table__ZN17TopResourceButton6updateEfbb_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8700[v25];
  v27 = GUI::getInstance();
  TotalPendingDataGained = GUI::getTotalPendingDataGained(v27, v26, 0);
  if ( !TotalPendingDataGained )
  {
    v33 = *(a1 + 8);
    if ( v33 == 5 )
    {
      v43 = HomeMode::getInstance();
      v44 = LogicHomeMode::getHome(*(v43 + 48));
      v45 = LogicClientHome::getPlayerData(v44);
      v46 = LogicDailyData::getIntValue(v45, 8, 0);
      v33 = *(a1 + 8);
      v15 -= v46;
      if ( v33 != 2 )
      {
LABEL_28:
        if ( v33 != 3 )
        {
LABEL_30:
          v30 = (a1 + 48);
          v29 = *(a1 + 48);
          goto LABEL_31;
        }
LABEL_29:
        v34 = HomeMode::getInstance();
        v35 = LogicHomeMode::getHome(*(v34 + 48));
        v36 = LogicClientHome::getPlayerData(v35);
        v15 -= LogicDailyData::getIntValue(v36, 20, 0);
        goto LABEL_30;
      }
    }
    else if ( v33 != 2 )
    {
      goto LABEL_28;
    }
    v47 = HomeMode::getInstance();
    v48 = LogicHomeMode::getHome(*(v47 + 48));
    v49 = LogicClientHome::getPlayerData(v48);
    v15 -= LogicDailyData::getIntValue(v49, 14, 0);
    if ( *(a1 + 8) != 3 )
      goto LABEL_30;
    goto LABEL_29;
  }
  v30 = (a1 + 48);
  v29 = *(a1 + 48);
  if ( TotalPendingDataGained >= 1 )
  {
    v31 = v15 - TotalPendingDataGained;
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 24), "value_txt");
    String::getFormatted("%i", v85);
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v85, 0, 0);
    String::~String(v85);
    *(a1 + 48) = v31;
    *(a1 + 65) = 1;
    return;
  }
LABEL_31:
  v37 = v15 - v29;
  v38 = GUI::getInstance();
  v39 = GUI::getTopPopup(v38);
  if ( v39 )
  {
    v40 = v39;
    if ( (*(*v39 + 376LL))(v39) != 30 && (*(*v40 + 376LL))(v40) != 37 && ((*(*v40 + 496LL))(v40) & 1) == 0 )
    {
      *(a1 + 76) = 1036831949;
      return;
    }
  }
  else
  {
    v41 = *(a1 + 76);
    if ( v41 >= 0.0 )
    {
      *(a1 + 76) = v41 - *&a4;
      return;
    }
  }
  if ( *(a1 + 65) )
  {
    *(a1 + 65) = 0;
    *(a1 + 48) = v15;
    String::format(v86, "%i", v75);
    v42 = MovieClip::getTextFieldByName(*(a1 + 24), "value_txt");
    MovieClipHelper::setTextAndScaleIfNecessary(v42, v86, 0, 0);
    String::~String(v86);
  }
  else
  {
    v50 = *(a1 + 56);
    if ( v50 && (!*(a1 + 64) || (a2 & 1) != 0) )
    {
      if ( ((*(*v50 + 16LL))(v50, a4) & 1) != 0 )
      {
        v70 = *(a1 + 56);
        if ( v70 )
          (*(*v70 + 8LL))(v70);
        *(a1 + 56) = 0;
      }
    }
    else if ( v37 )
    {
      if ( v37 >= 0 )
        v51 = v37;
      else
        v51 = -v37;
      v52 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v52);
      v53 = MovieClip::getTextFieldByName(*(a1 + 24), "value_txt");
      v54 = v51 * 0.1;
      if ( v37 < 1 )
      {
        v71 = fminf(v54, 2.0);
        v58 = ___Znwm(0x70u);
        v76 = *v30;
        v77 = v81;
        String::String(v81, "%i");
        v59 = v80;
        String::String(v80, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8704);
        v60 = v79;
        String::String(v79, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8704);
        v67 = v76;
        v62 = v81;
        v63 = v80;
        v64 = v79;
        v65 = v58;
        v66 = v53;
        v68 = v15;
        v69 = v71;
        v61 = 0;
      }
      else
      {
        v55 = fminf(v54, 1.0);
        v56 = ___Znwm(0x70u);
        v57 = *(a1 + 48);
        v58 = v56;
        v77 = v84;
        String::String(v84, "%i");
        v59 = v83;
        String::String(v83, "ui_firstcoin");
        v60 = v82;
        String::String(v82, "ui_coin_gain");
        v61 = *(a1 + 32);
        v62 = v84;
        v63 = v83;
        v64 = v82;
        v65 = v58;
        v66 = v53;
        v67 = v57;
        v68 = v15;
        v69 = v55;
      }
      TextTween::TextTween(v65, v66, v67, v68, v62, v63, v64, v61, v69);
      v72 = v37 > 0;
      SequencedExecution::add(v52, v58);
      String::~String(v60);
      String::~String(v59);
      String::~String(v77);
      v73 = ___Znwm(0x28u);
      String::format(v78, "%i", v75);
      *v73 = off_D5C5C0;
      String::String((v73 + 16));
      *(v73 + 32) = 0;
      *(v73 + 8) = v53;
      String::operator=(v73 + 16, v78);
      String::~String(v78);
      *(v73 + 32) = 1;
      SequencedExecution::add(v52, v73);
      v74 = *(a1 + 56);
      *(a1 + 64) = v72;
      if ( v74 )
        (*(*v74 + 8LL))(v74);
      *(a1 + 56) = v52;
      *(a1 + 48) = v15;
    }
  }
}
// 2CC4B0: variable 'v75' is possibly undefined
// D5C5C0: using guessed type void (__fastcall *off_D5C5C0[2])(SetText *__hidden this);
// DFDFF0: using guessed type _DWORD switch_table__ZN17TopResourceButton6updateEfbb_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8700[4];

//----- (00000000003B5AD4) ----------------------------------------------------
void __fastcall TopResourceButton::buttonClicked(__int64 a1)
{
  __int64 Instance; // x0
  __int64 VisiblePopOver; // x0
  __int64 v4; // x0
  void *String; // x0
  void *CurrentLanguageCode; // x0
  _DWORD *v7; // x0
  __int64 PlayerAvatar; // x20
  int FreeDiamonds; // w0
  int Diamonds; // w21
  int v11; // w0
  int v12; // w0
  __int64 v13; // x20
  __int64 MovieClip; // x21
  __int64 TextFieldByName; // x0
  __int64 v16; // kr00_8
  float Width; // s8
  float v18; // s9
  __int64 v19; // x0
  int v20; // [xsp+0h] [xbp-150h]
  float v21[4]; // [xsp+8h] [xbp-148h] BYREF
  _BYTE v22[16]; // [xsp+18h] [xbp-138h] BYREF
  _BYTE v23[16]; // [xsp+28h] [xbp-128h] BYREF
  _BYTE v24[16]; // [xsp+38h] [xbp-118h] BYREF
  int v25[4]; // [xsp+48h] [xbp-108h] BYREF
  _BYTE v26[16]; // [xsp+58h] [xbp-F8h] BYREF
  int v27[4]; // [xsp+68h] [xbp-E8h] BYREF
  _BYTE v28[16]; // [xsp+78h] [xbp-D8h] BYREF
  int v29[4]; // [xsp+88h] [xbp-C8h] BYREF
  _QWORD v30[2]; // [xsp+98h] [xbp-B8h] BYREF
  _QWORD v31[2]; // [xsp+A8h] [xbp-A8h] BYREF
  _QWORD v32[2]; // [xsp+B8h] [xbp-98h] BYREF
  int v33[4]; // [xsp+C8h] [xbp-88h] BYREF
  _QWORD v34[2]; // [xsp+D8h] [xbp-78h] BYREF
  int v35[4]; // [xsp+E8h] [xbp-68h] BYREF
  __int64 v36; // [xsp+F8h] [xbp-58h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = GUI::getInstance();
  VisiblePopOver = GUI::getVisiblePopOver(Instance);
  if ( VisiblePopOver && *(VisiblePopOver + 176) == *(a1 + 8) )
  {
    v4 = GUI::getInstance();
    GUI::fadeOutPopover(v4);
  }
  else
  {
    String::format(v34, "TID_TOP_TOOL_TIP_%i", v20);
    String = StringTable::getString(v34);
    String::String(v35, String);
    String::~String(v34);
    if ( *(a1 + 8) == 3 )
    {
      CurrentLanguageCode = StringTable::getCurrentLanguageCode();
      if ( String::equals(CurrentLanguageCode, "JP") )
      {
        if ( *(LogicDataTables::getClientGlobals() + 767) )
        {
          v7 = StringTable::getString("TID_ADDITIONAL_GEM_TOOLTIP_FOR_JAPAN");
          operator+(v35, v7, v33);
          String::operator=(v35, v33);
          String::~String(v33);
          HomeMode::getInstance();
          PlayerAvatar = HomeMode::getPlayerAvatar();
          FreeDiamonds = LogicClientAvatar::getFreeDiamonds(PlayerAvatar);
          LogicStringUtil::intToString(FreeDiamonds, 1, v32);
          Diamonds = LogicClientAvatar::getDiamonds(PlayerAvatar);
          v11 = LogicClientAvatar::getFreeDiamonds(PlayerAvatar);
          LogicStringUtil::intToString(Diamonds - v11, 1, v31);
          v12 = LogicClientAvatar::getDiamonds(PlayerAvatar);
          LogicStringUtil::intToString(v12, 1, v30);
          String::String(v28, "<FREE>");
          String::replace(v35, v28, v32, v29);
          String::operator=(v35, v29);
          String::~String(v29);
          String::~String(v28);
          String::String(v26, "<PAID>");
          String::replace(v35, v26, v31, v27);
          String::operator=(v35, v27);
          String::~String(v27);
          String::~String(v26);
          String::String(v24, "<TOTAL>");
          String::replace(v35, v24, v30, v25);
          String::operator=(v35, v25);
          String::~String(v25);
          String::~String(v24);
          String::~String(v30);
          String::~String(v31);
          String::~String(v32);
        }
      }
    }
    v13 = ___Znwm(0xF0u);
    Popover::Popover(v13, 1, *(a1 + 8));
    String::String(v23, "sc/ui.sc");
    String::String(v22, "popover_text_left");
    MovieClip = HomeScreen::getMovieClip(v23, v22);
    String::~String(v22);
    String::~String(v23);
    TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "text");
    TextField::setMultiLine(TextFieldByName, 1);
    *(MovieClip::getTextFieldByName(MovieClip, "text") + 78) = 1;
    MovieClip::setText(MovieClip, "text", v35);
    Popover::addContent(v13, MovieClip);
    Rect::Rect(v21);
    DisplayObject::getGlobalBounds(*(a1 + 40), v21, 0);
    v16 = *v21;
    Width = Rect::getWidth(v21);
    v18 = Rect::getHeight(v21) + *(&v16 + 1);
    v19 = GUI::getInstance();
    GUI::showPopover(v19, v13, 2, *&v16 + (Width * 0.5), v18);
    Rect::~Rect(v21);
    String::~String(v35);
  }
}
// 3B5B40: variable 'v20' is possibly undefined

//----- (0000000000469E34) ----------------------------------------------------
// Alternative name is '_ZN17TopResourceButtonC1EP9MovieClipP10GameButtoniPK17LogicResourceData'
__int64 __fastcall TopResourceButton::TopResourceButton(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 MovieClipByName; // x0
  const char *v7; // x1
  __int64 v8; // x8
  __int64 TextFieldByName; // x20
  long double TextWidth; // q0
  __int64 v11; // x0
  float v12; // s0
  __int64 v13; // x0
  _BYTE v15[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v16; // [xsp+18h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = &off_D62B68;
  *(a1 + 56) = 0;
  *(a1 + 48) = 0;
  *(a1 + 64) = 257;
  *(a1 + 76) = 0;
  *(a1 + 68) = 0;
  *(a1 + 84) = 0;
  *(a1 + 8) = a4;
  *(a1 + 16) = a5;
  *(a1 + 24) = a2;
  *(a1 + 32) = 0;
  *(a1 + 40) = a3;
  switch ( a4 )
  {
    case 4:
      MovieClipByName = *(a3 + 96);
      v7 = "icon_tickets";
      goto LABEL_9;
    case 3:
      MovieClipByName = *(a3 + 96);
      v7 = "icon_gems";
      goto LABEL_9;
    case 2:
      MovieClipByName = *(a3 + 96);
      v7 = "icon_coins";
LABEL_9:
      MovieClipByName = MovieClip::getMovieClipByName(MovieClipByName, v7);
      goto LABEL_10;
  }
  MovieClipByName = *(a3 + 96);
  if ( a4 == 5 )
  {
    v7 = "icon_legendary_trophies";
    goto LABEL_9;
  }
LABEL_10:
  v8 = *(a1 + 24);
  *(a1 + 32) = MovieClipByName;
  TextFieldByName = MovieClip::getTextFieldByName(v8, "value_txt");
  String::String(v15, "999");
  TextField::setText(TextFieldByName, v15);
  String::~String(v15);
  TextWidth = TextField::getTextWidth(TextFieldByName);
  v11 = *(a1 + 40);
  *(a1 + 72) = LODWORD(TextWidth);
  v12 = (*(*v11 + 88LL))(v11);
  v13 = *(a1 + 40);
  *(a1 + 68) = v12;
  *(a1 + 80) = v12;
  return CustomButton::setButtonListener(v13, a1);
}
// D62B68: using guessed type __int64 (__fastcall *off_D62B68)(TopResourceButton *__hidden this);

//----- (00000000006B9694) ----------------------------------------------------
void *TopResourceButton::getAnalyticsName()
{
  return &TOP_BUTTON;
}

//----- (00000000006DDEDC) ----------------------------------------------------
__int64 __fastcall TopResourceButton::canUpdate(__int64 a1, float a2)
{
  __int64 Instance; // x0
  __int64 TopPopup; // x0
  __int64 v6; // x20
  float v8; // s0

  Instance = GUI::getInstance();
  TopPopup = GUI::getTopPopup(Instance);
  if ( TopPopup )
  {
    v6 = TopPopup;
    if ( (*(*TopPopup + 376LL))(TopPopup) != 30 && (*(*v6 + 376LL))(v6) != 37 && ((*(*v6 + 496LL))(v6) & 1) == 0 )
    {
      *(a1 + 76) = 1036831949;
      return 0;
    }
    return 1;
  }
  v8 = *(a1 + 76);
  if ( v8 < 0.0 )
    return 1;
  *(a1 + 76) = v8 - a2;
  return 0;
}

//----- (00000000007DEF68) ----------------------------------------------------
__int64 __fastcall TopResourceButton::isCounterVisible(__int64 a1)
{
  return *(*(a1 + 24) + 8LL);
}

//----- (000000000089DA98) ----------------------------------------------------
__int64 __fastcall TopResourceButton::setCounterVisible(__int64 result, char a2)
{
  *(*(result + 24) + 8LL) = a2 & 1;
  return result;
}

//----- (000000000092BFE4) ----------------------------------------------------
void __fastcall TopResourceButton::setValueTxt(__int64 a1)
{
  __int64 TextFieldByName; // x0
  int v3; // [xsp+0h] [xbp-30h]
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v4, "%i", v3);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 24), "value_txt");
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v4, 0, 0);
  String::~String(v4);
}
// 92C010: variable 'v3' is possibly undefined

//----- (000000000092C8BC) ----------------------------------------------------
// Alternative name is '_ZN17TopResourceButtonD1Ev'
__int64 __fastcall TopResourceButton::~TopResourceButton(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 56);
  *a1 = &off_D62B68;
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 8) = 0;
  *(a1 + 56) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 76) = 0;
  *(a1 + 68) = 0;
  *(a1 + 64) = 257;
  *(a1 + 84) = 0;
  return result;
}
// D62B68: using guessed type __int64 (__fastcall *off_D62B68)(TopResourceButton *__hidden this);

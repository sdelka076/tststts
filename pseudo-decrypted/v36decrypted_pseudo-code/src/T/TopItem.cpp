//
// Group: TopItem
// Total functions: 6
//

//----- (0000000000217968) ----------------------------------------------------
__int64 __fastcall TopItem::canUpdate(__int64 a1, float a2)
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
    if ( (*(*TopPopup + 376LL))(TopPopup) != 30 && (*(*v6 + 376LL))(v6) != 37 && ((*(*v6 + 504LL))(v6) & 1) == 0 )
    {
      *(a1 + 388) = 1036831949;
      return 0;
    }
    return 1;
  }
  v8 = *(a1 + 388);
  if ( v8 < 0.0 )
    return 1;
  *(a1 + 388) = v8 - a2;
  return 0;
}

//----- (0000000000298EE0) ----------------------------------------------------
double __fastcall TopItem::~TopItem(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x0

  v1 = *(a1 + 352);
  *a1 = off_D6EA60;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 368);
  *(a1 + 352) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 336) = 0;
  *(a1 + 368) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *(a1 + 376) = 257;
  *(a1 + 388) = 0;
  *(a1 + 396) = 0;
  *(a1 + 380) = 0;
  *(a1 + 404) = 0;
  return GameButton::~GameButton(a1);
}
// D6EA60: using guessed type void (__fastcall *off_D6EA60[2])(TopItem *__hidden this);

//----- (0000000000592804) ----------------------------------------------------
// Alternative name is '_ZN7TopItemC1EP9MovieClipiPK17LogicResourceData'
void __fastcall TopItem::TopItem(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 TextFieldByName; // x20
  long double TextWidth; // q0
  __int64 v10; // x8
  float v11; // s0
  _BYTE v12[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v13; // [xsp+18h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *(a1 + 368) = 0;
  *(a1 + 360) = 0;
  *(a1 + 344) = a4;
  *(a1 + 352) = 0;
  *a1 = off_D6EA60;
  *(a1 + 376) = 257;
  *(a1 + 388) = 0;
  *(a1 + 396) = 0;
  *(a1 + 380) = 0;
  *(a1 + 404) = 0;
  *(a1 + 336) = a3;
  CustomButton::setMovieClip(a1, a2, 1);
  *(a1 + 352) = MovieClip::getMovieClipByName(a2, "icon");
  TextFieldByName = MovieClip::getTextFieldByName(a2, "value_txt");
  String::String(v12, "999");
  TextField::setText(TextFieldByName, v12);
  String::~String(v12);
  TextWidth = TextField::getTextWidth(TextFieldByName);
  v10 = *a1;
  *(a1 + 384) = LODWORD(TextWidth);
  v11 = (*(v10 + 88))(a1);
  *(a1 + 380) = v11;
  *(a1 + 392) = v11;
}
// D6EA60: using guessed type void (__fastcall *off_D6EA60[2])(TopItem *__hidden this);

//----- (000000000063DE3C) ----------------------------------------------------
void __fastcall TopItem::setValueTxt(__int64 a1)
{
  __int64 TextFieldByName; // x0
  int v3; // [xsp+0h] [xbp-30h]
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 8) = 1;
  String::format(v4, "%i", v3);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "value_txt");
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v4, 0, 0);
  String::~String(v4);
}
// 63DE70: variable 'v3' is possibly undefined

//----- (0000000000763764) ----------------------------------------------------
void __fastcall TopItem::update(__int64 a1, char a2, long double a3)
{
  __int64 PlayerAvatar; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v10; // x8
  int v11; // w20
  __int64 v12; // x0
  __int64 *v13; // x0
  __int64 v14; // x8
  __int64 v15; // x22
  __int64 v16; // x20
  int Diamonds; // w0
  int v18; // w8
  unsigned int v19; // w9
  int v20; // w8
  int v21; // w22
  __int64 v22; // x0
  int TotalPendingDataGained; // w0
  int v24; // w20
  __int64 TextFieldByName; // x21
  int v26; // w23
  __int64 v27; // x0
  __int64 TopPopup; // x0
  __int64 v29; // x22
  float v30; // s0
  int v31; // w1
  __int64 v32; // x0
  __int64 v33; // x0
  int v34; // w23
  int v35; // w24
  __int64 v36; // x21
  __int64 v37; // x22
  float v38; // s0
  float v39; // s8
  __int64 v40; // x0
  int v41; // w27
  __int64 v42; // x24
  _BYTE *v43; // x25
  _BYTE *v44; // x26
  __int64 v45; // x7
  _BYTE *v46; // x4
  _BYTE *v47; // x5
  _BYTE *v48; // x6
  __int64 v49; // x0
  __int64 v50; // x1
  int v51; // w2
  int v52; // w3
  float v53; // s0
  __int64 v54; // x0
  float v55; // s8
  bool v56; // w27
  __int64 v57; // x23
  __int64 v58; // x0
  int v59; // [xsp+0h] [xbp-110h]
  int v60; // [xsp+4h] [xbp-10Ch]
  _BYTE *v61; // [xsp+8h] [xbp-108h]
  _QWORD v62[2]; // [xsp+10h] [xbp-100h] BYREF
  _BYTE v63[16]; // [xsp+20h] [xbp-F0h] BYREF
  _BYTE v64[16]; // [xsp+30h] [xbp-E0h] BYREF
  _BYTE v65[16]; // [xsp+40h] [xbp-D0h] BYREF
  _BYTE v66[16]; // [xsp+50h] [xbp-C0h] BYREF
  _BYTE v67[16]; // [xsp+60h] [xbp-B0h] BYREF
  _BYTE v68[16]; // [xsp+70h] [xbp-A0h] BYREF
  _QWORD v69[2]; // [xsp+80h] [xbp-90h] BYREF
  _QWORD v70[4]; // [xsp+90h] [xbp-80h] BYREF

  v70[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( *(a1 + 336) == 4 )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    v10 = *(a1 + 400);
    v11 = *(PlayerData + 280);
    *(a1 + 8) = 1;
    if ( v10 )
      *(v10 + 8) = 1;
    v12 = HomeMode::getInstance();
    v13 = LogicHomeMode::getHome(*(v12 + 48));
    if ( (LogicClientHome::isEventSlotLocked(v13, 7) & 1) != 0 )
    {
      v14 = *(a1 + 400);
      *(a1 + 8) = 0;
      if ( v14 )
        *(v14 + 8) = 0;
    }
  }
  else
  {
    v15 = *(a1 + 344);
    v16 = PlayerAvatar;
    if ( v15 == LogicDataTables::getDiamondData() )
      Diamonds = LogicClientAvatar::getDiamonds(v16);
    else
      Diamonds = LogicClientAvatar::getResourceCount(v16, *(a1 + 344));
    v11 = Diamonds;
  }
  v18 = *(a1 + 336);
  v19 = v18 - 2;
  v20 = v18 - 1;
  if ( v19 >= 3 )
    v21 = 21;
  else
    v21 = v20;
  v22 = GUI::getInstance();
  TotalPendingDataGained = GUI::getTotalPendingDataGained(v22, v21, 0);
  if ( TotalPendingDataGained >= 1 )
  {
    v24 = v11 - TotalPendingDataGained;
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "value_txt");
    String::getFormatted("%i", v69);
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v69, 0, 0);
    String::~String(v69);
    *(a1 + 360) = v24;
    *(a1 + 377) = 1;
    return;
  }
  v26 = *(a1 + 360);
  v27 = GUI::getInstance();
  TopPopup = GUI::getTopPopup(v27);
  if ( TopPopup )
  {
    v29 = TopPopup;
    if ( (*(*TopPopup + 376LL))(TopPopup) != 30 && (*(*v29 + 376LL))(v29) != 37 && ((*(*v29 + 504LL))(v29) & 1) == 0 )
    {
      *(a1 + 388) = 1036831949;
      return;
    }
  }
  else
  {
    v30 = *(a1 + 388);
    if ( v30 >= 0.0 )
    {
      *(a1 + 388) = v30 - *&a3;
      return;
    }
  }
  if ( *(a1 + 377) )
  {
    v31 = v11 - *(a1 + 396);
    *(a1 + 377) = 0;
    *(a1 + 360) = v31;
    *(a1 + 8) = 1;
    String::format(v70, "%i", v59);
    v32 = MovieClip::getTextFieldByName(*(a1 + 96), "value_txt");
    MovieClipHelper::setTextAndScaleIfNecessary(v32, v70, 0, 0);
    String::~String(v70);
  }
  else
  {
    v33 = *(a1 + 368);
    if ( v33 && (!*(a1 + 376) || (a2 & 1) != 0) )
    {
      if ( ((*(*v33 + 16LL))(v33, a3) & 1) != 0 )
      {
        v54 = *(a1 + 368);
        if ( v54 )
          (*(*v54 + 8LL))(v54);
        *(a1 + 368) = 0;
      }
    }
    else
    {
      v34 = v11 - v26;
      if ( v34 )
      {
        if ( v34 >= 0 )
          v35 = v34;
        else
          v35 = -v34;
        v36 = ___Znwm(0x18u);
        SequencedExecution::SequencedExecution(v36);
        v37 = MovieClip::getTextFieldByName(*(a1 + 96), "value_txt");
        v38 = v35 * 0.1;
        if ( v34 < 1 )
        {
          v55 = fminf(v38, 2.0);
          v42 = ___Znwm(0x70u);
          v60 = *(a1 + 360);
          v61 = v65;
          String::String(v65, "%i");
          v43 = v64;
          String::String(v64, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8025);
          v44 = v63;
          String::String(v63, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8025);
          v51 = v60;
          v46 = v65;
          v47 = v64;
          v48 = v63;
          v49 = v42;
          v50 = v37;
          v52 = v11;
          v53 = v55;
          v45 = 0;
        }
        else
        {
          v39 = fminf(v38, 1.0);
          v40 = ___Znwm(0x70u);
          v41 = *(a1 + 360);
          v42 = v40;
          v61 = v68;
          String::String(v68, "%i");
          v43 = v67;
          String::String(v67, "ui_firstcoin");
          v44 = v66;
          String::String(v66, "ui_coin_gain");
          v45 = *(a1 + 352);
          v46 = v68;
          v47 = v67;
          v48 = v66;
          v49 = v42;
          v50 = v37;
          v51 = v41;
          v52 = v11;
          v53 = v39;
        }
        TextTween::TextTween(v49, v50, v51, v52, v46, v47, v48, v45, v53);
        v56 = v34 > 0;
        SequencedExecution::add(v36, v42);
        String::~String(v44);
        String::~String(v43);
        String::~String(v61);
        v57 = ___Znwm(0x28u);
        String::format(v62, "%i", v59);
        *v57 = off_D5C5C0;
        String::String((v57 + 16));
        *(v57 + 32) = 0;
        *(v57 + 8) = v37;
        String::operator=(v57 + 16, v62);
        String::~String(v62);
        *(v57 + 32) = 1;
        SequencedExecution::add(v36, v57);
        v58 = *(a1 + 368);
        *(a1 + 376) = v56;
        if ( v58 )
          (*(*v58 + 8LL))(v58);
        *(a1 + 368) = v36;
        *(a1 + 360) = v11;
      }
    }
  }
}
// 763960: variable 'v59' is possibly undefined
// D5C5C0: using guessed type void (__fastcall *off_D5C5C0[2])(SetText *__hidden this);

//----- (00000000008D128C) ----------------------------------------------------
void __fastcall TopItem::~TopItem(_QWORD *a1)
{
  void *v1; // x20
  __int64 v3; // x0

  v1 = a1[44];
  *a1 = off_D6EA60;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = a1[46];
  a1[44] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 84) = 0;
  a1[46] = 0;
  a1[43] = 0;
  a1[44] = 0;
  *(a1 + 90) = 0;
  *(a1 + 188) = 257;
  *(a1 + 388) = 0;
  *(a1 + 396) = 0;
  *(a1 + 380) = 0;
  *(a1 + 101) = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D6EA60: using guessed type void (__fastcall *off_D6EA60[2])(TopItem *__hidden this);

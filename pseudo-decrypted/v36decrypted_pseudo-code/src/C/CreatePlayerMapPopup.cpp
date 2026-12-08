//
// Group: CreatePlayerMapPopup
// Total functions: 28
//

//----- (00000000001A7190) ----------------------------------------------------
void __fastcall CreatePlayerMapPopup::setGmvSelection(__int64 a1, int a2)
{
  __int64 v4; // x8
  _QWORD *v5; // x9
  __int64 v6; // x22
  __int64 v7; // x8
  int v8; // w9
  __int64 v9; // x20
  void **v10; // x21
  unsigned __int64 *AllAvailableEnvironmentsForGMVList; // x0
  __int64 v12; // x9
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x1
  __int64 v17; // x8
  __int64 v18; // x1
  __int64 v19; // x8
  _QWORD *v20; // x9
  __int64 LocationThemeForGMV; // x2
  __int64 v22; // x0

  if ( *(*(a1 + 368) + 12LL) )
  {
    v4 = *(a1 + 392);
    if ( (v4 & 0x80000000) != 0 )
      goto LABEL_6;
  }
  else
  {
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3791);
    v4 = *(a1 + 392);
    if ( (v4 & 0x80000000) != 0 )
      goto LABEL_6;
  }
  v5 = *(a1 + 384);
  if ( v5 )
  {
    v6 = *(*v5 + 8 * v4);
    goto LABEL_7;
  }
LABEL_6:
  v6 = 0;
LABEL_7:
  v7 = *(a1 + 368);
  v8 = (*(v7 + 12) & ((a2 % *(v7 + 12)) >> 31)) + a2 % *(v7 + 12);
  *(a1 + 376) = v8;
  if ( v8 < 0 )
  {
    v9 = 0;
    v10 = *(a1 + 384);
    if ( v10 )
      goto LABEL_9;
  }
  else
  {
    v9 = *(*v7 + 8LL * v8);
    v10 = *(a1 + 384);
    if ( v10 )
    {
LABEL_9:
      if ( *v10 )
        ___ZdaPv(*v10);
      ___ZdlPv(v10);
    }
  }
  *(a1 + 384) = 0;
  AllAvailableEnvironmentsForGMVList = LogicPlayerMapEnvironmentData::createAllAvailableEnvironmentsForGMVList(v9);
  *(a1 + 384) = AllAvailableEnvironmentsForGMVList;
  if ( !v6 )
    goto LABEL_21;
  v12 = *(AllAvailableEnvironmentsForGMVList + 3);
  if ( v12 < 1 )
    goto LABEL_21;
  v13 = 0;
  while ( *(*AllAvailableEnvironmentsForGMVList + 8 * v13) != v6 )
  {
    if ( v12 == ++v13 )
      goto LABEL_21;
  }
  if ( (v13 & 0x80000000) != 0 )
LABEL_21:
    LODWORD(v13) = 0;
  v14 = *(a1 + 376);
  v15 = *(a1 + 480);
  *(a1 + 392) = v13;
  if ( (v14 & 0x80000000) != 0 )
  {
    v16 = 0;
    *(v15 + 8) = 1;
  }
  else
  {
    *(v15 + 8) = 0;
    v16 = *(**(a1 + 368) + 8 * v14);
  }
  CreatePlayerMapPopup::setupModeBgImg(a1, v16);
  v17 = *(a1 + 376);
  if ( (v17 & 0x80000000) != 0 )
  {
    v18 = 0;
    v19 = *(a1 + 392);
    if ( (v19 & 0x80000000) != 0 )
      goto LABEL_32;
  }
  else
  {
    v18 = *(**(a1 + 368) + 8 * v17);
    v19 = *(a1 + 392);
    if ( (v19 & 0x80000000) != 0 )
    {
LABEL_32:
      LocationThemeForGMV = 0;
      goto LABEL_33;
    }
  }
  v20 = *(a1 + 384);
  if ( !v20 )
    goto LABEL_32;
  LocationThemeForGMV = 0;
  if ( v18 )
  {
    v22 = *(*v20 + 8 * v19);
    if ( v22 )
      LocationThemeForGMV = LogicPlayerMapEnvironmentData::getLocationThemeForGMV(v22, v18);
  }
LABEL_33:
  CreatePlayerMapPopup::setupMapImg(a1, LocationThemeForGMV);
}

//----- (00000000001ADD4C) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapPopup::isValidName(char *a1, __int64 a2)
{
  int v4; // w22
  char v5; // w0
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::trim(a1, v7);
  v4 = v7[0];
  String::~String(v7);
  if ( v4 )
    v5 = (*(*a2 + 24LL))(a2, a1);
  else
    v5 = 0;
  return v5 & 1;
}

//----- (00000000001C3698) ----------------------------------------------------
void __fastcall CreatePlayerMapPopup::customButtonTapped(
        __int64 a1,
        __int64 a2,
        int a3,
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
  __int64 v40; // x8
  __int64 v41; // x21
  __int64 v42; // x8
  _QWORD *v43; // x9
  __int64 v44; // x20
  __int64 Instance; // x19
  char *v46; // x0
  __int64 v47; // x8
  __int64 v48; // x9
  int v49; // w10
  int v50; // w10
  __int64 LocationThemeForGMV; // x1
  __int64 v52; // x8
  __int64 v53; // x0
  int v54; // w9
  int v55; // w10
  int v56; // w11
  int v57; // w1
  int v58; // w8
  __int64 v59; // x22
  int Variation; // w0
  __int64 v61; // x0
  __int64 v62; // x8
  __int64 v63; // x19
  __int64 InputText; // x0
  __int64 v65; // x2
  __int64 v66; // x3
  __int64 v67; // x4
  __int64 v68; // x5
  __int64 v69; // x6
  __int64 v70; // x7
  void *String; // x1
  int32x2_t v72; // d1

  switch ( a3 )
  {
    case 1:
      if ( *(a1 + 502) )
        return;
      v40 = *(a1 + 376);
      if ( (v40 & 0x80000000) != 0 )
      {
        v41 = 0;
        v42 = *(a1 + 392);
        if ( (v42 & 0x80000000) != 0 )
        {
LABEL_30:
          v44 = 0;
          if ( !v41 )
            goto LABEL_7;
          goto LABEL_31;
        }
      }
      else
      {
        v41 = *(**(a1 + 368) + 8 * v40);
        v42 = *(a1 + 392);
        if ( (v42 & 0x80000000) != 0 )
          goto LABEL_30;
      }
      v43 = *(a1 + 384);
      if ( !v43 )
        goto LABEL_30;
      v44 = *(*v43 + 8 * v42);
      if ( !v41 )
      {
LABEL_7:
        Instance = GUI::getInstance();
        v46 = "TID_PLAYER_MAP_CREATE_POPUP_SELECT_MODE_WARNING";
        goto LABEL_34;
      }
LABEL_31:
      if ( v44 )
      {
        *(a1 + 502) = 1;
        v59 = ___Znwm(0xA0u);
        CreatePlayerMapMessage::CreatePlayerMapMessage(v59);
        Variation = LogicGameModeVariationData::getVariation(v41);
        CreatePlayerMapMessage::setGameModeVariation(v59, Variation);
        v61 = ___Znwm(0x10u);
        v62 = *(a1 + 448);
        v63 = v61;
        InputText = InputField::getInputText(v62);
        String::String(v63, InputText);
        CreatePlayerMapMessage::setMapName(v59, v63);
        CreatePlayerMapMessage::setMapEnvironmentData(v59, v44);
        MessageManager::sendMessage(
          MessageManager::sm_pInstance,
          v59,
          v65,
          v66,
          v67,
          v68,
          v69,
          v70,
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
        return;
      }
      Instance = GUI::getInstance();
      v46 = "TID_PLAYER_MAP_CREATE_POPUP_SELECT_ENVIRONMENT_WARNING";
LABEL_34:
      String = StringTable::getString(v46);
      GUI::showCenteredFloaterText(Instance, String, -1, 0.0, v72);
      return;
    case 2:
      v47 = *(a1 + 376);
      if ( (v47 & 0x80000000) == 0 )
      {
        v48 = *(a1 + 384);
        if ( v48 )
        {
          v49 = *(v48 + 12);
          if ( v49 >= 1 )
          {
            v50 = (v49 & (((*(a1 + 392) + 1) % v49) >> 31)) + (*(a1 + 392) + 1) % v49;
            *(a1 + 392) = v50;
            if ( v50 < 0 )
              goto LABEL_21;
            goto LABEL_12;
          }
        }
      }
      return;
    case 3:
      v54 = *(a1 + 392);
      v47 = *(a1 + 376);
      v55 = v54 - 1;
      if ( v54 == -1 )
        v55 = -1;
      if ( (v47 & 0x80000000) == 0 )
      {
        v48 = *(a1 + 384);
        if ( v48 )
        {
          v56 = *(v48 + 12);
          if ( v56 >= 1 )
          {
            v50 = (v56 & ((v55 % v56) >> 31)) + v55 % v56;
            *(a1 + 392) = v50;
            if ( v50 >= 0 )
            {
LABEL_12:
              LocationThemeForGMV = 0;
              v52 = *(**(a1 + 368) + 8 * v47);
              if ( v52 )
              {
                v53 = *(*v48 + 8LL * v50);
                if ( v53 )
                  LocationThemeForGMV = LogicPlayerMapEnvironmentData::getLocationThemeForGMV(v53, v52);
              }
            }
            else
            {
LABEL_21:
              LocationThemeForGMV = 0;
            }
            CreatePlayerMapPopup::setupMapImg(a1, LocationThemeForGMV);
          }
        }
      }
      return;
    case 4:
      v57 = *(a1 + 376) + 1;
      goto LABEL_28;
    case 5:
      v58 = *(a1 + 376);
      if ( v58 == -1 )
        v57 = -1;
      else
        v57 = v58 - 1;
LABEL_28:
      CreatePlayerMapPopup::setGmvSelection(a1, v57);
      return;
    default:
      return;
  }
}
// 1C38BC: variable 'v65' is possibly undefined
// 1C38BC: variable 'v66' is possibly undefined
// 1C38BC: variable 'v67' is possibly undefined
// 1C38BC: variable 'v68' is possibly undefined
// 1C38BC: variable 'v69' is possibly undefined
// 1C38BC: variable 'v70' is possibly undefined
// 1C38F0: variable 'v72' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000252A34) ----------------------------------------------------
void __fastcall CreatePlayerMapPopup::setupModeBgImg(__int64 a1, __int64 a2)
{
  int Variation; // w20
  void *GameModeRoomIconName; // x0
  __int64 v5; // x23
  __int64 v6; // x21
  _BYTE *v7; // x22
  _QWORD *v8; // x22
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v11; // x23
  __int64 v12; // x21
  __int64 v13; // x21
  void *String; // x0
  int v15; // [xsp+0h] [xbp-80h]
  _QWORD v16[2]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v17[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v18[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v20; // [xsp+48h] [xbp-38h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    Variation = LogicGameModeVariationData::getVariation(a2);
    GameModeRoomIconName = LocationItem::getGameModeRoomIconName(Variation);
    v5 = *(a1 + 400);
    v6 = GameModeRoomIconName;
    if ( v5 )
    {
      v7 = v17;
      String::String(v17, "sc/ui.sc");
      DataIcon::setIconClip(v5, v17, v6);
    }
    else
    {
      v8 = ___Znwm(0x80u);
      DataIcon::DataIcon(v8, 0);
      *(a1 + 400) = v8;
      String::String(v19, "sc/ui.sc");
      DataIcon::setIconClip(v8, v19, v6);
      String::~String(v19);
      MovieClip = GUIContainer::getMovieClip(a1);
      MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "banner");
      v11 = *(a1 + 400);
      v12 = MovieClipByName;
      v7 = v18;
      String::String(v18, "event_mode");
      DataIcon::replaceTimelineChildWithIcon(v11, v12, v18, 1, 1);
    }
    String::~String(v7);
    v13 = *(a1 + 464);
    String::format(v16, "TID_GAME_MODE_%i", v15);
    String = StringTable::getString(v16);
    TextField::setText(v13, String);
    String::~String(v16);
    MovieClipHelper::scaleSingleLineText(*(a1 + 464), 0, 1, 1);
  }
  else
  {
    Debugger::error("NULL LogicGameModeVariationData in CreatePlayerMapPopup::setupModeBgImg");
  }
}
// 252B58: variable 'v15' is possibly undefined

//----- (000000000026BA0C) ----------------------------------------------------
void __fastcall CreatePlayerMapPopup::setupMapImg(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  void *BannerSWF; // x19
  void *BannerExportName; // x0
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x21
  _QWORD *v12; // x23
  void *v13; // x24
  void *v14; // x0
  __int64 v15; // x20
  _BYTE v16[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v17; // [xsp+18h] [xbp-48h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    v2 = *(a1 + 408);
    if ( v2 )
    {
      BannerSWF = LogicLocationThemeData::getBannerSWF(a2);
      BannerExportName = LogicLocationThemeData::getBannerExportName(a2);
      DataIcon::setIconClip(v2, BannerSWF, BannerExportName);
    }
    else
    {
      MovieClip = GUIContainer::getMovieClip(a1);
      MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "banner");
      v9 = MovieClip::getMovieClipByName(MovieClipByName, "map_container");
      v10 = MovieClip::getMovieClipByName(v9, "map");
      if ( v10 )
      {
        v11 = v10;
        v12 = ___Znwm(0x80u);
        DataIcon::DataIcon(v12, 0);
        *(a1 + 408) = v12;
        v13 = LogicLocationThemeData::getBannerSWF(a2);
        v14 = LogicLocationThemeData::getBannerExportName(a2);
        DataIcon::setIconClip(v12, v13, v14);
        v15 = *(a1 + 408);
        String::String(v16, "map");
        DataIcon::replaceInstanceWithIcon(v15, v9, v16, 3, 1);
        String::~String(v16);
        (*(**(a1 + 408) + 104LL))(*(a1 + 408), 0);
        *(v11 + 8) = 0;
      }
    }
  }
  else
  {
    Debugger::error("NULL LogicLocationThemeData in CreatePlayerMapPopup::setupMapImg");
  }
}

//----- (0000000000272DF0) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapPopup::isValidName(__int64 a1, char *a2)
{
  __int64 TextField; // x0
  __int64 Font; // x0
  __int64 v5; // x20
  int v6; // w22
  char v7; // w0
  _QWORD v9[3]; // [xsp+8h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextField = InputField::getTextField(*(a1 + 448));
  Font = TextField::getFont(TextField);
  if ( !Font )
  {
    Debugger::warning();
    goto LABEL_5;
  }
  v5 = Font;
  String::trim(a2, v9);
  v6 = v9[0];
  String::~String(v9);
  if ( !v6 )
  {
LABEL_5:
    v7 = 0;
    return v7 & 1;
  }
  v7 = (*(*v5 + 24LL))(v5, a2);
  return v7 & 1;
}

//----- (00000000002733EC) ----------------------------------------------------
void __fastcall CreatePlayerMapPopup::chosenGmvChanged(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x1

  v1 = *(a1 + 376);
  if ( (v1 & 0x80000000) != 0 )
  {
    v2 = 0;
    *(*(a1 + 480) + 8LL) = 1;
  }
  else
  {
    *(*(a1 + 480) + 8LL) = *(a1 + 392) < 0;
    v2 = *(**(a1 + 368) + 8 * v1);
  }
  CreatePlayerMapPopup::setupModeBgImg(a1, v2);
}

//----- (00000000002A0D64) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapPopup::getChosenGmvData(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 376);
  if ( (v1 & 0x80000000) != 0 )
    return 0;
  else
    return *(**(a1 + 368) + 8 * v1);
}

//----- (00000000002DF9E0) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapPopup::getChosenEnvironmentData(__int64 a1)
{
  __int64 v1; // x8
  _QWORD *v2; // x9

  v1 = *(a1 + 392);
  if ( (v1 & 0x80000000) != 0 )
    return 0;
  v2 = *(a1 + 384);
  if ( !v2 )
    return 0;
  else
    return *(*v2 + 8 * v1);
}

//----- (0000000000362BB0) ----------------------------------------------------
_DWORD *__fastcall CreatePlayerMapPopup::inputEnded(__int64 a1)
{
  _DWORD *result; // x0
  __int64 v3; // x0
  __int64 v4; // x19
  void *String; // x1

  result = InputField::getInputText(*(a1 + 448));
  if ( !*result )
  {
    v3 = *(a1 + 448);
    *(a1 + 500) = 1;
    GameInputField::setScaleTextIfNeeded(v3, 1);
    v4 = *(a1 + 448);
    String = StringTable::getString("TID_PLAYER_MAP_UNNAMED");
    return (*(*v4 + 16LL))(v4, String);
  }
  return result;
}

//----- (00000000003A6660) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapPopup::handleOkPressed(__int64 a1)
{
  *(a1 + 501) = 0;
  return CreatePlayerMapPopup::updateConfirmButton(a1);
}

//----- (00000000003F69A0) ----------------------------------------------------
void __fastcall CreatePlayerMapPopup::adjustGmvSelection(__int64 a1, int a2)
{
  int v4; // w8
  int v5; // w9

  if ( !a2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3791);
  v4 = *(a1 + 376);
  if ( a2 <= 0 )
    v5 = 0;
  else
    v5 = -1;
  if ( v4 == -1 )
    v4 = v5;
  CreatePlayerMapPopup::setGmvSelection(a1, v4 + a2);
}

//----- (00000000003FF01C) ----------------------------------------------------
// Alternative name is '_ZN20CreatePlayerMapPopupC1Ev'
void __fastcall CreatePlayerMapPopup::CreatePlayerMapPopup(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v4; // x22
  __int64 TextFieldByName; // x23
  void *String; // x0
  __int64 v7; // x22
  void *v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x22
  unsigned int v16; // w1
  __int64 *v17; // x21
  __int64 *v18; // x21
  __int64 v19; // x21
  void *v20; // x0
  _QWORD *v21; // x21
  __int64 v22; // x0
  __int64 ChildByName; // x22
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x0
  _BYTE v28[16]; // [xsp+8h] [xbp-178h] BYREF
  _BYTE v29[16]; // [xsp+18h] [xbp-168h] BYREF
  float v30[4]; // [xsp+28h] [xbp-158h] BYREF
  _BYTE v31[16]; // [xsp+38h] [xbp-148h] BYREF
  _BYTE v32[16]; // [xsp+48h] [xbp-138h] BYREF
  _BYTE v33[16]; // [xsp+58h] [xbp-128h] BYREF
  _BYTE v34[16]; // [xsp+68h] [xbp-118h] BYREF
  _BYTE v35[16]; // [xsp+78h] [xbp-108h] BYREF
  _BYTE v36[16]; // [xsp+88h] [xbp-F8h] BYREF
  _BYTE v37[16]; // [xsp+98h] [xbp-E8h] BYREF
  _BYTE v38[16]; // [xsp+A8h] [xbp-D8h] BYREF
  _BYTE v39[16]; // [xsp+B8h] [xbp-C8h] BYREF
  _BYTE v40[16]; // [xsp+C8h] [xbp-B8h] BYREF
  _BYTE v41[16]; // [xsp+D8h] [xbp-A8h] BYREF
  _BYTE v42[16]; // [xsp+E8h] [xbp-98h] BYREF
  _BYTE v43[16]; // [xsp+F8h] [xbp-88h] BYREF
  _BYTE v44[16]; // [xsp+108h] [xbp-78h] BYREF
  _BYTE v45[16]; // [xsp+118h] [xbp-68h] BYREF
  _BYTE v46[16]; // [xsp+128h] [xbp-58h] BYREF
  __int64 v47; // [xsp+138h] [xbp-48h]

  v47 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v46, "popup_playermap_create");
  String::String(v45, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3791);
  String::String(v44, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3791);
  String::String(v43, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3791);
  GenericPopup::GenericPopup(a1, v46, 0, 0, v45, v44, v43);
  String::~String(v43);
  String::~String(v44);
  String::~String(v45);
  String::~String(v46);
  *a1 = off_D5EE30;
  *(a1 + 96) = &off_D5F0A0;
  String::String((a1 + 504));
  *(a1 + 368) = 0;
  *(a1 + 384) = 0;
  *(a1 + 376) = -1;
  *(a1 + 392) = -1;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0u;
  *(a1 + 464) = 0u;
  *(a1 + 480) = 0u;
  *(a1 + 495) = 0;
  String::operator=(a1 + 504, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3791);
  *(a1 + 492) = 15;
  String::String(v42, "button_start");
  String::String(v41, "TID_PLAYER_MAP_CREATE_POPUP_BUTTON_CREATE");
  *(a1 + 416) = GenericPopup::addButton(a1, v42, 1, v41);
  String::~String(v41);
  String::~String(v42);
  String::String(v40, "environment_right_button");
  *(a1 + 424) = GenericPopup::addButton(a1, v40, 2);
  String::~String(v40);
  String::String(v39, "environment_left_button");
  *(a1 + 432) = GenericPopup::addButton(a1, v39, 3);
  String::~String(v39);
  String::String(v38, "gamemode_right_button");
  GenericPopup::addButton(a1, v38, 4);
  String::~String(v38);
  String::String(v37, "gamemode_left_button");
  GenericPopup::addButton(a1, v37, 5);
  String::~String(v37);
  String::String(v36, "button_close");
  String::String(v35, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3791);
  GenericPopup::addCloseButton(a1, v36, v35);
  String::~String(v35);
  String::~String(v36);
  String::String(v34, "TID_PLAYER_MAP_CREATE_POPUP_TITLE");
  GenericPopup::setTitleTid(a1, v34);
  String::~String(v34);
  String::String(v33, "map_name_txt");
  String::String(v32, "TID_PLAYER_MAP_CREATE_POPUP_MAP_NAME");
  GenericPopup::setTextTid(a1, v33, v32);
  String::~String(v32);
  String::~String(v33);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "banner");
  v4 = MovieClip::getMovieClipByName(MovieClipByName, "details_container");
  TextFieldByName = MovieClip::getTextFieldByName(v4, "gamemode_txt");
  *(a1 + 464) = TextFieldByName;
  String = StringTable::getString("TID_PLAYER_MAP_CREATE_POPUP_SELECT_MODE");
  TextField::setText(TextFieldByName, String);
  *(a1 + 472) = MovieClip::getTextFieldByName(v4, "location_txt");
  v7 = MovieClip::getTextFieldByName(v4, "select_environment_txt");
  *(a1 + 480) = v7;
  v8 = StringTable::getString("TID_PLAYER_MAP_CREATE_POPUP_SELECT_ENVIRONMENT");
  TextField::setText(v7, v8);
  v9 = GUIContainer::getMovieClip(a1);
  v10 = MovieClip::getTextFieldByName(v9, "error");
  *(a1 + 456) = v10;
  TextField::fetchFont(v10);
  v11 = *(a1 + 456);
  *(a1 + 496) = *(v11 + 64);
  String::String(v31, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3791);
  TextField::setText(v11, v31);
  String::~String(v31);
  v12 = GUIContainer::getMovieClip(a1);
  v13 = MovieClip::getTextFieldByName(v12, "name_txt");
  TextField::fetchFont(v13);
  Rect::Rect(v30);
  v14 = GUIContainer::getMovieClip(a1);
  DisplayObject::getBounds(v13, v14, v30, 0);
  *(a1 + 488) = Rect::getWidth(v30);
  *(v13 + 78) = 0;
  *(v13 + 74) = 1;
  v15 = ___Znwm(0xC8u);
  GameInputField::GameInputField(v15, v13, a1);
  v16 = *(a1 + 492);
  *(a1 + 448) = v15;
  TextInput::setMaxTextLength(v15, v16);
  v17 = *(a1 + 448);
  String::String(v29, "\t");
  InputField::addForbiddenCharacter(v17, v29);
  String::~String(v29);
  v18 = *(a1 + 448);
  String::String(v28, "\n");
  InputField::addForbiddenCharacter(v18, v28);
  String::~String(v28);
  InputField::addEmojiToForbiddenCharacters(*(a1 + 448));
  v19 = *(a1 + 448);
  *(a1 + 500) = 1;
  v20 = StringTable::getString("TID_PLAYER_MAP_UNNAMED");
  (*(*v19 + 16LL))(v19, v20);
  v21 = ___Znwm(0x10u);
  Rect::Rect(v21);
  v22 = GUIContainer::getMovieClip(a1);
  ChildByName = MovieClip::getChildByName(v22, "name_bg");
  v24 = GUIContainer::getMovieClip(a1);
  DisplayObject::getBounds(ChildByName, v24, v21, 0);
  v25 = ___Znwm(0x150u);
  GameButton::GameButton(v25);
  *(a1 + 440) = v25;
  Sprite::setHitArea(v25, v21);
  GUIContainer::addButtonManually(a1, *(a1 + 440));
  CustomButton::setButtonListener(*(a1 + 440), a1 + 96);
  v26 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v26, *(a1 + 440));
  Rect::~Rect(v30);
  *(a1 + 368) = LogicPlayerMapEnvironmentData::createAllAvailableGMVsList();
  v27 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v27, 1, 0, 1);
}
// D5EE30: using guessed type void (__fastcall *off_D5EE30[2])(CreatePlayerMapPopup *__hidden this);
// D5F0A0: using guessed type __int64 (__fastcall *off_D5F0A0)(GUIContainer *__hidden this);

//----- (000000000045FA5C) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapPopup::getChosenEnvironmentLocationThemeData(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x1
  __int64 v3; // x8
  _QWORD *v4; // x9
  __int64 v5; // x0

  v1 = *(a1 + 376);
  if ( (v1 & 0x80000000) != 0 )
  {
    v2 = 0;
    v3 = *(a1 + 392);
    if ( (v3 & 0x80000000) != 0 )
      return 0;
  }
  else
  {
    v2 = *(**(a1 + 368) + 8 * v1);
    v3 = *(a1 + 392);
    if ( (v3 & 0x80000000) != 0 )
      return 0;
  }
  v4 = *(a1 + 384);
  if ( v4 )
  {
    if ( v2 )
    {
      v5 = *(*v4 + 8 * v3);
      if ( v5 )
        return LogicPlayerMapEnvironmentData::getLocationThemeForGMV(v5, v2);
    }
  }
  return 0;
}

//----- (000000000047EFC4) ----------------------------------------------------
void __fastcall CreatePlayerMapPopup::setEnvironmentSelection(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  int v5; // w10
  int v6; // w10
  __int64 LocationThemeForGMV; // x1
  __int64 v8; // x8
  __int64 v9; // x0

  v2 = *(a1 + 376);
  if ( (v2 & 0x80000000) == 0 )
  {
    v3 = *(a1 + 384);
    if ( v3 )
    {
      v5 = *(v3 + 12);
      if ( v5 >= 1 )
      {
        v6 = (v5 & ((a2 % v5) >> 31)) + a2 % v5;
        *(a1 + 392) = v6;
        if ( v6 < 0 )
        {
          LocationThemeForGMV = 0;
        }
        else
        {
          LocationThemeForGMV = 0;
          v8 = *(**(a1 + 368) + 8 * v2);
          if ( v8 )
          {
            v9 = *(*v3 + 8LL * v6);
            if ( v9 )
              LocationThemeForGMV = LogicPlayerMapEnvironmentData::getLocationThemeForGMV(v9, v8);
          }
        }
        CreatePlayerMapPopup::setupMapImg(a1, LocationThemeForGMV);
      }
    }
  }
}

//----- (000000000053E008) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapPopup::update(__int64 a1, long double a2)
{
  __int64 v4; // x8
  _BOOL4 v5; // w20
  __int64 TextField; // x0
  long double TextWidth; // q0
  __int64 v8; // x0
  unsigned int v9; // w1
  __int64 InputText; // x0
  __int64 result; // x0
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x0

  PopupBase::update(a1, *&a2);
  if ( *(a1 + 501) )
  {
    *(a1 + 501) = 0;
    CreatePlayerMapPopup::updateConfirmButton(a1);
  }
  (*(**(a1 + 448) + 88LL))(*(a1 + 448), a2);
  v5 = (*(a1 + 376) & 0x80000000) == 0 && (v4 = *(a1 + 384)) != 0 && *(v4 + 12) > 1;
  CustomButton::setEnabled(*(a1 + 424), v5);
  (*(**(a1 + 424) + 192LL))(*(a1 + 424), !v5);
  CustomButton::setEnabled(*(a1 + 432), v5);
  (*(**(a1 + 432) + 192LL))(*(a1 + 432), !v5);
  TextField = InputField::getTextField(*(a1 + 448));
  TextWidth = TextField::getTextWidth(TextField);
  if ( *&TextWidth >= *(a1 + 488) )
  {
    v9 = *InputField::getInputText(*(a1 + 448));
    v8 = *(a1 + 448);
  }
  else
  {
    v8 = *(a1 + 448);
    v9 = *(a1 + 492);
  }
  TextInput::setMaxTextLength(v8, v9);
  CreatePlayerMapPopup::updateConfirmButton(a1);
  InputText = InputField::getInputText(*(a1 + 448));
  result = String::equals(a1 + 504, InputText);
  if ( (result & 1) == 0 )
  {
    v12 = *(a1 + 472);
    v13 = InputField::getInputText(*(a1 + 448));
    TextField::setText(v12, v13);
    MovieClipHelper::scaleSingleLineText(*(a1 + 472), 0, 1, 1);
    v14 = InputField::getInputText(*(a1 + 448));
    return String::operator=(a1 + 504, v14);
  }
  return result;
}

//----- (000000000055020C) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapPopup::updateConfirmButton(__int64 a1)
{
  char *InputText; // x20
  __int64 TextField; // x0
  __int64 Font; // x0
  __int64 v5; // x21
  int v6; // w23
  char v7; // w20
  _QWORD v9[3]; // [xsp+8h] [xbp-48h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  InputText = InputField::getInputText(*(a1 + 448));
  TextField = InputField::getTextField(*(a1 + 448));
  Font = TextField::getFont(TextField);
  if ( !Font )
  {
    Debugger::warning();
LABEL_6:
    v7 = 0;
    if ( !*(a1 + 500) )
      goto LABEL_7;
LABEL_8:
    v7 = 0;
    goto LABEL_9;
  }
  v5 = Font;
  String::trim(InputText, v9);
  v6 = v9[0];
  String::~String(v9);
  if ( !v6 )
    goto LABEL_6;
  v7 = (*(*v5 + 24LL))(v5, InputText);
  if ( *(a1 + 500) )
    goto LABEL_8;
LABEL_7:
  if ( *(a1 + 502) )
    goto LABEL_8;
LABEL_9:
  CustomButton::setEnabled(*(a1 + 416), v7 & 1);
  return (*(**(a1 + 416) + 192LL))(*(a1 + 416), (v7 & 1) == 0);
}

//----- (000000000058EAB8) ----------------------------------------------------
void __fastcall CreatePlayerMapPopup::adjustEnvironmentSelection(__int64 a1, int a2)
{
  __int64 v4; // x8
  int v5; // w10
  __int64 v6; // x9
  int v7; // w11
  int v8; // w10
  __int64 LocationThemeForGMV; // x1
  __int64 v10; // x8
  __int64 v11; // x0

  if ( !a2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3791);
  v4 = *(a1 + 376);
  if ( a2 <= 0 )
    v5 = 0;
  else
    v5 = -1;
  if ( *(a1 + 392) != -1 )
    v5 = *(a1 + 392);
  if ( (v4 & 0x80000000) == 0 )
  {
    v6 = *(a1 + 384);
    if ( v6 )
    {
      v7 = *(v6 + 12);
      if ( v7 >= 1 )
      {
        v8 = (v7 & (((v5 + a2) % v7) >> 31)) + (v5 + a2) % v7;
        *(a1 + 392) = v8;
        if ( v8 < 0 )
        {
          LocationThemeForGMV = 0;
        }
        else
        {
          LocationThemeForGMV = 0;
          v10 = *(**(a1 + 368) + 8 * v4);
          if ( v10 )
          {
            v11 = *(*v6 + 8LL * v8);
            if ( v11 )
              LocationThemeForGMV = LogicPlayerMapEnvironmentData::getLocationThemeForGMV(v11, v10);
          }
        }
        CreatePlayerMapPopup::setupMapImg(a1, LocationThemeForGMV);
      }
    }
  }
}

//----- (00000000005E8A18) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapPopup::inputFieldOkPressed(__int64 result)
{
  *(result + 501) = 1;
  return result;
}

//----- (0000000000672564) ----------------------------------------------------
void __fastcall CreatePlayerMapPopup::checkMaxInputPixelWidth(__int64 a1)
{
  __int64 TextField; // x0
  long double TextWidth; // q0
  __int64 v4; // x0
  unsigned int v5; // w1

  TextField = InputField::getTextField(*(a1 + 448));
  TextWidth = TextField::getTextWidth(TextField);
  if ( *&TextWidth >= *(a1 + 488) )
  {
    v5 = *InputField::getInputText(*(a1 + 448));
    v4 = *(a1 + 448);
  }
  else
  {
    v4 = *(a1 + 448);
    v5 = *(a1 + 492);
  }
  TextInput::setMaxTextLength(v4, v5);
}

//----- (00000000007483D8) ----------------------------------------------------
void __fastcall CreatePlayerMapPopup::~CreatePlayerMapPopup(void *a1)
{
  CreatePlayerMapPopup::~CreatePlayerMapPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000007D7C9C) ----------------------------------------------------
bool __fastcall CreatePlayerMapPopup::canChangeEnvironmentSelection(__int64 a1)
{
  __int64 v1; // x8

  if ( (*(a1 + 376) & 0x80000000) != 0 )
    return 0;
  v1 = *(a1 + 384);
  return v1 && *(v1 + 12) > 1;
}

//----- (000000000085B544) ----------------------------------------------------
void __fastcall CreatePlayerMapPopup::handleCreateResponse(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  unsigned int v5; // w8
  char *v6; // x0
  void *String; // x0

  if ( CreatePlayerMapResponseMessage::getErrorCode(a2) )
  {
    v4 = *(a1 + 456);
    v5 = CreatePlayerMapResponseMessage::getErrorCode(a2) - 1;
    if ( v5 > 9 )
      v6 = "TID_CREATE_MAP_ERROR_UNKNOWN";
    else
      v6 = switch_table__ZN20CreatePlayerMapPopup20getMapCreateErrorTIDEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3824[v5];
    String = StringTable::getString(v6);
    TextField::setText(v4, String);
    *(a1 + 502) = 0;
  }
  else
  {
    (*(*a1 + 392LL))(a1);
  }
}
// D325A8: using guessed type char *switch_table__ZN20CreatePlayerMapPopup20getMapCreateErrorTIDEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3824[10];

//----- (00000000008A417C) ----------------------------------------------------
const char *__fastcall CreatePlayerMapPopup::getMapCreateErrorTID(int a1)
{
  if ( (a1 - 1) > 9 )
    return "TID_CREATE_MAP_ERROR_UNKNOWN";
  else
    return switch_table__ZN20CreatePlayerMapPopup20getMapCreateErrorTIDEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3824[a1 - 1];
}
// D325A8: using guessed type char *switch_table__ZN20CreatePlayerMapPopup20getMapCreateErrorTIDEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3824[10];

//----- (000000000093EB54) ----------------------------------------------------
void __fastcall CreatePlayerMapPopup::chosenEnvChanged(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x1
  __int64 v4; // x8
  _QWORD *v5; // x9
  __int64 LocationThemeForGMV; // x2
  __int64 v7; // x0

  v1 = *(a1 + 376);
  if ( (v1 & 0x80000000) != 0 )
  {
    v3 = 0;
    v4 = *(a1 + 392);
    if ( (v4 & 0x80000000) != 0 )
      goto LABEL_8;
  }
  else
  {
    v3 = *(**(a1 + 368) + 8 * v1);
    v4 = *(a1 + 392);
    if ( (v4 & 0x80000000) != 0 )
    {
LABEL_8:
      LocationThemeForGMV = 0;
      goto LABEL_9;
    }
  }
  v5 = *(a1 + 384);
  if ( !v5 )
    goto LABEL_8;
  LocationThemeForGMV = 0;
  if ( v3 )
  {
    v7 = *(*v5 + 8 * v4);
    if ( v7 )
      LocationThemeForGMV = LogicPlayerMapEnvironmentData::getLocationThemeForGMV(v7, v3);
  }
LABEL_9:
  CreatePlayerMapPopup::setupMapImg(a1, LocationThemeForGMV);
}

//----- (0000000000947D08) ----------------------------------------------------
// Alternative name is '_ZN20CreatePlayerMapPopupD1Ev'
double __fastcall CreatePlayerMapPopup::~CreatePlayerMapPopup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  void **v6; // x20
  void **v7; // x20
  __int64 v8; // x0

  v2 = *(a1 + 440);
  *a1 = off_D5EE30;
  *(a1 + 96) = &off_D5F0A0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 448);
  *(a1 + 440) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 400);
  *(a1 + 448) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 408);
  *(a1 + 400) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 368);
  *(a1 + 408) = 0;
  if ( v6 )
  {
    if ( *v6 )
      ___ZdaPv(*v6);
    ___ZdlPv(v6);
  }
  v7 = *(a1 + 384);
  *(a1 + 368) = 0;
  if ( v7 )
  {
    if ( *v7 )
      ___ZdaPv(*v7);
    ___ZdlPv(v7);
  }
  *(a1 + 368) = 0;
  *(a1 + 384) = 0;
  *(a1 + 376) = -1;
  *(a1 + 392) = -1;
  *(a1 + 495) = 0;
  *(a1 + 464) = 0u;
  *(a1 + 480) = 0u;
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  v8 = String::operator=(a1 + 504, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3791);
  String::~String(v8);
  return GenericPopup::~GenericPopup(a1);
}
// D5EE30: using guessed type void (__fastcall *off_D5EE30[2])(CreatePlayerMapPopup *__hidden this);
// D5F0A0: using guessed type __int64 (__fastcall *off_D5F0A0)(GUIContainer *__hidden this);

//----- (00000000009C7D84) ----------------------------------------------------
__int64 CreatePlayerMapPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (0000000000A5BCFC) ----------------------------------------------------
__int64 CreatePlayerMapPopup::getPopupType()
{
  return 105;
}

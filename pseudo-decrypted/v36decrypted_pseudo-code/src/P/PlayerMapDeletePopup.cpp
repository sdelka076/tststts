//
// Group: PlayerMapDeletePopup
// Total functions: 11
//

//----- (000000000026004C) ----------------------------------------------------
__int64 PlayerMapDeletePopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (000000000035531C) ----------------------------------------------------
void __fastcall PlayerMapDeletePopup::~PlayerMapDeletePopup(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[44];
  *a1 = off_D48E50;
  a1[12] = &off_D490B8;
  if ( v2 )
    ___ZdlPv(v2);
  a1[42] = 0;
  a1[43] = 0;
  a1[44] = 0;
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D48E50: using guessed type void (__fastcall *off_D48E50[2])(PlayerMapDeletePopup *__hidden this);
// D490B8: using guessed type __int64 (__fastcall *off_D490B8)(GUIContainer *__hidden this);

//----- (000000000043C794) ----------------------------------------------------
__int64 PlayerMapDeletePopup::getPopupType()
{
  return 104;
}

//----- (00000000004657CC) ----------------------------------------------------
__int64 PlayerMapDeletePopup::showTopHUDRightUnderModal()
{
  return 1;
}

//----- (00000000005E418C) ----------------------------------------------------
// Alternative name is '_ZN20PlayerMapDeletePopupD1Ev'
double __fastcall PlayerMapDeletePopup::~PlayerMapDeletePopup(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[44];
  *a1 = off_D48E50;
  a1[12] = &off_D490B8;
  if ( v2 )
    ___ZdlPv(v2);
  a1[42] = 0;
  a1[43] = 0;
  a1[44] = 0;
  return PopupBase::~PopupBase(a1);
}
// D48E50: using guessed type void (__fastcall *off_D48E50[2])(PlayerMapDeletePopup *__hidden this);
// D490B8: using guessed type __int64 (__fastcall *off_D490B8)(GUIContainer *__hidden this);

//----- (00000000006BE688) ----------------------------------------------------
// Alternative name is '_ZN20PlayerMapDeletePopupC1ERK9LogicLongRK6String'
void __fastcall PlayerMapDeletePopup::PlayerMapDeletePopup(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x21
  void *String; // x0
  void *v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x21
  void *v16; // x0
  __int64 v17; // x21
  void *v18; // x0
  _BYTE v19[16]; // [xsp+8h] [xbp-B8h] BYREF
  int v20[4]; // [xsp+18h] [xbp-A8h] BYREF
  int v21[4]; // [xsp+28h] [xbp-98h] BYREF
  _DWORD v22[4]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v23[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v24[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v25[16]; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v26[16]; // [xsp+78h] [xbp-48h] BYREF
  __int64 v27; // [xsp+88h] [xbp-38h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v26, "sc/ui.sc");
  String::String(v25, "popup_generic");
  String::String(v24, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4531);
  String::String(v23, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4531);
  String::String(v22, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4531);
  PopupBase::PopupBase(a1, v26, v25, 0, 0, v24, v23, v22);
  String::~String(v22);
  String::~String(v23);
  String::~String(v24);
  String::~String(v25);
  String::~String(v26);
  *a1 = off_D48E50;
  a1[43] = 0;
  a1[44] = 0;
  a1[12] = &off_D490B8;
  a1[42] = 0;
  a1[44] = LogicLong::clone(a2);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "title_txt");
  String = StringTable::getString("TID_MAP_EDITOR_MAP_DELETE_TITLE");
  TextField::setText(TextFieldByName, String);
  v9 = StringTable::getString("TID_MAP_EDITOR_MAP_DELETE_TEXT");
  String::String(v21, v9);
  String::String(v19, "<NAME>");
  String::replace(v21, v19, a3, v20);
  String::operator=(v21, v20);
  String::~String(v20);
  String::~String(v19);
  v10 = GUIContainer::getMovieClip(a1);
  v11 = MovieClip::getTextFieldByName(v10, "txt");
  TextField::setText(v11, v21);
  v12 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v12, "button_close") + 8) = 0;
  v13 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v13, "button_negative") + 8) = 0;
  v14 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v14, "button_ok") + 8) = 0;
  v15 = DropGUIContainer::addGameButton(a1, "button_yes", 1);
  a1[42] = v15;
  v16 = StringTable::getString("TID_BUTTON_OK");
  GameButton::setText(v15, "txt", v16);
  v17 = DropGUIContainer::addGameButton(a1, "button_no", 1);
  a1[43] = v17;
  v18 = StringTable::getString("TID_BUTTON_CANCEL");
  GameButton::setText(v17, "txt", v18);
  MovieClip::playOnce(a1[14]);
  String::~String(v21);
}
// D48E50: using guessed type void (__fastcall *off_D48E50[2])(PlayerMapDeletePopup *__hidden this);
// D490B8: using guessed type __int64 (__fastcall *off_D490B8)(GUIContainer *__hidden this);

//----- (00000000007B5398) ----------------------------------------------------
__int64 __fastcall PlayerMapDeletePopup::handleDeletePlayerMapResponseMessage(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  bool v3; // cc
  __int64 Instance; // x20
  char *v5; // x0
  void *String; // x0

  if ( a2 )
  {
    v2 = result;
    v3 = DeletePlayerMapResponseMessage::getErrorCode(a2) < 1;
    Instance = GUI::getInstance();
    if ( v3 )
      v5 = "TID_MAP_EDITOR_MAP_DELETE_OK";
    else
      v5 = "TID_MAP_EDITOR_MAP_DELETE_ERROR";
    String = StringTable::getString(v5);
    GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
    return (*(*v2 + 392LL))(v2);
  }
  return result;
}

//----- (000000000089F818) ----------------------------------------------------
__int64 __fastcall PlayerMapDeletePopup::buttonClicked(
        __int64 a1,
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
  _QWORD *v41; // x20
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7

  if ( *(a1 + 336) != a2 )
    return (*(*a1 + 392LL))(a1);
  v41 = ___Znwm(0x90u);
  DeletePlayerMapMessage::DeletePlayerMapMessage(v41);
  DeletePlayerMapMessage::setMapId(v41, *(a1 + 352));
  return MessageManager::sendMessage(
           MessageManager::sm_pInstance,
           v41,
           v42,
           v43,
           v44,
           v45,
           v46,
           v47,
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
// 89F87C: variable 'v42' is possibly undefined
// 89F87C: variable 'v43' is possibly undefined
// 89F87C: variable 'v44' is possibly undefined
// 89F87C: variable 'v45' is possibly undefined
// 89F87C: variable 'v46' is possibly undefined
// 89F87C: variable 'v47' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000009FEAD8) ----------------------------------------------------
__int64 PlayerMapDeletePopup::showOnlinePlayers()
{
  return 0;
}

//----- (0000000000A26458) ----------------------------------------------------
__int64 PlayerMapDeletePopup::isFadeInEnabled()
{
  return 0;
}

//----- (0000000000A2E824) ----------------------------------------------------
__int64 PlayerMapDeletePopup::isFadeOutEnabled()
{
  return 0;
}

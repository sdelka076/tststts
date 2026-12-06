//
// Group: AllianceStream
// Total functions: 19
//

//----- (00000000001A27BC) ----------------------------------------------------
void *AllianceStream::getAnalyticsName()
{
  return &s_name;
}

//----- (0000000000287DA0) ----------------------------------------------------
__int64 AllianceStream::destroyInstance()
{
  __int64 result; // x0

  result = AllianceStream::sm_pInstance;
  if ( AllianceStream::sm_pInstance
    || (Debugger::error(&str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2688), (result = AllianceStream::sm_pInstance) != 0) )
  {
    result = (*(*result + 8LL))(result);
  }
  AllianceStream::sm_pInstance = 0;
  return result;
}
// 11F81E8: using guessed type __int64 AllianceStream::sm_pInstance;

//----- (00000000003B72A0) ----------------------------------------------------
// Alternative name is '_ZN14AllianceStreamC1Ev'
long double __fastcall AllianceStream::AllianceStream(__int64 a1)
{
  long double result; // q0

  ChatStreamBase::ChatStreamBase(a1);
  *(a1 + 132) = 0xFFFFFFFF00000000LL;
  *a1 = off_D41BE0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 104) = 0;
  *(a1 + 128) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 16) = &off_D41C20;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *&result = 0u;
  return result;
}
// D41BE0: using guessed type void (__fastcall *off_D41BE0[2])(AllianceStream *__hidden this);
// D41C20: using guessed type __int64 (__fastcall *off_D41C20)(AllianceStream *__hidden this);

//----- (000000000043BCD0) ----------------------------------------------------
void __fastcall AllianceStream::buttonClicked(
        AllianceStream *a1,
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
  __int64 v41; // x20
  __int64 v42; // x20
  _BYTE *v43; // x0
  __int64 v44; // x1
  __int64 v45; // x19
  __int64 MyAllianceRole; // x0
  int SharePlatform; // w0
  __int64 v48; // x2
  __int64 v49; // x3
  __int64 v50; // x4
  __int64 v51; // x5
  __int64 v52; // x6
  __int64 v53; // x7
  __int64 v54; // x19
  int v55; // w20
  int v56; // w1
  __int64 v57; // x0
  __int64 v58; // x19
  __int64 v59; // x19
  void *v60; // x1
  int32x2_t v61; // d1
  __int64 Instance; // x19
  void *String; // x1

  ChatStreamBase::closeChatContextMenu(a1);
  if ( *(a1 + 7) == a2 )
  {
    if ( (HomeScreen::isPlayerAgeGated() & 1) == 0 )
      goto LABEL_13;
    v41 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v41 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v41);
      AllianceManager::sm_pInstance = v41;
    }
    if ( !AllianceManager::getMyAllianceData(v41) )
      goto LABEL_13;
    v42 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v42 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v42);
      AllianceManager::sm_pInstance = v42;
    }
    if ( !*(AllianceManager::getMyAllianceData(v42) + 64) )
    {
      Instance = GUI::getInstance();
      String = StringTable::getString("TID_ALLIANCE_CHAT_DISABLED_FOR_YP_IN_NON_FF");
      GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
    }
    else
    {
LABEL_13:
      v43 = *(a1 + 12);
      if ( v43[20] )
      {
        AllianceStream::sendChatMessage(a1);
        v43 = *(a1 + 12);
        v44 = 0;
      }
      else
      {
        v44 = 1;
        *(*(a1 + 18) + 116LL) = 1;
      }
      (*(*v43 + 56LL))(v43, v44);
    }
  }
  else if ( *(a1 + 10) == a2 )
  {
    v45 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v45 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v45);
      AllianceManager::sm_pInstance = v45;
    }
    MyAllianceRole = AllianceManager::getMyAllianceRole(v45);
    if ( MyAllianceRole && *(MyAllianceRole + 91) )
    {
      SharePlatform = TencentManager::getSharePlatform(0);
      v54 = AllianceManager::sm_pInstance;
      v55 = SharePlatform;
      if ( !AllianceManager::sm_pInstance )
      {
        v54 = ___Znwm(0xB0u);
        AllianceManager::AllianceManager(v54);
        AllianceManager::sm_pInstance = v54;
      }
      if ( v55 )
      {
        v56 = 1;
        v57 = v54;
      }
      else
      {
        v57 = v54;
        v56 = 0;
      }
      AllianceManager::triggerExternalInviteRequest(
        v57,
        v56,
        v48,
        v49,
        v50,
        v51,
        v52,
        v53,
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
    else
    {
      v59 = GUI::getInstance();
      v60 = StringTable::getString("TID_ALLIANCE_INVITE_FAILED_NO_RIGHTS");
      GUI::showCenteredFloaterText(v59, v60, -1, 0.0, v61);
    }
  }
  else if ( *(a1 + 8) == a2 )
  {
    v58 = ___Znwm(0x110u);
    AllianceSearch::AllianceSearch(v58);
    AllianceManager::showPopup(v58);
  }
  else if ( *(a1 + 11) == a2 )
  {
    StreamItemList::scrollToNew(*(a1 + 18));
  }
}
// 43BE6C: variable 'v61' is possibly undefined
// 43BEF4: variable 'v48' is possibly undefined
// 43BEF4: variable 'v49' is possibly undefined
// 43BEF4: variable 'v50' is possibly undefined
// 43BEF4: variable 'v51' is possibly undefined
// 43BEF4: variable 'v52' is possibly undefined
// 43BEF4: variable 'v53' is possibly undefined
// 273170: using guessed type _QWORD AllianceStream::sendChatMessage(AllianceStream *__hidden this);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (00000000005048D4) ----------------------------------------------------
__int64 __fastcall AllianceStream::isPanning(__int64 a1)
{
  return StreamItemList::isPanning(*(a1 + 144));
}

//----- (0000000000510678) ----------------------------------------------------
bool __fastcall AllianceStream::actionAvailable(__int64 a1, unsigned int a2)
{
  _BOOL8 result; // x0

  if ( a2 > 8 )
    return 0;
  result = 1;
  if ( ((1 << a2) & 0x19E) != 0 || ((1 << a2) & 0x21) != 0 )
    return HomeMode::getInstance() != 0;
  return result;
}

//----- (000000000055F1D4) ----------------------------------------------------
void __fastcall AllianceStream::initialize(__int64 a1, float a2)
{
  __int64 v3; // x0
  __int64 v5; // x20
  __int64 MovieClip; // x22
  _QWORD *v7; // x22
  __int64 v8; // x21
  float v9; // s0
  float v10; // s0
  float v11; // s10
  float v12; // s9
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 ChildByName; // x0
  __int64 v16; // x21
  float v17; // s0
  __int64 v18; // x0
  __int64 TextFieldByName; // x0
  __int64 v20; // x22
  __int64 v21; // x21
  __int64 Globals; // x0
  unsigned int v23; // w1
  __int64 v24; // x21
  __int64 v25; // x0
  char *v26; // x8
  char *v27; // x9
  __int64 v28; // x20
  __int64 i; // x21
  _QWORD v30[2]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v31[16]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v32[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v33[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v34[16]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v35[16]; // [xsp+58h] [xbp-58h] BYREF
  __int64 v36; // [xsp+68h] [xbp-48h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 24);
  if ( !v3 )
  {
    *(a1 + 129) = 1;
    v5 = ___Znwm(0xB8u);
    String::String(v35, "sc/ui.sc");
    String::String(v34, "chat");
    DropGUIContainer::DropGUIContainer(v5, v35, v34);
    *(a1 + 24) = v5;
    String::~String(v34);
    String::~String(v35);
    MovieClip = GUIContainer::getMovieClip(*(a1 + 24));
    String::String(v33, "goto_new");
    *(a1 + 88) = GameButton::createButton(MovieClip, v33, a1 + 16);
    String::~String(v33);
    *(*(a1 + 88) + 8LL) = 0;
    v7 = ___Znwm(0xB8u);
    String::String(v32, "sc/ui.sc");
    String::String(v31, "chat_footer");
    DropGUIContainer::DropGUIContainer(v7, v32, v31);
    *v7 = off_D78F50;
    v7[12] = &off_D790D8;
    *(a1 + 32) = v7;
    String::~String(v31);
    String::~String(v32);
    v8 = *(a1 + 32);
    v9 = (*(**(a1 + 24) + 96LL))(*(a1 + 24));
    DisplayObject::setY(v8, v9);
    DisplayObject::setX(*(a1 + 32), 0.0);
    Sprite::addChild(*(a1 + 24), *(a1 + 32));
    Rect::Rect(v30);
    DisplayObject::getBounds(*(a1 + 32), *(a1 + 24), v30, 0);
    v10 = DisplayObject::getY(*(a1 + 32));
    v11 = *(v30 + 1);
    v12 = v10;
    v13 = DropGUIContainer::addGameButton(*(a1 + 32), "chat_button", 1);
    *(a1 + 56) = v13;
    CustomButton::setButtonListener(v13, a1 + 16);
    v14 = DropGUIContainer::addGameButton(*(a1 + 32), "new_messages_container", 1);
    ChildByName = MovieClip::getChildByName(*(v14 + 96), "background");
    if ( ChildByName )
    {
      v16 = ChildByName;
      v17 = (*(*ChildByName + 64LL))(ChildByName);
      (*(*v16 + 48LL))(v16, v17 * a2);
    }
    v18 = GUIContainer::getMovieClip(*(a1 + 32));
    TextFieldByName = MovieClip::getTextFieldByName(v18, "input_txt");
    if ( TextFieldByName )
    {
      v20 = TextFieldByName;
      *(TextFieldByName + 8) = 0;
      v21 = ___Znwm(0xC8u);
      GameInputField::GameInputField(v21, v20, *(a1 + 32));
      *v21 = off_D7BCC8;
      *(v21 + 21) = 1;
      *(v21 + 24) = 0;
      Globals = LogicDataTables::getGlobals();
      if ( Globals )
        v23 = *(Globals + 104);
      else
        v23 = 128;
      TextInput::setMaxTextLength(v21, v23);
      *(a1 + 96) = v21;
    }
    v24 = ___Znwm(0xB0u);
    v25 = GUIContainer::getMovieClip(*(a1 + 24));
    StreamItemList::StreamItemList(v24, 1, a1, v25, v14, 1, 1, v12 - v11);
    *(a1 + 144) = v24;
    Rect::~Rect(v30);
    v26 = *(a1 + 104);
    v27 = *(a1 + 112);
    if ( ((v27 - v26) >> 3) >= 1 )
    {
      v28 = ((v27 - v26) >> 3);
      StreamItemList::processEntryToScreen(*(a1 + 144), *v26);
      if ( v28 != 1 )
      {
        for ( i = 1; i != v28; ++i )
          StreamItemList::processEntryToScreen(*(a1 + 144), *(*(a1 + 104) + 8 * i));
      }
      v26 = *(a1 + 104);
      v27 = *(a1 + 112);
    }
    if ( v27 != v26 )
      *(a1 + 112) = v26;
    v3 = *(a1 + 24);
    *(a1 + 129) = 0;
  }
  MovieClipHelper::autoAdjustChildTexts(v3, 1, 0, 1);
}
// D78F50: using guessed type void (__fastcall *off_D78F50[2])(DropGUIContainer *__hidden this);
// D790D8: using guessed type __int64 (__fastcall *off_D790D8)(GUIContainer *__hidden this);
// D7BCC8: using guessed type void (__fastcall *off_D7BCC8[2])(ChatInput *__hidden this);

//----- (000000000059709C) ----------------------------------------------------
void __fastcall AllianceStream::closeInput(__int64 a1)
{
  _BYTE *v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 96);
  if ( v2[20] )
    (*(*v2 + 56LL))(v2, 0);
  v3 = *(a1 + 144);
  if ( v3 )
    StreamItemList::closeStreamPopovers(v3);
}

//----- (00000000005F5928) ----------------------------------------------------
__int64 AllianceStream::getInstance()
{
  return AllianceStream::sm_pInstance;
}
// 11F81E8: using guessed type __int64 AllianceStream::sm_pInstance;

//----- (0000000000674724) ----------------------------------------------------
__int64 __fastcall AllianceStream::getRootNodeInternal(__int64 a1)
{
  return *(a1 + 24);
}

//----- (00000000006C3AD4) ----------------------------------------------------
long double AllianceStream::createInstance()
{
  __int64 v0; // x19
  long double result; // q0

  if ( AllianceStream::sm_pInstance )
    Debugger::error(&str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2688);
  v0 = ___Znwm(0xA0u);
  ChatStreamBase::ChatStreamBase(v0);
  *(v0 + 132) = 0xFFFFFFFF00000000LL;
  *v0 = off_D41BE0;
  *(v0 + 112) = 0;
  *(v0 + 120) = 0;
  *(v0 + 104) = 0;
  *(v0 + 128) = 0;
  *(v0 + 144) = 0;
  *(v0 + 152) = 0;
  *(v0 + 24) = 0u;
  *(v0 + 40) = 0u;
  *(v0 + 56) = 0u;
  *(v0 + 72) = 0u;
  *(v0 + 88) = 0u;
  *(v0 + 16) = &off_D41C20;
  AllianceStream::sm_pInstance = v0;
  *&result = 0u;
  return result;
}
// D41BE0: using guessed type void (__fastcall *off_D41BE0[2])(AllianceStream *__hidden this);
// D41C20: using guessed type __int64 (__fastcall *off_D41C20)(AllianceStream *__hidden this);
// 11F81E8: using guessed type __int64 AllianceStream::sm_pInstance;

//----- (00000000007335BC) ----------------------------------------------------
void __fastcall AllianceStream::opened(__int64 a1, long double a2)
{
  __int64 v2; // x8

  v2 = *(a1 + 144);
  *(a1 + 128) = 1;
  StreamItemList::opened(v2, a2);
}

//----- (00000000007BFFE8) ----------------------------------------------------
__int64 __fastcall AllianceStream::update(__int64 a1, long double a2)
{
  long double v2; // q9
  float v5; // s11
  _DWORD *v6; // x0
  char v7; // w8
  _BYTE *v8; // x20
  void *String; // x21
  float v10; // s0
  __int64 v11; // x9
  int v12; // w8
  float v13; // s0
  __int64 v14; // x20
  void *v15; // x21
  __int64 v16; // x20
  __int64 StringObject; // x0
  float v18; // s0
  _BYTE *v19; // x20
  __int64 v20; // x21
  __int64 v21; // x21
  __int64 v22; // x21
  _BOOL8 v23; // x1
  __int64 result; // x0
  __int64 v25; // x20
  char v26; // w8
  __int64 v27; // x20
  int v28; // [xsp+0h] [xbp-F0h]
  int v29; // [xsp+0h] [xbp-F0h]
  int v30; // [xsp+0h] [xbp-F0h]
  _QWORD v31[2]; // [xsp+8h] [xbp-E8h] BYREF
  _BYTE v32[16]; // [xsp+18h] [xbp-D8h] BYREF
  _QWORD v33[2]; // [xsp+28h] [xbp-C8h] BYREF
  _BYTE v34[16]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v35[16]; // [xsp+48h] [xbp-A8h] BYREF
  _BYTE v36[16]; // [xsp+58h] [xbp-98h] BYREF
  _QWORD v37[2]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v38[16]; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v39[16]; // [xsp+88h] [xbp-68h] BYREF
  __int64 v40; // [xsp+98h] [xbp-58h]

  v40 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *&a2 * -1.9;
  if ( StreamItemList::showNew(*(a1 + 144)) )
  {
    v6 = (*(*a1 + 16LL))(a1);
    v7 = Sprite::wasVisibleLastFrame(v6) & 1;
  }
  else
  {
    v7 = 0;
  }
  v8 = *(a1 + 88);
  v8[8] = v7;
  String = StringTable::getString("TID_CLAN_CHAT_JUMP_TO_NEW");
  String::String(v38, "<count>");
  String::format(v37, "%d", v28);
  String::replace(String, v38, v37, v39);
  (*(*v8 + 368LL))(v8, v39, 1);
  String::~String(v39);
  String::~String(v37);
  String::~String(v38);
  v10 = -v5;
  v11 = *(a1 + 40);
  v12 = *(*(a1 + 96) + 20LL);
  LODWORD(v2) = 0;
  if ( !*(*(a1 + 96) + 20LL) )
    v10 = *&a2 * -1.9;
  v13 = fminf(fmaxf(v10 + *(a1 + 132), 0.0), 1.0);
  *(a1 + 132) = v13;
  if ( v11 )
  {
    if ( !AllianceManager::sm_pInstance )
    {
      v14 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v14);
      AllianceManager::sm_pInstance = v14;
    }
    if ( (*(a1 + 136) & 0x80000000) == 0 )
    {
      v15 = StringTable::getString("TID_CLAN_MEMBERS_ONLINE");
      String::String(v34, "<COUNT>");
      String::format(v33, "%d", v29);
      String::replace(v15, v34, v33, v35);
      String::String(v32, "<TOTAL>");
      String::format(v31, "%d", v30);
      String::replace(v35, v32, v31, v36);
      String::~String(v31);
      String::~String(v32);
      String::~String(v35);
      String::~String(v33);
      String::~String(v34);
      TextField::setText(*(a1 + 40), v36);
      String::~String(v36);
    }
    v16 = *(a1 + 48);
    if ( v16 )
    {
      StringObject = TextField::getStringObject(*(a1 + 40));
      TextField::setText(v16, StringObject);
    }
    MovieClipHelper::scaleSingleLineText(*(a1 + 40), 1, 0, 1);
    v13 = *(a1 + 132);
    v12 = *(*(a1 + 96) + 20LL);
  }
  v18 = 1.0 - v13;
  if ( !v12 )
    *&v2 = v18;
  (*(**(a1 + 56) + 80LL))(*(a1 + 56), v2);
  v19 = *(a1 + 56);
  v19[64] = *&v2 > 0.1;
  if ( (HomeScreen::isPlayerAgeGated() & 1) == 0 )
    goto LABEL_26;
  v20 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v20 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v20);
    AllianceManager::sm_pInstance = v20;
  }
  if ( !AllianceManager::getMyAllianceId(v20) )
    goto LABEL_26;
  v21 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v21 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v21);
    AllianceManager::sm_pInstance = v21;
  }
  if ( AllianceManager::getMyAllianceData(v21) )
  {
    v22 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v22 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v22);
      AllianceManager::sm_pInstance = v22;
    }
    v23 = *(AllianceManager::getMyAllianceData(v22) + 64) == 0;
  }
  else
  {
LABEL_26:
    v23 = 0;
  }
  (*(*v19 + 192LL))(v19, v23);
  (*(**(a1 + 96) + 88LL))(*(a1 + 96), a2);
  result = StreamItemList::update(*(a1 + 144), a2);
  if ( *(a1 + 80) )
  {
    v25 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v25 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v25);
      AllianceManager::sm_pInstance = v25;
    }
    result = AllianceManager::getMyAllianceRole(v25);
    if ( result )
    {
      v26 = *(result + 91);
      if ( v26 )
      {
        if ( !AllianceManager::sm_pInstance )
        {
          v27 = ___Znwm(0xB0u);
          AllianceManager::AllianceManager(v27);
          AllianceManager::sm_pInstance = v27;
        }
        result = AllianceManager::isExternalInviteRequestEnabled();
        v26 = result & 1;
      }
    }
    else
    {
      v26 = 0;
    }
    *(*(a1 + 80) + 8LL) = v26;
  }
  return result;
}
// 7C0094: variable 'v28' is possibly undefined
// 7C0174: variable 'v29' is possibly undefined
// 7C01A8: variable 'v30' is possibly undefined
// 7C0254: variable 'v2' is possibly undefined
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (00000000007EFA00) ----------------------------------------------------
void __fastcall AllianceStream::~AllianceStream(void *a1)
{
  AllianceStream::~AllianceStream(a1);
  ___ZdlPv(a1);
}

//----- (00000000008AA654) ----------------------------------------------------
// Alternative name is '_ZN14AllianceStreamD1Ev'
void __fastcall AllianceStream::~AllianceStream(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  void *v9; // x0

  v2 = *(a1 + 64);
  *a1 = off_D41BE0;
  *(a1 + 16) = &off_D41C20;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 80);
  *(a1 + 64) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 88);
  *(a1 + 80) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 144);
  *(a1 + 88) = 0;
  if ( v5 )
    (*(*v5 + 24LL))(v5);
  v6 = *(a1 + 96);
  *(a1 + 144) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 32);
  *(a1 + 96) = 0;
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = *(a1 + 24);
  *(a1 + 32) = 0;
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  *(a1 + 128) = 0;
  *(a1 + 132) = 0xFFFFFFFF00000000LL;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  v9 = *(a1 + 104);
  if ( v9 )
  {
    *(a1 + 112) = v9;
    ___ZdlPv(v9);
  }
  ChatStreamBase::~ChatStreamBase(a1);
}
// D41BE0: using guessed type void (__fastcall *off_D41BE0[2])(AllianceStream *__hidden this);
// D41C20: using guessed type __int64 (__fastcall *off_D41C20)(AllianceStream *__hidden this);

//----- (00000000008D8BA8) ----------------------------------------------------
__n128 __fastcall AllianceStream::removeLastSeenMessageIds(__int64 a1)
{
  __n128 *v1; // x0
  __n128 result; // q0

  v1 = *(a1 + 144);
  if ( v1 )
    return StreamItemList::clearLastSeenItem(v1);
  return result;
}

//----- (00000000008F29A8) ----------------------------------------------------
__int64 __fastcall AllianceStream::compareLongs(unsigned int *a1, unsigned int *a2)
{
  unsigned int LowerInt; // w19
  unsigned int v5; // w20
  int HigherInt; // w21
  int v7; // w0

  LowerInt = LogicLong::getLowerInt(a1);
  v5 = LogicLong::getLowerInt(a2);
  HigherInt = LogicLong::getHigherInt(a1);
  v7 = LogicLong::getHigherInt(a2);
  if ( LowerInt == v5 && HigherInt == v7 )
    return 0;
  if ( (HigherInt != v7 || LowerInt <= v5) && HigherInt <= v7 )
    return 0xFFFFFFFFLL;
  else
    return 1;
}

//----- (0000000000904A50) ----------------------------------------------------
__int64 __fastcall AllianceStream::setAreaHeight(__int64 a1, float a2)
{
  __int64 result; // x0

  result = *(a1 + 144);
  if ( result )
  {
    StreamItemList::setAreaHeight(result, a2);
    return DisplayObject::setY(*(a1 + 32), a2);
  }
  return result;
}

//----- (0000000000954DE4) ----------------------------------------------------
bool __fastcall AllianceStream::isInitialized(__int64 a1)
{
  return *(a1 + 24) != 0;
}

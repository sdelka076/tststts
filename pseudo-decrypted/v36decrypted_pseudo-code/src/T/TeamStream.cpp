//
// Group: TeamStream
// Total functions: 27
//

//----- (0000000000224790) ----------------------------------------------------
void __fastcall TeamStream::~TeamStream(void *a1)
{
  TeamStream::~TeamStream(a1);
  ___ZdlPv(a1);
}

//----- (00000000003A7654) ----------------------------------------------------
long double TeamStream::createInstance()
{
  __int64 v0; // x19
  long double result; // q0

  if ( TeamStream::sm_pInstance )
    Debugger::error(str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3003);
  v0 = ___Znwm(0xA8u);
  ChatStreamBase::ChatStreamBase(v0);
  *(v0 + 108) = 0xFFFFFFFF00000000LL;
  *v0 = off_D3DD50;
  *(v0 + 88) = 0;
  *(v0 + 96) = 0;
  *(v0 + 104) = 0;
  *(v0 + 72) = 0;
  *(v0 + 80) = 0;
  *(v0 + 24) = 0u;
  *(v0 + 40) = 0u;
  *(v0 + 56) = 0u;
  *(v0 + 116) = 0u;
  *(v0 + 132) = 0u;
  *(v0 + 148) = 0u;
  *(v0 + 16) = &off_D3DD90;
  TeamStream::sm_pInstance = v0;
  *&result = 0u;
  return result;
}
// D3DD50: using guessed type void (__fastcall *off_D3DD50[2])(TeamStream *__hidden this);
// D3DD90: using guessed type __int64 (__fastcall *off_D3DD90)(TeamStream *__hidden this);
// 11FBE88: using guessed type __int64 TeamStream::sm_pInstance;

//----- (00000000003FFBD4) ----------------------------------------------------
void __fastcall TeamStream::buttonClicked(TeamStream *a1, __int64 a2)
{
  __int64 *v4; // x20
  __int64 v5; // x20
  char *v6; // x0
  _BYTE *v7; // x0
  __int64 v8; // x1
  void *String; // x0
  _DWORD v10[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v11; // [xsp+18h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ChatStreamBase::closeChatContextMenu(a1);
  if ( *(a1 + 5) == a2 )
  {
    v7 = *(a1 + 9);
    if ( v7[20] )
    {
      TeamStream::sendChatMessage(a1);
      v7 = *(a1 + 9);
      v8 = 0;
    }
    else
    {
      v8 = 1;
      *(*(a1 + 15) + 116LL) = 1;
    }
    (*(*v7 + 56LL))(v7, v8);
  }
  else if ( *(a1 + 8) == a2 )
  {
    StreamItemList::scrollToNew(*(a1 + 15));
  }
  else if ( *(a1 + 6) == a2 && (HomeScreen::isPlayerAgeGated() & 1) == 0 )
  {
    v4 = TeamManager::sm_pInstance;
    if ( !TeamManager::sm_pInstance )
    {
      v4 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v4);
      TeamManager::sm_pInstance = v4;
    }
    v5 = *v4;
    if ( v5 )
    {
      String::String(v10, str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3003);
      if ( (TeamEntry::isLft(v5) & 1) != 0 )
      {
        v6 = "TID_FREE_TEXT_CHAT_MUTED_LFG";
      }
      else if ( (OnlineTeamupPopup::isTeamChatMuteOn() & 1) != 0 )
      {
        v6 = "TID_FREE_TEXT_CHAT_MUTED_YOU";
      }
      else
      {
        v6 = "TID_FREE_TEXT_CHAT_MUTED_OTHER";
      }
      String = StringTable::getString(v6);
      String::operator=(v10, String);
      if ( v10[0] )
        MainHUD::showTextPopover(v10, *(a1 + 6), 17, 1075, 0, 0, 0, -1.0);
      String::~String(v10);
    }
  }
}
// 195D14: using guessed type _QWORD TeamStream::sendChatMessage(TeamStream *__hidden this);
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (000000000040DB8C) ----------------------------------------------------
__int64 __fastcall TeamStream::showMuteButton(__int64 result, char a2)
{
  __int64 v2; // x19
  char v3; // w2

  if ( *(result + 48) )
  {
    v2 = result;
    v3 = a2 & ~HomeScreen::isPlayerAgeGated() & 1;
    *(*(v2 + 48) + 8LL) = v3;
    return GUIContainer::setChildVisible(*(v2 + 32), "mute_chat_txt", v3);
  }
  return result;
}

//----- (0000000000464EC4) ----------------------------------------------------
void __fastcall TeamStream::opened(__int64 a1, long double a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 120);
  *(a1 + 104) = 1;
  StreamItemList::opened(v3, a2);
  *(a1 + 160) = 0;
}

//----- (0000000000496BB4) ----------------------------------------------------
__int64 __fastcall TeamStream::getRootNodeInternal(__int64 a1)
{
  return *(a1 + 24);
}

//----- (000000000049C2E0) ----------------------------------------------------
__int64 __fastcall TeamStream::compareLongs(unsigned int *a1, unsigned int *a2)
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

//----- (000000000053B878) ----------------------------------------------------
__int64 __fastcall TeamStream::update(__int64 a1, long double a2)
{
  long double v2; // q9
  bool v5; // w0
  _BYTE *v6; // x20
  void *String; // x21
  float v8; // s1
  bool v9; // zf
  __int64 v10; // x0
  float v11; // s0
  float v12; // s0
  __int64 result; // x0
  int v14; // [xsp+0h] [xbp-70h]
  _QWORD v15[2]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v16[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v17[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v18; // [xsp+38h] [xbp-38h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = StreamItemList::showNew(*(a1 + 120));
  v6 = *(a1 + 64);
  v6[8] = v5;
  String = StringTable::getString("TID_CLAN_CHAT_JUMP_TO_NEW");
  String::String(v16, "<count>");
  String::format(v15, "%d", v14);
  String::replace(String, v16, v15, v17);
  (*(*v6 + 368LL))(v6, v17, 1);
  String::~String(v17);
  String::~String(v15);
  String::~String(v16);
  v8 = *&a2 * 1.9;
  v9 = *(*(a1 + 72) + 20LL) == 0;
  if ( !*(*(a1 + 72) + 20LL) )
    v8 = *&a2 * -1.9;
  v10 = *(a1 + 40);
  v11 = fminf(fmaxf(v8 + *(a1 + 108), 0.0), 1.0);
  *(a1 + 108) = v11;
  v12 = 1.0 - v11;
  if ( v9 )
    *&v2 = v12;
  else
    *&v2 = 0.0;
  (*(*v10 + 80LL))(v10, v2);
  *(*(a1 + 40) + 64LL) = *&v2 > 0.1;
  (*(**(a1 + 48) + 80LL))(*(a1 + 48), v2);
  *(*(a1 + 48) + 64LL) = *&v2 > 0.1;
  (*(**(a1 + 72) + 88LL))(*(a1 + 72), a2);
  result = StreamItemList::update(*(a1 + 120), a2);
  *(a1 + 160) = *(a1 + 160) - *&a2;
  return result;
}
// 53B8FC: variable 'v14' is possibly undefined
// 53B998: variable 'v2' is possibly undefined

//----- (00000000005C2EF8) ----------------------------------------------------
// Alternative name is '_ZN10TeamStreamD1Ev'
void __fastcall TeamStream::~TeamStream(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  void *v7; // x0
  void *v8; // x0
  void *v9; // x0
  void *v10; // x0

  v2 = *(a1 + 64);
  *a1 = off_D3DD50;
  *(a1 + 16) = &off_D3DD90;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 120);
  *(a1 + 64) = 0;
  if ( v3 )
    (*(*v3 + 24LL))(v3);
  v4 = *(a1 + 72);
  *(a1 + 120) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 32);
  *(a1 + 72) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 24);
  *(a1 + 32) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 136);
  *(a1 + 24) = 0;
  if ( v7 )
    ___ZdlPv(v7);
  v8 = *(a1 + 144);
  *(a1 + 136) = 0;
  if ( v8 )
    ___ZdlPv(v8);
  v9 = *(a1 + 152);
  *(a1 + 144) = 0;
  if ( v9 )
    ___ZdlPv(v9);
  *(a1 + 104) = 0;
  *(a1 + 108) = 0xFFFFFFFF00000000LL;
  *(a1 + 72) = 0;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 24) = 0u;
  v10 = *(a1 + 80);
  *(a1 + 148) = 0u;
  *(a1 + 132) = 0u;
  *(a1 + 116) = 0u;
  if ( v10 )
  {
    *(a1 + 88) = v10;
    ___ZdlPv(v10);
  }
  ChatStreamBase::~ChatStreamBase(a1);
}
// D3DD50: using guessed type void (__fastcall *off_D3DD50[2])(TeamStream *__hidden this);
// D3DD90: using guessed type __int64 (__fastcall *off_D3DD90)(TeamStream *__hidden this);

//----- (00000000005ECCE4) ----------------------------------------------------
_QWORD *__fastcall TeamStream::removeAllStreamEntries(__int64 a1)
{
  _QWORD *result; // x0

  result = *(a1 + 120);
  if ( result )
    return StreamItemList::removeAllEntries(result);
  return result;
}

//----- (00000000005F5008) ----------------------------------------------------
__int64 __fastcall TeamStream::removeStreamEntry(__int64 a1, _DWORD *a2)
{
  __int64 result; // x0

  result = *(a1 + 120);
  if ( result )
    return StreamItemList::removeEntry(result, a2);
  return result;
}

//----- (00000000005F58C4) ----------------------------------------------------
// Alternative name is '_ZN10TeamStreamC1Ev'
long double __fastcall TeamStream::TeamStream(__int64 a1)
{
  long double result; // q0

  ChatStreamBase::ChatStreamBase(a1);
  *(a1 + 108) = 0xFFFFFFFF00000000LL;
  *a1 = off_D3DD50;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 116) = 0u;
  *(a1 + 132) = 0u;
  *(a1 + 16) = &off_D3DD90;
  *(a1 + 148) = 0u;
  *&result = 0u;
  return result;
}
// D3DD50: using guessed type void (__fastcall *off_D3DD50[2])(TeamStream *__hidden this);
// D3DD90: using guessed type __int64 (__fastcall *off_D3DD90)(TeamStream *__hidden this);

//----- (0000000000603044) ----------------------------------------------------
__n128 __fastcall TeamStream::removeLastSeenMessageIds(__int64 a1)
{
  __n128 *v1; // x0
  __n128 result; // q0

  v1 = *(a1 + 120);
  if ( v1 )
    return StreamItemList::clearLastSeenItem(v1);
  return result;
}

//----- (0000000000607924) ----------------------------------------------------
__int64 TeamStream::destroyInstance()
{
  __int64 result; // x0

  result = TeamStream::sm_pInstance;
  if ( TeamStream::sm_pInstance
    || (Debugger::error(str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3003), (result = TeamStream::sm_pInstance) != 0) )
  {
    result = (*(*result + 8LL))(result);
  }
  TeamStream::sm_pInstance = 0;
  return result;
}
// 11FBE88: using guessed type __int64 TeamStream::sm_pInstance;

//----- (00000000006B7A34) ----------------------------------------------------
bool __fastcall TeamStream::isTyping(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 72);
  return v1 && *(v1 + 20) != 0;
}

//----- (0000000000703384) ----------------------------------------------------
__int64 __fastcall TeamStream::addStreamEntries(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *v6; // x21
  __int64 v7; // x23
  __int64 v8; // x22
  void *v9; // x0
  __int64 v10; // x22
  StreamEntry *v11; // x21

  result = HomeMode::getInstance();
  if ( result && (HomeMode::getInstance(), (result = HomeMode::getPlayerAvatar()) != 0) )
  {
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    result = LogicClientAvatar::getId(PlayerAvatar);
    v6 = result;
  }
  else
  {
    v6 = 0;
  }
  if ( *(a2 + 12) >= 1 )
  {
    if ( v6 )
    {
      v7 = 0;
      do
      {
        v8 = *(*a2 + 8 * v7);
        StreamItemList::addEntry(*(a1 + 120), v8);
        result = StreamItemList::isNew(*(a1 + 120), v8);
        if ( (result & 1) != 0 )
        {
          if ( !LogicLong::equals(*(v8 + 16), v6) && (*(*v8 + 32LL))(v8) == 2 )
          {
            v9 = *(a1 + 152);
            if ( v9 )
              ___ZdlPv(v9);
            *(a1 + 152) = 0;
            *(a1 + 152) = LogicLong::clone(*(v8 + 8));
          }
          result = (*(*v8 + 32LL))(v8);
        }
        ++v7;
      }
      while ( v7 < *(a2 + 12) );
    }
    else
    {
      v10 = 0;
      do
      {
        v11 = *(*a2 + 8 * v10);
        StreamItemList::addEntry(*(a1 + 120), v11);
        result = StreamItemList::isNew(*(a1 + 120), v11);
        if ( (result & 1) != 0 )
          result = (*(*v11 + 32LL))(v11);
        ++v10;
      }
      while ( v10 < *(a2 + 12) );
    }
  }
  return result;
}
// 6FEB20: using guessed type _QWORD StreamItemList::addEntry(StreamItemList *__hidden this, StreamEntry *);

//----- (0000000000719844) ----------------------------------------------------
bool __fastcall TeamStream::isInitialized(__int64 a1)
{
  return *(a1 + 24) != 0;
}

//----- (00000000007227C4) ----------------------------------------------------
void __fastcall TeamStream::closeInput(__int64 a1)
{
  _BYTE *v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 72);
  if ( v2[20] )
    (*(*v2 + 56LL))(v2, 0);
  v3 = *(a1 + 120);
  if ( v3 )
    StreamItemList::closeStreamPopovers(v3);
}

//----- (000000000073B6DC) ----------------------------------------------------
__int64 TeamStream::getInstance()
{
  return TeamStream::sm_pInstance;
}
// 11FBE88: using guessed type __int64 TeamStream::sm_pInstance;

//----- (00000000007452D8) ----------------------------------------------------
void *TeamStream::getAnalyticsName()
{
  return &s_name;
}

//----- (0000000000760C90) ----------------------------------------------------
__int64 __fastcall TeamStream::isPanning(__int64 a1)
{
  return StreamItemList::isPanning(*(a1 + 120));
}

//----- (00000000007BF9BC) ----------------------------------------------------
__int64 __fastcall TeamStream::getPreviewMessageId(__int64 a1)
{
  float v1; // s0
  _QWORD *v3; // x0
  _QWORD *v4; // x0
  void *v5; // x8
  void *v6; // x0

  v1 = *(a1 + 160);
  if ( v1 < 2.0 )
  {
    v3 = *(a1 + 152);
    if ( v3 )
    {
      v4 = LogicLong::clone(v3);
      v5 = *(a1 + 152);
      *(a1 + 144) = v4;
      if ( v5 )
        ___ZdlPv(v5);
      *(a1 + 152) = 0;
      *(a1 + 160) = 1084227584;
    }
    else if ( v1 < 0.0 )
    {
      v6 = *(a1 + 144);
      if ( v6 )
        ___ZdlPv(v6);
      *(a1 + 144) = 0;
    }
  }
  return *(a1 + 144);
}

//----- (00000000007D9C28) ----------------------------------------------------
bool __fastcall TeamStream::actionAvailable(__int64 a1, unsigned int a2)
{
  _BOOL8 result; // x0

  if ( a2 > 8 )
    return 0;
  result = 1;
  if ( ((1 << a2) & 0x19E) != 0 || ((1 << a2) & 0x21) != 0 )
    return HomeMode::getInstance() != 0;
  return result;
}

//----- (00000000007DEAF4) ----------------------------------------------------
__int64 __fastcall TeamStream::storeLastStreamItemIdBeforeBattle(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x8

  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 120);
  *(a1 + 136) = 0;
  result = StreamItemList::getLastItem(v3);
  if ( result )
  {
    v5 = *(result + 344);
    if ( v5 )
      result = LogicLong::clone(*(v5 + 8));
    else
      result = 0;
  }
  *(a1 + 136) = result;
  return result;
}

//----- (00000000007FE320) ----------------------------------------------------
__int64 __fastcall TeamStream::showChatButton(__int64 result, char a2)
{
  __int64 v2; // x19

  if ( *(result + 40) )
  {
    v2 = result;
    result = HomeScreen::isPlayerAgeGated();
    *(*(v2 + 40) + 8LL) = a2 & ~result & 1;
  }
  return result;
}

//----- (0000000000870EB8) ----------------------------------------------------
void __fastcall TeamStream::initialize(__int64 a1, float a2)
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
  __int64 v14; // x0
  __int64 MovieClipByName; // x0
  char isPlayerAgeGated; // w0
  __int64 *v17; // x8
  __int64 v18; // x9
  __int64 v19; // x20
  void *String; // x0
  __int64 v21; // x20
  __int64 ChildByName; // x0
  __int64 v23; // x21
  float v24; // s0
  __int64 v25; // x0
  __int64 TextFieldByName; // x0
  __int64 v27; // x22
  __int64 v28; // x21
  __int64 Globals; // x0
  unsigned int v30; // w1
  __int64 v31; // x21
  __int64 v32; // x0
  char *v33; // x8
  char *v34; // x9
  __int64 v35; // x20
  __int64 i; // x21
  _QWORD v37[2]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v38[16]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v39[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v40[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v41[16]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v42[16]; // [xsp+58h] [xbp-58h] BYREF
  __int64 v43; // [xsp+68h] [xbp-48h]

  v43 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 24);
  if ( !v3 )
  {
    *(a1 + 105) = 1;
    v5 = ___Znwm(0xB8u);
    String::String(v42, "sc/ui.sc");
    String::String(v41, "team_chat");
    DropGUIContainer::DropGUIContainer(v5, v42, v41);
    *(a1 + 24) = v5;
    String::~String(v41);
    String::~String(v42);
    MovieClip = GUIContainer::getMovieClip(*(a1 + 24));
    String::String(v40, "goto_new");
    *(a1 + 64) = GameButton::createButton(MovieClip, v40, a1 + 16);
    String::~String(v40);
    *(*(a1 + 64) + 8LL) = 0;
    v7 = ___Znwm(0xB8u);
    String::String(v39, "sc/ui.sc");
    String::String(v38, "team_chat_footer");
    DropGUIContainer::DropGUIContainer(v7, v39, v38);
    *v7 = off_D75E58;
    v7[12] = &off_D75FE0;
    *(a1 + 32) = v7;
    String::~String(v38);
    String::~String(v39);
    v8 = *(a1 + 32);
    v9 = (*(**(a1 + 24) + 96LL))(*(a1 + 24));
    DisplayObject::setY(v8, v9);
    DisplayObject::setX(*(a1 + 32), 0.0);
    Sprite::addChild(*(a1 + 24), *(a1 + 32));
    Rect::Rect(v37);
    DisplayObject::getBounds(*(a1 + 32), *(a1 + 24), v37, 0);
    v10 = DisplayObject::getY(*(a1 + 32));
    v11 = *(v37 + 1);
    v12 = v10;
    v13 = DropGUIContainer::addGameButton(*(a1 + 32), "chat_button", 1);
    *(a1 + 40) = v13;
    CustomButton::setButtonListener(v13, a1 + 16);
    v14 = DropGUIContainer::addGameButton(*(a1 + 32), "mute_chat_button", 1);
    *(a1 + 48) = v14;
    MovieClipByName = MovieClip::getMovieClipByName(*(v14 + 96), "state");
    MovieClip::gotoAndStop(MovieClipByName, "enable");
    isPlayerAgeGated = HomeScreen::isPlayerAgeGated();
    v17 = *(a1 + 48);
    v18 = *v17;
    *(v17 + 8) = (isPlayerAgeGated & 1) == 0;
    (*(v18 + 192))(v17, 1);
    CustomButton::setButtonListener(*(a1 + 48), a1 + 16);
    v19 = *(a1 + 32);
    String = StringTable::getString("TID_STREAM_EVENT_114");
    GUIContainer::setText(v19, "mute_chat_txt", String, 1);
    v21 = DropGUIContainer::addGameButton(*(a1 + 32), "new_messages_container", 1);
    ChildByName = MovieClip::getChildByName(*(v21 + 96), "background");
    if ( ChildByName )
    {
      v23 = ChildByName;
      v24 = (*(*ChildByName + 64LL))(ChildByName);
      (*(*v23 + 48LL))(v23, v24 * a2);
    }
    v25 = GUIContainer::getMovieClip(*(a1 + 32));
    TextFieldByName = MovieClip::getTextFieldByName(v25, "input_txt");
    if ( TextFieldByName )
    {
      v27 = TextFieldByName;
      *(TextFieldByName + 8) = 0;
      v28 = ___Znwm(0xC8u);
      GameInputField::GameInputField(v28, v27, *(a1 + 32));
      *v28 = off_D7DA18;
      *(v28 + 21) = 1;
      *(v28 + 24) = 0;
      Globals = LogicDataTables::getGlobals();
      if ( Globals )
        v30 = *(Globals + 104);
      else
        v30 = 128;
      TextInput::setMaxTextLength(v28, v30);
      *(a1 + 72) = v28;
    }
    v31 = ___Znwm(0xB0u);
    v32 = GUIContainer::getMovieClip(*(a1 + 24));
    StreamItemList::StreamItemList(v31, 2, a1, v32, v21, 0, 1, v12 - v11);
    *(a1 + 120) = v31;
    Rect::~Rect(v37);
    v33 = *(a1 + 80);
    v34 = *(a1 + 88);
    if ( ((v34 - v33) >> 3) >= 1 )
    {
      v35 = ((v34 - v33) >> 3);
      StreamItemList::processEntryToScreen(*(a1 + 120), *v33);
      if ( v35 != 1 )
      {
        for ( i = 1; i != v35; ++i )
          StreamItemList::processEntryToScreen(*(a1 + 120), *(*(a1 + 80) + 8 * i));
      }
      v33 = *(a1 + 80);
      v34 = *(a1 + 88);
    }
    if ( v34 != v33 )
      *(a1 + 88) = v33;
    v3 = *(a1 + 24);
    *(a1 + 105) = 0;
  }
  MovieClipHelper::autoAdjustChildTexts(v3, 1, 0, 1);
}
// D75E58: using guessed type void (__fastcall *off_D75E58[2])(DropGUIContainer *__hidden this);
// D75FE0: using guessed type __int64 (__fastcall *off_D75FE0)(GUIContainer *__hidden this);
// D7DA18: using guessed type void (__fastcall *off_D7DA18[2])(TeamChatInput *__hidden this);

//----- (000000000092DB60) ----------------------------------------------------
__int64 __fastcall TeamStream::setAreaHeight(__int64 a1, float a2)
{
  __int64 result; // x0

  result = *(a1 + 120);
  if ( result )
  {
    StreamItemList::setAreaHeight(result, a2);
    return DisplayObject::setY(*(a1 + 32), a2);
  }
  return result;
}

//
// Group: TeamChatController
// Total functions: 16
//

//----- (0000000000224710) ----------------------------------------------------
__int64 __fastcall TeamChatController::updateChatButtonVisibility(__int64 a1)
{
  __int64 v1; // x19
  char v2; // w19
  __int64 Instance; // x0
  __int64 v4; // x0

  if ( !*(a1 + 8) )
    goto LABEL_7;
  v1 = TeamManager::sm_pInstance;
  if ( TeamManager::sm_pInstance )
  {
    if ( !*TeamManager::sm_pInstance )
    {
LABEL_7:
      v2 = 0;
      goto LABEL_8;
    }
  }
  else
  {
    v1 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v1);
    TeamManager::sm_pInstance = v1;
    if ( !*v1 )
      goto LABEL_7;
  }
  if ( !*v1 )
    goto LABEL_7;
  v2 = *(*v1 + 73LL) != 0;
LABEL_8:
  Instance = TeamStream::getInstance();
  TeamStream::showChatButton(Instance, v2);
  v4 = TeamStream::getInstance();
  return TeamStream::showMuteButton(v4, v2 ^ 1u);
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000003F3CD4) ----------------------------------------------------
__int64 __fastcall TeamChatController::refreshContentVisibility(__int64 a1)
{
  __int64 v1; // x8
  __int64 Instance; // x0
  long double v4; // q0
  _QWORD *v5; // x20
  __int64 v6; // x0

  LODWORD(v1) = *(a1 + 9);
  *(a1 + 8) = 0;
  if ( v1 )
  {
    if ( TeamStream::getInstance() )
    {
      Instance = TeamStream::getInstance();
      TeamStream::opened(Instance, v4);
      if ( TeamManager::sm_pInstance )
      {
        if ( *TeamManager::sm_pInstance )
        {
LABEL_5:
          LODWORD(v1) = 1;
LABEL_10:
          *(a1 + 8) = v1;
          goto LABEL_11;
        }
      }
      else
      {
        v5 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v5);
        TeamManager::sm_pInstance = v5;
        if ( *v5 )
          goto LABEL_5;
      }
      v1 = *(TeamStream::getInstance() + 120);
      if ( v1 )
      {
        v6 = TeamStream::getInstance();
        LODWORD(v1) = *(*(v6 + 120) + 56LL) != *(*(v6 + 120) + 64LL);
      }
      goto LABEL_10;
    }
    LODWORD(v1) = *(a1 + 8);
  }
LABEL_11:
  ChatStreamOwnerHandle::setRootNodeVisible(*(a1 + 16), v1 != 0);
  return TeamChatController::updateChatButtonVisibility(a1);
}
// 3F3D00: variable 'v4' is possibly undefined
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000003F4D70) ----------------------------------------------------
void TeamChatController::closeInput()
{
  __int64 Instance; // x0

  Instance = TeamStream::getInstance();
  TeamStream::closeInput(Instance);
}

//----- (00000000004616B0) ----------------------------------------------------
bool TeamChatController::isFreeTextEnabled()
{
  __int64 v0; // x8
  __int64 *v2; // x19

  if ( TeamManager::sm_pInstance )
  {
    v0 = *TeamManager::sm_pInstance;
    if ( *TeamManager::sm_pInstance )
      return *(v0 + 73) != 0;
  }
  else
  {
    v2 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v2);
    TeamManager::sm_pInstance = v2;
    v0 = *v2;
    if ( *v2 )
      return *(v0 + 73) != 0;
  }
  return 0;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (000000000047805C) ----------------------------------------------------
__int64 __fastcall TeamChatController::update(_BYTE *a1)
{
  if ( a1[9] && !a1[8] )
    (*(*a1 + 48LL))(a1);
  return TeamChatController::updateChatButtonVisibility(a1);
}

//----- (00000000005500C8) ----------------------------------------------------
_BYTE *__fastcall TeamChatController::isStreamOpen(__int64 a1)
{
  return ChatStreamOwnerHandle::isRootNodeVisible(*(a1 + 16));
}

//----- (00000000006254AC) ----------------------------------------------------
__int64 TeamChatController::isTyping()
{
  __int64 result; // x0
  __int64 Instance; // x0

  result = TeamStream::getInstance();
  if ( result )
  {
    Instance = TeamStream::getInstance();
    return TeamStream::isTyping(Instance);
  }
  return result;
}

//----- (000000000062C918) ----------------------------------------------------
__int64 __fastcall TeamChatController::setAreaHeight(float a1)
{
  __int64 Instance; // x0

  Instance = TeamStream::getInstance();
  return TeamStream::setAreaHeight(Instance, a1);
}

//----- (0000000000699A60) ----------------------------------------------------
_QWORD *__fastcall TeamChatController::createReportPlayerMessage(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v5; // x21
  _QWORD *v6; // x0
  _QWORD *v7; // x0

  v5 = ___Znwm(0x98u);
  TeamReportChatMessage::TeamReportChatMessage(v5);
  v6 = LogicLong::clone(a2);
  TeamReportChatMessage::setId(v5, v6);
  v7 = LogicLong::clone(a3);
  TeamReportChatMessage::setReportedAvatarId(v5, v7);
  return v5;
}

//----- (00000000006C69C8) ----------------------------------------------------
// Alternative name is '_ZN18TeamChatControllerD1Ev'
void __fastcall TeamChatController::~TeamChatController(__int64 a1)
{
  __int64 Instance; // x0
  __int64 **v3; // x20

  *a1 = off_D64BB8;
  Instance = TeamStream::getInstance();
  TeamStream::closeInput(Instance);
  v3 = *(a1 + 16);
  if ( v3 )
  {
    if ( *v3 )
      ChatStreamBase::returnOwnership(*v3, *(a1 + 16));
    ___ZdlPv(v3);
  }
  *(a1 + 16) = 0;
  *a1 = off_D79D10;
  *(a1 + 8) = 0;
}
// D64BB8: using guessed type void (__fastcall *off_D64BB8[2])(TeamChatController *__hidden this);
// D79D10: using guessed type void (__fastcall *off_D79D10[2])(OnlineChatController *__hidden this);

//----- (00000000006D6530) ----------------------------------------------------
__int64 TeamChatController::getNewCount()
{
  __int64 v0; // x19

  v0 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v0 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v0);
    TeamManager::sm_pInstance = v0;
  }
  return TeamManager::getNewStreamItemFromOthersCount(v0);
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (000000000074C320) ----------------------------------------------------
// Alternative name is '_ZN18TeamChatControllerC1EP9MovieClipiPK4RectP11ContextMenu'
__int64 __fastcall TeamChatController::TeamChatController(__int64 a1, __int64 a2, int a3, float *a4, __int64 a5)
{
  __int64 Instance; // x0
  _QWORD *v11; // x0
  _QWORD *v12; // x8
  __int64 v13; // x0
  __int64 v14; // x22
  float MidX; // s0
  __int64 v16; // x20
  float Height; // s0

  *(a1 + 8) = 0;
  *a1 = off_D64BB8;
  *(a1 + 16) = 0;
  Instance = TeamStream::getInstance();
  v11 = ChatStreamBase::takeOwnership(Instance);
  *(a1 + 16) = v11;
  v12 = v11;
  v13 = *v11;
  v12[1] = a5;
  if ( v13 )
    v14 = (*(*v13 + 16LL))(v13);
  else
    v14 = 0;
  Sprite::addChildAt(a2, v14, a3);
  MidX = Rect::getMidX(a4);
  DisplayObject::setXY(v14, MidX, a4[1]);
  v16 = TeamStream::getInstance();
  Height = Rect::getHeight(a4);
  return TeamStream::setAreaHeight(v16, Height);
}
// D64BB8: using guessed type void (__fastcall *off_D64BB8[2])(TeamChatController *__hidden this);

//----- (00000000007B86CC) ----------------------------------------------------
__int64 TeamChatController::isPanning()
{
  __int64 result; // x0
  __int64 Instance; // x0

  result = TeamStream::getInstance();
  if ( result )
  {
    Instance = TeamStream::getInstance();
    return TeamStream::isPanning(Instance);
  }
  return result;
}

//----- (00000000007FE610) ----------------------------------------------------
__int64 TeamChatController::isLFT()
{
  __int64 result; // x0
  __int64 *v1; // x19

  if ( TeamManager::sm_pInstance )
  {
    result = *TeamManager::sm_pInstance;
    if ( !*TeamManager::sm_pInstance )
      return result;
    return TeamEntry::isLft(result);
  }
  v1 = ___Znwm(0xB8u);
  TeamManager::TeamManager(v1);
  TeamManager::sm_pInstance = v1;
  result = *v1;
  if ( *v1 )
    return TeamEntry::isLft(result);
  return result;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000008CA008) ----------------------------------------------------
void __fastcall TeamChatController::~TeamChatController(_QWORD *a1)
{
  __int64 Instance; // x0
  __int64 **v3; // x20

  *a1 = off_D64BB8;
  Instance = TeamStream::getInstance();
  TeamStream::closeInput(Instance);
  v3 = a1[2];
  if ( v3 )
  {
    if ( *v3 )
      ChatStreamBase::returnOwnership(*v3, a1[2]);
    ___ZdlPv(v3);
  }
  ___ZdlPv(a1);
}
// D64BB8: using guessed type void (__fastcall *off_D64BB8[2])(TeamChatController *__hidden this);

//----- (0000000000963100) ----------------------------------------------------
__int64 TeamChatController::getStreamItemList()
{
  __int64 result; // x0

  result = TeamStream::getInstance();
  if ( result )
    return *(TeamStream::getInstance() + 120);
  return result;
}

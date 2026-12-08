//
// Group: AllianceChatController
// Total functions: 12
//

//----- (000000000039811C) ----------------------------------------------------
__int64 AllianceChatController::getStreamItemList()
{
  __int64 result; // x0

  result = AllianceStream::getInstance();
  if ( result )
    return *(AllianceStream::getInstance() + 144);
  return result;
}

//----- (0000000000444344) ----------------------------------------------------
long double __fastcall AllianceChatController::~AllianceChatController(__int64 a1)
{
  __int64 Instance; // x0
  __int64 **v3; // x20
  long double result; // q0

  *a1 = off_D4F078;
  Instance = AllianceStream::getInstance();
  AllianceStream::closeInput(Instance);
  v3 = *(a1 + 16);
  if ( v3 )
  {
    if ( *v3 )
      ChatStreamBase::returnOwnership(*v3, *(a1 + 16));
    ___ZdlPv(v3);
  }
  *(a1 + 48) = 0;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = off_D79D10;
  *(a1 + 8) = 0;
  *&result = 0u;
  return result;
}
// D4F078: using guessed type void (__fastcall *off_D4F078[2])(AllianceChatController *__hidden this);
// D79D10: using guessed type void (__fastcall *off_D79D10[2])(OnlineChatController *__hidden this);

//----- (00000000005DFEB4) ----------------------------------------------------
void AllianceChatController::closeInput()
{
  __int64 Instance; // x0

  Instance = AllianceStream::getInstance();
  AllianceStream::closeInput(Instance);
}

//----- (00000000005EB740) ----------------------------------------------------
_BYTE *__fastcall AllianceChatController::isStreamOpen(__int64 a1)
{
  return ChatStreamOwnerHandle::isRootNodeVisible(*(a1 + 16));
}

//----- (0000000000691BA0) ----------------------------------------------------
// Alternative name is '_ZN22AllianceChatControllerC1EP9MovieClipiPK4RectP11ContextMenu'
_QWORD *__fastcall AllianceChatController::AllianceChatController(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  *(a1 + 8) = 0;
  *(a1 + 48) = 0;
  *a1 = off_D4F078;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 32) = a2;
  *(a1 + 40) = a3;
  *(a1 + 44) = Rect::getMidX(a4);
  *(a1 + 48) = *(a4 + 4);
  *(a1 + 52) = Rect::getHeight(a4);
  *(a1 + 24) = a5;
  return AllianceChatController::takeStreamOwnerShip(a1);
}
// D4F078: using guessed type void (__fastcall *off_D4F078[2])(AllianceChatController *__hidden this);

//----- (00000000006AFA1C) ----------------------------------------------------
__int64 AllianceChatController::getNewCount()
{
  __int64 result; // x0

  result = AllianceStream::getInstance();
  if ( result )
  {
    if ( *(AllianceStream::getInstance() + 144) )
      return *(*(AllianceStream::getInstance() + 144) + 104LL);
    else
      return 0;
  }
  return result;
}

//----- (00000000007001F8) ----------------------------------------------------
_BYTE *__fastcall AllianceChatController::refreshContentVisibility(__int64 a1)
{
  int v1; // w8
  __int64 Instance; // x0
  long double v4; // q0
  __int64 v5; // x20
  __int64 MyAllianceId; // x0
  char v7; // w1

  v1 = *(a1 + 9);
  *(a1 + 8) = 0;
  if ( !v1 )
    goto LABEL_7;
  Instance = AllianceStream::getInstance();
  AllianceStream::opened(Instance, v4);
  v5 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v5 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v5);
    AllianceManager::sm_pInstance = v5;
  }
  MyAllianceId = AllianceManager::getMyAllianceId(v5);
  *(a1 + 8) = MyAllianceId != 0;
  if ( MyAllianceId )
  {
    if ( **(a1 + 16) )
    {
      v7 = 1;
    }
    else
    {
      AllianceChatController::takeStreamOwnerShip(a1);
      v7 = *(a1 + 8) != 0;
    }
  }
  else
  {
LABEL_7:
    v7 = 0;
  }
  return ChatStreamOwnerHandle::setRootNodeVisible(*(a1 + 16), v7);
}
// 70021C: variable 'v4' is possibly undefined
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (0000000000747D90) ----------------------------------------------------
_QWORD *__fastcall AllianceChatController::createReportPlayerMessage(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v5; // x21
  _QWORD *v6; // x0
  _QWORD *v7; // x0

  v5 = ___Znwm(0x98u);
  ReportAllianceStreamMessage::ReportAllianceStreamMessage(v5);
  v6 = LogicLong::clone(a2);
  ReportAllianceStreamMessage::setId(v5, v6);
  v7 = LogicLong::clone(a3);
  ReportAllianceStreamMessage::setReportedAvatarId(v5, v7);
  return v5;
}

//----- (0000000000748B90) ----------------------------------------------------
_QWORD *__fastcall AllianceChatController::takeStreamOwnerShip(__int64 a1)
{
  _QWORD *result; // x0
  __int64 Instance; // x0
  _QWORD *v4; // x0
  _QWORD *v5; // x8
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0

  result = *(a1 + 16);
  if ( result )
  {
    if ( *result )
      return result;
    ___ZdlPv(result);
    *(a1 + 16) = 0;
  }
  Instance = AllianceStream::getInstance();
  v4 = ChatStreamBase::takeOwnership(Instance);
  *(a1 + 16) = v4;
  v5 = v4;
  v6 = *v4;
  v5[1] = *(a1 + 24);
  if ( v6 )
    v7 = (*(*v6 + 16LL))(v6);
  else
    v7 = 0;
  Sprite::addChildAt(*(a1 + 32), v7, *(a1 + 40));
  DisplayObject::setXY(v7, *(a1 + 44), *(a1 + 48));
  v8 = AllianceStream::getInstance();
  return AllianceStream::setAreaHeight(v8, *(a1 + 52));
}

//----- (00000000007BD034) ----------------------------------------------------
__int64 __fastcall AllianceChatController::setAreaHeight(float a1)
{
  __int64 Instance; // x0

  Instance = AllianceStream::getInstance();
  return AllianceStream::setAreaHeight(Instance, a1);
}

//----- (00000000008B115C) ----------------------------------------------------
void __fastcall AllianceChatController::~AllianceChatController(_QWORD *a1)
{
  __int64 Instance; // x0
  __int64 **v3; // x20

  *a1 = off_D4F078;
  Instance = AllianceStream::getInstance();
  AllianceStream::closeInput(Instance);
  v3 = a1[2];
  if ( v3 )
  {
    if ( *v3 )
      ChatStreamBase::returnOwnership(*v3, a1[2]);
    ___ZdlPv(v3);
  }
  ___ZdlPv(a1);
}
// D4F078: using guessed type void (__fastcall *off_D4F078[2])(AllianceChatController *__hidden this);

//----- (00000000008DEDC4) ----------------------------------------------------
__int64 AllianceChatController::isPanning()
{
  __int64 result; // x0
  __int64 Instance; // x0

  result = AllianceStream::getInstance();
  if ( result )
  {
    Instance = AllianceStream::getInstance();
    return AllianceStream::isPanning(Instance);
  }
  return result;
}

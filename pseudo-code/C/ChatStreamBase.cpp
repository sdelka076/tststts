//
// Group: ChatStreamBase
// Total functions: 12
//

//----- (0000000000195470) ----------------------------------------------------
__int64 __fastcall ChatStreamBase::isRootNodeVisible(_QWORD *a1)
{
  __int64 result; // x0

  if ( !a1[1] )
    return 0;
  result = (*(*a1 + 16LL))(a1);
  if ( result )
    return *(result + 8) != 0;
  return result;
}

//----- (00000000001B867C) ----------------------------------------------------
void __fastcall ChatStreamBase::closeChatContextMenu(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x0

  v1 = *(a1 + 8);
  if ( v1 )
  {
    v2 = *(v1 + 8);
    if ( v2 )
      ContextMenu::close(v2);
  }
}

//----- (00000000002411B0) ----------------------------------------------------
_QWORD *__fastcall ChatStreamBase::ChatStreamBase(_QWORD *result)
{
  *result = off_D606D0;
  result[1] = 0;
  return result;
}
// D606D0: using guessed type void (__fastcall *off_D606D0[2])(ChatStreamBase *__hidden this);

//----- (000000000039086C) ----------------------------------------------------
__int64 __fastcall ChatStreamBase::getStreamByType(int a1)
{
  if ( a1 == 2 )
    return TeamStream::getInstance();
  if ( a1 == 1 )
    return AllianceStream::getInstance();
  return 0;
}

//----- (00000000003ECFB8) ----------------------------------------------------
void __fastcall ChatStreamBase::openChatContextMenuInternal(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x8

  v2 = *(a1 + 8);
  if ( v2 && (v3 = *(v2 + 8)) != 0 )
    ChatStreamBase::openChatContextMenu(a2, v3);
  else
    Debugger::warning();
}

//----- (00000000003EE300) ----------------------------------------------------
_QWORD *__fastcall ChatStreamBase::takeOwnership(__int64 a1)
{
  __int64 **v2; // x20
  __int64 *v3; // x0
  __int64 v4; // x8
  __int64 v5; // x0
  _QWORD *result; // x0

  if ( *(a1 + 8) )
  {
    Debugger::warning();
    v2 = *(a1 + 8);
    v3 = *v2;
    if ( *v2 )
    {
      if ( v3[1] == v2 )
      {
        v4 = *v3;
        v3[1] = 0;
        v5 = (*(v4 + 16))();
        if ( v5 )
          DisplayObject::removeFromParent(v5);
      }
      else
      {
        Debugger::warning();
      }
      *v2 = 0;
    }
  }
  result = ___Znwm(0x10u);
  *result = a1;
  result[1] = 0;
  *(a1 + 8) = result;
  return result;
}

//----- (0000000000495890) ----------------------------------------------------
void __fastcall ChatStreamBase::openChatContextMenu(__int64 a1, __int64 a2)
{
  char v4; // w22
  _QWORD *v5; // x0
  _QWORD *v6; // x21
  __int64 v7; // x8
  __int64 v8; // x1
  _DWORD *v9; // x2
  _QWORD v10[3]; // [xsp+18h] [xbp-48h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !GUI::getInstance() )
    return;
  if ( !*(LogicDataTables::getClientGlobals() + 1228) )
  {
    v4 = 0;
    v5 = *(a2 + 240);
    if ( v5 )
      goto LABEL_4;
LABEL_6:
    v6 = 0;
    goto LABEL_7;
  }
  v4 = (*(**(a1 + 344) + 40LL))(*(a1 + 344));
  v5 = *(a2 + 240);
  if ( !v5 )
    goto LABEL_6;
LABEL_4:
  v6 = LogicLong::clone(v5);
LABEL_7:
  String::String(v10);
  v7 = *(a1 + 344);
  if ( (v4 & 1) != 0 )
  {
    v8 = *(v7 + 24);
    if ( v8 )
    {
      String::operator=(v10, v8);
      v7 = *(a1 + 344);
    }
    v9 = *(v7 + 8);
  }
  else
  {
    v9 = 0;
  }
  ContextMenu::togglePopover(a2, *(v7 + 16), v9, v10, a1, 0, 1, 0, 0.0, 1, 1);
  if ( v6 )
    ___ZdlPv(v6);
  String::~String(v10);
}

//----- (0000000000520A50) ----------------------------------------------------
// Alternative name is '_ZN14ChatStreamBaseD1Ev'
void __fastcall ChatStreamBase::~ChatStreamBase(_QWORD *a1)
{
  __int64 **v1; // x20
  __int64 *v3; // x0
  __int64 v4; // x8
  __int64 v5; // x0

  v1 = a1[1];
  *a1 = off_D606D0;
  if ( v1 )
  {
    v3 = *v1;
    if ( *v1 )
    {
      if ( v3[1] == v1 )
      {
        v4 = *v3;
        v3[1] = 0;
        v5 = (*(v4 + 16))();
        if ( v5 )
          DisplayObject::removeFromParent(v5);
      }
      else
      {
        Debugger::warning();
      }
    }
    ___ZdlPv(v1);
  }
  a1[1] = 0;
}
// D606D0: using guessed type void (__fastcall *off_D606D0[2])(ChatStreamBase *__hidden this);

//----- (0000000000530E68) ----------------------------------------------------
void __fastcall ChatStreamBase::returnOwnership(__int64 *a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x0

  if ( a1[1] == a2 )
  {
    v2 = *a1;
    a1[1] = 0;
    v3 = (*(v2 + 16))();
    if ( v3 )
      DisplayObject::removeFromParent(v3);
  }
  else
  {
    Debugger::warning();
  }
}

//----- (00000000006BD1F4) ----------------------------------------------------
__int64 __fastcall ChatStreamBase::findOwnerStream(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  Instance = AllianceStream::getInstance();
  if ( !Instance || (v3 = Instance, (v4 = *(Instance + 144)) == 0) || !StreamItemList::hasItem(v4, a1) )
  {
    v5 = TeamStream::getInstance();
    if ( !v5 )
      return 0;
    v3 = v5;
    v6 = *(v5 + 120);
    if ( !v6 || !StreamItemList::hasItem(v6, a1) )
      return 0;
  }
  return v3;
}

//----- (0000000000708DA8) ----------------------------------------------------
_QWORD *__fastcall ChatStreamBase::isStreamOpen(int a1)
{
  _QWORD *result; // x0

  if ( a1 == 2 )
  {
    result = TeamStream::getInstance();
    if ( !result )
      return result;
  }
  else
  {
    if ( a1 != 1 )
      return 0;
    result = AllianceStream::getInstance();
    if ( !result )
      return result;
  }
  if ( !result[1] )
    return 0;
  result = (*(*result + 16LL))(result);
  if ( result )
    return (*(result + 8) != 0);
  return result;
}

//----- (0000000000973714) ----------------------------------------------------
void __fastcall ChatStreamBase::openChatContextMenu(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x1

  Instance = AllianceStream::getInstance();
  if ( (Instance && (v3 = Instance, (v4 = *(Instance + 144)) != 0) && StreamItemList::hasItem(v4, a1)
     || (v5 = TeamStream::getInstance()) != 0 && (v3 = v5, (v6 = *(v5 + 120)) != 0) && StreamItemList::hasItem(v6, a1))
    && (v7 = *(v3 + 8)) != 0
    && (v8 = *(v7 + 8)) != 0 )
  {
    ChatStreamBase::openChatContextMenu(a1, v8);
  }
  else
  {
    Debugger::warning();
  }
}
// 973764: conditional instruction was optimized away because x20.8!=0

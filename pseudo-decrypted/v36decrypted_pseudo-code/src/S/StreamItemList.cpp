//
// Group: StreamItemList
// Total functions: 43
//

//----- (00000000001BDC78) ----------------------------------------------------
__int64 __fastcall StreamItemList::resolveLatestEntry(__int64 a1)
{
  __int64 v1; // x8
  __int64 result; // x0
  __int64 v3; // x19

  v1 = *(a1 + 64);
  if ( v1 == *(a1 + 56) )
    return 0;
  v3 = *(v1 - 8);
  if ( (*(**(v3 + 344) + 32LL))(*(v3 + 344)) != 2 && (*(**(v3 + 344) + 32LL))(*(v3 + 344)) != 6 )
    return *(v3 + 344);
  result = ChatStreamItem::getLatestEntry(v3);
  if ( !result )
    return *(v3 + 344);
  return result;
}

//----- (00000000001C26B8) ----------------------------------------------------
__int64 __fastcall StreamItemList::getItemById(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  unsigned __int64 v5; // x9
  unsigned int v6; // w22
  __int64 v7; // x21

  v2 = *(a1 + 56);
  if ( *(a1 + 64) == v2 )
    return 0;
  v5 = 0;
  v6 = 1;
  while ( 1 )
  {
    v7 = *(v2 + 8 * v5);
    if ( LogicLong::equals(*(*(v7 + 344) + 8LL), a2) )
      break;
    v2 = *(a1 + 56);
    v5 = v6++;
    if ( v5 >= (*(a1 + 64) - v2) >> 3 )
      return 0;
  }
  return v7;
}

//----- (0000000000240D38) ----------------------------------------------------
void __fastcall StreamItemList::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 8);
  if ( v3 )
    ChatStreamBase::closeChatContextMenu(v3);
  if ( *(a1 + 24) == a2 )
  {
    *(a1 + 116) = 1;
    *(a1 + 118) = 1;
  }
}

//----- (0000000000259B84) ----------------------------------------------------
__int64 __fastcall StreamItemList::setLastSeenEntry(__int64 result, __int64 a2)
{
  *(result + 80) = **(a2 + 8);
  return result;
}

//----- (000000000028FCD4) ----------------------------------------------------
__int64 __fastcall StreamItemList::resolveNewCnt(__int64 a1)
{
  _QWORD *v1; // x21
  _QWORD *v2; // x22
  unsigned int v4; // w20
  __int64 v5; // x8
  _DWORD *v6; // x8
  int v7; // w10

  v1 = *(a1 + 56);
  v2 = *(a1 + 64);
  if ( v1 == v2 )
  {
    return 0;
  }
  else
  {
    v4 = 0;
    do
    {
      v5 = *(*v1 + 344LL);
      if ( v5 )
      {
        if ( !*(v5 + 40) )
        {
          v6 = *(v5 + 8);
          v7 = *(a1 + 80);
          if ( *v6 > v7 || *v6 == v7 && v6[1] > *(a1 + 84) )
            v4 += (*(**v1 + 440LL))(*v1);
        }
      }
      ++v1;
    }
    while ( v2 != v1 );
  }
  return v4;
}

//----- (00000000002A7074) ----------------------------------------------------
float __fastcall StreamItemList::getY(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 40);
  if ( v1 )
    return DisplayObject::getY(v1);
  else
    return 0.0;
}

//----- (00000000002A772C) ----------------------------------------------------
void __fastcall StreamItemList::updateBottomButton(__int64 a1, float a2)
{
  __int64 Instance; // x0
  float v5; // s9
  float Alpha; // s0
  float v7; // s8
  float v8; // s8
  int v9; // w8
  void *v10; // x20
  char *v11; // x0
  void *String; // x0
  float v13; // s0
  float v14; // s0
  __int64 v15; // x9
  int v16; // [xsp+0h] [xbp-80h]
  _QWORD v17[2]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v18[16]; // [xsp+18h] [xbp-68h] BYREF
  int v19[4]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v20[3]; // [xsp+38h] [xbp-48h] BYREF

  v20[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    if ( HomeMode::getHomeScreen(Instance) )
    {
      if ( (ChatStreamBase::isStreamOpen(*(a1 + 108)) & 1) != 0 )
      {
        v5 = a2 * 4.0;
        Alpha = DisplayObject::getAlpha(*(a1 + 24), 4.0);
        v7 = Alpha;
        if ( *(a1 + 116) )
        {
          *(a1 + 48) = 0;
          v8 = Alpha - v5;
        }
        else
        {
          String::String(v20);
          v9 = *(a1 + 48);
          if ( v9 < 2 )
          {
            if ( v9 == 1 )
              v11 = "TID_CHAT_BOTTOM_NEW_MESSAGE";
            else
              v11 = "TID_CHAT_BOTTOM_BUTTON";
            String = StringTable::getString(v11);
            String::operator=(v20, String);
          }
          else
          {
            v10 = StringTable::getString("TID_CHAT_BOTTOM_NEW_MESSAGES");
            String::String(v18, "<count>");
            String::format(v17, "%d", v16);
            String::replace(v10, v18, v17, v19);
            String::operator=(v20, v19);
            String::~String(v19);
            String::~String(v17);
            String::~String(v18);
          }
          v8 = v7 + v5;
          String::~String(v20);
        }
        v13 = (*(**(a1 + 24) + 80LL))(*(a1 + 24), fminf(fmaxf(v8, 0.0), 1.0));
        v14 = DisplayObject::getAlpha(*(a1 + 24), v13);
        v15 = *(a1 + 24);
        *(v15 + 64) = v14 > 0.1;
        *(v15 + 8) = 1;
      }
    }
  }
}
// 2A77E4: variable 'v16' is possibly undefined

//----- (00000000002C3B90) ----------------------------------------------------
void __fastcall StreamItemList::opened(__int64 a1, long double a2)
{
  _DWORD *v3; // x21
  int v4; // w22
  int v5; // w23
  _DWORD *v6; // x20
  __int64 v7; // x8
  __int64 v8; // x22
  __int64 LatestEntry; // x0
  _QWORD *v10; // x8
  int v11; // w0
  float ContentHeight; // s8
  float v13; // s0
  __int64 v14; // x8
  unsigned __int64 v15; // x9
  unsigned int v16; // w23
  _QWORD *v17; // x22
  __int64 v18; // x23
  float v19; // s8
  float v20; // s0
  float v21; // s0
  _QWORD v22[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v23[3]; // [xsp+18h] [xbp-58h] BYREF

  v23[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = (a1 + 32);
  v4 = *(a1 + 32);
  if ( v4 == -1 || (v5 = *(a1 + 36), v5 == -1) )
  {
    v6 = 0;
  }
  else
  {
    v6 = ___Znwm(8u);
    LogicLong::LogicLong(v6, v4, v5);
  }
  LODWORD(a2) = 0;
  StreamItemList::updateItemPositions(a1, a2);
  if ( !*(a1 + 160) && *(a1 + 108) == 1 )
    *(a1 + 160) = *(a1 + 104) > 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  StreamItemList::resolveFirstNewEntry(a1);
  v7 = *(a1 + 64);
  if ( v7 != *(a1 + 56) )
  {
    if ( ((v8 = *(v7 - 8), (*(**(v8 + 344) + 32LL))(*(v8 + 344)) == 2) || (*(**(v8 + 344) + 32LL))(*(v8 + 344)) == 6)
      && (LatestEntry = ChatStreamItem::getLatestEntry(v8)) != 0
      || (LatestEntry = *(v8 + 344)) != 0 )
    {
      v10 = *(LatestEntry + 8);
      v11 = *v10;
      *(a1 + 80) = *v10;
      if ( v11 != -1 )
      {
        String::valueOf(v11, v23);
        String::valueOf(*(a1 + 84), v22);
        ServerConnection::storeKeyValue((a1 + 120), v23);
        ServerConnection::storeKeyValue((a1 + 136), v22);
        String::~String(v22);
        String::~String(v23);
      }
    }
  }
  ContentHeight = ScrollArea::getContentHeight(*(a1 + 40));
  v13 = (*(**(a1 + 40) + 96LL))(*(a1 + 40));
  ScrollArea::scrollTo(*(a1 + 40), 0.0, ContentHeight - v13, 1.0, 0.0);
  if ( *(a1 + 32) != -1 && *(a1 + 36) != -1 )
  {
    v14 = *(a1 + 56);
    if ( *(a1 + 64) != v14 )
    {
      v15 = 0;
      v16 = 1;
      while ( 1 )
      {
        v17 = *(v14 + 8 * v15);
        if ( LogicLong::equals(*(v17[43] + 8LL), v3) )
          break;
        v14 = *(a1 + 56);
        v15 = v16++;
        if ( v15 >= (*(a1 + 64) - v14) >> 3 )
          goto LABEL_24;
      }
      if ( v17 )
      {
        v18 = *(a1 + 40);
        *(a1 + 116) = 0;
        v19 = DisplayObject::getY(v17);
        v20 = (*(*v17 + 96LL))(v17);
        ScrollArea::scrollTo(v18, 0.0, v20 + v19, 1.0, 0.3);
      }
    }
LABEL_24:
    *v3 = -1;
  }
  v21 = (*(**(a1 + 24) + 80LL))(*(a1 + 24), 0.0);
  *(*(a1 + 24) + 64LL) = DisplayObject::getAlpha(*(a1 + 24), v21) > 0.1;
  if ( v6 )
  {
    *v6 = 0;
    ___ZdlPv(v6);
  }
}
// 2C3C00: variable 'a2' is possibly undefined

//----- (00000000002C85F8) ----------------------------------------------------
__int64 __fastcall StreamItemList::getItemIndexById(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  unsigned __int64 v5; // x19

  v2 = *(a1 + 56);
  if ( *(a1 + 64) == v2 )
  {
LABEL_5:
    LODWORD(v5) = -1;
  }
  else
  {
    v5 = 0;
    while ( !LogicLong::equals(*(*(*(v2 + 8 * v5) + 344LL) + 8LL), a2) )
    {
      v2 = *(a1 + 56);
      v5 = (v5 + 1);
      if ( v5 >= (*(a1 + 64) - v2) >> 3 )
        goto LABEL_5;
    }
  }
  return v5;
}

//----- (00000000002E54B0) ----------------------------------------------------
__int64 __fastcall StreamItemList::resolveFirstNewEntry(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v3; // x19
  int v4; // w10
  unsigned __int64 v5; // x21
  _QWORD *v6; // x20
  _DWORD *v7; // x8
  int v8; // w10
  __int64 v9; // x8

  v1 = *(result + 56);
  v2 = *(result + 64) - v1;
  if ( v2 )
  {
    v3 = result;
    if ( *(result + 108) != 2 )
    {
      if ( *(result + 160) )
      {
        if ( *(result + 92) != -1 && *(result + 88) != -1 )
          return result;
      }
      else
      {
        *(result + 164) = 0;
        *(result + 88) = -1;
      }
      v4 = (v2 >> 3) - 1;
      if ( v4 >= 1 )
      {
        v5 = v4;
        if ( v4 >= (v2 >> 3) )
LABEL_23:
          __abort();
        while ( 1 )
        {
          v6 = *(v1 + 8 * v5);
          if ( !v6 )
            return result;
          result = v6[43];
          if ( !result )
            return result;
          if ( *(result + 40) )
            return result;
          v7 = *(result + 8);
          v8 = *(v3 + 80);
          if ( *v7 <= v8 && (*v7 != v8 || v7[1] <= *(v3 + 84)) )
            return result;
          result = (*(*result + 32LL))(result);
          v9 = v6[43];
          if ( result != 2 )
            break;
          if ( v9 )
          {
            *(v3 + 88) = **(v9 + 8);
            result = (*(*v6 + 440LL))(v6);
LABEL_20:
            *(v3 + 164) += result;
          }
          if ( --v5 < 1 )
            return result;
          v1 = *(v3 + 56);
          if ( v5 >= (*(v3 + 64) - v1) >> 3 )
            goto LABEL_23;
        }
        result = 1;
        *(v3 + 88) = **(v9 + 8);
        goto LABEL_20;
      }
    }
  }
  return result;
}

//----- (0000000000360248) ----------------------------------------------------
__int64 __fastcall StreamItemList::getLastStreamEntryFromPlayer(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 v6; // x22
  bool v7; // w0

  v4 = ((*(a1 + 64) - *(a1 + 56)) >> 3);
  while ( 1 )
  {
    v5 = v4 - 1;
    if ( v4 < 1 )
      break;
    v6 = *(*(a1 + 56) + 8 * v4 - 8);
    v7 = LogicLong::equals(*(*(v6 + 344) + 16LL), a2);
    v4 = v5;
    if ( v7 )
      return *(v6 + 344);
  }
  return 0;
}

//----- (00000000003F7470) ----------------------------------------------------
bool __fastcall StreamItemList::isNew(__int64 a1, __int64 a2)
{
  _DWORD *v3; // x8
  int v4; // w10

  if ( !a2 || *(a2 + 40) )
    return 0;
  v3 = *(a2 + 8);
  v4 = *(a1 + 80);
  if ( *v3 > v4 )
    return 1;
  return *v3 == v4 && v3[1] > *(a1 + 84);
}

//----- (000000000042E32C) ----------------------------------------------------
bool __fastcall StreamItemList::showNew(__int64 a1)
{
  return *(a1 + 160) && *(a1 + 164) > 0;
}

//----- (000000000045BD6C) ----------------------------------------------------
bool __fastcall StreamItemList::isMyAvatarId(_DWORD *a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0

  Instance = GameStateManager::getInstance();
  if ( !a1 )
    return 0;
  if ( !Instance )
    return 0;
  v3 = GameStateManager::getInstance();
  PlayerAvatar = GameStateManager::getPlayerAvatar(v3);
  if ( !PlayerAvatar )
    return 0;
  Id = LogicClientAvatar::getId(PlayerAvatar);
  return LogicLong::equals(Id, a1);
}

//----- (0000000000504E08) ----------------------------------------------------
__int64 __fastcall StreamItemList::isPanning(__int64 a1)
{
  return ScrollArea::isPanning(*(a1 + 40));
}

//----- (0000000000508FF4) ----------------------------------------------------
void __fastcall StreamItemList::processEntryToScreen(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x8
  _DWORD *v5; // x21
  unsigned __int64 v6; // x9
  unsigned int v7; // w23
  _QWORD *v8; // x22
  __int64 *v9; // x21
  int v10; // w25
  __int64 v11; // x21
  _DWORD *v12; // x22
  __int64 Instance; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  _DWORD *v16; // x0
  _DWORD *v17; // x22
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 Member; // x22
  __int64 v23; // x0
  __int64 *v24; // x23
  __int64 v25; // x21
  __int64 OwnMember; // x0
  int v27; // w8
  _DWORD *v28; // x21
  _DWORD *v29; // x8
  int v30; // w10
  __int64 v31; // x19
  void *String; // x0
  float *StreamItem; // x0
  __int64 v34; // x21
  int v35; // w8
  __int64 *v36; // x8
  __int64 *v37; // x9
  _BYTE *v38; // x20
  signed __int64 v39; // x22
  __int64 v40; // x25
  __int64 v41; // x8
  unsigned __int64 v42; // x8
  unsigned __int64 v43; // x26
  char *v44; // x23
  __int64 *v45; // x27
  _QWORD *v46; // x27
  int v47; // [xsp+0h] [xbp-70h]
  _QWORD v48[3]; // [xsp+8h] [xbp-68h] BYREF

  v48[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 56);
  if ( *(a1 + 64) != v4 )
  {
    v5 = a2[1];
    v6 = 0;
    v7 = 1;
    while ( 1 )
    {
      v8 = *(v4 + 8 * v6);
      if ( LogicLong::equals(*(v8[43] + 8LL), v5) )
        break;
      v4 = *(a1 + 56);
      v6 = v7++;
      if ( v6 >= (*(a1 + 64) - v4) >> 3 )
        goto LABEL_8;
    }
    if ( v8 )
    {
      (*(*v8 + 400LL))(v8, a2);
      return;
    }
  }
LABEL_8:
  v9 = TeamManager::sm_pInstance;
  v10 = *(a1 + 108);
  if ( TeamManager::sm_pInstance )
  {
    if ( v10 != 2 )
      goto LABEL_45;
  }
  else
  {
    v9 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v9);
    TeamManager::sm_pInstance = v9;
    if ( v10 != 2 )
      goto LABEL_45;
  }
  v11 = *v9;
  if ( v11 )
  {
    if ( ((*(*a2 + 48LL))(a2) & 1) != 0 && (HomeScreen::isPlayerAgeGated() & 1) != 0
      || (*(*a2 + 32LL))(a2) == 2 && !*(v11 + 73) )
    {
      return;
    }
    if ( (*(*a2 + 32LL))(a2) == 8 )
    {
      if ( LogicMessageData::getMessageType(a2[6]) == 1 )
      {
        v12 = a2[2];
        Instance = GameStateManager::getInstance();
        if ( !v12
          || !Instance
          || (v14 = GameStateManager::getInstance(), (v15 = GameStateManager::getPlayerAvatar(v14)) == 0)
          || (v16 = LogicClientAvatar::getId(v15), !LogicLong::equals(v16, v12)) )
        {
          v17 = a2[7];
          v18 = GameStateManager::getInstance();
          if ( !v17
            || !v18
            || (v19 = GameStateManager::getInstance(), (PlayerAvatar = GameStateManager::getPlayerAvatar(v19)) == 0)
            || (Id = LogicClientAvatar::getId(PlayerAvatar), !LogicLong::equals(Id, v17)) )
          {
            Member = TeamEntry::getMember(v11, a2[2]);
            v23 = TeamEntry::getMember(v11, a2[7]);
            v24 = TeamManager::sm_pInstance;
            v25 = v23;
            if ( !TeamManager::sm_pInstance )
            {
              v24 = ___Znwm(0xB8u);
              TeamManager::TeamManager(v24);
              TeamManager::sm_pInstance = v24;
            }
            OwnMember = TeamManager::getOwnMember(v24);
            if ( !Member )
              return;
            if ( !v25 )
              return;
            if ( !OwnMember )
              return;
            v27 = *(Member + 48);
            if ( v27 != *(v25 + 48) || v27 != *(OwnMember + 48) )
              return;
          }
        }
      }
      else if ( LogicMessageData::isAgeGated(a2[6]) && (HomeScreen::isPlayerAgeGated() & 1) != 0 )
      {
        return;
      }
    }
    else if ( (*(*a2 + 32LL))(a2) == 4 && (a2[8] & 0xFFFFFFFE) == 0x72 )
    {
      v28 = a2[1];
      if ( !LogicLong::equals((a1 + 96), v28) && !*(a2 + 40) )
      {
        v29 = a2[1];
        v30 = *(a1 + 80);
        if ( *v29 > v30 || *v29 == v30 && v29[1] > *(a1 + 84) )
        {
          *(a1 + 96) = *v28;
          v31 = GUI::getInstance();
          String::format(v48, "TID_STREAM_EVENT_%i", v47);
          String = StringTable::getString(v48);
          GUI::showFloaterTextAtDefaultPos(v31, String, -1, 0.0);
          String::~String(v48);
        }
      }
      return;
    }
  }
LABEL_45:
  if ( (StreamItemList::tryCombineWithExistingItem(a1, a2) & 1) != 0 )
  {
    StreamItemList::onEntryAdded(a1, a2);
    return;
  }
  StreamItem = StreamItem::createStreamItem(a2, v10 == 2);
  if ( StreamItem )
  {
    v34 = StreamItem;
    *(StreamItem + 396) = *(a1 + 117);
    StreamItemList::onEntryAdded(a1, a2);
    v35 = *(a1 + 164);
    if ( v35 >= 1 )
      *(a1 + 164) = v35 + 1;
    (*(*v34 + 400LL))(v34, a2);
    DisplayObject::setPixelSnappedXY(v34, *(*(a1 + 40) + 92LL) * 0.5, 0.0);
    v37 = *(a1 + 64);
    v36 = *(a1 + 72);
    if ( v37 != v36 )
    {
      *v37 = v34;
      *(a1 + 64) = v37 + 1;
LABEL_66:
      ScrollArea::addContent(*(a1 + 40), v34);
      return;
    }
    v38 = *(a1 + 56);
    v39 = v37 - v38;
    v40 = (v37 - v38) >> 3;
    if ( (v40 + 1) >> 61 )
LABEL_59:
      __abort();
    v41 = v36 - v38;
    if ( (v41 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v43 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v42 = v41 >> 2;
      if ( v42 >= v40 + 1 )
        v43 = v42;
      else
        v43 = v40 + 1;
      if ( !v43 )
      {
        v44 = 0;
        goto LABEL_62;
      }
      if ( v43 >> 61 )
        goto LABEL_59;
    }
    v44 = ___Znwm(8 * v43);
LABEL_62:
    v45 = &v44[8 * v40];
    *v45 = v34;
    v46 = v45 + 1;
    if ( v39 >= 1 )
      __memcpy(v44, v38, v39);
    *(a1 + 56) = v44;
    *(a1 + 64) = v46;
    *(a1 + 72) = &v44[8 * v43];
    if ( v38 )
      ___ZdlPv(v38);
    goto LABEL_66;
  }
}
// 50928C: variable 'v47' is possibly undefined
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (000000000053187C) ----------------------------------------------------
_QWORD *__fastcall StreamItemList::isVisible(__int64 a1)
{
  __int64 Instance; // x0

  if ( HomeMode::getInstance() && (Instance = HomeMode::getInstance(), HomeMode::getHomeScreen(Instance)) )
    return ChatStreamBase::isStreamOpen(*(a1 + 108));
  else
    return 0;
}

//----- (000000000053CBA4) ----------------------------------------------------
_QWORD *__fastcall StreamItemList::getEntryById(__int64 a1, _DWORD *a2)
{
  __int64 *v2; // x21
  __int64 *v3; // x22
  __int64 v5; // x20
  bool v6; // w0
  _QWORD *v7; // x8
  __int64 EntryById; // x0

  v2 = *(a1 + 56);
  v3 = *(a1 + 64);
  if ( v2 == v3 )
    return 0;
  while ( 1 )
  {
    v5 = *v2;
    v6 = LogicLong::equals(*(*(*v2 + 344) + 8LL), a2);
    v7 = *(v5 + 344);
    if ( v6 )
      break;
    if ( (*(*v7 + 32LL))(v7, *(v5 + 344)) == 2 )
    {
      EntryById = ChatStreamItem::getEntryById(v5, a2);
      if ( EntryById )
        return EntryById;
    }
    if ( v3 == ++v2 )
      return 0;
  }
  return v7;
}

//----- (0000000000576D08) ----------------------------------------------------
float StreamItemList::getTopMargin()
{
  return 10.0;
}

//----- (000000000061B338) ----------------------------------------------------
void __fastcall StreamItemList::setAreaHeight(__int64 a1, float a2)
{
  __int64 v3; // x0
  float v4; // s8
  __int64 v5; // x8

  v3 = *(a1 + 40);
  if ( v3 )
  {
    v4 = a2 - DisplayObject::getY(v3);
    ScrollArea::setAreaHeight(*(a1 + 40), v4);
    v5 = *(*(a1 + 40) + 80LL);
    if ( v5 )
      *(v5 + 12) = v4;
  }
  else
  {
    Debugger::warning();
  }
}

//----- (000000000061C498) ----------------------------------------------------
void __fastcall StreamItemList::~StreamItemList(void *a1)
{
  StreamItemList::~StreamItemList(a1);
  ___ZdlPv(a1);
}

//----- (000000000065A338) ----------------------------------------------------
__int64 __fastcall StreamItemList::update(__int64 a1, long double a2)
{
  float v4; // s0
  __int64 v5; // x0
  __int64 Instance; // x0
  float YOffset; // s0
  __int64 v8; // x8
  float v9; // s9
  unsigned __int64 v10; // x21
  float v11; // s11
  __int64 v12; // x20
  float v13; // s0
  float ContentHeight; // s0
  __int64 v15; // x0
  float v16; // s9
  __int64 DragHandler; // x0
  float v18; // s0
  _BOOL4 v19; // w8
  float v20; // s9
  float v21; // s0
  __int64 result; // x0

  StreamItemList::updateBottomButton(a1, *&a2);
  StreamItemList::updateItemPositions(a1, a2);
  if ( *(a1 + 160) )
  {
    v4 = DisplayObject::getY(*(a1 + 152));
    if ( v4 > ScrollArea::getYOffset(*(a1 + 40)) )
      *(a1 + 160) = 0;
  }
  (*(**(a1 + 40) + 288LL))(*(a1 + 40), a2);
  if ( (ScrollArea::isPanning(*(a1 + 40)) & 1) != 0 )
  {
    v5 = *(a1 + 8);
    if ( v5 )
      ChatStreamBase::closeChatContextMenu(v5);
  }
  if ( HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    if ( HomeMode::getHomeScreen(Instance) )
    {
      if ( (ChatStreamBase::isStreamOpen(*(a1 + 108)) & 1) != 0 )
      {
        YOffset = ScrollArea::getYOffset(*(a1 + 40));
        v8 = *(a1 + 56);
        if ( *(a1 + 64) != v8 )
        {
          v9 = YOffset;
          v10 = 0;
          v11 = *(*(a1 + 40) + 96LL) + YOffset;
          do
          {
            v12 = *(v8 + 8 * v10);
            if ( DisplayObject::getY(v12) < v11 )
            {
              v13 = DisplayObject::getY(v12);
              if ( (StreamItem::getItemHeight(v12) + v13) > v9 )
                (*(*v12 + 384LL))(v12, a2);
            }
            v8 = *(a1 + 56);
            ++v10;
          }
          while ( v10 < (*(a1 + 64) - v8) >> 3 );
        }
      }
    }
  }
  if ( (ScrollArea::isPanning(*(a1 + 40)) & 1) != 0 )
    *(a1 + 116) = 0;
  ContentHeight = ScrollArea::getContentHeight(*(a1 + 40));
  v15 = *(a1 + 40);
  v16 = ContentHeight + (*(v15 + 96) * -0.5);
  DragHandler = ScrollArea::getDragHandler(v15);
  v18 = (*(*DragHandler + 304LL))(DragHandler);
  if ( (v16 - v18) >= 5.0 )
  {
    v19 = *(a1 + 116) != 0;
    if ( v16 <= v18 )
      goto LABEL_25;
  }
  else
  {
    v19 = 1;
    *(a1 + 116) = 1;
    if ( v16 <= v18 )
      goto LABEL_25;
  }
  if ( v19 )
  {
    v20 = ScrollArea::getContentHeight(*(a1 + 40));
    v21 = (*(**(a1 + 40) + 96LL))(*(a1 + 40));
    ScrollArea::scrollTo(*(a1 + 40), 0.0, v20 - v21, 1.0, 0.5);
    if ( *(a1 + 118) )
    {
      *(a1 + 118) = 0;
      *(a1 + 116) = 0;
      result = *(a1 + 168);
      if ( !result )
        return result;
      goto LABEL_26;
    }
  }
LABEL_25:
  result = *(a1 + 168);
  if ( !result )
    return result;
LABEL_26:
  result = (*(*result + 16LL))(result, a2);
  if ( (result & 1) != 0 )
  {
    result = *(a1 + 168);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 168) = 0;
  }
  return result;
}

//----- (00000000006737D8) ----------------------------------------------------
__int64 __fastcall StreamItemList::tryCombineWithExistingItem(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x20
  __int64 Instance; // x0
  __int64 v7; // x8
  int v8; // w9
  int v9; // w10
  _DWORD *v10; // x9
  int v11; // w11
  _DWORD *v12; // x10
  int v13; // w12
  _DWORD *v14; // x21
  int CurrentAgeSeconds; // w0
  __int64 v16; // x22
  __int64 v17; // x23
  int v18; // w24
  bool v19; // w8

  if ( !a2 || *(a1 + 56) == *(a1 + 64) )
    return 0;
  result = LogicDataTables::getClientGlobals();
  if ( !result )
    return result;
  if ( (*(*a2 + 32LL))(a2) != 2 )
    return 0;
  v5 = *(*(a1 + 64) - 8LL);
  if ( (*(**(v5 + 344) + 32LL))(*(v5 + 344)) != 2 )
    return 0;
  Instance = GUI::getInstance();
  if ( Instance )
    LOBYTE(Instance) = ChatStreamBase::isStreamOpen(*(a1 + 108));
  v7 = *(v5 + 344);
  if ( v7 && !*(v7 + 40) && ((v10 = *(v7 + 8), v11 = *(a1 + 80), *v10 > v11) || *v10 == v11 && v10[1] > *(a1 + 84)) )
  {
    v8 = 1;
    if ( *(a2 + 40) )
      goto LABEL_11;
  }
  else
  {
    v8 = 0;
    if ( *(a2 + 40) )
      goto LABEL_11;
  }
  v12 = *(a2 + 8);
  v13 = *(a1 + 80);
  if ( *v12 > v13 || *v12 == v13 && v12[1] > *(a1 + 84) )
  {
    v9 = 1;
    goto LABEL_16;
  }
LABEL_11:
  v9 = 0;
LABEL_16:
  if ( !(Instance & 1 | (((v8 ^ v9) & 1) == 0)) )
    return 0;
  v14 = *(v7 + 16);
  CurrentAgeSeconds = StreamItem::getCurrentAgeSeconds(v5);
  if ( !*(v5 + 436) )
    return 0;
  v16 = *(v5 + 408);
  v17 = *(v5 + 416);
  v18 = CurrentAgeSeconds - *(a2 + 36);
  v19 = LogicLong::equals(v14, *(a2 + 16));
  result = 0;
  if ( v18 <= 119 && v19 && ((v17 - v16) >> 3) <= 9 )
  {
    ChatStreamItem::combine(v5, a2);
    return 1;
  }
  return result;
}

//----- (00000000006CD9A4) ----------------------------------------------------
__int64 __fastcall StreamItemList::removeAllEntries(_QWORD *a1)
{
  __int64 result; // x0
  __int64 *v3; // x20
  __int64 *v4; // x21
  __int64 v5; // x20

  result = a1[5];
  if ( result )
    result = ScrollArea::removeAllContent(result);
  v3 = a1[7];
  v4 = a1[8];
  if ( v3 != v4 )
  {
    do
    {
      result = *v3;
      if ( *v3 )
        result = (*(*result + 8LL))(result);
      ++v3;
    }
    while ( v4 != v3 );
    v5 = a1[7];
    if ( a1[8] != v5 )
      a1[8] = v5;
  }
  return result;
}

//----- (00000000006D054C) ----------------------------------------------------
float __fastcall StreamItemList::getUsedAreaHeight(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 40);
  if ( v2 )
    return fminf(ScrollArea::getContentHeight(v2), *(*(a1 + 40) + 96LL));
  else
    return 0.0;
}

//----- (00000000006D7214) ----------------------------------------------------
__n128 __fastcall StreamItemList::clearLastSeenItem(__n128 *a1)
{
  __n128 result; // q0

  ServerConnection::removeKeyValue(&a1[7].n128_u32[2]);
  ServerConnection::removeKeyValue(&a1[8].n128_u32[2]);
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  a1[6].n128_u32[2] = 0;
  a1[7].n128_u32[0] = 0;
  a1[5] = result;
  a1[10].n128_u32[1] = 0;
  return result;
}

//----- (00000000006E901C) ----------------------------------------------------
// Alternative name is '_ZN14StreamItemListC1EiP14ChatStreamBaseP9MovieClipfP10GameButtonbb'
void __fastcall StreamItemList::StreamItemList(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        float a8)
{
  char v15; // w28
  _BYTE *v16; // x0
  _BYTE *v17; // x0
  __int64 TextFieldByName; // x22
  float v19; // s1
  __int64 v20; // x21
  float Width; // s8
  float Height; // s0
  __int64 v23; // x0
  __int64 v24; // x20
  float v25; // s0
  float v26; // s8
  float v27; // s0
  float v28; // s0
  char *v29; // x1
  __int64 v30; // x19
  void *String; // x0
  int v32; // [xsp+0h] [xbp-E0h]
  int v33; // [xsp+0h] [xbp-E0h]
  _BYTE v34[16]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v35[16]; // [xsp+18h] [xbp-C8h] BYREF
  long double v36; // [xsp+28h] [xbp-B8h] BYREF
  __int64 v37; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE *v38; // [xsp+40h] [xbp-A0h] BYREF
  __int64 v39; // [xsp+48h] [xbp-98h] BYREF
  _BYTE *v40; // [xsp+50h] [xbp-90h] BYREF
  int v41[4]; // [xsp+58h] [xbp-88h] BYREF
  _QWORD v42[3]; // [xsp+68h] [xbp-78h] BYREF

  v42[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = &off_D6AE90;
  v15 = a6 & 1;
  LogicLong::LogicLong((a1 + 32));
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  LogicLong::LogicLong((a1 + 80));
  LogicLong::LogicLong((a1 + 88));
  LogicLong::LogicLong((a1 + 96));
  String::String((a1 + 120));
  String::String((a1 + 136));
  *(a1 + 108) = a2;
  *(a1 + 112) = 0;
  *(a1 + 48) = 0;
  *(a1 + 40) = 0;
  *(a1 + 118) = 0;
  *(a1 + 8) = a3;
  *(a1 + 16) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *(a1 + 164) = 0;
  *(a1 + 168) = 0;
  *(a1 + 104) = 0;
  *(a1 + 16) = a8;
  *(a1 + 117) = v15;
  *(a1 + 32) = -1;
  *(a1 + 80) = -1;
  *(a1 + 88) = -1;
  *(a1 + 96) = -1;
  *(a1 + 116) = 1;
  *(a1 + 24) = a5;
  CustomButton::setButtonListener(a5, a1);
  (*(**(a1 + 24) + 80LL))(*(a1 + 24), 0.0);
  String::format(v42, "STREAM_LAST_SEEN_ENTRY_HIGH_%i", v32);
  String::operator=((a1 + 120), v42);
  String::~String(v42);
  String::format(v41, "STREAM_LAST_SEEN_ENTRY_LOW_%i", v33);
  String::operator=((a1 + 136), v41);
  String::~String(v41);
  if ( ServerConnection::existsKeyValue((a1 + 120)) && ServerConnection::existsKeyValue((a1 + 136)) )
  {
    ServerConnection::getKeyValue((a1 + 120), &v39);
    ServerConnection::getKeyValue((a1 + 136), &v37);
    if ( SHIDWORD(v39) >= 8 )
      v16 = v40;
    else
      v16 = &v40;
    *(a1 + 80) = Utility::atoi(v16);
    if ( SHIDWORD(v37) >= 8 )
      v17 = v38;
    else
      v17 = &v38;
    *(a1 + 84) = Utility::atoi(v17);
    String::~String(&v37);
    String::~String(&v39);
  }
  TextFieldByName = MovieClip::getTextFieldByName(a4, "scroll_area");
  if ( !TextFieldByName )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2943);
  Rect::Rect(&v36);
  TextField::getTextFieldBounds(TextFieldByName, &v36);
  if ( (a7 & 1) != 0 )
  {
    v19 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v19 = *(Stage::sm_pInstance + 324);
    *(&v36 + 3) = (*(&v36 + 3) - 576.0)
                + (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v19));
  }
  v20 = ___Znwm(0x230u);
  Width = Rect::getWidth(&v36);
  Height = Rect::getHeight(&v36);
  ScrollArea::ScrollArea(v20, 100, Width, Height);
  *(a1 + 40) = v20;
  ScrollArea::enablePinching(v20, 0);
  ScrollArea::enableHorizontalDrag(*(a1 + 40), 0);
  ScrollArea::enableVerticalDrag(*(a1 + 40), 1);
  v23 = *(a1 + 40);
  *(v23 + 552) = 1;
  ScrollArea::setAlignment(v23, 5);
  MovieClip::changeTimelineChild(a4, TextFieldByName, *(a1 + 40));
  v24 = *(a1 + 40);
  v25 = DisplayObject::getX(v24);
  v26 = *&v36 + v25;
  v27 = DisplayObject::getY(*(a1 + 40));
  v28 = DisplayObject::setPixelSnappedXY(v24, v26, *(&v36 + 1) + v27);
  if ( TextFieldByName )
    (*(*TextFieldByName + 8LL))(TextFieldByName, v28);
  Rect::~Rect(&v36);
  String::String(v35, "sc/ui.sc");
  if ( *(a1 + 108) == 2 )
    v29 = "team_divider_new";
  else
    v29 = "band_divider_new";
  String::String(v34, v29);
  *(a1 + 152) = StringTable::getMovieClip(v35, v34);
  String::~String(v34);
  String::~String(v35);
  v30 = *(a1 + 152);
  String = StringTable::getString("TID_CLAN_CHAT_NEW");
  MovieClip::setText(v30, "txt", String);
}
// 6E9134: variable 'v32' is possibly undefined
// 6E915C: variable 'v33' is possibly undefined
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D6AE90: using guessed type __int64 (__fastcall *off_D6AE90)(StreamItemList *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000711FBC) ----------------------------------------------------
bool __fastcall StreamItemList::hasItem(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  _DWORD *v4; // x21
  __int64 v5; // x8
  unsigned __int64 v7; // x9
  unsigned int v8; // w22
  __int64 v9; // x23

  if ( !a2 )
    return 0;
  v2 = *(a2 + 344);
  if ( !v2 )
    return 0;
  v4 = *(v2 + 8);
  if ( !v4 )
    return 0;
  v5 = *(a1 + 56);
  if ( *(a1 + 64) == v5 )
  {
LABEL_8:
    v9 = 0;
  }
  else
  {
    v7 = 0;
    v8 = 1;
    while ( 1 )
    {
      v9 = *(v5 + 8 * v7);
      if ( LogicLong::equals(*(*(v9 + 344) + 8LL), v4) )
        break;
      v5 = *(a1 + 56);
      v7 = v8++;
      if ( v7 >= (*(a1 + 64) - v5) >> 3 )
        goto LABEL_8;
    }
  }
  return v9 == a2;
}

//----- (00000000007223F4) ----------------------------------------------------
_DWORD **__fastcall StreamItemList::getLastStreamEntryOfTypeFromPlayer(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v8; // x23
  _DWORD **v9; // x22

  v3 = *(a1 + 56);
  v4 = *(a1 + 64) - v3;
  if ( (v4 >> 3) < 1 )
    return 0;
  v8 = (v4 >> 3) - 1LL;
  while ( 1 )
  {
    v9 = *(*(v3 + 8 * v8) + 344LL);
    if ( (*(*v9 + 4))(v9) == a2 && LogicLong::equals(v9[2], a3) )
      break;
    if ( v8-- < 1 )
      return 0;
    v3 = *(a1 + 56);
  }
  return v9;
}

//----- (000000000072DDBC) ----------------------------------------------------
__int64 __fastcall StreamItemList::scrollToNew(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x20
  float v4; // s0
  __int64 v5; // x0
  float v6; // s9
  float Scale; // s0

  if ( *(result + 160) )
  {
    v1 = result;
    if ( *(result + 164) >= 1 )
    {
      v2 = *(result + 152);
      v3 = *(v1 + 40);
      *(v1 + 116) = 0;
      v4 = DisplayObject::getY(v2);
      v5 = *(v1 + 40);
      v6 = (v4 + -20.0) + (*(v5 + 96) * 0.5);
      Scale = ScrollArea::getScale(v5);
      return ScrollArea::scrollTo(v3, 0.0, v6, Scale, 0.5);
    }
  }
  return result;
}

//----- (0000000000741BC0) ----------------------------------------------------
__int64 __fastcall StreamItemList::resolveNewFromOthersCnt(__int64 a1)
{
  __int64 *v1; // x23
  __int64 *v2; // x24
  unsigned int v4; // w20
  __int64 v5; // x21
  __int64 v6; // x25
  _DWORD *v7; // x22
  __int64 Instance; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  bool v13; // w0
  _DWORD *v14; // x8
  int v15; // w10

  v1 = *(a1 + 56);
  v2 = *(a1 + 64);
  if ( v1 != v2 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = *v1;
      v6 = *(*v1 + 344);
      v7 = *(v6 + 16);
      Instance = GameStateManager::getInstance();
      if ( v7 )
        v9 = Instance == 0;
      else
        v9 = 1;
      if ( v9 || (v10 = GameStateManager::getInstance(), (PlayerAvatar = GameStateManager::getPlayerAvatar(v10)) == 0) )
      {
        if ( v6 )
          goto LABEL_12;
      }
      else
      {
        Id = LogicClientAvatar::getId(PlayerAvatar);
        v13 = LogicLong::equals(Id, v7);
        if ( v6 && !v13 )
        {
LABEL_12:
          if ( !*(v6 + 40) )
          {
            v14 = *(v6 + 8);
            v15 = *(a1 + 80);
            if ( *v14 > v15 || *v14 == v15 && v14[1] > *(a1 + 84) )
              v4 += (*(*v5 + 440LL))(v5);
          }
        }
      }
      if ( v2 == ++v1 )
        return v4;
    }
  }
  return 0;
}

//----- (000000000075EFD0) ----------------------------------------------------
bool __fastcall StreamItemList::isFirstNew(__int64 a1, __int64 a2)
{
  _DWORD *v2; // x8
  _BOOL8 result; // x0

  result = 0;
  if ( a2 )
  {
    if ( !*(a2 + 40) )
    {
      v2 = *(a2 + 8);
      if ( *v2 == *(a1 + 88) && v2[1] == *(a1 + 92) )
        return 1;
    }
  }
  return result;
}

//----- (0000000000762D3C) ----------------------------------------------------
// Alternative name is '_ZN14StreamItemListD1Ev'
void __fastcall StreamItemList::~StreamItemList(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  _QWORD *v4; // x21
  void *v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  void *v8; // x0
  __int64 v9; // x20

  v2 = *(a1 + 40);
  *a1 = &off_D6AE90;
  if ( v2 )
    ScrollArea::removeAllContent(v2);
  v3 = *(a1 + 56);
  v4 = *(a1 + 64);
  if ( v3 != v4 )
  {
    do
    {
      if ( *v3 )
        (*(**v3 + 8LL))(*v3);
      ++v3;
    }
    while ( v4 != v3 );
    v9 = *(a1 + 56);
    if ( *(a1 + 64) != v9 )
      *(a1 + 64) = v9;
  }
  v5 = *(a1 + 152);
  if ( v5 )
  {
    MovieClip::~MovieClip(*(a1 + 152));
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 40);
  *(a1 + 152) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 168);
  *(a1 + 40) = 0;
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  *(a1 + 80) = -1;
  *(a1 + 88) = -1;
  *(a1 + 96) = -1;
  *(a1 + 104) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 112) = 0;
  *(a1 + 48) = 0;
  *(a1 + 40) = 0;
  *(a1 + 118) = 0;
  *(a1 + 24) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *(a1 + 164) = 0;
  *(a1 + 168) = 0;
  *(a1 + 32) = -1;
  *(a1 + 116) = 257;
  String::~String(a1 + 136);
  String::~String(a1 + 120);
  v8 = *(a1 + 56);
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  if ( v8 )
  {
    *(a1 + 64) = v8;
    ___ZdlPv(v8);
  }
  *(a1 + 32) = 0;
}
// D6AE90: using guessed type __int64 (__fastcall *off_D6AE90)(StreamItemList *__hidden this);

//----- (00000000007CC7DC) ----------------------------------------------------
__int64 __fastcall StreamItemList::updateItemPositions(__int64 a1, long double a2)
{
  __int64 v4; // x23
  float YOffset; // s8
  char v6; // w25
  int v7; // w24
  char v8; // w22
  float v9; // s12
  _QWORD *v10; // x20
  float v11; // s0
  float v12; // s10
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x21
  signed __int64 v16; // x2
  __int64 v17; // x26
  int v18; // w8
  float v19; // s10
  __int64 v20; // x8
  _DWORD *v21; // x8
  __int64 v22; // x21
  float v23; // s10
  long double Height; // q0
  __int64 v25; // x0
  float v26; // s0
  float v27; // s10
  float v28; // s9
  __int64 result; // x0
  float *v30; // x20
  float v31; // s0

  v4 = (*(a1 + 64) - *(a1 + 56)) >> 3;
  if ( *&a2 == 0.0 )
    *(*(a1 + 152) + 8LL) = 0;
  YOffset = ScrollArea::getYOffset(*(a1 + 40));
  if ( v4 < 1 )
  {
    v8 = 0;
    v6 = 0;
    v9 = 10.0;
    if ( *&a2 > 0.0 )
LABEL_26:
      *(*(a1 + 152) + 8LL) = v6 & 1;
  }
  else
  {
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 10.0;
    do
    {
      while ( 1 )
      {
        v10 = *(*(a1 + 56) + 8LL * v7);
        v11 = DisplayObject::getY(v10);
        v12 = StreamItem::getItemHeight(v10) + v11;
        if ( !StreamItem::shouldDestroy(v10, v12 > YOffset) )
          break;
        v13 = *(a1 + 56);
        v14 = *(a1 + 64);
        v15 = v13 + 8LL * v7;
        v16 = v14 - (v15 + 8);
        v17 = v16 >> 3;
        if ( v14 != v15 + 8 )
          __memmove((v13 + 8LL * v7), (v15 + 8), v16);
        v18 = *(a1 + 117);
        *(a1 + 64) = v15 + 8 * v17;
        if ( v18 )
        {
          if ( v12 <= YOffset )
          {
            YOffset = YOffset - StreamItem::getItemHeight(v10);
            v8 = 1;
          }
          if ( v10 )
            (*(*v10 + 8LL))(v10);
        }
        LODWORD(v4) = v4 - 1;
        if ( v7 >= v4 )
          goto LABEL_25;
      }
      v19 = 0.0;
      if ( (v6 & 1) != 0 )
      {
        v6 = 1;
      }
      else
      {
        v20 = v10[43];
        if ( v20 && !*(v20 + 40) && (v21 = *(v20 + 8), *v21 == *(a1 + 88)) && v21[1] == *(a1 + 92) )
        {
          v22 = *(a1 + 152);
          if ( !*(v22 + 48) )
          {
            ScrollArea::addContent(*(a1 + 40), *(a1 + 152));
            v22 = *(a1 + 152);
          }
          v23 = *(*(a1 + 40) + 92LL) * 0.5;
          Height = DisplayObject::getHeight(v22);
          DisplayObject::setPixelSnappedXY(v22, v23, v9 + (*&Height * 0.5));
          v25 = *(a1 + 152);
          v6 = 1;
          *(v25 + 8) = 1;
          LODWORD(v19) = COERCE_UNSIGNED_INT128(DisplayObject::getHeight(v25));
        }
        else
        {
          v6 = 0;
        }
      }
      v26 = DisplayObject::getX(v10);
      v27 = v19 + v9;
      DisplayObject::setPixelSnappedXY(v10, v26, v27);
      (*(*v10 + 376LL))(v10, a2);
      v9 = v27 + StreamItem::getItemHeight(v10);
      ++v7;
    }
    while ( v7 < v4 );
LABEL_25:
    if ( *&a2 > 0.0 )
      goto LABEL_26;
  }
  v28 = (*(a1 + 16) + v9) + *(a1 + 20);
  result = ScrollArea::getContentBounds(*(a1 + 40));
  if ( v28 != *(result + 12) )
  {
    v30 = ___Znwm(0x10u);
    (*(**(a1 + 40) + 88LL))(*(a1 + 40), *(a1 + 40));
    Rect::Rect(v30, 0.0, 0.0, v31, v28);
    result = ScrollArea::setForcedContentBounds(*(a1 + 40), v30);
  }
  if ( (v8 & 1) != 0 )
    return ScrollArea::scrollTo(*(a1 + 40), 0.0, YOffset + (*(*(a1 + 40) + 96LL) * 0.5), 1.0, 0.0);
  return result;
}
// 7CCA40: variable 'v31' is possibly undefined

//----- (00000000007F2554) ----------------------------------------------------
__int64 __fastcall StreamItemList::getLastItem(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 64);
  if ( *(a1 + 56) == v1 )
    return 0;
  else
    return *(v1 - 8);
}

//----- (0000000000877DC0) ----------------------------------------------------
void __fastcall StreamItemList::saveLastReadId(_DWORD *a1)
{
  int v2; // w0
  _QWORD v3[2]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v4[3]; // [xsp+18h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[20];
  if ( v2 != -1 )
  {
    String::valueOf(v2, v4);
    String::valueOf(a1[21], v3);
    ServerConnection::storeKeyValue(a1 + 30, v4);
    ServerConnection::storeKeyValue(a1 + 34, v3);
    String::~String(v3);
    String::~String(v4);
  }
}

//----- (0000000000891940) ----------------------------------------------------
__int64 __fastcall StreamItemList::setScrollToEntryOnEnter(__int64 result, _QWORD *a2)
{
  *(result + 32) = *a2;
  return result;
}

//----- (00000000008C6BC4) ----------------------------------------------------
__int64 __fastcall StreamItemList::compareLongs(unsigned int *a1, unsigned int *a2)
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

//----- (00000000008F1E84) ----------------------------------------------------
__int64 __fastcall StreamItemList::setY(__int64 a1, float a2)
{
  __int64 result; // x0

  result = *(a1 + 40);
  if ( result )
    return DisplayObject::setY(result, a2);
  return result;
}

//----- (00000000008F5434) ----------------------------------------------------
__int64 __fastcall StreamItemList::removeEntry(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  unsigned __int64 v5; // x9
  unsigned int v6; // w21
  _QWORD *v7; // x20
  _QWORD *v8; // x21
  int v9; // w22
  __int64 v10; // x8
  _DWORD *v11; // x8
  int v12; // w10
  __int64 result; // x0

  v2 = *(a1 + 56);
  if ( *(a1 + 64) == v2 )
    goto LABEL_8;
  v5 = 0;
  v6 = 1;
  while ( !LogicLong::equals(*(*(*(v2 + 8 * v5) + 344LL) + 8LL), a2) )
  {
    v2 = *(a1 + 56);
    v5 = v6++;
    if ( v5 >= (*(a1 + 64) - v2) >> 3 )
      goto LABEL_8;
  }
  if ( !v6 )
LABEL_8:
    Debugger::warning();
  else
    StreamItem::setRemoved(*(*(a1 + 56) + 8LL * (v6 - 1)));
  v7 = *(a1 + 56);
  v8 = *(a1 + 64);
  if ( v7 == v8 )
  {
    v9 = 0;
  }
  else
  {
    v9 = 0;
    do
    {
      v10 = *(*v7 + 344LL);
      if ( v10 )
      {
        if ( !*(v10 + 40) )
        {
          v11 = *(v10 + 8);
          v12 = *(a1 + 80);
          if ( *v11 > v12 || *v11 == v12 && v11[1] > *(a1 + 84) )
            v9 += (*(**v7 + 440LL))(*v7);
        }
      }
      ++v7;
    }
    while ( v8 != v7 );
  }
  *(a1 + 104) = v9;
  result = StreamItemList::resolveNewFromOthersCnt(a1);
  *(a1 + 112) = result;
  return result;
}

//----- (00000000009078FC) ----------------------------------------------------
void __fastcall StreamItemList::onEntryAdded(__int64 a1, __int64 a2)
{
  _DWORD *v3; // x8
  int v4; // w10
  __int64 Instance; // x0
  _QWORD *v7; // x8
  int v8; // w0
  __int64 v9; // x0
  _QWORD *v10; // x20
  __int64 v11; // x21
  __int64 v12; // x0
  _DWORD *v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  _QWORD v18[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v19[3]; // [xsp+18h] [xbp-38h] BYREF

  v19[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    if ( !*(a2 + 40) )
    {
      v3 = *(a2 + 8);
      v4 = *(a1 + 80);
      if ( *v3 > v4 || *v3 == v4 && v3[1] > *(a1 + 84) )
      {
        if ( HomeMode::getInstance() )
        {
          Instance = HomeMode::getInstance();
          if ( HomeMode::getHomeScreen(Instance) )
          {
            if ( (ChatStreamBase::isStreamOpen(*(a1 + 108)) & 1) != 0 )
            {
              v7 = *(a2 + 8);
              v8 = *v7;
              *(a1 + 80) = *v7;
              if ( v8 != -1 )
              {
                String::valueOf(v8, v19);
                String::valueOf(*(a1 + 84), v18);
                ServerConnection::storeKeyValue((a1 + 120), v19);
                ServerConnection::storeKeyValue((a1 + 136), v18);
                String::~String(v18);
                String::~String(v19);
              }
            }
          }
        }
        ++*(a1 + 48);
        if ( HomeMode::getInstance()
          && (v9 = HomeMode::getInstance(), HomeMode::getHomeScreen(v9))
          && (ChatStreamBase::isStreamOpen(*(a1 + 108)) & 1) != 0 )
        {
          if ( !*(a1 + 168) )
          {
            v10 = ___Znwm(0x10u);
            ParallelExecution::ParallelExecution(v10);
            *(a1 + 168) = v10;
            v11 = ___Znwm(0x20u);
            v12 = *(*(a1 + 24) + 96LL);
            *(v11 + 24) = 0;
            *v11 = off_D60FF0;
            *(v11 + 8) = v12;
            *(v11 + 28) = DisplayObject::getY(v12);
            *(v11 + 16) = 0x417000003ECCCCCDLL;
            ParallelExecution::add(v10, v11);
          }
        }
        else
        {
          ++*(a1 + 104);
          v13 = *(a2 + 16);
          v14 = GameStateManager::getInstance();
          if ( !v13
            || !v14
            || (v15 = GameStateManager::getInstance(), (PlayerAvatar = GameStateManager::getPlayerAvatar(v15)) == 0)
            || (Id = LogicClientAvatar::getId(PlayerAvatar), !LogicLong::equals(Id, v13)) )
          {
            ++*(a1 + 112);
          }
        }
      }
    }
  }
}
// D60FF0: using guessed type void (__fastcall *off_D60FF0[2])(BounceTween *__hidden this);

//----- (0000000000940DE4) ----------------------------------------------------
void __fastcall StreamItemList::closeStreamPopovers(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 8);
  if ( v1 )
    ChatStreamBase::closeChatContextMenu(v1);
}

//----- (0000000000968040) ----------------------------------------------------
void *StreamItemList::getAnalyticsName()
{
  return &s_name;
}

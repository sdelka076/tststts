//
// Group: AvatarStreamManager
// Total functions: 13
//

//----- (00000000001A7CC4) ----------------------------------------------------
void __fastcall AvatarStreamManager::addEntry(_QWORD *a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x21
  signed __int64 v6; // x22
  unsigned __int64 v7; // x24
  unsigned __int64 v8; // x25
  unsigned int v9; // w23
  _DWORD *Id; // x21
  _DWORD *v11; // x0
  __int64 *v12; // x9
  __int64 v13; // x9
  unsigned __int64 v14; // x9
  unsigned __int64 v15; // x25
  __int64 v16; // x0
  char *v17; // x23
  __int64 *v18; // x26
  _QWORD *v19; // x26

  v3 = a1[1];
  v2 = a1[2];
  if ( v2 == v3 )
  {
    v6 = 0;
    v7 = 0;
LABEL_6:
    v12 = a1[3];
    if ( v12 != v2 )
    {
      *v2 = a2;
      a1[2] = v2 + 1;
      return;
    }
    if ( (v7 + 1) >> 61 )
LABEL_16:
      __abort();
    v13 = v12 - v3;
    if ( (v13 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v15 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v14 = v13 >> 2;
      if ( v14 >= v7 + 1 )
        v15 = v14;
      else
        v15 = v7 + 1;
      if ( !v15 )
      {
        v17 = 0;
        goto LABEL_21;
      }
      if ( v15 >> 61 )
        goto LABEL_16;
    }
    v17 = ___Znwm(8 * v15);
LABEL_21:
    v18 = &v17[8 * v7];
    *v18 = a2;
    v19 = v18 + 1;
    if ( v6 >= 1 )
      __memcpy(v17, v3, v6);
    a1[1] = v17;
    a1[2] = v19;
    a1[3] = &v17[8 * v15];
    if ( v3 )
      ___ZdlPv(v3);
    return;
  }
  v8 = 0;
  v9 = 1;
  while ( 1 )
  {
    Id = AvatarStreamEntry::getId(v3[v8]);
    v11 = AvatarStreamEntry::getId(a2);
    if ( LogicLong::equals(Id, v11) )
      break;
    v3 = a1[1];
    v2 = a1[2];
    v8 = v9++;
    v6 = v2 - v3;
    v7 = v2 - v3;
    if ( v7 <= v8 )
      goto LABEL_6;
  }
  v16 = *(a1[1] + 8 * v8);
  (*(*v16 + 64LL))(v16, a2);
  if ( a2 )
  {
    (*(*a2 + 72LL))(a2);
    (*(*a2 + 8LL))(a2);
  }
}

//----- (0000000000319304) ----------------------------------------------------
__int64 __fastcall AvatarStreamManager::getEntryByStreamId(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  unsigned __int64 v5; // x21
  unsigned int i; // w22
  _DWORD *Id; // x0

  v2 = *(a1 + 8);
  if ( *(a1 + 16) == v2 )
    return 0;
  v5 = 0;
  for ( i = 1; ; ++i )
  {
    Id = AvatarStreamEntry::getId(*(v2 + 8 * v5));
    if ( LogicLong::equals(Id, a2) )
      break;
    v2 = *(a1 + 8);
    v5 = i;
    if ( v5 >= (*(a1 + 16) - v2) >> 3 )
      return 0;
  }
  return *(*(a1 + 8) + 8 * v5);
}

//----- (00000000003AA764) ----------------------------------------------------
__int64 __fastcall AvatarStreamManager::timeElapsed(__int64 result, float a2)
{
  __int64 v2; // x19
  float v3; // s0
  int v4; // w21
  __int64 v5; // x8
  __int64 v6; // x9
  unsigned __int64 v7; // x9
  unsigned int v8; // w22
  __int64 v9; // x20
  int AgeSeconds; // w0

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = result;
  v3 = *result + a2;
  v4 = v3;
  *result = v3;
  if ( v3 >= 60 )
  {
    v5 = *(result + 8);
    v6 = *(result + 16);
    *result = v3 - v4;
    if ( v6 != v5 )
    {
      v7 = 0;
      v8 = 1;
      do
      {
        v9 = *(v5 + 8 * v7);
        AgeSeconds = AvatarStreamEntry::getAgeSeconds(v9);
        result = AvatarStreamEntry::setAgeSeconds(v9, AgeSeconds + v4);
        v5 = *(v2 + 8);
        v7 = v8++;
      }
      while ( v7 < (*(v2 + 16) - v5) >> 3 );
    }
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000060C0CC) ----------------------------------------------------
__int64 AvatarStreamManager::constructInstance()
{
  __int64 result; // x0

  result = ___Znwm(0x28u);
  *result = 0;
  *(result + 16) = 0;
  *(result + 24) = 0;
  *(result + 8) = 0;
  *(result + 30) = 0;
  AvatarStreamManager::sm_pInstance = result;
  return result;
}
// 11F6E80: using guessed type __int64 AvatarStreamManager::sm_pInstance;

//----- (0000000000614688) ----------------------------------------------------
__int64 __fastcall AvatarStreamManager::getEntryByIdx(__int64 a1, int a2)
{
  return *(*(a1 + 8) + 8LL * a2);
}

//----- (00000000007BF73C) ----------------------------------------------------
__int64 __fastcall AvatarStreamManager::getEntryCnt(__int64 a1)
{
  return (*(a1 + 16) - *(a1 + 8)) >> 3;
}

//----- (00000000007FC448) ----------------------------------------------------
__int64 __fastcall AvatarStreamManager::refreshNewCnt(__int64 result)
{
  *(result + 32) = 0;
  return result;
}

//----- (000000000086280C) ----------------------------------------------------
__int64 __fastcall AvatarStreamManager::receiveMessage(__int64 a1, __int64 a2)
{
  int v4; // w0
  __int64 StreamEntryId; // x0
  __int64 v6; // x8
  _DWORD *v7; // x20
  unsigned __int64 v8; // x21
  unsigned int v9; // w22
  _DWORD *Id; // x0
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x8
  unsigned __int64 v14; // x9
  unsigned int v15; // w23
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v19; // x0

  v4 = (*(*a2 + 40LL))(a2);
  switch ( v4 )
  {
    case 24411:
      *(a1 + 36) = 1;
      v11 = AvatarStreamMessage::removeStreamEntries(a2);
      if ( *(v11 + 12) >= 1 )
      {
        v12 = 0;
        do
          AvatarStreamManager::addEntry(a1, *(*v11 + 8 * v12++));
        while ( v12 < *(v11 + 12) );
      }
      v13 = *(a1 + 8);
      if ( *(a1 + 16) != v13 )
      {
        v14 = 0;
        v15 = 1;
        do
        {
          v16 = *(v13 + 8 * v14);
          if ( (AvatarStreamEntry::isNew(v16) & 1) != 0 && (*(*v16 + 32LL))(v16) == 7 )
            *(a1 + 37) = 1;
          v13 = *(a1 + 8);
          v14 = v15++;
        }
        while ( v14 < (*(a1 + 16) - v13) >> 3 );
      }
      if ( v11 )
      {
        if ( *v11 )
          ___ZdaPv(*v11);
        ___ZdlPv(v11);
      }
      break;
    case 24412:
      v17 = AvatarStreamEntryMessage::removeStreamEntry(a2);
      AvatarStreamManager::addEntry(a1, v17);
      break;
    case 24418:
      StreamEntryId = AvatarStreamEntryRemovedMessage::getStreamEntryId(a2);
      v6 = *(a1 + 8);
      if ( *(a1 + 16) == v6 )
        goto LABEL_26;
      v7 = StreamEntryId;
      v8 = 0;
      v9 = 1;
      while ( 1 )
      {
        Id = AvatarStreamEntry::getId(*(v6 + 8 * v8));
        if ( LogicLong::equals(Id, v7) )
          break;
        v6 = *(a1 + 8);
        v8 = v9++;
        if ( v8 >= (*(a1 + 16) - v6) >> 3 )
          goto LABEL_26;
      }
      v19 = *(*(a1 + 8) + 8 * v8);
      if ( !v19 )
LABEL_26:
        Debugger::warning();
      else
        AvatarStreamEntry::setRemoved(v19);
      break;
    default:
      return 0;
  }
  return 1;
}

//----- (000000000088A6B8) ----------------------------------------------------
__int64 __fastcall AvatarStreamManager::shouldShowReceivedDonations(__int64 a1)
{
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 Home; // x8

  result = HomeMode::getInstance();
  if ( result )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    result = 0;
    if ( Home )
    {
      if ( *(a1 + 37) )
      {
        *(a1 + 37) = 0;
        return 1;
      }
    }
  }
  return result;
}

//----- (00000000008A41A4) ----------------------------------------------------
__int64 __fastcall AvatarStreamManager::removeAllAllianceInvites(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20

  v1 = *(result + 8);
  if ( ((*(result + 16) - v1) >> 3) >= 1 )
  {
    v2 = result;
    v3 = 0;
    do
    {
      result = (*(**(v1 + 8 * v3) + 32LL))(*(v1 + 8 * v3));
      if ( result == 4 )
        result = AvatarStreamEntry::setRemoved(*(*(v2 + 8) + 8 * v3));
      v1 = *(v2 + 8);
      ++v3;
    }
    while ( v3 < ((*(v2 + 16) - v1) >> 3) );
  }
  return result;
}

//----- (00000000008BE460) ----------------------------------------------------
// Alternative name is '_ZN19AvatarStreamManagerC1Ev'
__int64 __fastcall AvatarStreamManager::AvatarStreamManager(__int64 result)
{
  *result = 0;
  *(result + 16) = 0;
  *(result + 24) = 0;
  *(result + 8) = 0;
  *(result + 30) = 0;
  return result;
}

//----- (00000000008CDF68) ----------------------------------------------------
// Alternative name is '_ZN19AvatarStreamManagerD1Ev'
void __fastcall AvatarStreamManager::~AvatarStreamManager(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x9
  __int64 v4; // x21
  unsigned int v5; // w20
  _QWORD *v6; // x8
  __int64 v8; // x8
  __int64 v9; // x0

  v2 = *(a1 + 8);
  v3 = *(a1 + 16);
  if ( v3 != v2 )
  {
    v4 = 0;
    v5 = 1;
    v6 = *v2;
    if ( *v2 )
      goto LABEL_7;
    while ( 1 )
    {
      v4 = v5;
      if ( v5++ >= (v3 - v2) )
        break;
      v6 = v2[v4];
      if ( v6 )
      {
LABEL_7:
        (*(*v6 + 72LL))(v6, v6);
        v8 = *(a1 + 8);
        v9 = *(v8 + 8 * v4);
        if ( v9 )
        {
          (*(*v9 + 8LL))(v9);
          v8 = *(a1 + 8);
        }
        *(v8 + 8 * v4) = 0;
        v2 = *(a1 + 8);
        v3 = *(a1 + 16);
      }
    }
    if ( v3 != v2 )
      *(a1 + 16) = v2;
  }
  *(a1 + 36) = 0;
  *a1 = 0;
  *(a1 + 32) = 0;
  if ( v2 )
  {
    *(a1 + 16) = v2;
    ___ZdlPv(v2);
  }
}

//----- (000000000091E2C0) ----------------------------------------------------
void AvatarStreamManager::destructInstance()
{
  _QWORD *v0; // x19
  _QWORD *v1; // x0
  _QWORD *v2; // x9
  __int64 v3; // x22
  unsigned int v4; // w21
  _QWORD *v5; // x8
  __int64 v7; // x8
  __int64 v8; // x0

  v0 = AvatarStreamManager::sm_pInstance;
  if ( AvatarStreamManager::sm_pInstance )
  {
    v1 = *(AvatarStreamManager::sm_pInstance + 8);
    v2 = *(AvatarStreamManager::sm_pInstance + 16);
    if ( v2 != v1 )
    {
      v3 = 0;
      v4 = 1;
      v5 = *v1;
      if ( *v1 )
        goto LABEL_8;
      while ( 1 )
      {
        v3 = v4;
        if ( v4++ >= (v2 - v1) )
          break;
        v5 = v1[v3];
        if ( v5 )
        {
LABEL_8:
          (*(*v5 + 72LL))(v5, v5);
          v7 = v0[1];
          v8 = *(v7 + 8 * v3);
          if ( v8 )
          {
            (*(*v8 + 8LL))(v8);
            v7 = v0[1];
          }
          *(v7 + 8 * v3) = 0;
          v1 = v0[1];
          v2 = v0[2];
        }
      }
      if ( v2 != v1 )
        v0[2] = v1;
    }
    *(v0 + 18) = 0;
    *v0 = 0;
    *(v0 + 8) = 0;
    if ( v1 )
    {
      v0[2] = v1;
      ___ZdlPv(v1);
    }
    ___ZdlPv(v0);
  }
  AvatarStreamManager::sm_pInstance = 0;
}
// 11F6E80: using guessed type __int64 AvatarStreamManager::sm_pInstance;

//
// Group: PlayerMapManager
// Total functions: 35
//

//----- (00000000001C4554) ----------------------------------------------------
void __fastcall PlayerMapManager::update(__int64 a1, float a2)
{
  const LogicLong *v2; // x1
  void *v4; // x0

  v2 = *(a1 + 56);
  *(a1 + 64) = *(a1 + 64) - a2;
  if ( v2 )
  {
    PlayerMapManager::launchMapEditor(a1, v2, 1);
    v4 = *(a1 + 56);
    if ( v4 )
      ___ZdlPv(v4);
    *(a1 + 56) = 0;
  }
}
// 1BED98: using guessed type _QWORD PlayerMapManager::launchMapEditor(PlayerMapManager *__hidden this, const LogicLong *, bool);

//----- (000000000025D880) ----------------------------------------------------
// Alternative name is '_ZN16PlayerMapManagerD1Ev'
long double __fastcall PlayerMapManager::~PlayerMapManager(__int64 a1)
{
  void *v2; // x0
  _OWORD *v3; // x23
  void **v4; // x20
  __int64 v5; // x24
  __int64 v6; // x8
  void *v7; // x22
  __int64 v8; // x0
  void **v9; // x8
  void *v10; // x0
  void *v11; // x0
  void *v12; // x0
  long double result; // q0

  v3 = (a1 + 24);
  v2 = *(a1 + 24);
  if ( v2 )
    ___ZdlPv(v2);
  *(a1 + 24) = 0;
  PlayerMapManager::destroyPlayerMaps(a1);
  v4 = *(a1 + 8);
  if ( v4 )
  {
    v5 = *(v4 + 3);
    if ( v5 <= 0 )
    {
      *(v4 + 3) = 0;
      v10 = *v4;
      if ( !*v4 )
        goto LABEL_12;
      goto LABEL_11;
    }
    do
    {
      v6 = *v4 + 8 * v5;
      v7 = *(v6 - 8);
      --v5;
      if ( v7 )
      {
        LogicLong::set(*(v6 - 8), 0);
        v8 = String::operator=(v7 + 8, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6062);
        String::~String(v8);
        ___ZdlPv(v7);
      }
    }
    while ( v5 > 0 );
    v9 = *(a1 + 8);
    *(v4 + 3) = 0;
    v4 = v9;
    if ( v9 )
    {
      v10 = *v9;
      if ( !*v9 )
      {
LABEL_12:
        ___ZdlPv(v4);
        goto LABEL_13;
      }
LABEL_11:
      ___ZdaPv(v10);
      goto LABEL_12;
    }
  }
LABEL_13:
  v11 = *(a1 + 32);
  *(a1 + 8) = 0;
  if ( v11 )
    ___ZdlPv(v11);
  v12 = *(a1 + 56);
  *(a1 + 32) = 0;
  if ( v12 )
    ___ZdlPv(v12);
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0xFFFFFFFF00000000LL;
  *(v3 + 28) = 0u;
  *v3 = 0u;
  v3[1] = 0u;
  *&result = 0u;
  return result;
}

//----- (0000000000267770) ----------------------------------------------------
const char *__fastcall PlayerMapManager::getReportResponseTID(__int64 a1, char a2)
{
  const char *result; // x0

  result = "TID_MAP_REPORT_ERROR_MAP_NOT_FOUND";
  switch ( "TID_MAP_REPORT_ERROR_MAP_NOT_FOUND" )
  {
    case 0u:
      if ( (a2 & 1) != 0 )
        result = "TID_MAP_REPORTED_INFO";
      else
        result = "TID_MAP_REPORTED_INFO_NONAME";
      break;
    case 1u:
      return result;
    case 2u:
      result = "TID_MAP_REPORT_ERROR_TOO_MANY_REPORTS_SENT";
      break;
    case 3u:
      result = "TID_MAP_REPORT_ERROR_MAP_ALREADY_REPORTED";
      break;
    default:
      result = "TID_MAP_REPORT_ERROR_UNKNOWN";
      break;
  }
  return result;
}

//----- (0000000000281354) ----------------------------------------------------
__int64 __fastcall PlayerMapManager::openMapWithEditor(
        __int64 result,
        _QWORD *a2,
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
  __int64 v39; // x19
  void *v40; // x0
  _QWORD *v42; // x0
  __int64 v43; // x19
  _QWORD *v44; // x20
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7

  if ( *(result + 64) <= 0.0 )
  {
    v39 = result;
    v40 = *(result + 24);
    *(v39 + 64) = 1065353216;
    *(v39 + 20) = 1;
    if ( v40 )
      ___ZdlPv(v40);
    *(v39 + 24) = 0;
    if ( a2 )
      v42 = LogicLong::clone(a2);
    else
      v42 = 0;
    *(v39 + 24) = v42;
    v43 = MessageManager::sm_pInstance;
    v44 = ___Znwm(0x88u);
    GetPlayerMapsMessage::GetPlayerMapsMessage(v44);
    return MessageManager::sendMessage(
             v43,
             v44,
             v45,
             v46,
             v47,
             v48,
             v49,
             v50,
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
  return result;
}
// 2813E0: variable 'v45' is possibly undefined
// 2813E0: variable 'v46' is possibly undefined
// 2813E0: variable 'v47' is possibly undefined
// 2813E0: variable 'v48' is possibly undefined
// 2813E0: variable 'v49' is possibly undefined
// 2813E0: variable 'v50' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000028211C) ----------------------------------------------------
__int64 PlayerMapManager::getAvatar()
{
  __int64 Instance; // x0
  __int64 result; // x0

  Instance = HomeMode::getInstance();
  if ( Instance )
    return LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  result = MapEditorMode::getInstance();
  if ( result )
    return LogicMapEditorMode::getPlayerAvatar(*(result + 48));
  return result;
}

//----- (00000000002CA300) ----------------------------------------------------
__int64 __fastcall PlayerMapManager::getInternalPlayerMapWithId(__int64 *a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 i; // x22
  __int64 v6; // x21
  _DWORD *MapId; // x0

  v2 = *a1;
  if ( *a1 && *(v2 + 12) >= 1 )
  {
    for ( i = 0; i < *(v2 + 12); ++i )
    {
      v6 = *(*v2 + 8 * i);
      if ( v6 )
      {
        MapId = LogicPlayerMap::getMapId(*(*v2 + 8 * i));
        if ( LogicLong::equals(a2, MapId) )
          return v6;
        v2 = *a1;
      }
    }
  }
  return 0;
}
// 43E900: using guessed type __int64 __fastcall LogicPlayerMap::getMapId(_QWORD);

//----- (00000000003257EC) ----------------------------------------------------
__int64 __fastcall PlayerMapManager::canCreateNewDraftMap(__int64 *a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x21
  int v6; // w20
  __int64 v7; // x0
  int State; // w0
  __int64 ConfData; // x0
  __int64 v10; // x19
  __int64 v11; // x0

  if ( (TencentManager::isLoggedInAsGuest() & 1) == 0 )
  {
    result = HomeMode::getConfData();
    if ( !result )
      return result;
    v3 = result;
    if ( LogicConfData::getIntValue(result, 10023) == 1 )
    {
      result = HomeMode::getPlayerData();
      if ( !result )
        return result;
      if ( LogicPlayerMapUtil::isPlayerEligibleToCreateMap(v3, result) )
      {
        v4 = *a1;
        if ( *a1 )
        {
          if ( *(v4 + 12) < 1 )
          {
            v6 = 0;
          }
          else
          {
            v5 = 0;
            v6 = 0;
            do
            {
              v7 = *(*v4 + 8 * v5);
              if ( v7 )
              {
                State = LogicPlayerMap::getState(v7);
                v4 = *a1;
                if ( State == 1 )
                  ++v6;
              }
              ++v5;
            }
            while ( v5 < *(v4 + 12) );
          }
          if ( (TencentManager::isLoggedInAsGuest() & 1) != 0 )
            goto LABEL_25;
        }
        else
        {
          v6 = 0;
          if ( (TencentManager::isLoggedInAsGuest() & 1) != 0 )
            goto LABEL_25;
        }
        ConfData = HomeMode::getConfData();
        if ( !ConfData )
          return v6 < ConfData;
        v10 = ConfData;
        if ( LogicConfData::getIntValue(ConfData, 10023) != 1 )
          goto LABEL_25;
        ConfData = HomeMode::getPlayerData();
        if ( !ConfData )
          return v6 < ConfData;
        if ( LogicPlayerMapUtil::isPlayerEligibleToCreateMap(v10, ConfData) )
        {
          v11 = HomeMode::getConfData();
          LODWORD(ConfData) = LogicPlayerMapUtil::getPlayerDraftMapNumLimit(v11);
          return v6 < ConfData;
        }
LABEL_25:
        LODWORD(ConfData) = 0;
        return v6 < ConfData;
      }
    }
  }
  return 0;
}

//----- (000000000032759C) ----------------------------------------------------
void __fastcall PlayerMapManager::reportPlayerMap(_QWORD *a1, unsigned int *a2, _DWORD *a3, __int64 a4, __int64 a5)
{
  int *v8; // x27
  __int64 v11; // x25
  _DWORD *v12; // x24
  void *v13; // x0
  _QWORD *v14; // x24
  __int64 v15; // x0
  int v16; // w28
  int v17; // w25
  __int64 v18; // x0
  unsigned __int64 v19; // x0
  __int64 *v20; // x8
  __int64 v21; // x9
  __int64 v22; // x11
  int v23; // w9
  _QWORD *v24; // x10
  __int64 v25; // x9
  bool v26; // cc
  __int64 v27; // x10
  _OWORD *v28; // x14
  __int64 *v29; // x13
  __int128 *v30; // x8
  __int64 v31; // x15
  __int128 v32; // q0
  __int128 v33; // q1
  __int64 v34; // t1
  unsigned __int64 v35; // x28
  __int64 *v36; // x8
  __int64 Instance; // x21
  __int64 v38; // x22
  _BYTE v39[16]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v40; // [xsp+18h] [xbp-58h]

  v40 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = a1[1];
  if ( v8[3] < 1 )
    goto LABEL_11;
  v11 = 0;
  while ( 1 )
  {
    v12 = *(*v8 + 8 * v11);
    if ( LogicLong::equals(v12, a2) )
      break;
    v8 = a1[1];
    if ( ++v11 >= v8[3] )
      goto LABEL_11;
  }
  if ( !v12 )
  {
    v8 = a1[1];
LABEL_11:
    v14 = ___Znwm(0x18u);
    LogicLong::LogicLong(v14);
    String::String(v14 + 1);
    LogicLong::set(v14, 0);
    v15 = String::operator=((v14 + 1), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6062);
    *v14 = *a2;
    String::operator=(v15, a3);
    v16 = v8[3];
    if ( v16 != v8[2] || (2 * v16 ? (v17 = 2 * v16) : (v17 = 5), v16 >= v17) )
    {
LABEL_32:
      v36 = *v8;
      v8[3] = v16 + 1;
      v36[v16] = v14;
      goto LABEL_33;
    }
    if ( v17 >> 61 )
      v18 = -1;
    else
      v18 = 8LL * v17;
    v19 = ___Znam(v18);
    v20 = *v8;
    v21 = (v16 - 1);
    if ( v16 < 1 )
    {
LABEL_29:
      if ( v20 )
      {
        v35 = v19;
        ___ZdaPv(v20);
        v19 = v35;
        v16 = v8[3];
      }
      *v8 = v19;
      v8[2] = v17;
      goto LABEL_32;
    }
    v22 = v21 + 1;
    if ( (v21 + 1) >= 4 )
    {
      v25 = 8 * v21 + 8;
      if ( v19 >= v20 + v25 || (v26 = v19 + v25 > v20, v23 = v16, v24 = v19, !v26) )
      {
        v27 = v22 & 0x1FFFFFFFCLL;
        v28 = (v19 + 16);
        v23 = v16 - (v22 & 0xFFFFFFFC);
        v29 = &v20[v27];
        v24 = (v19 + v27 * 8);
        v30 = (v20 + 2);
        v31 = v22 & 0x1FFFFFFFCLL;
        do
        {
          v32 = *(v30 - 1);
          v33 = *v30;
          v31 -= 4;
          v30 += 2;
          *(v28 - 1) = v32;
          *v28 = v33;
          v28 += 2;
        }
        while ( v31 );
        v20 = v29;
        if ( v22 == (v22 & 0x1FFFFFFFCLL) )
          goto LABEL_28;
      }
    }
    else
    {
      v23 = v16;
      v24 = v19;
    }
    do
    {
      v34 = *v20++;
      --v23;
      *v24++ = v34;
    }
    while ( v23 > 0 );
LABEL_28:
    v20 = *v8;
    goto LABEL_29;
  }
  if ( *a3 )
  {
    String::operator=((v12 + 2), a3);
    v13 = a1[4];
    if ( !v13 )
      goto LABEL_35;
    goto LABEL_34;
  }
LABEL_33:
  v13 = a1[4];
  if ( v13 )
LABEL_34:
    ___ZdlPv(v13);
LABEL_35:
  a1[4] = 0;
  a1[4] = LogicLong::clone(a2);
  a1[5] = a4;
  a1[6] = a5;
  Instance = GUI::getInstance();
  v38 = ___Znwm(0x200u);
  HashTagCodeGenerator::convertSingleIdToCode(a2, v39);
  QuestionPopUp::QuestionPopUp(v38, 111, a3, v39);
  GUI::showPopup(Instance, v38, 1, 0, 1);
  String::~String(v39);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000035C038) ----------------------------------------------------
void __fastcall PlayerMapManager::signoffPlayerMap(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x20
  _QWORD *MapId; // x0
  _QWORD *AccountId; // x0
  __int64 Instance; // x21
  _QWORD *v7; // x22
  __int64 MapName; // x0

  v3 = ___Znwm(0x98u);
  SignoffPlayerMapMessage::SignoffPlayerMapMessage(v3);
  MapId = LogicPlayerMap::getMapId(a2);
  SignoffPlayerMapMessage::setMapId(v3, MapId);
  AccountId = LogicPlayerMap::getAccountId(a2);
  SignoffPlayerMapMessage::setMapOwnerAccountId(v3, AccountId);
  Instance = GUI::getInstance();
  v7 = ___Znwm(0x178u);
  MapName = LogicPlayerMap::getMapName(a2);
  SignoffPlayerMapPopup::SignoffPlayerMapPopup(v7, MapName, v3);
  GUI::showPopup(Instance, v7, 1, 0, 1);
}
// 43E900: using guessed type __int64 __fastcall LogicPlayerMap::getMapId(_QWORD);

//----- (000000000039D340) ----------------------------------------------------
__int64 PlayerMapManager::isPlayerMapPublishAvailable()
{
  __int64 result; // x0
  __int64 v1; // x19
  __int64 v2; // x19

  if ( (TencentManager::isLoggedInAsGuest() & 1) != 0 )
    return 0;
  result = HomeMode::getConfData();
  if ( !result )
    return result;
  v1 = result;
  if ( LogicConfData::getIntValue(result, 10023) != 1 )
    return 0;
  result = HomeMode::getPlayerData();
  if ( !result )
    return result;
  if ( !LogicPlayerMapUtil::isPlayerEligibleToCreateMap(v1, result) )
    return 0;
  result = HomeMode::getConfData();
  if ( !result )
    return result;
  v2 = result;
  return LogicConfData::getIntValue(result, 10023) == 1 && LogicConfData::getIntValue(v2, 10026) == 1;
}

//----- (0000000000419E50) ----------------------------------------------------
__int64 PlayerMapManager::isPlayerMapSubmitAvailable()
{
  __int64 result; // x0
  __int64 v1; // x19
  __int64 v2; // x19

  if ( (TencentManager::isLoggedInAsGuest() & 1) != 0 )
    return 0;
  result = HomeMode::getConfData();
  if ( !result )
    return result;
  v1 = result;
  if ( LogicConfData::getIntValue(result, 10023) != 1 )
    return 0;
  result = HomeMode::getPlayerData();
  if ( !result )
    return result;
  if ( !LogicPlayerMapUtil::isPlayerEligibleToCreateMap(v1, result) )
    return 0;
  result = HomeMode::getConfData();
  if ( !result )
    return result;
  v2 = result;
  return LogicConfData::getIntValue(result, 10023) == 1 && LogicConfData::getIntValue(v2, 10025) == 1;
}

//----- (000000000041B92C) ----------------------------------------------------
__int64 __fastcall PlayerMapManager::handlePlayerMapDeletedResponse(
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
  __int64 result; // x0
  __int64 Instance; // x0
  void *v43; // x0
  __int64 v44; // x19
  _QWORD *v45; // x20
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7

  result = GUI::getInstance();
  if ( result )
  {
    Instance = GUI::getInstance();
    result = GUI::getPopupByType(Instance, 104);
    if ( result )
      result = PlayerMapDeletePopup::handleDeletePlayerMapResponseMessage(result, a2);
    if ( *(a1 + 64) <= 0.0 )
    {
      v43 = *(a1 + 24);
      *(a1 + 64) = 1065353216;
      *(a1 + 20) = 2;
      if ( v43 )
        ___ZdlPv(v43);
      *(a1 + 24) = 0;
      v44 = MessageManager::sm_pInstance;
      v45 = ___Znwm(0x88u);
      GetPlayerMapsMessage::GetPlayerMapsMessage(v45);
      return MessageManager::sendMessage(
               v44,
               v45,
               v46,
               v47,
               v48,
               v49,
               v50,
               v51,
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
  }
  return result;
}
// 41B9C0: variable 'v46' is possibly undefined
// 41B9C0: variable 'v47' is possibly undefined
// 41B9C0: variable 'v48' is possibly undefined
// 41B9C0: variable 'v49' is possibly undefined
// 41B9C0: variable 'v50' is possibly undefined
// 41B9C0: variable 'v51' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000042B638) ----------------------------------------------------
void __fastcall PlayerMapManager::destroyPlayerMaps(void ****a1)
{
  void ***v1; // x21
  int v2; // w9
  void **v4; // x12
  int v5; // w8
  void *v6; // x20
  unsigned __int64 v7; // x10
  void **v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9

  v1 = *a1;
  if ( !*a1 )
    return;
  v2 = *(v1 + 3);
  if ( !v2 )
  {
LABEL_16:
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
    goto LABEL_19;
  }
  do
  {
    v4 = *v1;
    v5 = v2 - 1;
    v6 = **v1;
    *(v1 + 3) = v2 - 1;
    if ( v2 - 1 < 1 )
      goto LABEL_13;
    v7 = (v2 - 2) + 1LL;
    if ( v7 < 4 )
    {
      v8 = v4;
LABEL_11:
      v12 = v8 + 1;
      do
      {
        --v5;
        *(v12 - 1) = *v12;
        ++v12;
      }
      while ( v5 > 0 );
      goto LABEL_13;
    }
    v5 -= (v2 - 1) & 0xFFFFFFFC;
    v8 = &v4[v7 & 0x1FFFFFFFCLL];
    v9 = v4 + 2;
    v10 = v7 & 0x1FFFFFFFCLL;
    do
    {
      v11 = *(v9 + 8);
      v10 -= 4;
      *(v9 - 1) = *(v9 - 8);
      *v9 = v11;
      v9 += 2;
    }
    while ( v10 );
    if ( v7 != (v7 & 0x1FFFFFFFCLL) )
      goto LABEL_11;
LABEL_13:
    if ( v6 )
    {
      LogicPlayerMap::destruct(v6);
      ___ZdlPv(v6);
    }
    v1 = *a1;
    v2 = *(*a1 + 3);
  }
  while ( v2 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  *a1 = 0;
}

//----- (000000000042E124) ----------------------------------------------------
__int64 __fastcall PlayerMapManager::hasPlayerMapWithId(__int64 *a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v5; // x21
  __int64 v6; // x0
  _DWORD *MapId; // x0

  v2 = *a1;
  if ( !*a1 || *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*v2 + 8 * v5);
    if ( v6 )
      break;
LABEL_4:
    if ( ++v5 >= *(v2 + 12) )
      return 0;
  }
  MapId = LogicPlayerMap::getMapId(v6);
  if ( !LogicLong::equals(a2, MapId) )
  {
    v2 = *a1;
    goto LABEL_4;
  }
  return 1;
}
// 43E900: using guessed type __int64 __fastcall LogicPlayerMap::getMapId(_QWORD);

//----- (000000000045901C) ----------------------------------------------------
// Alternative name is '_ZN16PlayerMapManagerC1Ev'
_QWORD *__fastcall PlayerMapManager::PlayerMapManager(__int64 a1)
{
  _QWORD *result; // x0

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0xFFFFFFFF00000000LL;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 52) = 0u;
  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  *(a1 + 8) = result;
  return result;
}

//----- (0000000000480430) ----------------------------------------------------
void __fastcall PlayerMapManager::handlePlayerMapReportedResponse(__int64 a1, __int64 a2)
{
  __int64 MapName; // x0
  __int64 MapId; // x0
  __int64 v6; // x8
  _DWORD *v7; // x22
  __int64 v8; // x25
  void *v9; // x21
  _DWORD *v10; // x23
  int ResultCode; // w19
  char *v12; // x0
  void *String; // x20
  int v14; // w19
  __int64 Instance; // x0
  int32x2_t v16; // d1
  _BYTE v17[16]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v18[2]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v19[16]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v20; // [xsp+38h] [xbp-48h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( GUI::getInstance() )
  {
    String::String(v18);
    if ( ReportPlayerMapResponseMessage::getMapName(a2) )
    {
      MapName = ReportPlayerMapResponseMessage::getMapName(a2);
      String::operator=(v18, MapName);
    }
    if ( !LODWORD(v18[0]) )
    {
      MapId = ReportPlayerMapResponseMessage::getMapId(a2);
      v6 = *(a1 + 8);
      if ( *(v6 + 12) < 1 )
      {
        v9 = &PlayerMapManager::EMPTY_STRING;
      }
      else
      {
        v7 = MapId;
        v8 = 0;
        v9 = &PlayerMapManager::EMPTY_STRING;
        while ( 1 )
        {
          v10 = *(*v6 + 8 * v8);
          if ( LogicLong::equals(v10, v7) )
            break;
          v6 = *(a1 + 8);
          if ( ++v8 >= *(v6 + 12) )
            goto LABEL_13;
        }
        if ( v10 )
          v9 = v10 + 2;
      }
LABEL_13:
      String::operator=(v18, v9);
    }
    ResultCode = ReportPlayerMapResponseMessage::getResultCode(a2);
    v12 = "TID_MAP_REPORT_ERROR_MAP_NOT_FOUND";
    switch ( ResultCode )
    {
      case 0:
        if ( LODWORD(v18[0]) )
          v12 = "TID_MAP_REPORTED_INFO";
        else
          v12 = "TID_MAP_REPORTED_INFO_NONAME";
        break;
      case 1:
        break;
      case 2:
        v12 = "TID_MAP_REPORT_ERROR_TOO_MANY_REPORTS_SENT";
        break;
      case 3:
        v12 = "TID_MAP_REPORT_ERROR_MAP_ALREADY_REPORTED";
        break;
      default:
        v12 = "TID_MAP_REPORT_ERROR_UNKNOWN";
        break;
    }
    String = StringTable::getString(v12);
    String::String(v19, "<NAME>");
    String::replace(String, v19, v18, v17);
    String::~String(v19);
    if ( ResultCode )
      v14 = -22016;
    else
      v14 = -1;
    Instance = GUI::getInstance();
    GUI::showCenteredFloaterText(Instance, v17, v14, 0.0, v16);
    String::~String(v17);
    String::~String(v18);
  }
}
// 4805DC: variable 'v16' is possibly undefined

//----- (0000000000537708) ----------------------------------------------------
void __fastcall PlayerMapManager::signoffPlayerMap(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x20
  _QWORD *MapId; // x0
  _QWORD *AccountId; // x0
  __int64 Instance; // x21
  _QWORD *v7; // x22
  __int64 MapName; // x0

  v3 = ___Znwm(0x98u);
  SignoffPlayerMapMessage::SignoffPlayerMapMessage(v3);
  MapId = LogicBattlePlayerMap::getMapId(a2);
  SignoffPlayerMapMessage::setMapId(v3, MapId);
  AccountId = LogicBattlePlayerMap::getAccountId(a2);
  SignoffPlayerMapMessage::setMapOwnerAccountId(v3, AccountId);
  Instance = GUI::getInstance();
  v7 = ___Znwm(0x178u);
  MapName = LogicBattlePlayerMap::getMapName(a2);
  SignoffPlayerMapPopup::SignoffPlayerMapPopup(v7, MapName, v3);
  GUI::showPopup(Instance, v7, 1, 0, 1);
}
// 6D6714: using guessed type __int64 __fastcall LogicBattlePlayerMap::getMapId(_QWORD);

//----- (0000000000596010) ----------------------------------------------------
__int64 __fastcall PlayerMapManager::requestPlayerMaps(
        __int64 result,
        int a2,
        _QWORD *a3,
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
  __int64 v39; // x19
  void *v40; // x0
  _QWORD *v42; // x0
  __int64 v43; // x19
  _QWORD *v44; // x20
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7

  if ( *(result + 64) <= 0.0 )
  {
    v39 = result;
    v40 = *(result + 24);
    *(v39 + 64) = 1065353216;
    *(v39 + 20) = a2;
    if ( v40 )
      ___ZdlPv(v40);
    *(v39 + 24) = 0;
    if ( a3 )
      v42 = LogicLong::clone(a3);
    else
      v42 = 0;
    *(v39 + 24) = v42;
    v43 = MessageManager::sm_pInstance;
    v44 = ___Znwm(0x88u);
    GetPlayerMapsMessage::GetPlayerMapsMessage(v44);
    return MessageManager::sendMessage(
             v43,
             v44,
             v45,
             v46,
             v47,
             v48,
             v49,
             v50,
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
  return result;
}
// 596098: variable 'v45' is possibly undefined
// 596098: variable 'v46' is possibly undefined
// 596098: variable 'v47' is possibly undefined
// 596098: variable 'v48' is possibly undefined
// 596098: variable 'v49' is possibly undefined
// 596098: variable 'v50' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000005D63B4) ----------------------------------------------------
bool PlayerMapManager::isMapEditorAvailable()
{
  __int64 ConfData; // x0
  __int64 v1; // x19
  __int64 PlayerData; // x0

  if ( (TencentManager::isLoggedInAsGuest() & 1) == 0
    && (ConfData = HomeMode::getConfData()) != 0
    && (v1 = ConfData, LogicConfData::getIntValue(ConfData, 10023) == 1)
    && (PlayerData = HomeMode::getPlayerData()) != 0 )
  {
    return LogicPlayerMapUtil::isPlayerEligibleToCreateMap(v1, PlayerData);
  }
  else
  {
    return 0;
  }
}

//----- (000000000065367C) ----------------------------------------------------
__int64 __fastcall PlayerMapManager::fetchAndRefreshLocationPopupContents(
        __int64 result,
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
  __int64 v39; // x19
  void *v40; // x0
  __int64 v41; // x19
  _QWORD *v42; // x20
  __int64 v43; // x2
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7

  if ( *(result + 64) <= 0.0 )
  {
    v39 = result;
    v40 = *(result + 24);
    *(v39 + 64) = 1065353216;
    *(v39 + 20) = 2;
    if ( v40 )
      ___ZdlPv(v40);
    *(v39 + 24) = 0;
    v41 = MessageManager::sm_pInstance;
    v42 = ___Znwm(0x88u);
    GetPlayerMapsMessage::GetPlayerMapsMessage(v42);
    return MessageManager::sendMessage(
             v41,
             v42,
             v43,
             v44,
             v45,
             v46,
             v47,
             v48,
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
  return result;
}
// 6536EC: variable 'v43' is possibly undefined
// 6536EC: variable 'v44' is possibly undefined
// 6536EC: variable 'v45' is possibly undefined
// 6536EC: variable 'v46' is possibly undefined
// 6536EC: variable 'v47' is possibly undefined
// 6536EC: variable 'v48' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000065B334) ----------------------------------------------------
__int64 __fastcall PlayerMapManager::getPlayerMapCountInState(__int64 *a1, int a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  unsigned int v6; // w21
  __int64 v7; // x0
  int State; // w0

  v2 = *a1;
  if ( *a1 && *(v2 + 12) >= 1 )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      v7 = *(*v2 + 8 * v5);
      if ( v7 )
      {
        State = LogicPlayerMap::getState(v7);
        v2 = *a1;
        if ( State == a2 )
          ++v6;
      }
      ++v5;
    }
    while ( v5 < *(v2 + 12) );
  }
  else
  {
    return 0;
  }
  return v6;
}

//----- (0000000000687A88) ----------------------------------------------------
__int64 PlayerMapManager::isPlayerMapFriendlyGameAvailable()
{
  __int64 result; // x0
  __int64 v1; // x19
  __int64 v2; // x19

  if ( (TencentManager::isLoggedInAsGuest() & 1) != 0 )
    return 0;
  result = HomeMode::getConfData();
  if ( !result )
    return result;
  v1 = result;
  if ( LogicConfData::getIntValue(result, 10023) != 1 )
    return 0;
  result = HomeMode::getPlayerData();
  if ( !result )
    return result;
  if ( !LogicPlayerMapUtil::isPlayerEligibleToCreateMap(v1, result) )
    return 0;
  result = HomeMode::getConfData();
  if ( !result )
    return result;
  v2 = result;
  return LogicConfData::getIntValue(result, 10023) == 1 && LogicConfData::getIntValue(v2, 10024) == 1;
}

//----- (00000000006CBDD8) ----------------------------------------------------
__int64 __fastcall PlayerMapManager::refreshFetchedLocationPopupContents(__int64 **a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 *v4; // x0

  result = GUI::getInstance();
  if ( result )
  {
    result = GUI::getPopupByType(result, 34);
    if ( result )
    {
      v3 = result;
      v4 = PlayerMapManager::clonePlayerMaps(a1);
      SelectLocationPopup::playerMapsReceived(v3, v4);
      return 1;
    }
  }
  return result;
}

//----- (00000000006E3650) ----------------------------------------------------
__int64 __fastcall PlayerMapManager::getMadePlayerDraftMapsCount(__int64 *a1)
{
  __int64 v1; // x8
  __int64 v3; // x21
  unsigned int v4; // w20
  __int64 v5; // x0
  int State; // w0

  v1 = *a1;
  if ( *a1 && *(v1 + 12) >= 1 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      v5 = *(*v1 + 8 * v3);
      if ( v5 )
      {
        State = LogicPlayerMap::getState(v5);
        v1 = *a1;
        if ( State == 1 )
          ++v4;
      }
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  else
  {
    return 0;
  }
  return v4;
}

//----- (00000000006E47B0) ----------------------------------------------------
__int64 PlayerMapManager::getMaxPlayerDraftMapsCount()
{
  __int64 ConfData; // x0
  __int64 v1; // x19
  __int64 PlayerData; // x0
  __int64 v3; // x0

  if ( (TencentManager::isLoggedInAsGuest() & 1) != 0 )
    return 0;
  ConfData = HomeMode::getConfData();
  if ( !ConfData )
    return 0;
  v1 = ConfData;
  if ( LogicConfData::getIntValue(ConfData, 10023) != 1 )
    return 0;
  PlayerData = HomeMode::getPlayerData();
  if ( !PlayerData || !LogicPlayerMapUtil::isPlayerEligibleToCreateMap(v1, PlayerData) )
    return 0;
  v3 = HomeMode::getConfData();
  return LogicPlayerMapUtil::getPlayerDraftMapNumLimit(v3);
}

//----- (00000000006E6BC0) ----------------------------------------------------
void __fastcall PlayerMapManager::handlePlayerMapNameChangedResponse(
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
  __int64 Instance; // x0
  _QWORD *PopupByType; // x0
  void *v43; // x0
  __int64 v44; // x19
  _QWORD *v45; // x20
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7

  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    PopupByType = GUI::getPopupByType(Instance, 103);
    if ( PopupByType )
      PlayerMapRenamePopup::handleChangePlayerMapNameResponseMessage(PopupByType, a2);
    if ( *(a1 + 64) <= 0.0 )
    {
      v43 = *(a1 + 24);
      *(a1 + 64) = 1065353216;
      *(a1 + 20) = 2;
      if ( v43 )
        ___ZdlPv(v43);
      *(a1 + 24) = 0;
      v44 = MessageManager::sm_pInstance;
      v45 = ___Znwm(0x88u);
      GetPlayerMapsMessage::GetPlayerMapsMessage(v45);
      MessageManager::sendMessage(
        v44,
        v45,
        v46,
        v47,
        v48,
        v49,
        v50,
        v51,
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
  }
}
// 6E6C54: variable 'v46' is possibly undefined
// 6E6C54: variable 'v47' is possibly undefined
// 6E6C54: variable 'v48' is possibly undefined
// 6E6C54: variable 'v49' is possibly undefined
// 6E6C54: variable 'v50' is possibly undefined
// 6E6C54: variable 'v51' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000700188) ----------------------------------------------------
_DWORD *__fastcall PlayerMapManager::getReportedMapInfo(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  _DWORD *v6; // x21

  v2 = *(a1 + 8);
  if ( *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*v2 + 8 * v5);
    if ( LogicLong::equals(v6, a2) )
      break;
    v2 = *(a1 + 8);
    if ( ++v5 >= *(v2 + 12) )
      return 0;
  }
  return v6;
}

//----- (00000000007652F8) ----------------------------------------------------
void __fastcall PlayerMapManager::handlePlayerMapInfoUpdated(
        __int64 Instance,
        _DWORD *a2,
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
  __int64 *v39; // x8
  _DWORD *v41; // x19
  __int64 **v42; // x21
  __int64 v43; // x23
  __int64 v44; // x22
  _DWORD *MapId; // x0
  _BOOL4 v46; // w23
  __int64 *v47; // x20
  __int64 v48; // x21
  __int64 v49; // x0
  _DWORD *v50; // x0
  __int64 v51; // x19
  __int64 v52; // x20
  __int64 FallbackLocationForFriendlyTeam; // x0
  __int64 v54; // x2
  __int64 v55; // x3
  __int64 v56; // x4
  __int64 v57; // x5
  __int64 v58; // x6
  __int64 v59; // x7
  int State; // w0
  int v61; // w1
  __int64 v62; // x22
  __int64 *v63; // x0

  v39 = *Instance;
  v41 = a2 + 33;
  if ( !*Instance || *(v39 + 3) < 1 )
  {
LABEL_8:
    v46 = 0;
    goto LABEL_9;
  }
  v42 = Instance;
  v43 = 0;
  while ( 1 )
  {
    v44 = *(*v39 + 8 * v43);
    if ( v44 )
      break;
LABEL_4:
    if ( ++v43 >= *(v39 + 3) )
      goto LABEL_8;
  }
  MapId = LogicPlayerMap::getMapId(*(*v39 + 8 * v43));
  Instance = LogicLong::equals(v41, MapId);
  if ( (Instance & 1) == 0 )
  {
    v39 = *v42;
    goto LABEL_4;
  }
  State = LogicPlayerMap::getState(v44);
  v61 = a2[35];
  v46 = State != v61;
  LogicPlayerMap::setState(v44, v61);
  LogicPlayerMap::setFriendlyParticipantCount(v44, a2[36]);
  LogicPlayerMap::setFriendlySignoffCount(v44, a2[37]);
  LogicPlayerMap::setLikes(v44, a2[38]);
  LogicPlayerMap::setDislikes(v44, a2[39]);
  Instance = GUI::getInstance();
  if ( Instance )
  {
    Instance = GUI::getPopupByType(Instance, 34);
    if ( Instance )
    {
      v62 = Instance;
      v63 = PlayerMapManager::clonePlayerMaps(v42);
      SelectLocationPopup::playerMapsReceived(v62, v63);
    }
  }
LABEL_9:
  if ( (a2[35] | 1) == 7 )
  {
    v47 = TeamManager::sm_pInstance;
    if ( TeamManager::sm_pInstance )
    {
      v48 = *TeamManager::sm_pInstance;
      if ( !*TeamManager::sm_pInstance )
        return;
LABEL_16:
      if ( (TeamManager::isPlayerCreator(v47) & 1) != 0 )
      {
        v49 = *(v48 + 88);
        if ( v49 )
        {
          v50 = LogicBattlePlayerMap::getMapId(v49);
          if ( LogicLong::equals(v41, v50) )
          {
            v51 = MessageManager::sm_pInstance;
            v52 = ___Znwm(0xA0u);
            FallbackLocationForFriendlyTeam = LogicLocationData::getFallbackLocationForFriendlyTeam(*(*(v48 + 48) + 12LL));
            TeamSetLocationMessage::TeamSetLocationMessage(v52, FallbackLocationForFriendlyTeam, 0);
            MessageManager::sendMessage(
              v51,
              v52,
              v54,
              v55,
              v56,
              v57,
              v58,
              v59,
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
        }
      }
    }
    else
    {
      v47 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v47);
      TeamManager::sm_pInstance = v47;
      v48 = *v47;
      if ( *v47 )
        goto LABEL_16;
    }
  }
  else if ( v46 )
  {
    PlayerMapManager::reselectPlayerMapForTeamIfMatchesToId(
      Instance,
      v41,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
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
}
// 7653B4: variable 'Instance' is possibly undefined
// 7653B4: variable 'a3' is possibly undefined
// 7653B4: variable 'a4' is possibly undefined
// 7653B4: variable 'a5' is possibly undefined
// 7653B4: variable 'a6' is possibly undefined
// 7653B4: variable 'a7' is possibly undefined
// 7653B4: variable 'a8' is possibly undefined
// 765448: variable 'v54' is possibly undefined
// 765448: variable 'v55' is possibly undefined
// 765448: variable 'v56' is possibly undefined
// 765448: variable 'v57' is possibly undefined
// 765448: variable 'v58' is possibly undefined
// 765448: variable 'v59' is possibly undefined
// 43E900: using guessed type __int64 __fastcall LogicPlayerMap::getMapId(_QWORD);
// 6D6714: using guessed type __int64 __fastcall LogicBattlePlayerMap::getMapId(_QWORD);
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000007BB6E0) ----------------------------------------------------
__int64 __fastcall PlayerMapManager::clonePlayerMapsWithId(__int64 *a1, _DWORD *a2)
{
  __int64 v2; // x21
  __int64 v4; // x20
  __int64 v5; // x0
  void *v6; // x22
  int v7; // w26
  __int64 v8; // x25
  int v9; // w28
  __int64 v10; // x27
  void *v11; // x24
  int v12; // w21
  __int64 v13; // x23
  _DWORD *MapId; // x0
  __int64 v15; // x23
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x10
  __int64 v20; // x8
  __int64 *v21; // x8
  _QWORD *v22; // x9
  __int64 v23; // t1
  __int64 v24; // x9
  _OWORD *v25; // x12
  __int128 *v26; // x13
  __int64 v27; // x14
  __int128 v28; // q0
  __int128 v29; // q1
  unsigned __int64 v31; // [xsp+0h] [xbp-60h]

  v2 = *a1;
  if ( !*a1 )
    return 0;
  v4 = ___Znwm(0x10u);
  *v4 = 0;
  *(v4 + 8) = 1;
  v5 = ___Znam(8);
  *v4 = v5;
  if ( *(v2 + 12) >= 1 )
  {
    v6 = v5;
    v7 = 0;
    v8 = 0;
    v9 = 1;
    v10 = v5;
    v11 = v5;
    v31 = v5;
    while ( 1 )
    {
      v13 = *(*v2 + 8 * v8);
      if ( !v13 )
        goto LABEL_6;
      MapId = LogicPlayerMap::getMapId(*(*v2 + 8 * v8));
      if ( !LogicLong::equals(MapId, a2) )
        goto LABEL_6;
      v15 = LogicPlayerMap::clone(v13);
      if ( v7 == v9 )
      {
        v12 = 2 * v9 ? 2 * v9 : 5;
        if ( v9 < v12 )
          break;
      }
      v12 = v9;
LABEL_5:
      *(v10 + 8LL * v7++) = v15;
      v11 = v6;
      v9 = v12;
      *(v4 + 12) = v7;
LABEL_6:
      v2 = *a1;
      if ( ++v8 >= *(*a1 + 12) )
        return v4;
    }
    if ( v12 >> 61 )
      v16 = -1;
    else
      v16 = 8LL * v12;
    v17 = ___Znam(v16);
    v18 = (v9 - 1);
    v6 = v17;
    if ( v9 < 1 )
    {
LABEL_24:
      if ( v10 )
        ___ZdaPv(v11);
      v10 = v6;
      *v4 = v6;
      *(v4 + 8) = v12;
      v31 = v6;
      goto LABEL_5;
    }
    v19 = v18 + 1;
    if ( (v18 + 1) >= 4 && ((v20 = 8 * v18, v17 >= v10 + v20 + 8) || v31 >= v17 + v20 + 8) )
    {
      v24 = 8 * (v19 & 0x1FFFFFFFCLL);
      v25 = (v17 + 16);
      v9 -= v19 & 0xFFFFFFFC;
      v21 = (v10 + v24);
      v22 = (v17 + v24);
      v26 = (v10 + 16);
      v27 = v19 & 0x1FFFFFFFCLL;
      do
      {
        v28 = *(v26 - 1);
        v29 = *v26;
        v27 -= 4;
        v26 += 2;
        *(v25 - 1) = v28;
        *v25 = v29;
        v25 += 2;
      }
      while ( v27 );
      if ( v19 == (v19 & 0x1FFFFFFFCLL) )
        goto LABEL_23;
    }
    else
    {
      v21 = v10;
      v22 = v17;
    }
    do
    {
      v23 = *v21++;
      --v9;
      *v22++ = v23;
    }
    while ( v9 > 0 );
LABEL_23:
    v11 = *v4;
    v10 = *v4;
    goto LABEL_24;
  }
  return v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 43E900: using guessed type __int64 __fastcall LogicPlayerMap::getMapId(_QWORD);

//----- (00000000008649B0) ----------------------------------------------------
void __fastcall PlayerMapManager::reselectPlayerMapForTeamIfMatchesToId(
        __int64 a1,
        _DWORD *a2,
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
  __int64 *v39; // x20
  __int64 v41; // x21
  _QWORD *MapId; // x20
  __int64 v43; // x19
  __int64 v44; // x21
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7

  v39 = TeamManager::sm_pInstance;
  if ( TeamManager::sm_pInstance )
  {
    v41 = *TeamManager::sm_pInstance;
    if ( !*TeamManager::sm_pInstance )
      return;
  }
  else
  {
    v39 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v39);
    TeamManager::sm_pInstance = v39;
    v41 = *v39;
    if ( !*v39 )
      return;
  }
  if ( *(v41 + 88) && (TeamManager::isPlayerCreator(v39) & 1) != 0 )
  {
    MapId = LogicBattlePlayerMap::getMapId(*(v41 + 88));
    if ( LogicLong::equals(MapId, a2) )
    {
      v43 = MessageManager::sm_pInstance;
      v44 = ___Znwm(0x98u);
      TeamSetPlayerMapMessage::TeamSetPlayerMapMessage(v44, MapId);
      MessageManager::sendMessage(
        v43,
        v44,
        v45,
        v46,
        v47,
        v48,
        v49,
        v50,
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
  }
}
// 864A34: variable 'v45' is possibly undefined
// 864A34: variable 'v46' is possibly undefined
// 864A34: variable 'v47' is possibly undefined
// 864A34: variable 'v48' is possibly undefined
// 864A34: variable 'v49' is possibly undefined
// 864A34: variable 'v50' is possibly undefined
// 6D6714: using guessed type __int64 __fastcall LogicBattlePlayerMap::getMapId(_QWORD);
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000089A5C0) ----------------------------------------------------
void PlayerMapManager::destructInstance()
{
  void *v0; // x19

  v0 = PlayerMapManager::sm_pInstance;
  if ( PlayerMapManager::sm_pInstance )
  {
    PlayerMapManager::~PlayerMapManager(PlayerMapManager::sm_pInstance);
    ___ZdlPv(v0);
  }
  PlayerMapManager::sm_pInstance = 0;
}
// 11EEB18: using guessed type __int64 PlayerMapManager::sm_pInstance;

//----- (00000000008A9114) ----------------------------------------------------
void __fastcall PlayerMapManager::confirmEditSubmittedPlayerMap(__int64 a1, char a2)
{
  _QWORD *v2; // x8
  void *v4; // x0
  _QWORD *v5; // x0

  v2 = *(a1 + 32);
  if ( v2 )
  {
    if ( (a2 & 1) == 0 )
      goto LABEL_6;
    v4 = *(a1 + 56);
    if ( v4 )
    {
      ___ZdlPv(v4);
      v2 = *(a1 + 32);
    }
    *(a1 + 56) = 0;
    v5 = LogicLong::clone(v2);
    v2 = *(a1 + 32);
    *(a1 + 56) = v5;
    if ( v2 )
LABEL_6:
      ___ZdlPv(v2);
    *(a1 + 32) = 0;
  }
  else
  {
    Debugger::warning();
  }
}

//----- (000000000094BEE4) ----------------------------------------------------
void __usercall PlayerMapManager::getReportResponseText(int a1@<W0>, _DWORD *a2@<X1>, __int64 a3@<X8>)
{
  char *v6; // x0
  void *String; // x21
  _BYTE v8[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v9; // [xsp+18h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = "TID_MAP_REPORT_ERROR_MAP_NOT_FOUND";
  switch ( a1 )
  {
    case 0:
      if ( *a2 )
        v6 = "TID_MAP_REPORTED_INFO";
      else
        v6 = "TID_MAP_REPORTED_INFO_NONAME";
      break;
    case 1:
      break;
    case 2:
      v6 = "TID_MAP_REPORT_ERROR_TOO_MANY_REPORTS_SENT";
      break;
    case 3:
      v6 = "TID_MAP_REPORT_ERROR_MAP_ALREADY_REPORTED";
      break;
    default:
      v6 = "TID_MAP_REPORT_ERROR_UNKNOWN";
      break;
  }
  String = StringTable::getString(v6);
  String::String(v8, "<NAME>");
  String::replace(String, v8, a2, a3);
  String::~String(v8);
}

//----- (0000000000955A78) ----------------------------------------------------
_QWORD *PlayerMapManager::constructInstance()
{
  __int64 v0; // x19
  _QWORD *result; // x0

  v0 = ___Znwm(0x48u);
  *v0 = 0;
  *(v0 + 8) = 0;
  *(v0 + 16) = 0xFFFFFFFF00000000LL;
  *(v0 + 24) = 0u;
  *(v0 + 40) = 0u;
  *(v0 + 52) = 0u;
  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  *(v0 + 8) = result;
  PlayerMapManager::sm_pInstance = v0;
  return result;
}
// 11EEB18: using guessed type __int64 PlayerMapManager::sm_pInstance;

//----- (000000000097B01C) ----------------------------------------------------
__int64 *__fastcall PlayerMapManager::clonePlayerMaps(__int64 **a1)
{
  __int64 *v1; // x20
  __int64 *v3; // x0
  int v4; // w1
  int v5; // w0
  int v6; // w21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 *v9; // x8
  void *v10; // x24
  __int64 v11; // x26
  unsigned __int64 v12; // x25
  __int64 v13; // x28
  void *v14; // x23
  int v15; // w27
  __int64 v16; // x0
  __int64 v17; // x22
  __int64 v18; // x0
  unsigned __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x10
  __int64 v22; // x8
  __int64 *v23; // x8
  _QWORD *v24; // x9
  __int64 v25; // t1
  __int64 v26; // x9
  _OWORD *v27; // x12
  __int128 *v28; // x13
  __int64 v29; // x14
  __int128 v30; // q0
  __int128 v31; // q1

  v1 = *a1;
  if ( *a1 )
  {
    v3 = ___Znwm(0x10u);
    v4 = *(v1 + 3);
    v1 = v3;
    v5 = LogicMath::max(1, v4);
    v6 = v5;
    *v1 = 0;
    v1[1] = 0;
    *(v1 + 2) = v5;
    v7 = v5 >> 61 ? -1LL : 8LL * v5;
    v8 = ___Znam(v7);
    *v1 = v8;
    v9 = *a1;
    if ( *(*a1 + 3) >= 1 )
    {
      v10 = v8;
      v11 = 0;
      v12 = v8;
      v13 = v8;
      do
      {
        v16 = *(*v9 + 8 * v11);
        if ( v16 )
        {
          v17 = LogicPlayerMap::clone(v16);
          if ( v11 != v6 )
            goto LABEL_7;
        }
        else
        {
          v17 = 0;
          if ( v11 != v6 )
            goto LABEL_7;
        }
        if ( 2 * v6 )
          v15 = 2 * v6;
        else
          v15 = 5;
        if ( v6 < v15 )
        {
          if ( v15 >> 61 )
            v18 = -1;
          else
            v18 = 8LL * v15;
          v19 = ___Znam(v18);
          v20 = (v6 - 1);
          v14 = v19;
          if ( v6 >= 1 )
          {
            v21 = v20 + 1;
            if ( (v20 + 1) < 4 || (v22 = 8 * v20, v19 < v13 + v22 + 8) && v12 < v19 + v22 + 8 )
            {
              v23 = v13;
              v24 = v19;
              goto LABEL_25;
            }
            v26 = 8 * (v21 & 0x1FFFFFFFCLL);
            v27 = (v19 + 16);
            v6 -= v21 & 0xFFFFFFFC;
            v23 = (v13 + v26);
            v24 = (v19 + v26);
            v28 = (v13 + 16);
            v29 = v21 & 0x1FFFFFFFCLL;
            do
            {
              v30 = *(v28 - 1);
              v31 = *v28;
              v29 -= 4;
              v28 += 2;
              *(v27 - 1) = v30;
              *v27 = v31;
              v27 += 2;
            }
            while ( v29 );
            if ( v21 != (v21 & 0x1FFFFFFFCLL) )
            {
              do
              {
LABEL_25:
                v25 = *v23++;
                --v6;
                *v24++ = v25;
              }
              while ( v6 > 0 );
            }
            v10 = *v1;
            v13 = *v1;
          }
          if ( v13 )
            ___ZdaPv(v10);
          v12 = v14;
          v13 = v14;
          *v1 = v14;
          *(v1 + 2) = v15;
          goto LABEL_8;
        }
LABEL_7:
        v14 = v10;
        v15 = v6;
LABEL_8:
        *(v13 + 8LL * v11++) = v17;
        *(v1 + 3) = v11;
        v9 = *a1;
        v10 = v14;
        v6 = v15;
      }
      while ( v11 < *(*a1 + 3) );
    }
  }
  return v1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

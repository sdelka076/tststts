//
// Group: LocationInfo
// Total functions: 20
//

//----- (00000000001B17D0) ----------------------------------------------------
__int64 __fastcall LocationInfo::canSubmitAsPlayerMap(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 16);
  if ( v1 && *(v1 + 56) == 1 )
    return PlayerMapManager::isPlayerMapSubmitAvailable();
  else
    return 0;
}
// 11EEB18: using guessed type __int64 PlayerMapManager::sm_pInstance;

//----- (000000000027748C) ----------------------------------------------------
// Alternative name is '_ZN12LocationInfoD1Ev'
long double __fastcall LocationInfo::~LocationInfo(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0
  long double result; // q0

  v2 = *(a1 + 24);
  if ( v2 )
  {
    LogicBattlePlayerMap::destruct(v2);
    v3 = *(a1 + 24);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 24) = 0;
  }
  *(a1 + 32) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000002C3928) ----------------------------------------------------
bool __fastcall LocationInfo::canRenameAsPlayerMap(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 16);
  return v1 && *(v1 + 56) == 1;
}

//----- (0000000000354E7C) ----------------------------------------------------
int *__fastcall LocationInfo::getMapName(__int64 a1)
{
  __int64 v1; // x20
  int v3; // w8
  char *v4; // x0
  int *result; // x0
  __int64 v6; // x8
  char *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  void *TID; // x0

  v1 = *(a1 + 8);
  if ( !v1 )
    goto LABEL_5;
  v3 = *(v1 + 4);
  if ( v3 != 13 )
  {
    if ( v3 == 12 )
    {
      v4 = "TID_PLAYER_MAP_SLOT_COMPETITION_ENTRY";
      goto LABEL_17;
    }
LABEL_5:
    result = &LocationInfo::EMPTY_STRING;
    if ( LocationInfo::EMPTY_STRING )
      return result;
    goto LABEL_6;
  }
  v9 = *(v1 + 120);
  if ( v9 && LogicBattlePlayerMap::getMapName(v9) )
  {
    result = LogicBattlePlayerMap::getMapName(*(v1 + 120));
    if ( *result )
      return result;
    goto LABEL_6;
  }
  v4 = "TID_PLAYER_MAP_SLOT_COMPETITION_WINNER";
LABEL_17:
  result = StringTable::getString(v4);
  if ( *result )
    return result;
LABEL_6:
  v6 = *(a1 + 8);
  if ( v6 && (*(v6 + 4) | 1) == 0xF )
  {
    v7 = "TID_EVENT_LOCATION_POWER_LEAGUE";
    return StringTable::getString(v7);
  }
  v8 = *(a1 + 16);
  if ( v8 )
  {
    if ( LogicPlayerMap::getMapName(v8) )
      return LogicPlayerMap::getMapName(*(a1 + 16));
    v10 = *(a1 + 24);
    if ( !v10 )
    {
LABEL_27:
      if ( (*(a1 + 32) & 0xFFFFFFFB) != 0 )
        goto LABEL_28;
      return &LocationInfo::EMPTY_STRING;
    }
LABEL_25:
    if ( LogicBattlePlayerMap::getMapName(v10) )
      return LogicBattlePlayerMap::getMapName(*(a1 + 24));
    goto LABEL_27;
  }
  v10 = *(a1 + 24);
  if ( v10 )
    goto LABEL_25;
  if ( (*(a1 + 32) & 0xFFFFFFFB) != 0 )
  {
LABEL_28:
    v7 = "TID_PLAYER_MAP_UNNAMED";
    return StringTable::getString(v7);
  }
  v11 = *a1;
  if ( !*a1 )
  {
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4338);
    v11 = *a1;
  }
  TID = LogicData::getTID(v11);
  return StringTable::getString(TID);
}
// 11F8198: using guessed type int LocationInfo::EMPTY_STRING;

//----- (00000000003AECC4) ----------------------------------------------------
__int64 __fastcall LocationInfo::determineType(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _BOOL4 v4; // w8
  unsigned int v5; // w9
  __int64 result; // x0

  v4 = (a1 | a2 | a3 | a4) == 0 || a3 != 0;
  if ( a1 | a2 | a3 | a4 )
    v5 = 1;
  else
    v5 = 2;
  if ( v4 )
    result = v5;
  else
    result = 3;
  if ( !v4 && !a4 )
  {
    if ( a2 && (*(a2 + 4) | 1) == 0xF )
      return 4;
    else
      return 0;
  }
  return result;
}

//----- (00000000003E6B3C) ----------------------------------------------------
void __usercall LocationInfo::getFullCommunityCreditText(_QWORD *a1@<X0>, __int64 a2@<X8>)
{
  int *CommunityCreditName; // x0
  __int64 v5; // x8
  char *v6; // x0
  void *String; // x20
  _BYTE v8[16]; // [xsp+8h] [xbp-48h] BYREF
  _DWORD v9[4]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v10; // [xsp+28h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  CommunityCreditName = LocationInfo::getCommunityCreditName(a1);
  String::String(v9, CommunityCreditName);
  if ( v9[0] )
  {
    if ( a1[2] || a1[3] )
    {
      v5 = a1[1];
      if ( v5 && *(v5 + 4) == 13 )
        v6 = "TID_PLAYER_MAP_WINNER_SLOT_PROPS";
      else
        v6 = "TID_PLAYER_MAP_PROPS";
    }
    else
    {
      v6 = "TID_COMMUNITY_PROPS";
    }
    String = StringTable::getString(v6);
    String::String(v8, "<CREDIT>");
    String::replace(String, v8, v9, a2);
    String::~String(v8);
  }
  else
  {
    String::String(a2, &LocationInfo::EMPTY_STRING);
  }
  String::~String(v9);
}
// 11F8198: using guessed type int LocationInfo::EMPTY_STRING;

//----- (000000000040DA88) ----------------------------------------------------
__int64 __fastcall LocationInfo::getLocationThemeData(__int64 *a1)
{
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8

  if ( *(a1 + 8) == 4 )
    return 0;
  v3 = a1[2];
  if ( v3 )
    return LogicPlayerMap::getLocationThemeData(v3);
  v4 = a1[3];
  if ( v4 )
    return LogicBattlePlayerMap::getLocationThemeData(v4);
  v5 = a1[1];
  if ( v5 )
    return EventData::getLocationThemeData(v5);
  v6 = *a1;
  if ( !*a1 )
  {
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4338);
    v6 = *a1;
  }
  return *(v6 + 88);
}

//----- (000000000040DC6C) ----------------------------------------------------
bool __fastcall LocationInfo::hasCommunityCredit(__int64 a1)
{
  return *LocationInfo::getCommunityCreditName(a1) != 0;
}

//----- (00000000004203BC) ----------------------------------------------------
bool __fastcall LocationInfo::allowsAltGameMode(__int64 a1)
{
  int v1; // w8
  __int64 v4; // x0
  int GameModeVariation; // w0
  __int64 v6; // x0

  v1 = *(a1 + 32);
  if ( (v1 & 0xFFFFFFFB) != 0 )
    return 0;
  v4 = *(a1 + 8);
  if ( v4 )
  {
    if ( (*(v4 + 4) | 1) == 0xD )
      return 0;
  }
  if ( v1 == 4 )
  {
    GameModeVariation = -1;
  }
  else if ( *(a1 + 16) )
  {
    GameModeVariation = LogicPlayerMap::getGameModeVariation(*(a1 + 16));
  }
  else if ( *(a1 + 24) )
  {
    GameModeVariation = LogicBattlePlayerMap::getGameModeVariation(*(a1 + 24));
  }
  else if ( v4 )
  {
    GameModeVariation = EventData::getGameModeVariation(v4);
  }
  else
  {
    v6 = *a1;
    if ( !*a1 )
    {
      Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4338);
      v6 = *a1;
    }
    GameModeVariation = LogicLocationData::getGameModeVariation(v6);
  }
  return GameModeVariation == 6;
}

//----- (000000000047E75C) ----------------------------------------------------
__int64 __fastcall LocationInfo::getGameModeVariation(__int64 a1)
{
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( *(a1 + 32) == 4 )
    return 0xFFFFFFFFLL;
  v3 = *(a1 + 16);
  if ( v3 )
    return LogicPlayerMap::getGameModeVariation(v3);
  v4 = *(a1 + 24);
  if ( v4 )
    return LogicBattlePlayerMap::getGameModeVariation(v4);
  v5 = *(a1 + 8);
  if ( v5 )
    return EventData::getGameModeVariation(v5);
  v6 = *a1;
  if ( !*a1 )
  {
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4338);
    v6 = *a1;
  }
  return LogicLocationData::getGameModeVariation(v6);
}

//----- (0000000000624A70) ----------------------------------------------------
__int64 __fastcall LocationInfo::canPublishAsPlayerMap(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 16);
  if ( v1 && *(v1 + 56) == 3 )
    return PlayerMapManager::isPlayerMapPublishAvailable();
  else
    return 0;
}
// 11EEB18: using guessed type __int64 PlayerMapManager::sm_pInstance;

//----- (00000000006638CC) ----------------------------------------------------
int *__fastcall LocationInfo::tryGetEventPlayerMapName(__int64 a1)
{
  int v1; // w8
  __int64 v4; // x0

  if ( !a1 )
    return &LocationInfo::EMPTY_STRING;
  v1 = *(a1 + 4);
  if ( v1 != 13 )
  {
    if ( v1 == 12 )
      return StringTable::getString("TID_PLAYER_MAP_SLOT_COMPETITION_ENTRY");
    return &LocationInfo::EMPTY_STRING;
  }
  v4 = *(a1 + 120);
  if ( v4 && LogicBattlePlayerMap::getMapName(v4) )
    return LogicBattlePlayerMap::getMapName(*(a1 + 120));
  else
    return StringTable::getString("TID_PLAYER_MAP_SLOT_COMPETITION_WINNER");
}
// 11F8198: using guessed type int LocationInfo::EMPTY_STRING;

//----- (00000000006BE4A8) ----------------------------------------------------
__int64 __fastcall LocationInfo::canEditAsPlayerMap(__int64 a1)
{
  __int64 v1; // x8
  unsigned int v2; // w8

  v1 = *(a1 + 16);
  if ( v1 && (v2 = *(v1 + 56) - 1, v2 <= 5) )
    return (0x27u >> v2) & 1;
  else
    return 0;
}

//----- (00000000006E5990) ----------------------------------------------------
int *__fastcall LocationInfo::getCommunityCreditName(__int64 a1)
{
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( *(a1 + 32) == 4 )
    return &LocationInfo::EMPTY_STRING;
  v3 = *(a1 + 16);
  if ( v3 )
  {
    if ( LogicPlayerMap::getAvatarName(v3) )
      return LogicPlayerMap::getAvatarName(*(a1 + 16));
    return &LocationInfo::EMPTY_STRING;
  }
  v4 = *(a1 + 24);
  if ( v4 )
  {
    if ( !LogicBattlePlayerMap::getAvatarName(v4) )
      return &LocationInfo::EMPTY_STRING;
    return LogicBattlePlayerMap::getAvatarName(*(a1 + 24));
  }
  else
  {
    v5 = *a1;
    if ( !*a1 )
    {
      Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4338);
      v5 = *a1;
    }
    return LogicLocationData::getCommunityCredit(v5);
  }
}
// 11F8198: using guessed type int LocationInfo::EMPTY_STRING;

//----- (00000000006ECFA8) ----------------------------------------------------
void __usercall LocationInfo::getPlayerMapTag(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v3; // x0
  unsigned int *MapId; // x0
  __int64 v6; // x0

  v3 = *(a1 + 16);
  if ( v3 )
  {
    MapId = LogicPlayerMap::getMapId(v3);
LABEL_5:
    HashTagCodeGenerator::convertSingleIdToCode(MapId, a2);
    return;
  }
  v6 = *(a1 + 24);
  if ( v6 )
  {
    MapId = LogicBattlePlayerMap::getMapId(v6);
    goto LABEL_5;
  }
  String::String(a2, &LocationInfo::EMPTY_STRING);
}
// 43E900: using guessed type __int64 __fastcall LogicPlayerMap::getMapId(_QWORD);
// 6D6714: using guessed type __int64 __fastcall LogicBattlePlayerMap::getMapId(_QWORD);
// 11F8198: using guessed type int LocationInfo::EMPTY_STRING;

//----- (00000000006FF534) ----------------------------------------------------
__int64 __fastcall LocationInfo::createMapLoader(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x21
  int *MapData; // x21
  int v6; // w2
  __int64 v7; // x0
  int *MapDataStringClone; // x21
  int v9; // w2
  __int64 v10; // x0
  int GameModeVariation; // w0
  __int64 v13; // x0
  __int64 v14; // x9
  __int64 v15; // x20
  __int64 v17; // x0
  int v18; // w0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  _BYTE v25[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v26; // [xsp+18h] [xbp-28h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 32) == 4 )
    return 0;
  v3 = *(a1 + 16);
  if ( v3 )
  {
    v2 = ___Znwm(0x38u);
    MapData = LogicPlayerMap::getMapData(v3);
    if ( *(a1 + 32) == 4 )
    {
      v6 = -1;
    }
    else
    {
      v10 = *(a1 + 16);
      if ( v10 )
      {
        GameModeVariation = LogicPlayerMap::getGameModeVariation(v10);
      }
      else
      {
        v19 = *(a1 + 24);
        if ( v19 )
        {
          GameModeVariation = LogicBattlePlayerMap::getGameModeVariation(v19);
        }
        else
        {
          v21 = *(a1 + 8);
          if ( v21 )
          {
            GameModeVariation = EventData::getGameModeVariation(v21);
          }
          else
          {
            v23 = *a1;
            if ( !*a1 )
            {
              Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4338);
              v23 = *a1;
            }
            GameModeVariation = LogicLocationData::getGameModeVariation(v23);
          }
        }
      }
      v6 = GameModeVariation;
    }
    LogicMapLoader::LogicMapLoader(v2, MapData, v6);
    return v2;
  }
  v7 = *(a1 + 24);
  if ( v7 )
  {
    MapDataStringClone = LogicBattlePlayerMap::getMapDataStringClone(v7);
    v2 = ___Znwm(0x38u);
    if ( *(a1 + 32) == 4 )
    {
      v9 = -1;
    }
    else
    {
      v17 = *(a1 + 16);
      if ( v17 )
      {
        v18 = LogicPlayerMap::getGameModeVariation(v17);
      }
      else
      {
        v20 = *(a1 + 24);
        if ( v20 )
        {
          v18 = LogicBattlePlayerMap::getGameModeVariation(v20);
        }
        else
        {
          v22 = *(a1 + 8);
          if ( v22 )
          {
            v18 = EventData::getGameModeVariation(v22);
          }
          else
          {
            v24 = *a1;
            if ( !*a1 )
            {
              Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4338);
              v24 = *a1;
            }
            v18 = LogicLocationData::getGameModeVariation(v24);
          }
        }
      }
      v9 = v18;
    }
    LogicMapLoader::LogicMapLoader(v2, MapDataStringClone, v9);
    if ( MapDataStringClone )
    {
      String::~String(MapDataStringClone);
      ___ZdlPv(MapDataStringClone);
    }
    return v2;
  }
  if ( !*a1 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4338);
  v13 = ___Znwm(0x38u);
  v14 = *a1;
  v15 = v13;
  LogicLocationData::getMap(v14, v25);
  LogicMapLoader::LogicMapLoader(v15, a2, v25);
  String::~String(v25);
  return v15;
}

//----- (00000000007BBD78) ----------------------------------------------------
bool __fastcall LocationInfo::canDeleteAsPlayerMap(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 16);
  return v1 && *(v1 + 56) != 5;
}

//----- (00000000007EDD30) ----------------------------------------------------
bool __fastcall LocationInfo::canPlayAsPlayerMap(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 16);
  return v1 && (*(v1 + 56) | 1) != 7;
}

//----- (0000000000878FE8) ----------------------------------------------------
__int64 __fastcall LocationInfo::getEventSlot(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 8);
  if ( v1 )
    return *(v1 + 4);
  else
    return 0xFFFFFFFFLL;
}

//----- (000000000087A8E4) ----------------------------------------------------
// Alternative name is '_ZN12LocationInfoC1EPK17LogicLocationDataPK9EventDataPK14LogicPlayerMapPK20LogicBattlePlayerMap'
void __fastcall LocationInfo::LocationInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // w9
  int v7; // w8
  __int64 v8; // x0
  _BYTE v9[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v10; // [xsp+18h] [xbp-18h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 32) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  if ( a3 && !a4 && !a5 )
    a5 = *(a3 + 120);
  if ( a2 | a3 | a4 | a5 )
    v6 = 1;
  else
    v6 = 2;
  if ( (a2 | a3 | a4 | a5) == 0 || a4 != 0 )
    v7 = v6;
  else
    v7 = 3;
  if ( (a2 | a3 | a4 | a5) != 0 && a4 == 0 && !a5 )
  {
    if ( a3 && (*(a3 + 4) | 1) == 0xF )
      v7 = 4;
    else
      v7 = 0;
  }
  *(a1 + 32) = v7;
  *a1 = a2;
  *(a1 + 8) = a3;
  *(a1 + 16) = a4;
  if ( a5 )
  {
    v8 = LogicBattlePlayerMap::clone(a5);
    a3 = *(a1 + 8);
    *(a1 + 24) = v8;
    if ( !a3 )
      goto LABEL_22;
  }
  else
  {
    *(a1 + 24) = 0;
    if ( !a3 )
      goto LABEL_22;
  }
  if ( !*a1 )
    *a1 = EventData::getLocation(a3);
LABEL_22:
  if ( *(a1 + 32) == 2 )
  {
    String::String(v9, "PlayerMapTemplate");
    *a1 = LogicDataTables::getLocationByName(v9, 0);
    String::~String(v9);
  }
}

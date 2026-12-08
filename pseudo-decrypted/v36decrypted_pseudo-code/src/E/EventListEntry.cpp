//
// Group: EventListEntry
// Total functions: 4
//

//----- (000000000021AD28) ----------------------------------------------------
void __fastcall EventListEntry::setGameModeIcon(__int64 a1, int a2)
{
  __int64 GameModeVariationData; // x0
  _DWORD *GameModeIconName; // x0
  __int64 v5; // x21
  _BYTE *v6; // x20
  _BYTE v7[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v9[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v10; // [xsp+38h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameModeVariationData = LogicDataTables::getGameModeVariationData(a2);
  GameModeIconName = LogicGameModeVariationData::getGameModeIconName(GameModeVariationData);
  if ( *GameModeIconName )
  {
    v5 = GameModeIconName;
    v6 = v9;
    String::String(v9, "sc/ui.sc");
    DataIcon::setIconClip(a1, v9, v5);
  }
  else
  {
    v6 = v8;
    String::String(v8, "sc/ui.sc");
    String::String(v7, "event_icon_gemgrab");
    DataIcon::setIconClip(a1, v8, v7);
    String::~String(v7);
  }
  String::~String(v6);
}

//----- (0000000000447E94) ----------------------------------------------------
__int64 __fastcall EventListEntry::isLocked(int a1)
{
  __int64 Instance; // x0
  __int64 *Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::isEventSlotLocked(Home, a1);
}

//----- (00000000007FF8D8) ----------------------------------------------------
void *__fastcall EventListEntry::getGameModeIconName(int a1)
{
  __int64 GameModeVariationData; // x0

  GameModeVariationData = LogicDataTables::getGameModeVariationData(a1);
  return LogicGameModeVariationData::getGameModeIconName(GameModeVariationData);
}

//----- (00000000008EC444) ----------------------------------------------------
void __fastcall EventListEntry::setEventModifierInfo(__int64 a1, int a2)
{
  if ( a2 >= 1 )
    PowerUpInfo::setData(a1, a2, 1);
}

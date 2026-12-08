//
// Group: SelectLocationShortcut
// Total functions: 4
//

//----- (00000000006348B8) ----------------------------------------------------
// Alternative name is '_ZN22SelectLocationShortcutC1EP13DisplayObjecti'
__int64 __fastcall SelectLocationShortcut::SelectLocationShortcut(
        int32x2_t *a1,
        unsigned __int64 a2,
        unsigned __int32 a3)
{
  __int64 result; // x0
  __int64 MovieClip; // x1

  result = GameSelectableButton::GameSelectableButton(a1, 0);
  a1[34].n64_u64[0] = a2;
  a1->n64_u64[0] = off_D7E010;
  a1[35].n64_u32[0] = a3;
  if ( a3 == 1 )
  {
    MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "event_mode_mapeditor");
    return (*(a1->n64_u64[0] + 296))(a1, MovieClip, 1);
  }
  return result;
}
// D7E010: using guessed type void (__fastcall *off_D7E010[2])(SelectLocationShortcut *__hidden this);

//----- (00000000008A79BC) ----------------------------------------------------
// Alternative name is '_ZN22SelectLocationShortcutC1EP12LocationItem'
__int64 __fastcall SelectLocationShortcut::SelectLocationShortcut(int32x2_t *a1, unsigned __int64 a2)
{
  __int64 v4; // x0
  int GameModeVariation; // w0
  void *GameModeIconName; // x0
  __int64 MovieClip; // x1

  GameSelectableButton::GameSelectableButton(a1, 0);
  a1[35].n64_u32[0] = 0;
  a1->n64_u64[0] = off_D7E010;
  a1[34].n64_u64[0] = a2;
  v4 = *(a2 + 352);
  if ( v4 )
    GameModeVariation = LocationInfo::getGameModeVariation(v4);
  else
    GameModeVariation = -1;
  GameModeIconName = EventListEntry::getGameModeIconName(GameModeVariation);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", GameModeIconName);
  return (*(a1->n64_u64[0] + 296))(a1, MovieClip, 1);
}
// D7E010: using guessed type void (__fastcall *off_D7E010[2])(SelectLocationShortcut *__hidden this);

//----- (00000000009B2678) ----------------------------------------------------
double __fastcall SelectLocationShortcut::~SelectLocationShortcut(int32x2_t *a1)
{
  a1[34].n64_u64[0] = 0;
  a1->n64_u64[0] = off_D7E010;
  a1[35].n64_u32[0] = 0;
  return GameSelectableButton::~GameSelectableButton(a1);
}
// D7E010: using guessed type void (__fastcall *off_D7E010[2])(SelectLocationShortcut *__hidden this);

//----- (0000000000A1181C) ----------------------------------------------------
void __fastcall SelectLocationShortcut::~SelectLocationShortcut(int32x2_t *a1)
{
  a1[34].n64_u64[0] = 0;
  a1->n64_u64[0] = off_D7E010;
  a1[35].n64_u32[0] = 0;
  GameSelectableButton::~GameSelectableButton(a1);
  ___ZdlPv(a1);
}
// D7E010: using guessed type void (__fastcall *off_D7E010[2])(SelectLocationShortcut *__hidden this);

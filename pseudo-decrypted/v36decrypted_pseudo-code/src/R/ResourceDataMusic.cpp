//
// Group: ResourceDataMusic
// Total functions: 1
//

//----- (00000000002CB210) ----------------------------------------------------
// Alternative name is '_ZN17ResourceDataMusicD1Ev'
_BYTE *__fastcall ResourceDataMusic::~ResourceDataMusic(_BYTE *result)
{
  int v1; // w8
  _BYTE *v2; // x19

  v1 = *(result + 2);
  *result = &off_D77C00;
  if ( v1 )
  {
    v2 = result;
    result = SoundSystem::getInstance();
    if ( result )
      return SoundSystem::unloadMusic(result, *(v2 + 2));
  }
  return result;
}
// D77C00: using guessed type __int64 (__fastcall *off_D77C00)();

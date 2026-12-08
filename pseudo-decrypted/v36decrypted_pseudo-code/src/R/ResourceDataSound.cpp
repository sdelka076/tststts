//
// Group: ResourceDataSound
// Total functions: 1
//

//----- (0000000000734BA8) ----------------------------------------------------
// Alternative name is '_ZN17ResourceDataSoundD1Ev'
_BYTE *__fastcall ResourceDataSound::~ResourceDataSound(_BYTE *result)
{
  int v1; // w8
  _BYTE *v2; // x19

  v1 = *(result + 2);
  *result = &off_D78890;
  if ( v1 )
  {
    v2 = result;
    result = SoundSystem::getInstance();
    if ( result )
      return SoundSystem::unloadSound(result, *(v2 + 2));
  }
  return result;
}
// D78890: using guessed type __int64 (__fastcall *off_D78890)();

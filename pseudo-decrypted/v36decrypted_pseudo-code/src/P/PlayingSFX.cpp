//
// Group: PlayingSFX
// Total functions: 1
//

//----- (00000000001BAB84) ----------------------------------------------------
bool __fastcall PlayingSFX::update(__int64 a1, float a2)
{
  _BOOL4 v4; // w19
  float v5; // s0
  float v6; // s0
  float v7; // s1
  float v8; // s9
  float v9; // s0
  FMOD::System ***Instance; // x0
  float v11; // s0
  float v12; // s1
  float v13; // s0
  __int64 v14; // x0

  if ( *(a1 + 48) )
  {
    v4 = 0;
  }
  else
  {
    v5 = *(a1 + 36) - a2;
    v4 = v5 < 0.0;
    *(a1 + 36) = v5;
  }
  v7 = *(a1 + 12);
  v6 = *(a1 + 16);
  v8 = *(a1 + 20);
  if ( (v7 - v6) != 0.0 )
  {
    if ( v7 >= v6 )
      v9 = fmaxf(v7 - (v8 * a2), v6);
    else
      v9 = fminf(v7 + (v8 * a2), v6);
    *(a1 + 12) = v9;
    Instance = SoundSystem::getInstance();
    SoundSystem::setChannelVolume(Instance, *(a1 + 44), *(a1 + 12));
  }
  v12 = *(a1 + 24);
  v11 = *(a1 + 28);
  if ( (v12 - v11) != 0.0 )
  {
    if ( v12 >= v11 )
      v13 = fmaxf(v12 - (v8 * a2), v11);
    else
      v13 = fminf(v12 + (v8 * a2), v11);
    *(a1 + 24) = v13;
    v14 = SoundSystem::getInstance();
    SoundSystem::setChannelPitch(v14, *(a1 + 44), *(a1 + 24));
  }
  if ( *(a1 + 49) && *(a1 + 12) == 0.0 )
    return 1;
  return v4;
}

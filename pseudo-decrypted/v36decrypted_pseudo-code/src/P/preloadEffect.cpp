//
// Group: preloadEffect
// Total functions: 1
//

//----- (00000000006F4530) ----------------------------------------------------
__int64 __fastcall preloadEffect(__int64 result, __int64 a2)
{
  ResourceListener *v2; // x20
  int v4; // w21
  const LogicEffectData *Effect; // x0
  __int64 Sound; // x0
  __int64 v7; // x22
  int v8; // w23
  _DWORD *FileName; // x0

  if ( a2 )
  {
    v2 = result;
    result = LogicEffectData::getRenderableCount(a2);
    if ( result >= 1 )
    {
      v4 = 0;
      do
      {
        Sound = LogicEffectData::getSound(a2, v4);
        if ( Sound )
        {
          v7 = Sound;
          if ( LogicSoundData::getFileNameCount(Sound) >= 1 )
          {
            v8 = 0;
            do
            {
              FileName = LogicSoundData::getFileName(v7, v8);
              if ( *FileName )
                ResourceListener::addFile(v2, FileName, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
              ++v8;
            }
            while ( v8 < LogicSoundData::getFileNameCount(v7) );
          }
        }
        Effect = LogicEffectData::getEffect(a2, v4);
        preloadEffect(v2, Effect);
        ++v4;
        result = LogicEffectData::getRenderableCount(a2);
      }
      while ( v4 < result );
    }
  }
  return result;
}

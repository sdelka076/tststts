//
// Group: Effect
// Total functions: 27
//

//----- (00000000001B9958) ----------------------------------------------------
__int64 __fastcall Effect::initRenderable(__int64 a1, int a2)
{
  long double v2; // q9
  int Layer; // w21
  bool GroundBasis; // w22
  _DWORD *FileName; // x24
  _DWORD *ExportName; // x25
  long double v9; // q0
  long double v10; // q8
  __int64 v11; // x21
  __int64 v12; // x20
  _DWORD *ParticleEmitterName; // x0
  __int64 v14; // x20
  __int64 Instance; // x0
  __int64 EmitterDataByName; // x0
  int *v17; // x23
  __int64 v18; // x20
  char *v19; // x1
  __int64 v20; // x0
  __int64 Effect; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x22
  float v25; // s0
  float v26; // s1
  float v27; // s9
  float v28; // s10
  float v29; // s2
  char v30; // w4
  int v31; // w28
  __int64 v32; // x23
  __int64 Clip; // x21
  _DWORD *TextParentInstanceName; // x0
  void *TextInstanceName; // x0
  __int64 v36; // x0
  float v37; // s0
  __int64 v38; // x1
  int FlashWidth; // w0
  long double v40; // q2
  float v41; // s0
  float v42; // s1
  float v43; // s10
  _QWORD v45[2]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v46[16]; // [xsp+18h] [xbp-88h] BYREF
  __int64 v47; // [xsp+28h] [xbp-78h]

  v47 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Layer = LogicEffectData::getLayer(*(a1 + 40), a2);
  GroundBasis = LogicEffectData::getGroundBasis(*(a1 + 40), a2);
  FileName = LogicEffectData::getFileName(*(a1 + 40), a2);
  ExportName = LogicEffectData::getExportName(*(a1 + 40), a2);
  *&v9 = LogicEffectData::getRenderableScale(*(a1 + 40), a2);
  v10 = v9;
  *&v10 = *(a1 + 100) * *&v9;
  switch ( LogicEffectData::getRenderableType(*(a1 + 40), a2) )
  {
    case 0u:
      v11 = *(a1 + 56);
      if ( !v11 )
        return 0;
      v12 = ___Znwm(0x28u);
      FilterEffect::FilterEffect(v12, v11, FileName, ExportName, *(a1 + 140), *(a1 + 128));
      goto LABEL_40;
    case 1u:
      if ( !*FileName || !*ExportName )
        return 0;
      if ( (CombatHUD::s_mirrorPlayfield & (*(a1 + 146) != 0)) != 0 )
        v31 = 180;
      else
        v31 = 0;
      v32 = ___Znwm(0xC0u);
      AnimationInstance::AnimationInstance(
        v32,
        Layer,
        GroundBasis,
        FileName,
        ExportName,
        *(a1 + 128),
        *(a1 + 132),
        *(a1 + 136),
        v31);
      (*(*v32 + 40LL))(v32, v10);
      (*(*v32 + 352LL))(v32, *(a1 + 104));
      if ( *(a1 + 8) )
      {
        Clip = AnimationInstance::getClip(v32);
        TextParentInstanceName = LogicEffectData::getTextParentInstanceName(*(a1 + 40), a2);
        if ( *TextParentInstanceName )
          Clip = MovieClip::getMovieClipByName(Clip, TextParentInstanceName);
        if ( Clip )
        {
          TextInstanceName = LogicEffectData::getTextInstanceName(*(a1 + 40), a2);
          MovieClip::setText(Clip, TextInstanceName, a1 + 8);
          v36 = *(a1 + 112);
          if ( v36 )
          {
            v37 = (*(*v36 + 64LL))(v36);
            DropGUIContainer::doFontScaling(Clip, v37);
          }
        }
      }
      v38 = *(a1 + 64);
      if ( v38 )
        AnimationInstance::setTargetObject(v32, v38);
      FlashWidth = LogicEffectData::getFlashWidth(*(a1 + 40), a2);
      AnimationInstance::setTargettedAnimationWidth(v32, FlashWidth);
      v12 = v32 + 96;
      goto LABEL_40;
    case 2u:
      ParticleEmitterName = LogicEffectData::getParticleEmitterName(*(a1 + 40), a2);
      if ( !*ParticleEmitterName )
        return 0;
      v14 = ParticleEmitterName;
      Instance = wendelstein::WendelsteinManager::getInstance();
      EmitterDataByName = wendelstein::WendelsteinManager::getEmitterDataByName(Instance, v14);
      if ( !EmitterDataByName )
      {
        String::format(v45, "Emitter not found: %s");
        Debugger::warning();
        String::~String(v45);
        return 0;
      }
      v17 = EmitterDataByName;
      if ( *(a1 + 143) && *(EmitterDataByName + 1040) )
      {
        v18 = wendelstein::WendelsteinManager::getInstance();
        v19 = (v17 + 262);
        if ( v17[261] > 7 )
          v19 = *v19;
        String::String(v46, v19);
        v17 = wendelstein::WendelsteinManager::getEmitterDataByName(v18, v46);
        String::~String(v46);
      }
      v12 = ___Znwm(0x28u);
      v20 = (*(*v17 + 16LL))(v17);
      ParticleEmitter::ParticleEmitter(v12, v20, *(a1 + 136), Layer, GroundBasis);
      (*(*v12 + 80LL))(v12, v10);
      (*(*v12 + 88LL))(v12, *(a1 + 104));
      goto LABEL_40;
    case 3u:
      Effect = LogicEffectData::getEffect(*(a1 + 40), a2);
      if ( !Effect )
        return 0;
      v22 = Effect;
      v23 = ___Znwm(0x98u);
      v24 = *(a1 + 56);
      v12 = v23;
      if ( !*(a1 + 141) )
      {
        LODWORD(v10) = *(a1 + 88);
        goto LABEL_36;
      }
      v10 = (*(*v24 + 16LL))(*(a1 + 56));
      if ( !*(a1 + 141) )
      {
LABEL_36:
        v27 = *(a1 + 92);
        goto LABEL_37;
      }
      (*(**(a1 + 56) + 24LL))(*(a1 + 56));
      v26 = -0.01;
      if ( !CombatHUD::s_mirrorPlayfield )
        v26 = 0.01;
      v27 = v26 + v25;
      if ( *(a1 + 141) )
      {
        v28 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(**(a1 + 56) + 32LL))(*(a1 + 56))));
        v29 = v28 + (LogicEffectData::getEffectZ(*(a1 + 40)) * 0.0033333);
        v30 = *(a1 + 141) != 0;
        goto LABEL_38;
      }
LABEL_37:
      v29 = *(a1 + 96);
      v30 = 0;
LABEL_38:
      Effect::Effect(
        v12,
        v22,
        0x7FFFFFFF,
        v24,
        v30,
        *(a1 + 112),
        *(a1 + 136),
        *(a1 + 143),
        *&v10,
        v27,
        v29,
        *(a1 + 144));
      (*(*v12 + 80LL))(v12, *(a1 + 100));
      if ( !*(a1 + 145) )
        Effect::disableSounds(v12);
LABEL_40:
      (*(*v12 + 56LL))(v12, *(a1 + 140));
      if ( *(a1 + 141) )
      {
        v10 = (*(**(a1 + 56) + 16LL))(*(a1 + 56));
        if ( *(a1 + 141) )
        {
          (*(**(a1 + 56) + 24LL))(*(a1 + 56));
          v42 = -0.01;
          if ( !CombatHUD::s_mirrorPlayfield )
            v42 = 0.01;
          *&v2 = v42 + v41;
          if ( *(a1 + 141) )
          {
            v43 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(**(a1 + 56) + 32LL))(*(a1 + 56))));
            *&v40 = v43 + (LogicEffectData::getEffectZ(*(a1 + 40)) * 0.0033333);
          }
          else
          {
            LODWORD(v40) = *(a1 + 96);
          }
          goto LABEL_48;
        }
      }
      else
      {
        LODWORD(v10) = *(a1 + 88);
      }
      LODWORD(v2) = *(a1 + 92);
      LODWORD(v40) = *(a1 + 96);
LABEL_48:
      (*(*v12 + 40LL))(v12, v10, v2, v40);
      return v12;
    default:
      return 0;
  }
}
// 1B99F8: variable 'v9' is possibly undefined
// 1B9BB4: variable 'v25' is possibly undefined
// 1B9E3C: variable 'v41' is possibly undefined
// 1B9E94: variable 'v2' is possibly undefined
// 1B9E94: variable 'v40' is possibly undefined
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (000000000022B468) ----------------------------------------------------
__int64 __fastcall Effect::getTileZ(__int64 result)
{
  __int64 v1; // x19

  v1 = result;
  if ( *(result + 141) )
  {
    (*(**(result + 56) + 32LL))(*(result + 56));
    return LogicEffectData::getEffectZ(*(v1 + 40));
  }
  return result;
}

//----- (000000000026D45C) ----------------------------------------------------
unsigned int *__fastcall Effect::render(unsigned int *result, __int64 a2, long double a3)
{
  __int64 v3; // x21
  unsigned int *v5; // x19
  __int64 v7; // x22

  v3 = result[19];
  if ( v3 >= 1 )
  {
    v5 = result;
    v7 = 8;
    do
    {
      result = *(*(v5 + 10) + v7);
      if ( result )
        result = (*(*result + 72LL))(result, a2, a3);
      --v3;
      v7 += 24;
    }
    while ( v3 );
  }
  return result;
}

//----- (000000000028BC98) ----------------------------------------------------
void __fastcall Effect::silenceLoopingSounds(__int64 a1)
{
  int v1; // w8
  __int64 v3; // x20
  __int64 v4; // x21
  int v5; // w1

  v1 = *(a1 + 76);
  if ( v1 >= 1 )
  {
    v3 = 0;
    v4 = 20;
    do
    {
      v5 = *(*(a1 + 80) + v4);
      if ( (v5 & 0x80000000) == 0 )
      {
        SoundManager::stopSound(SoundManager::sm_pInstance, v5);
        v1 = *(a1 + 76);
      }
      ++v3;
      v4 += 24;
    }
    while ( v3 < v1 );
  }
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000363038) ----------------------------------------------------
__int64 __fastcall Effect::setForcedDuration(__int64 result, int a2)
{
  *(result + 128) = a2;
  return result;
}

//----- (00000000003A4A5C) ----------------------------------------------------
__int64 __fastcall Effect::seekTo(__int64 result, int a2, char a3)
{
  char v3; // w22
  __int64 v4; // x19
  int i; // w24
  unsigned int v7; // w20
  __int64 v8; // x20
  float v9; // s8
  __int64 v10; // x21
  __int64 v11; // x8
  __int64 Clip; // x0

  if ( *(result + 72) <= a2 )
  {
    v3 = *(result + 145);
    v4 = result;
    *(result + 32) = 1;
    if ( (a3 & 1) == 0 )
      *(result + 145) = 0;
    if ( a2 >= 1 )
    {
      for ( i = a2; i > 0; i -= v7 )
      {
        if ( i >= 33 )
          v7 = 33;
        else
          v7 = i;
        result = (*(*v4 + 24LL))(v4, v7);
      }
    }
    if ( *(v4 + 76) >= 1 )
    {
      v8 = 0;
      v9 = a2 * 0.001;
      v10 = 8;
      do
      {
        result = LogicEffectData::getRenderableType(*(v4 + 40), v8);
        if ( result == 1 )
        {
          v11 = *(*(v4 + 80) + v10);
          if ( v11 )
          {
            Clip = AnimationInstance::getClip(v11 - 96);
            result = MovieClip::gotoAbsoluteTimeRecursive(Clip, v9);
          }
        }
        ++v8;
        v10 += 24;
      }
      while ( v8 < *(v4 + 76) );
    }
    *(v4 + 145) = v3;
    *(v4 + 32) = 0;
  }
  return result;
}

//----- (0000000000445D58) ----------------------------------------------------
__int64 __fastcall Effect::disableSounds(__int64 result)
{
  __int64 v1; // x22
  __int64 v2; // x19
  __int64 v3; // x20
  __int64 v4; // x23
  Effect *v5; // x21

  v1 = *(result + 76);
  *(result + 145) = 0;
  if ( v1 >= 1 )
  {
    v2 = result;
    v3 = 0;
    v4 = 8;
    do
    {
      v5 = *(*(v2 + 80) + v4);
      if ( v5 )
      {
        result = LogicEffectData::getRenderableType(*(v2 + 40), v3);
        if ( result == 3 )
          result = Effect::disableSounds(v5);
      }
      ++v3;
      v4 += 24;
    }
    while ( v1 != v3 );
  }
  return result;
}

//----- (000000000044DBB4) ----------------------------------------------------
unsigned int *__fastcall Effect::setAngle(unsigned int *result, unsigned int a2)
{
  __int64 v2; // x20
  unsigned int *v3; // x19
  __int64 v4; // x21

  v2 = result[19];
  result[34] = a2;
  if ( v2 >= 1 )
  {
    v3 = result;
    v4 = 8;
    do
    {
      result = *(*(v3 + 10) + v4);
      if ( result )
        result = (*(*result + 48LL))(result, v3[34]);
      --v2;
      v4 += 24;
    }
    while ( v2 );
  }
  return result;
}

//----- (0000000000497058) ----------------------------------------------------
__int64 __fastcall Effect::update(__int64 a1, unsigned int a2)
{
  long double v2; // q9
  long double v3; // q10
  __int64 v6; // x0
  __int64 v7; // x26
  __int64 v8; // x27
  __int64 v9; // x21
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 inited; // x22
  long double v13; // q2
  __int64 v14; // x23
  __int64 FollowBone; // x0
  float v16; // s0
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 Sound; // x0
  __int64 v20; // x23
  _DWORD *v21; // x24
  float v22; // s0
  float v23; // s1
  float v24; // s11
  __int64 v25; // x9
  float v27; // [xsp+8h] [xbp-98h] BYREF
  float v28; // [xsp+Ch] [xbp-94h] BYREF
  float v29; // [xsp+10h] [xbp-90h] BYREF
  float v30; // [xsp+14h] [xbp-8Ch] BYREF
  __int64 v31; // [xsp+18h] [xbp-88h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 24) )
  {
    if ( !*(a1 + 32) )
    {
      v6 = *(a1 + 112);
      if ( v6 )
        RenderSystem::startShake(v6, *(a1 + 28) * 0.001);
    }
    *(a1 + 24) = 0;
  }
  v7 = *(a1 + 76);
  if ( v7 >= 1 )
  {
    v8 = 0;
    v9 = 0;
    while ( 1 )
    {
      v10 = *(a1 + 80);
      if ( *(a1 + 72) < *(v10 + v8) )
        goto LABEL_9;
      v11 = v10 + v8;
      if ( *(v11 + 16) )
        break;
      *(v11 + 16) = 1;
      inited = Effect::initRenderable(a1, v9);
      *(*(a1 + 80) + v8 + 8) = inited;
      if ( !*(a1 + 145) )
        goto LABEL_13;
      Sound = LogicEffectData::getSound(*(a1 + 40), v9);
      if ( !Sound )
        goto LABEL_13;
      v20 = Sound;
      v21 = SoundManager::playSound(SoundManager::sm_pInstance, Sound, -1, -1, 1.0, 0.0, 1.0);
      if ( !LogicSoundData::getLoop(v20) || !v21 )
        goto LABEL_13;
      *(*(a1 + 80) + v8 + 20) = *v21;
      if ( inited )
      {
LABEL_14:
        if ( !*(a1 + 141) )
          goto LABEL_20;
        if ( *LogicEffectData::getFollowBone(*(a1 + 40)) )
        {
          v14 = *(a1 + 56);
          FollowBone = LogicEffectData::getFollowBone(*(a1 + 40));
          if ( ((*(*v14 + 48LL))(v14, FollowBone, &v30, &v29, &v28, &v27) & 1) != 0 )
          {
            (*(*inited + 40LL))(inited, v30 * 0.0033333, v29 * -0.0033333, (v28 * 0.0033333) * (1.0 / 0.6));
            (*(*inited + 88LL))(inited, v27);
          }
          if ( *(a1 + 142) )
          {
LABEL_19:
            v16 = (*(**(a1 + 56) + 40LL))(*(a1 + 56));
            (*(*inited + 48LL))(inited, v16);
          }
LABEL_20:
          if ( ((*(*inited + 24LL))(inited, a2) & 1) != 0 )
          {
            v17 = *(a1 + 80);
            v18 = *(v17 + v8 + 8);
            if ( v18 )
            {
              (*(*v18 + 8LL))(v18);
              v17 = *(a1 + 80);
            }
            *(v17 + v8 + 8) = 0;
          }
          goto LABEL_9;
        }
        if ( *(a1 + 141) )
        {
          v2 = (*(**(a1 + 56) + 16LL))(*(a1 + 56));
          if ( *(a1 + 141) )
          {
            (*(**(a1 + 56) + 24LL))(*(a1 + 56));
            v23 = -0.01;
            if ( !CombatHUD::s_mirrorPlayfield )
              v23 = 0.01;
            *&v3 = v23 + v22;
            if ( *(a1 + 141) )
            {
              v24 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(**(a1 + 56) + 32LL))(*(a1 + 56))));
              *&v13 = v24 + (LogicEffectData::getEffectZ(*(a1 + 40)) * 0.0033333);
            }
            else
            {
              LODWORD(v13) = *(a1 + 96);
            }
LABEL_37:
            (*(*inited + 40LL))(inited, v2, v3, v13);
            if ( *(a1 + 142) )
              goto LABEL_19;
            goto LABEL_20;
          }
        }
        else
        {
          LODWORD(v2) = *(a1 + 88);
        }
        LODWORD(v3) = *(a1 + 92);
        LODWORD(v13) = *(a1 + 96);
        goto LABEL_37;
      }
LABEL_9:
      ++v9;
      v8 += 24;
      if ( v7 == v9 )
        goto LABEL_40;
    }
    inited = *(v11 + 8);
LABEL_13:
    if ( inited )
      goto LABEL_14;
    goto LABEL_9;
  }
LABEL_40:
  v25 = *a1;
  *(a1 + 72) += a2;
  return (*(v25 + 32))(a1) & 1;
}
// 497330: variable 'v22' is possibly undefined
// 497388: variable 'v2' is possibly undefined
// 497388: variable 'v3' is possibly undefined
// 497388: variable 'v13' is possibly undefined
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000005548B4) ----------------------------------------------------
__int64 __fastcall Effect::getEffectId(__int64 a1)
{
  return *(a1 + 48);
}

//----- (000000000055969C) ----------------------------------------------------
__int64 __fastcall Effect::setText(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 8, a2);
}

//----- (0000000000566CBC) ----------------------------------------------------
__int64 __fastcall Effect::setTarget(__int64 result, __int64 a2)
{
  *(result + 64) = a2;
  return result;
}

//----- (0000000000592170) ----------------------------------------------------
float __fastcall Effect::getTileY(__int64 a1)
{
  float v1; // s0
  float v2; // w8

  if ( !*(a1 + 141) )
    return *(a1 + 92);
  (*(**(a1 + 56) + 24LL))(*(a1 + 56));
  if ( CombatHUD::s_mirrorPlayfield )
    v2 = -0.01;
  else
    v2 = 0.01;
  return v1 + v2;
}
// 5921C0: variable 'v1' is possibly undefined
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (00000000005D13F4) ----------------------------------------------------
__int64 __fastcall Effect::endPlaybackAndSilenceLoopingSounds(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x21
  __int64 v4; // x8
  __int64 v5; // x24
  int v6; // w1
  __int64 v7; // x0

  v1 = *(a1 + 76);
  if ( v1 >= 1 )
  {
    v3 = 0;
    do
    {
      v5 = *(a1 + 80);
      v6 = *(v5 + v3 + 20);
      if ( (v6 & 0x80000000) == 0 )
        SoundManager::stopSound(SoundManager::sm_pInstance, v6);
      v7 = *(v5 + v3 + 8);
      if ( v7 )
        (*(*v7 + 16LL))(v7);
      v4 = v5 + v3;
      --v1;
      v3 += 24;
      *(v4 + 16) = 1;
    }
    while ( v1 );
  }
  return (*(*a1 + 56LL))(a1, 0);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000628E3C) ----------------------------------------------------
__int64 __fastcall Effect::setLocation(__int64 result, float a2, float a3, long double a4)
{
  long double v4; // q8
  long double v5; // q9
  __int64 v6; // x21
  __int64 v7; // x19
  __int64 v8; // x22
  __int64 v9; // x20
  float v10; // s0
  float v11; // s1
  float v12; // s10

  v6 = *(result + 76);
  *(result + 88) = a2;
  *(result + 92) = a3;
  *(result + 96) = LODWORD(a4);
  if ( v6 >= 1 )
  {
    v7 = result;
    v8 = 8;
    do
    {
      v9 = *(*(v7 + 80) + v8);
      if ( !v9 )
        goto LABEL_6;
      if ( *(v7 + 141) )
      {
        v4 = (*(**(v7 + 56) + 16LL))(*(v7 + 56));
        if ( *(v7 + 141) )
        {
          (*(**(v7 + 56) + 24LL))(*(v7 + 56));
          v11 = -0.01;
          if ( !CombatHUD::s_mirrorPlayfield )
            v11 = 0.01;
          *&v5 = v11 + v10;
          if ( *(v7 + 141) )
          {
            v12 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(**(v7 + 56) + 32LL))(*(v7 + 56))));
            *&a4 = v12 + (LogicEffectData::getEffectZ(*(v7 + 40)) * 0.0033333);
          }
          else
          {
            LODWORD(a4) = *(v7 + 96);
          }
          goto LABEL_5;
        }
      }
      else
      {
        LODWORD(v4) = *(v7 + 88);
      }
      LODWORD(v5) = *(v7 + 92);
      LODWORD(a4) = *(v7 + 96);
LABEL_5:
      result = (*(*v9 + 40LL))(v9, v4, v5, a4);
LABEL_6:
      --v6;
      v8 += 24;
    }
    while ( v6 );
  }
  return result;
}
// 628EB4: variable 'v4' is possibly undefined
// 628EB4: variable 'v5' is possibly undefined
// 628EB4: variable 'a4' is possibly undefined
// 628F1C: variable 'v10' is possibly undefined
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (00000000006B36AC) ----------------------------------------------------
void __fastcall Effect::~Effect(void *a1)
{
  Effect::~Effect(a1);
  ___ZdlPv(a1);
}

//----- (00000000006C4D78) ----------------------------------------------------
__int64 __fastcall Effect::setSwfFadeOutTime(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (000000000071169C) ----------------------------------------------------
__int64 __fastcall Effect::setLooping(__int64 result, char a2)
{
  __int64 v2; // x21
  unsigned int v3; // w20
  __int64 v4; // x19
  __int64 v5; // x22

  v2 = *(result + 76);
  v3 = a2 & 1;
  *(result + 140) = a2 & 1;
  if ( v2 >= 1 )
  {
    v4 = result;
    v5 = 8;
    do
    {
      result = *(*(v4 + 80) + v5);
      if ( result )
        result = (*(*result + 56LL))(result, v3);
      --v2;
      v5 += 24;
    }
    while ( v2 );
  }
  return result;
}

//----- (00000000007144C8) ----------------------------------------------------
// Alternative name is '_ZN6EffectC1EPK15LogicEffectDataiPK14GameObjectBasefffbP12RenderSystemibb'
__int64 __fastcall Effect::Effect(
        __int64 a1,
        __int64 ChinaReplacement,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        int a7,
        char a8,
        float a9,
        float a10,
        float a11,
        char a12)
{
  EffectManager *v23; // x0
  int RenderableCount; // w0
  int v30; // w25
  __int64 v31; // x0
  __int64 v32; // x26
  __int64 v33; // x24
  int RenderableTime; // w0
  __int64 v35; // x8
  char v36; // w22
  __int64 result; // x0

  IEffectRenderable::IEffectRenderable(a1);
  *a1 = off_D2B350;
  v23 = String::String((a1 + 8));
  *(a1 + 80) = 0;
  __asm { FMOV            V0.2S, #1.0 }
  *(a1 + 120) = 0;
  *(a1 + 128) = 0xFFFFFFFFLL;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 140) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 28) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 56) = 0;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 100) = _D0;
  *(a1 + 141) = 0;
  *(a1 + 112) = 0;
  *(a1 + 136) = 0;
  *(a1 + 143) = 16842752;
  if ( (EffectManager::shouldUseChinaReplacementEffects(v23) & 1) != 0 )
    ChinaReplacement = LogicEffectData::getChinaReplacement(ChinaReplacement);
  *(a1 + 112) = a6;
  *(a1 + 56) = a4;
  *(a1 + 40) = ChinaReplacement;
  if ( a4 )
  {
    *(a1 + 141) = (LogicEffectData::isFollowParent(ChinaReplacement) | a5) & 1;
    *(a1 + 142) = LogicEffectData::isFollowParentAngle(ChinaReplacement) & 1;
  }
  else
  {
    *(a1 + 141) = 0;
  }
  *(a1 + 140) = LogicEffectData::getLoop(ChinaReplacement) & 1;
  RenderableCount = LogicEffectData::getRenderableCount(ChinaReplacement);
  v30 = RenderableCount;
  *(a1 + 76) = RenderableCount;
  if ( is_mul_ok(RenderableCount, 0x18u) )
    v31 = 24LL * RenderableCount;
  else
    v31 = -1;
  *(a1 + 80) = ___Znam(v31);
  if ( v30 >= 1 )
  {
    v32 = 0;
    v33 = 0;
    do
    {
      RenderableTime = LogicEffectData::getRenderableTime(ChinaReplacement, v33++);
      v35 = *(a1 + 80) + v32;
      v32 += 24;
      *v35 = RenderableTime;
      *(v35 + 8) = 0;
      *(v35 + 16) = 0;
      *(v35 + 20) = -1;
    }
    while ( v30 != v33 );
  }
  v36 = a8 & 1;
  if ( (a12 & 1) != 0 )
    result = LogicEffectData::getShakeScreenOwn(ChinaReplacement);
  else
    result = LogicEffectData::getShakeScreenOthers(ChinaReplacement);
  *(a1 + 28) = result;
  if ( result >= 1 )
    *(a1 + 24) = 1;
  *(a1 + 88) = a9;
  *(a1 + 92) = a10;
  *(a1 + 96) = a11;
  *(a1 + 48) = a3;
  *(a1 + 136) = a7;
  *(a1 + 143) = v36;
  *(a1 + 144) = a12 & 1;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 4892E0: using guessed type _QWORD EffectManager::shouldUseChinaReplacementEffects(EffectManager *__hidden this);
// D2B350: using guessed type void (__fastcall *off_D2B350[2])(Effect *__hidden this);

//----- (00000000007DBD5C) ----------------------------------------------------
// Alternative name is '_ZN6EffectD1Ev'
_QWORD *__fastcall Effect::~Effect(__int64 a1)
{
  int v1; // w9
  char *v3; // x0
  char **v4; // x20
  __int64 v5; // x21
  __int64 v6; // x22
  _QWORD *v7; // x8
  int v8; // w1

  v1 = *(a1 + 76);
  *a1 = off_D2B350;
  v4 = (a1 + 80);
  v3 = *(a1 + 80);
  if ( v1 >= 1 )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      v7 = *&v3[v5 + 8];
      if ( v7 )
      {
        (*(*v7 + 8LL))(v7, *&v3[v5 + 8]);
        v3 = *v4;
      }
      v8 = *&v3[v5 + 20];
      *&v3[v5 + 8] = 0;
      if ( (v8 & 0x80000000) == 0 )
      {
        SoundManager::stopSound(SoundManager::sm_pInstance, v8);
        v3 = *v4;
      }
      ++v6;
      v5 += 24;
    }
    while ( v6 < *(a1 + 76) );
  }
  if ( v3 )
    ___ZdaPv(v3);
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 140) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 28) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *v4 = 0;
  v4[1] = 0;
  *(v4 + 4) = 0;
  __asm { FMOV            V0.2S, #1.0 }
  *(a1 + 128) = -1;
  *(a1 + 141) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 100) = _D0;
  *(a1 + 143) = 16842752;
  String::~String(a1 + 8);
  return IEffectRenderable::~IEffectRenderable(a1);
}
// D2B350: using guessed type void (__fastcall *off_D2B350[2])(Effect *__hidden this);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000086F1D4) ----------------------------------------------------
float __fastcall Effect::getTileX(__int64 a1)
{
  float result; // s0

  if ( !*(a1 + 141) )
    return *(a1 + 88);
  (*(**(a1 + 56) + 16LL))(*(a1 + 56));
  return result;
}

//----- (0000000000876594) ----------------------------------------------------
__int64 __fastcall Effect::setScale(__int64 result, float a2)
{
  __int64 v2; // x20
  __int64 v3; // x19
  __int64 v4; // x21

  v2 = *(result + 76);
  *(result + 100) = a2;
  if ( v2 >= 1 )
  {
    v3 = result;
    v4 = 8;
    do
    {
      result = *(*(v3 + 80) + v4);
      if ( result )
        result = (*(*result + 80LL))(result, *(v3 + 100));
      --v2;
      v4 += 24;
    }
    while ( v2 );
  }
  return result;
}

//----- (00000000008DE24C) ----------------------------------------------------
__int64 __fastcall Effect::isFinished(__int64 a1)
{
  __int64 v2; // x20
  __int64 i; // x21
  __int64 v5; // x8
  __int64 v6; // x0

  if ( *(a1 + 140) )
    return 0;
  v2 = *(a1 + 76);
  if ( v2 >= 1 )
  {
    for ( i = 0; ; i += 24 )
    {
      v5 = *(a1 + 80) + i;
      if ( !*(v5 + 16) )
        break;
      v6 = *(v5 + 8);
      if ( v6 )
      {
        if ( ((*(*v6 + 32LL))(v6) & 1) == 0 )
          break;
      }
      if ( !--v2 )
        return 1;
    }
    return 0;
  }
  return 1;
}

//----- (00000000008F0E74) ----------------------------------------------------
__int64 __fastcall Effect::disableMirroring(__int64 result)
{
  *(result + 146) = 0;
  return result;
}

//----- (000000000090BA90) ----------------------------------------------------
__int64 __fastcall Effect::endPlayback(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x8
  __int64 v4; // x21
  __int64 v5; // x9
  __int64 v6; // x0

  v1 = *(a1 + 76);
  if ( v1 >= 1 )
  {
    v3 = *(a1 + 80);
    v4 = 0;
    do
    {
      v6 = *(v3 + v4 + 8);
      if ( v6 )
      {
        (*(*v6 + 16LL))(v6);
        v3 = *(a1 + 80);
      }
      v5 = v3 + v4;
      --v1;
      v4 += 24;
      *(v5 + 16) = 1;
    }
    while ( v1 );
  }
  return (*(*a1 + 56LL))(a1, 0);
}

//----- (000000000092FC04) ----------------------------------------------------
__int64 __fastcall Effect::setBoneScale(__int64 result, float a2)
{
  __int64 v2; // x20
  __int64 v3; // x19
  __int64 v4; // x21

  v2 = *(result + 76);
  *(result + 104) = a2;
  if ( v2 >= 1 )
  {
    v3 = result;
    v4 = 8;
    do
    {
      result = *(*(v3 + 80) + v4);
      if ( result )
        result = (*(*result + 88LL))(result, *(v3 + 104));
      --v2;
      v4 += 24;
    }
    while ( v2 );
  }
  return result;
}

//----- (00000000009559BC) ----------------------------------------------------
__int64 __fastcall Effect::removeReferences(__int64 result, __int64 a2, unsigned int a3)
{
  __int64 v3; // x19
  int v6; // w8
  __int64 v7; // x22
  __int64 v8; // x23

  v3 = result;
  if ( *(result + 56) == a2 )
  {
    v6 = *(result + 141);
    *(result + 56) = 0;
    if ( v6 )
    {
      if ( *(result + 140) )
        result = (*(*result + 16LL))(result);
      *(v3 + 141) = 0;
    }
  }
  if ( *(v3 + 64) == a2 )
    *(v3 + 64) = 0;
  v7 = *(v3 + 76);
  if ( v7 >= 1 )
  {
    v8 = 8;
    do
    {
      result = *(*(v3 + 80) + v8);
      if ( result )
        result = (*(*result + 64LL))(result, a2, a3);
      --v7;
      v8 += 24;
    }
    while ( v7 );
  }
  return result;
}

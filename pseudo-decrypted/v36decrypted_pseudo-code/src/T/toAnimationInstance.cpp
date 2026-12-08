//
// Group: toAnimationInstance
// Total functions: 12
//

//----- (00000000002AC5AC) ----------------------------------------------------
double __fastcall `non-virtual thunk to'AnimationInstance::~AnimationInstance(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x0

  *(a1 - 96) = off_D45E08;
  v1 = a1 - 96;
  v3 = *(a1 + 8);
  *a1 = off_D45F80;
  *(v3 + 8) = 1;
  *(v3 + 16) = xmmword_B99510;
  *(v3 + 32) = 0;
  ResourceManager::putMovieClipToPool(v3);
  __asm { FMOV            V1.2S, #1.0 }
  *(a1 + 40) = 0;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 88) = _D1;
  IEffectRenderable::~IEffectRenderable(a1);
  return Sprite::~Sprite(v1);
}
// B99510: using guessed type __int128 xmmword_B99510;
// D45E08: using guessed type void (__fastcall *off_D45E08[2])(AnimationInstance *__hidden this);
// D45F80: using guessed type void (__fastcall *off_D45F80[2])(AnimationInstance *__hidden this);

//----- (00000000003B6124) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'AnimationInstance::removeReferences(__int64 result, __int64 a2)
{
  if ( *(result + 72) == a2 )
    *(result + 72) = 0;
  return result;
}

//----- (00000000003E5E44) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'AnimationInstance::isFinished(__int64 a1)
{
  return *(a1 + 41);
}

//----- (00000000003FDF2C) ----------------------------------------------------
bool __fastcall `non-virtual thunk to'AnimationInstance::update(__int64 a1, int a2)
{
  return AnimationInstance::update((a1 - 96), a2);
}

//----- (0000000000401A1C) ----------------------------------------------------
void __fastcall `non-virtual thunk to'AnimationInstance::render(__int64 a1, float32x2_t *a2, long double a3)
{
  AnimationInstance::render(a1 - 96, a2, a3);
}

//----- (000000000040E230) ----------------------------------------------------
float *__fastcall `non-virtual thunk to'AnimationInstance::setLocation(float *result, float a2, float a3, float a4)
{
  result[11] = a2;
  result[12] = a3;
  result[13] = a4;
  return result;
}

//----- (000000000053A0B4) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'AnimationInstance::setLooping(__int64 result, char a2)
{
  *(result + 40) = a2 & 1;
  return result;
}

//----- (0000000000597AB4) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'AnimationInstance::setScale(__int64 a1, float a2)
{
  float v2; // s1

  v2 = *(a1 + 92);
  *(a1 + 88) = a2;
  return DisplayObject::setScale(a1 - 96, v2 * a2);
}

//----- (0000000000642444) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'AnimationInstance::endPlayback(__int64 result)
{
  *(result + 40) = 0;
  return result;
}

//----- (00000000007C33F0) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'AnimationInstance::setBoneScale(__int64 a1, float a2)
{
  float v2; // s1

  v2 = *(a1 + 88);
  *(a1 + 92) = a2;
  return DisplayObject::setScale(a1 - 96, v2 * a2);
}

//----- (00000000008B1EC8) ----------------------------------------------------
float __fastcall `non-virtual thunk to'AnimationInstance::setAngle(__int64 a1, int a2)
{
  __int64 v3; // x0
  float result; // s0

  v3 = *(a1 + 8);
  *(a1 + 80) = a2;
  if ( v3 )
    return DisplayObject::rotate(v3, (*(a1 + 84) + a2));
  return result;
}

//----- (0000000000958DCC) ----------------------------------------------------
void __fastcall `non-virtual thunk to'AnimationInstance::~AnimationInstance(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x0

  *(a1 - 96) = off_D45E08;
  v1 = (a1 - 96);
  v3 = *(a1 + 8);
  *a1 = off_D45F80;
  *(v3 + 8) = 1;
  *(v3 + 16) = xmmword_B99510;
  *(v3 + 32) = 0;
  ResourceManager::putMovieClipToPool(v3);
  __asm { FMOV            V1.2S, #1.0 }
  *(a1 + 40) = 0;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 88) = _D1;
  IEffectRenderable::~IEffectRenderable(a1);
  Sprite::~Sprite(v1);
  ___ZdlPv(v1);
}
// B99510: using guessed type __int128 xmmword_B99510;
// D45E08: using guessed type void (__fastcall *off_D45E08[2])(AnimationInstance *__hidden this);
// D45F80: using guessed type void (__fastcall *off_D45F80[2])(AnimationInstance *__hidden this);

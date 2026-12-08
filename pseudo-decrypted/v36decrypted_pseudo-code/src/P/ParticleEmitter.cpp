//
// Group: ParticleEmitter
// Total functions: 12
//

//----- (000000000019369C) ----------------------------------------------------
__int64 __fastcall ParticleEmitter::setLocation(__int64 a1)
{
  return (*(**(a1 + 8) + 64LL))(*(a1 + 8));
}

//----- (000000000022F6BC) ----------------------------------------------------
_QWORD *__fastcall ParticleEmitter::setBoneScale(__int64 a1, float a2)
{
  _QWORD *v2; // x8

  v2 = *(a1 + 8);
  *(a1 + 28) = a2;
  return (*(*v2 + 80LL))(v2, v2, *(a1 + 24) * a2);
}

//----- (000000000023D818) ----------------------------------------------------
__int64 __fastcall ParticleEmitter::isFinished(__int64 a1)
{
  return (*(**(a1 + 8) + 56LL))(*(a1 + 8));
}

//----- (00000000002508D0) ----------------------------------------------------
// Alternative name is '_ZN15ParticleEmitterC1EPN11wendelstein27IWendelsteinParticleEmitterEiib'
__int64 __fastcall ParticleEmitter::ParticleEmitter(__int64 a1, __int64 a2, unsigned int a3, int a4, char a5)
{
  char v9; // w23

  v9 = a5 & 1;
  IEffectRenderable::IEffectRenderable(a1);
  __asm { FMOV            V0.2S, #1.0 }
  *(a1 + 16) = a4;
  *(a1 + 20) = a3;
  *a1 = off_D682E8;
  *(a1 + 8) = a2;
  *(a1 + 24) = _D0;
  *(a1 + 32) = v9;
  return (*(*a2 + 88LL))(a2, a3);
}
// D682E8: using guessed type void (__fastcall *off_D682E8[2])(ParticleEmitter *__hidden this);

//----- (000000000035613C) ----------------------------------------------------
_QWORD *__fastcall ParticleEmitter::render(__int64 a1, __int64 a2)
{
  return (*(**(a1 + 8) + 24LL))(*(a1 + 8), *(a1 + 8), a2, *(a1 + 16), *(a1 + 32));
}

//----- (0000000000469D38) ----------------------------------------------------
__int64 __fastcall ParticleEmitter::update(__int64 a1, int a2)
{
  (*(**(a1 + 8) + 16LL))(*(a1 + 8), a2 * 0.001);
  return (*(**(a1 + 8) + 56LL))(*(a1 + 8));
}

//----- (0000000000576998) ----------------------------------------------------
__int64 __fastcall ParticleEmitter::setLooping(__int64 result, char a2)
{
  *(*(result + 8) + 265LL) = a2 & 1;
  return result;
}

//----- (0000000000596968) ----------------------------------------------------
// Alternative name is '_ZN15ParticleEmitterD1Ev'
_QWORD *__fastcall ParticleEmitter::~ParticleEmitter(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[1];
  *a1 = off_D682E8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  return IEffectRenderable::~IEffectRenderable(a1);
}
// D682E8: using guessed type void (__fastcall *off_D682E8[2])(ParticleEmitter *__hidden this);

//----- (00000000006D9250) ----------------------------------------------------
_QWORD *__fastcall ParticleEmitter::setScale(__int64 a1, float a2)
{
  _QWORD *v2; // x8

  v2 = *(a1 + 8);
  *(a1 + 24) = a2;
  return (*(*v2 + 80LL))(v2, v2, *(a1 + 28) * a2);
}

//----- (00000000006DDBA0) ----------------------------------------------------
__int64 __fastcall ParticleEmitter::setAngle(__int64 a1, int a2)
{
  __int64 result; // x0

  result = (*(**(a1 + 8) + 88LL))(*(a1 + 8), (a2 - *(a1 + 20)));
  *(a1 + 20) = a2;
  return result;
}

//----- (0000000000723CEC) ----------------------------------------------------
void __fastcall ParticleEmitter::~ParticleEmitter(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[1];
  *a1 = off_D682E8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  IEffectRenderable::~IEffectRenderable(a1);
  ___ZdlPv(a1);
}
// D682E8: using guessed type void (__fastcall *off_D682E8[2])(ParticleEmitter *__hidden this);

//----- (0000000000932A94) ----------------------------------------------------
__int64 __fastcall ParticleEmitter::endPlayback(__int64 result)
{
  *(*(result + 8) + 268LL) = 981668463;
  return result;
}

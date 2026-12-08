//
// Group: namespaceLaserEmitterDataFactory
// Total functions: 1
//

//----- (000000000072E69C) ----------------------------------------------------
_QWORD *`anonymous namespace'::LaserEmitterDataFactory::create()
{
  _QWORD *v0; // x19

  v0 = ___Znwm(0x420u);
  __memset(v0, 0, 0x420u);
  wendelstein::MovieClipEmitterData::MovieClipEmitterData(v0);
  *v0 = off_D499E0;
  String::String(v0 + 130);
  return v0;
}
// D499E0: using guessed type void (__fastcall *off_D499E0[2])(LaserParticleEmitterData *__hidden this);

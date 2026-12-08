//
// Group: DatabindDefaultObjectTypeTraitsLaserParticleEmitterData
// Total functions: 3
//

//----- (00000000009C7B38) ----------------------------------------------------
_QWORD *Databind::DefaultObjectTypeTraits<LaserParticleEmitterData>::construct()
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

//----- (00000000009ED9D0) ----------------------------------------------------
__int64 __fastcall Databind::DefaultObjectTypeTraits<LaserParticleEmitterData>::destroy(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
    return (*(*a2 + 8LL))(a2);
  return result;
}

//----- (0000000000A1D998) ----------------------------------------------------
__int64 __fastcall Databind::DefaultObjectTypeTraits<LaserParticleEmitterData>::assign(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // x9

  __memcpy((a2 + 8), (a3 + 8), 0x108u);
  if ( a2 != a3 )
    std::vector<std::shared_ptr<wendelstein::IEmitterComponent>>::assign<std::shared_ptr<wendelstein::IEmitterComponent>*>(
      a2 + 272,
      *(a3 + 272),
      *(a3 + 280));
  __memcpy((a2 + 296), (a3 + 296), 0x2B1u);
  String::operator=(a2 + 992, a3 + 992);
  v5 = *(a3 + 1008);
  *(a2 + 1016) = *(a3 + 1016);
  *(a2 + 1008) = v5;
  LogicArrayList<MovieClipRef>::operator=((a2 + 1024), a3 + 1024);
  return String::operator=(a2 + 1040, a3 + 1040);
}

//
// Group: DatabindDefaultObjectTypeTraitswendelsteinMovieClipEmitterData
// Total functions: 3
//

//----- (00000000009ED78C) ----------------------------------------------------
__int64 Databind::DefaultObjectTypeTraits<wendelstein::MovieClipEmitterData>::construct()
{
  __int64 v0; // x19

  v0 = ___Znwm(0x410u);
  wendelstein::MovieClipEmitterData::MovieClipEmitterData(v0);
  return v0;
}

//----- (00000000009FCA98) ----------------------------------------------------
__int64 *__fastcall Databind::DefaultObjectTypeTraits<wendelstein::MovieClipEmitterData>::assign(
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
  return LogicArrayList<MovieClipRef>::operator=((a2 + 1024), a3 + 1024);
}

//----- (0000000000A42374) ----------------------------------------------------
__int64 __fastcall Databind::DefaultObjectTypeTraits<wendelstein::MovieClipEmitterData>::destroy(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
    return (*(*a2 + 8LL))(a2);
  return result;
}

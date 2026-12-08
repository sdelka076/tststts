//
// Group: DatabindDefaultObjectTypeTraitswendelsteinEmitterBurst
// Total functions: 3
//

//----- (0000000000A0C760) ----------------------------------------------------
_QWORD *Databind::DefaultObjectTypeTraits<wendelstein::EmitterBurst>::construct()
{
  _QWORD *result; // x0

  result = ___Znwm(8u);
  *result = 0;
  return result;
}

//----- (0000000000A140C8) ----------------------------------------------------
void __fastcall Databind::DefaultObjectTypeTraits<wendelstein::EmitterBurst>::destroy(int a1, void *a2)
{
  if ( a2 )
    ___ZdlPv(a2);
}

//----- (0000000000A277F0) ----------------------------------------------------
void __fastcall Databind::DefaultObjectTypeTraits<wendelstein::EmitterBurst>::assign(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  *a2 = *a3;
}

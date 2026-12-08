//
// Group: DatabindDefaultObjectTypeTraitswendelsteinSpawnBurstComponent
// Total functions: 3
//

//----- (00000000009A841C) ----------------------------------------------------
_QWORD *Databind::DefaultObjectTypeTraits<wendelstein::SpawnBurstComponent>::construct()
{
  _QWORD *result; // x0

  result = ___Znwm(0x28u);
  result[3] = 0;
  result[4] = 0;
  *result = off_D52930;
  result[1] = 0;
  *(result + 8) = 1;
  result[2] = 0;
  return result;
}
// D52930: using guessed type __int64 (__fastcall *off_D52930[3])(wendelstein::SpawnBurstComponent *__hidden this);

//----- (0000000000A21C0C) ----------------------------------------------------
__int64 __fastcall Databind::DefaultObjectTypeTraits<wendelstein::SpawnBurstComponent>::destroy(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
    return (*(*a2 + 120LL))(a2);
  return result;
}

//----- (0000000000A601D8) ----------------------------------------------------
void **__fastcall Databind::DefaultObjectTypeTraits<wendelstein::SpawnBurstComponent>::assign(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void **result; // x0

  *(a2 + 8) = *(a3 + 8);
  if ( a2 != a3 )
    return std::vector<wendelstein::EmitterBurst>::assign<wendelstein::EmitterBurst*>((a2 + 16), *(a3 + 16), *(a3 + 24));
  return result;
}

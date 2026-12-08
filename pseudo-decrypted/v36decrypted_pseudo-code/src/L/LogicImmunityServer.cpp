//
// Group: LogicImmunityServer
// Total functions: 3
//

//----- (000000000035536C) ----------------------------------------------------
// Alternative name is '_ZN19LogicImmunityServerC1EiPK9LogicDatai'
__int64 __fastcall LogicImmunityServer::LogicImmunityServer(__int64 result, int a2, __int64 a3, int a4)
{
  *result = a2;
  *(result + 4) = a4;
  *(result + 8) = a3;
  return result;
}

//----- (00000000005832E0) ----------------------------------------------------
_QWORD *__fastcall LogicImmunityServer::destruct(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}

//----- (000000000074E888) ----------------------------------------------------
bool __fastcall LogicImmunityServer::tick(__int64 a1, int a2)
{
  int v2; // w9

  v2 = *(a1 + 4) - a2;
  *(a1 + 4) = v2;
  return v2 < 1;
}

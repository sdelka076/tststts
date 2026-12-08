//
// Group: scFNV1a32
// Total functions: 2
//

//----- (0000000000586468) ----------------------------------------------------
__int64 __fastcall scFNV1a32(unsigned __int8 *a1, __int64 a2)
{
  __int64 result; // x0
  int v4; // t1

  for ( result = 16777619; a2; result = -2128831035 * (result ^ v4) )
  {
    v4 = *a1++;
    --a2;
  }
  return result;
}

//----- (000000000075DBF0) ----------------------------------------------------
__int64 __fastcall scFNV1a32(__int64 result, unsigned __int8 *a2, __int64 a3)
{
  int v3; // t1

  for ( ; a3; result = -2128831035 * (result ^ v3) )
  {
    v3 = *a2++;
    --a3;
  }
  return result;
}

//
// Group: scFNV1a64
// Total functions: 2
//

//----- (00000000007CCD44) ----------------------------------------------------
unsigned __int64 __fastcall scFNV1a64(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 result; // x0
  unsigned int v4; // t1

  for ( result = 0x100000001B3LL; a2; result = 0xCBF29CE484222325LL * (result ^ v4) )
  {
    v4 = *a1++;
    --a2;
  }
  return result;
}

//----- (00000000008A4080) ----------------------------------------------------
unsigned __int64 __fastcall scFNV1a64(unsigned __int64 result, unsigned __int8 *a2, __int64 a3)
{
  unsigned int v3; // t1

  for ( ; a3; result = 0xCBF29CE484222325LL * (result ^ v3) )
  {
    v3 = *a2++;
    --a3;
  }
  return result;
}

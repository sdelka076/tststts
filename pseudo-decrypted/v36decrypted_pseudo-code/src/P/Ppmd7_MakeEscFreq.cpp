//
// Group: Ppmd7_MakeEscFreq
// Total functions: 1
//

//----- (00000000001AE2AC) ----------------------------------------------------
unsigned int *__fastcall _Ppmd7_MakeEscFreq(unsigned int *a1, unsigned int a2, int *a3)
{
  int v3; // w8
  unsigned int *result; // x0
  unsigned __int64 v5; // x8
  unsigned int v6; // w9
  int v7; // w10
  int v8; // w8

  v3 = **a1;
  if ( v3 == 256 )
  {
    *a3 = 1;
    return a1 + 299;
  }
  else
  {
    v5 = &a1[16 * *(a1 + v3 - a2 + 427)
           + 4 * (v3 - a2 < a2)
           + 2 * (11 * v3 > *(*a1 + 2LL))
           + (v3 - a2 < *(*(a1 + 8) + *(*a1 + 8LL)) - v3)
           + a1[10]];
    v6 = *(v5 + 1200);
    result = (v5 + 1200);
    v7 = v6 >> *(v5 + 1202);
    *(v5 + 1200) = v6 - v7;
    if ( v7 )
      v8 = v7;
    else
      v8 = 1;
    *a3 = v8;
  }
  return result;
}

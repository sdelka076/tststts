//
// Group: scResourceData
// Total functions: 2
//

//----- (00000000002CB3AC) ----------------------------------------------------
// Alternative name is '_ZN14scResourceDataC1Ev'
int64x2_t __fastcall scResourceData::scResourceData(__int64 a1)
{
  unsigned __int64 v2; // x0
  int64x2_t result; // q0

  *a1 = 0;
  v2 = ___Znwm(0x20u);
  result = vdupq_n_s64(v2);
  *(a1 + 8) = result;
  *(a1 + 24) = v2 + 32;
  return result;
}

//----- (0000000000329B44) ----------------------------------------------------
// Alternative name is '_ZN14scResourceDataD1Ev'
__int64 __fastcall scResourceData::~scResourceData(__int64 *a1)
{
  void *v2; // x0
  __int64 result; // x0

  v2 = a1[1];
  if ( v2 )
  {
    a1[2] = v2;
    ___ZdlPv(v2);
  }
  result = *a1;
  *a1 = 0;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

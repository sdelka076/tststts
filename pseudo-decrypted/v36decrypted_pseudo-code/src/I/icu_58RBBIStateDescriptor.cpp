//
// Group: icu_58RBBIStateDescriptor
// Total functions: 2
//

//----- (0000000000396798) ----------------------------------------------------
// Alternative name is '_ZN6icu_5819RBBIStateDescriptorC1EiP10UErrorCode'
char *__fastcall icu_58::RBBIStateDescriptor::RBBIStateDescriptor(__int64 a1, int a2, int *a3)
{
  char *result; // x0
  int *v7; // x22

  *a1 = 0;
  *(a1 + 4) = 0;
  *(a1 + 8) = 0;
  *(a1 + 24) = 0;
  *(a1 + 16) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  result = icu_58::UMemory::operator new(0x28u);
  v7 = result;
  if ( result )
    result = icu_58::UVector::UVector(result, a2 + 1, a3);
  *(a1 + 40) = v7;
  if ( *a3 <= 0 )
  {
    if ( v7 )
      return icu_58::UVector::setSize(v7, a2 + 1, a3);
    else
      *a3 = 7;
  }
  return result;
}

//----- (0000000000934324) ----------------------------------------------------
// Alternative name is '_ZN6icu_5819RBBIStateDescriptorD1Ev'
__int64 __fastcall icu_58::RBBIStateDescriptor::~RBBIStateDescriptor(_QWORD *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  __int64 v4; // x0
  __int64 result; // x0

  v3 = a1 + 4;
  v2 = a1[4];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = a1[5];
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  result = a1[2];
  if ( result )
    result = (*(*result + 8LL))(result);
  a1[2] = 0;
  *v3 = 0;
  v3[1] = 0;
  return result;
}

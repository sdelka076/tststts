//
// Group: SBMAnimation
// Total functions: 2
//

//----- (0000000000317C14) ----------------------------------------------------
// Alternative name is '_ZN12SBMAnimationC1Ev'
__int64 __fastcall SBMAnimation::SBMAnimation(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  *(result + 24) = 0;
  *(result + 32) = 0;
  return result;
}

//----- (000000000049CC1C) ----------------------------------------------------
// Alternative name is '_ZN12SBMAnimationD1Ev'
void __fastcall SBMAnimation::~SBMAnimation(__int64 a1)
{
  void *v1; // x20
  void *v3; // x20
  void *v4; // x0
  void *v5; // x0

  v1 = *a1;
  if ( *a1 )
  {
    String::~String(*a1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 8);
  if ( v3 )
  {
    String::~String(*(a1 + 8));
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 24);
  if ( v4 )
    ___ZdaPv(v4);
  v5 = *(a1 + 32);
  if ( v5 )
    ___ZdaPv(v5);
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
}

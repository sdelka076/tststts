//
// Group: SBMBone
// Total functions: 3
//

//----- (0000000000474468) ----------------------------------------------------
// Alternative name is '_ZN7SBMBoneC1Ev'
long double __fastcall SBMBone::SBMBone(_OWORD *a1)
{
  long double result; // q0

  *(a1 + 25) = 0u;
  *a1 = 0u;
  a1[1] = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000008AD5BC) ----------------------------------------------------
long double __fastcall SBMBone::set(__int64 a1, __int64 a2, __int64 a3)
{
  _OWORD *v4; // x0
  _OWORD *v5; // x0

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *a1 = a2;
  *(a1 + 8) = a3;
  v4 = ___Znwm(0x40u);
  *v4 = ZN9xMatrix448identityE;
  v4[1] = xmmword_BA4EC4;
  v4[2] = xmmword_BA4ED4;
  v4[3] = xmmword_BA4EE4;
  *(a1 + 16) = v4;
  v5 = ___Znwm(0x40u);
  v5[2] = xmmword_BA4ED4;
  v5[3] = xmmword_BA4EE4;
  *v5 = ZN9xMatrix448identityE;
  v5[1] = xmmword_BA4EC4;
  *(a1 + 24) = v5;
  *(a1 + 40) = 0;
  return *&xmmword_BA4EC4;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (0000000000914090) ----------------------------------------------------
// Alternative name is '_ZN7SBMBoneD1Ev'
long double __fastcall SBMBone::~SBMBone(__int64 a1)
{
  void *v1; // x20
  void *v3; // x0
  void *v4; // x0
  void *v5; // x0
  long double result; // q0

  v1 = *a1;
  if ( *a1 )
  {
    String::~String(*a1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 8);
  if ( v3 )
    ___ZdlPv(v3);
  v4 = *(a1 + 16);
  if ( v4 )
    ___ZdlPv(v4);
  v5 = *(a1 + 24);
  if ( v5 )
    ___ZdlPv(v5);
  *(a1 + 25) = 0u;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *&result = 0u;
  return result;
}

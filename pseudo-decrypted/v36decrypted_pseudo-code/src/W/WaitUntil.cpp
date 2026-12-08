//
// Group: WaitUntil
// Total functions: 4
//

//----- (0000000000273EA0) ----------------------------------------------------
void __fastcall WaitUntil::~WaitUntil(Execution *a1)
{
  _QWORD *v2; // x0
  void (*v3)(void); // x8
  _QWORD *v4; // x0
  void (*v5)(void); // x8

  v2 = *(a1 + 6);
  *a1 = off_D6F3B0;
  *(a1 + 6) = 0;
  if ( (a1 + 16) == v2 )
  {
    v3 = *(*v2 + 32LL);
  }
  else
  {
    if ( !v2 )
      goto LABEL_6;
    v3 = *(*v2 + 40LL);
  }
  v3();
LABEL_6:
  v4 = *(a1 + 6);
  if ( (a1 + 16) == v4 )
  {
    v5 = *(*v4 + 32LL);
    goto LABEL_10;
  }
  if ( v4 )
  {
    v5 = *(*v4 + 40LL);
LABEL_10:
    v5();
  }
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D6F3B0: using guessed type void (__fastcall *off_D6F3B0[2])(WaitUntil *__hidden this);

//----- (00000000003A68F0) ----------------------------------------------------
// Alternative name is '_ZN9WaitUntilD1Ev'
void __fastcall WaitUntil::~WaitUntil(Execution *a1)
{
  _QWORD *v2; // x0
  void (*v3)(void); // x8
  _QWORD *v4; // x0
  void (*v5)(void); // x8

  v2 = *(a1 + 6);
  *a1 = off_D6F3B0;
  *(a1 + 6) = 0;
  if ( (a1 + 16) == v2 )
  {
    v3 = *(*v2 + 32LL);
  }
  else
  {
    if ( !v2 )
      goto LABEL_6;
    v3 = *(*v2 + 40LL);
  }
  v3();
LABEL_6:
  v4 = *(a1 + 6);
  if ( (a1 + 16) == v4 )
  {
    v5 = *(*v4 + 32LL);
    goto LABEL_10;
  }
  if ( v4 )
  {
    v5 = *(*v4 + 40LL);
LABEL_10:
    v5();
  }
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D6F3B0: using guessed type void (__fastcall *off_D6F3B0[2])(WaitUntil *__hidden this);

//----- (00000000005D2678) ----------------------------------------------------
// Alternative name is '_ZN9WaitUntilC1ENSt6__ndk18functionIFbvEEE'
_QWORD *__fastcall WaitUntil::WaitUntil(_QWORD *result, __int64 a2)
{
  __int64 v2; // x8

  *result = off_D6F3B0;
  result[6] = 0;
  v2 = *(a2 + 32);
  if ( v2 )
  {
    if ( a2 == v2 )
    {
      result[6] = result + 2;
      return (*(**(a2 + 32) + 24LL))(*(a2 + 32), result + 2);
    }
    else
    {
      result[6] = v2;
      *(a2 + 32) = 0;
    }
  }
  else
  {
    result[6] = 0;
  }
  return result;
}
// D6F3B0: using guessed type void (__fastcall *off_D6F3B0[2])(WaitUntil *__hidden this);

//----- (00000000008E3CB0) ----------------------------------------------------
__int64 __fastcall WaitUntil::update(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  void (*v4)(void); // x8

  v2 = *(a1 + 48);
  if ( !v2 )
    return 1;
  if ( ((*(*v2 + 48LL))(v2) & 1) == 0 )
    return 0;
  v3 = *(a1 + 48);
  *(a1 + 48) = 0;
  if ( a1 + 16 == v3 )
  {
    v4 = *(*v3 + 32LL);
    goto LABEL_8;
  }
  if ( v3 )
  {
    v4 = *(*v3 + 40LL);
LABEL_8:
    v4();
  }
  return 1;
}

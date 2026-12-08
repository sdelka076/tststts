//
// Group: RuntimeGeneratedExecution
// Total functions: 7
//

//----- (0000000000194734) ----------------------------------------------------
__int64 __fastcall RuntimeGeneratedExecution::onTap(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x0
  void (*v6)(void); // x8

  result = *(a1 + 64);
  if ( !result )
  {
    v3 = *(a1 + 48);
    if ( !v3 )
      goto LABEL_8;
    v4 = (*(*v3 + 48LL))(v3);
    v5 = *(a1 + 48);
    *(a1 + 64) = v4;
    *(a1 + 48) = 0;
    if ( a1 + 16 == v5 )
    {
      v6 = *(*v5 + 32LL);
    }
    else
    {
      if ( !v5 )
        goto LABEL_8;
      v6 = *(*v5 + 40LL);
    }
    v6();
LABEL_8:
    result = *(a1 + 64);
    if ( !result )
      return result;
  }
  return (*(*result + 24LL))(result);
}

//----- (00000000001C3A0C) ----------------------------------------------------
__int64 __fastcall RuntimeGeneratedExecution::onFastforward(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x0
  void (*v6)(void); // x8

  result = *(a1 + 64);
  if ( !result )
  {
    v3 = *(a1 + 48);
    if ( !v3 )
      goto LABEL_8;
    v4 = (*(*v3 + 48LL))(v3);
    v5 = *(a1 + 48);
    *(a1 + 64) = v4;
    *(a1 + 48) = 0;
    if ( a1 + 16 == v5 )
    {
      v6 = *(*v5 + 32LL);
    }
    else
    {
      if ( !v5 )
        goto LABEL_8;
      v6 = *(*v5 + 40LL);
    }
    v6();
LABEL_8:
    result = *(a1 + 64);
    if ( !result )
      return result;
  }
  return (*(*result + 32LL))(result);
}

//----- (0000000000573B94) ----------------------------------------------------
__int64 __fastcall RuntimeGeneratedExecution::getOrGenerateExecution(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x0
  void (*v5)(void); // x8

  if ( !*(a1 + 64) )
  {
    v2 = *(a1 + 48);
    if ( v2 )
    {
      v3 = (*(*v2 + 48LL))(v2);
      v4 = *(a1 + 48);
      *(a1 + 64) = v3;
      *(a1 + 48) = 0;
      if ( a1 + 16 == v4 )
      {
        v5 = *(*v4 + 32LL);
        goto LABEL_7;
      }
      if ( v4 )
      {
        v5 = *(*v4 + 40LL);
LABEL_7:
        v5();
      }
    }
  }
  return *(a1 + 64);
}

//----- (00000000005D62C8) ----------------------------------------------------
// Alternative name is '_ZN25RuntimeGeneratedExecutionC1ENSt6__ndk18functionIFP9ExecutionvEEE'
_QWORD *__fastcall RuntimeGeneratedExecution::RuntimeGeneratedExecution(_QWORD *result, __int64 a2)
{
  __int64 v2; // x8

  result[8] = 0;
  *result = off_D31640;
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
// D31640: using guessed type void (__fastcall *off_D31640[2])(RuntimeGeneratedExecution *__hidden this);

//----- (00000000006DB280) ----------------------------------------------------
__int64 __fastcall RuntimeGeneratedExecution::update(__int64 a1, long double a2)
{
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  void (*v8)(void); // x8

  v3 = *(a1 + 64);
  if ( v3 )
    return (*(*v3 + 16LL))(v3, a2);
  v5 = *(a1 + 48);
  if ( !v5 )
    goto LABEL_8;
  v6 = (*(*v5 + 48LL))(v5);
  v7 = *(a1 + 48);
  *(a1 + 64) = v6;
  *(a1 + 48) = 0;
  if ( a1 + 16 == v7 )
  {
    v8 = *(*v7 + 32LL);
  }
  else
  {
    if ( !v7 )
      goto LABEL_8;
    v8 = *(*v7 + 40LL);
  }
  v8();
LABEL_8:
  v3 = *(a1 + 64);
  if ( v3 )
    return (*(*v3 + 16LL))(v3, a2);
  return 1;
}

//----- (00000000007ED40C) ----------------------------------------------------
// Alternative name is '_ZN25RuntimeGeneratedExecutionD1Ev'
void __fastcall RuntimeGeneratedExecution::~RuntimeGeneratedExecution(Execution *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x0
  void (*v4)(void); // x8
  _QWORD *v5; // x0
  void (*v6)(void); // x8

  v2 = *(a1 + 8);
  *a1 = off_D31640;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 6);
  *(a1 + 8) = 0;
  *(a1 + 6) = 0;
  if ( (a1 + 16) == v3 )
  {
    v4 = *(*v3 + 32LL);
  }
  else
  {
    if ( !v3 )
      goto LABEL_8;
    v4 = *(*v3 + 40LL);
  }
  v4();
LABEL_8:
  v5 = *(a1 + 6);
  *(a1 + 8) = 0;
  if ( (a1 + 16) == v5 )
  {
    v6 = *(*v5 + 32LL);
    goto LABEL_12;
  }
  if ( v5 )
  {
    v6 = *(*v5 + 40LL);
LABEL_12:
    v6();
  }
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D31640: using guessed type void (__fastcall *off_D31640[2])(RuntimeGeneratedExecution *__hidden this);

//----- (000000000094C730) ----------------------------------------------------
void __fastcall RuntimeGeneratedExecution::~RuntimeGeneratedExecution(Execution *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x0
  void (*v4)(void); // x8
  _QWORD *v5; // x0
  void (*v6)(void); // x8

  v2 = *(a1 + 8);
  *a1 = off_D31640;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 6);
  *(a1 + 8) = 0;
  *(a1 + 6) = 0;
  if ( (a1 + 16) == v3 )
  {
    v4 = *(*v3 + 32LL);
  }
  else
  {
    if ( !v3 )
      goto LABEL_8;
    v4 = *(*v3 + 40LL);
  }
  v4();
LABEL_8:
  v5 = *(a1 + 6);
  *(a1 + 8) = 0;
  if ( (a1 + 16) == v5 )
  {
    v6 = *(*v5 + 32LL);
    goto LABEL_12;
  }
  if ( v5 )
  {
    v6 = *(*v5 + 40LL);
LABEL_12:
    v6();
  }
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D31640: using guessed type void (__fastcall *off_D31640[2])(RuntimeGeneratedExecution *__hidden this);

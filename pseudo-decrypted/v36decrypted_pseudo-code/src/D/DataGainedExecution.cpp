//
// Group: DataGainedExecution
// Total functions: 5
//

//----- (00000000001B1CA8) ----------------------------------------------------
__int64 __fastcall DataGainedExecution::setEndState(__int64 result, int a2)
{
  *(result + 24) = a2;
  return result;
}

//----- (00000000002D78C8) ----------------------------------------------------
__int64 __fastcall DataGainedExecution::onFastforward(__int64 result)
{
  *(result + 22) = 1;
  *(result + 20) = 1;
  return result;
}

//----- (000000000044BFA4) ----------------------------------------------------
// Alternative name is '_ZN19DataGainedExecutionD1Ev'
void __fastcall DataGainedExecution::~DataGainedExecution(__int64 a1)
{
  *(a1 + 16) = 0;
  *a1 = off_D525A0;
  *(a1 + 8) = 0;
  *(a1 + 20) = 256;
  *(a1 + 24) = 5;
  *(a1 + 22) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D525A0: using guessed type void (__fastcall *off_D525A0[2])(DataGainedExecution *__hidden this);

//----- (000000000065BF00) ----------------------------------------------------
bool __fastcall DataGainedExecution::update(__int64 a1, float a2)
{
  __int64 v5; // x0
  int v6; // w1
  __int64 v7; // x0

  if ( *(a1 + 22) )
    return 1;
  if ( !*(a1 + 20) )
  {
    v5 = *(a1 + 8);
    v6 = *(a1 + 24);
    *(a1 + 20) = 1;
    DataGained::pauseToState(v5, v6);
  }
  v7 = *(a1 + 8);
  if ( v7 )
    DataGained::update(v7, a2);
  return !*(a1 + 21) || *(*(a1 + 8) + 124LL) == *(a1 + 24);
}

//----- (000000000097C498) ----------------------------------------------------
void __fastcall DataGainedExecution::~DataGainedExecution(__int64 a1)
{
  *(a1 + 16) = 0;
  *a1 = off_D525A0;
  *(a1 + 8) = 0;
  *(a1 + 20) = 256;
  *(a1 + 24) = 5;
  *(a1 + 22) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D525A0: using guessed type void (__fastcall *off_D525A0[2])(DataGainedExecution *__hidden this);

//
// Group: DefaultExpressionEvaluatorEnvironment
// Total functions: 3
//

//----- (00000000009EFA00) ----------------------------------------------------
void __fastcall DefaultExpressionEvaluatorEnvironment::~DefaultExpressionEvaluatorEnvironment(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[1];
  *a1 = off_D76938;
  if ( v2 )
    ___ZdaPv(v2);
  ___ZdlPv(a1);
}
// D76938: using guessed type void (__fastcall *off_D76938[2])(IExpressionEvaluatorEnvironment *__hidden this);

//----- (0000000000A06C18) ----------------------------------------------------
__int64 DefaultExpressionEvaluatorEnvironment::mapFunctionName()
{
  return 0xFFFFFFFFLL;
}

//----- (0000000000A47EE8) ----------------------------------------------------
__int64 DefaultExpressionEvaluatorEnvironment::call()
{
  return 0;
}

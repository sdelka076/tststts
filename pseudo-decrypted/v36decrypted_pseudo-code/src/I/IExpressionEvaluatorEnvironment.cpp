//
// Group: IExpressionEvaluatorEnvironment
// Total functions: 1
//

//----- (00000000009EF3C0) ----------------------------------------------------
void __fastcall IExpressionEvaluatorEnvironment::~IExpressionEvaluatorEnvironment(_QWORD *a1)
{
  void *v1; // x0
  _QWORD *v2; // x19

  *a1 = off_D76938;
  v2 = a1 + 1;
  v1 = a1[1];
  if ( v1 )
    ___ZdaPv(v1);
  *v2 = 0;
  v2[1] = 0;
}
// D76938: using guessed type void (__fastcall *off_D76938[2])(IExpressionEvaluatorEnvironment *__hidden this);

//
// Group: UILambdaStringValueProvider
// Total functions: 3
//

//----- (000000000098CFC0) ----------------------------------------------------
__int64 __fastcall UILambdaStringValueProvider::~UILambdaStringValueProvider(_QWORD *a1)
{
  __int64 result; // x0

  result = a1[6];
  *a1 = off_D7A808;
  if ( a1 + 2 == result )
    return (*(*result + 32LL))(result);
  if ( result )
    return (*(*result + 40LL))(result);
  return result;
}
// D7A808: using guessed type void (__fastcall *off_D7A808[2])(UILambdaStringValueProvider *__hidden this);

//----- (00000000009C8390) ----------------------------------------------------
__int64 __fastcall UILambdaStringValueProvider::get(__int64 a1, __int64 a2)
{
  __int64 v2; // x0
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  v4[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4[0] = a2;
  v2 = *(a1 + 48);
  if ( !v2 )
    std::__throw_bad_function_call();
  return (*(*v2 + 48LL))(v2, v4);
}

//----- (0000000000A6C788) ----------------------------------------------------
void __fastcall UILambdaStringValueProvider::~UILambdaStringValueProvider(_QWORD *a1)
{
  _QWORD *v2; // x0
  void (*v3)(void); // x8

  v2 = a1[6];
  *a1 = off_D7A808;
  if ( a1 + 2 == v2 )
  {
    v3 = *(*v2 + 32LL);
    goto LABEL_5;
  }
  if ( v2 )
  {
    v3 = *(*v2 + 40LL);
LABEL_5:
    v3();
  }
  ___ZdlPv(a1);
}
// D7A808: using guessed type void (__fastcall *off_D7A808[2])(UILambdaStringValueProvider *__hidden this);

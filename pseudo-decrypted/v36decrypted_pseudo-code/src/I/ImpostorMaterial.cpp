//
// Group: ImpostorMaterial
// Total functions: 4
//

//----- (0000000000265F64) ----------------------------------------------------
__int64 __fastcall ImpostorMaterial::setShader(_DWORD *a1, unsigned int *a2)
{
  __int64 result; // x0

  Material::setShader(a1, a2);
  a1[142] = Shader::getUniformLocationNoError(a2);
  a1[143] = Shader::getUniformLocationNoError(a2);
  a1[144] = Shader::getUniformLocationNoError(a2);
  a1[145] = Shader::getUniformLocationNoError(a2);
  a1[146] = Shader::getUniformLocationNoError(a2);
  a1[147] = Shader::getUniformLocationNoError(a2);
  a1[148] = Shader::getUniformLocationNoError(a2);
  a1[149] = Shader::getUniformLocationNoError(a2);
  result = Shader::getUniformLocationNoError(a2);
  a1[150] = result;
  return result;
}

//----- (0000000000449558) ----------------------------------------------------
__int64 __fastcall ImpostorMaterial::bind(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  long double v4; // q0
  long double v5; // q1
  long double v6; // q2
  long double v7; // q3
  int v8; // w1
  __int64 v9; // x20
  int v10; // w1
  int v11; // w1
  int v12; // w1
  int v13; // w1
  int v14; // w1
  int v15; // w1
  int v16; // w1
  int v17; // w1

  Material::bind(a1, a2);
  result = (*(**(a1 + 352) + 32LL))(*(a1 + 352));
  v8 = *(a1 + 568);
  v9 = result;
  if ( (v8 & 0x80000000) == 0 )
  {
    LODWORD(v4) = *(a1 + 472);
    LODWORD(v5) = *(a1 + 476);
    result = Shader::setUniformVector2(v4, v5, result, v8);
  }
  v10 = *(a1 + 572);
  if ( (v10 & 0x80000000) == 0 )
  {
    LODWORD(v4) = *(a1 + 480);
    LODWORD(v5) = *(a1 + 484);
    result = Shader::setUniformVector2(v4, v5, v9, v10);
  }
  v11 = *(a1 + 576);
  if ( (v11 & 0x80000000) == 0 )
  {
    LODWORD(v4) = *(a1 + 488);
    LODWORD(v5) = *(a1 + 492);
    result = Shader::setUniformVector2(v4, v5, v9, v11);
  }
  v12 = *(a1 + 580);
  if ( (v12 & 0x80000000) == 0 )
  {
    LODWORD(v4) = *(a1 + 496);
    LODWORD(v5) = *(a1 + 500);
    LODWORD(v6) = *(a1 + 504);
    LODWORD(v7) = *(a1 + 508);
    result = Shader::setUniformVector4(v4, v5, v6, v7, v9, v12);
  }
  v13 = *(a1 + 584);
  if ( (v13 & 0x80000000) == 0 )
  {
    LODWORD(v4) = *(a1 + 512);
    LODWORD(v5) = *(a1 + 516);
    result = Shader::setUniformVector2(v4, v5, v9, v13);
  }
  v14 = *(a1 + 588);
  if ( (v14 & 0x80000000) == 0 )
  {
    LODWORD(v4) = *(a1 + 520);
    LODWORD(v5) = *(a1 + 524);
    LODWORD(v6) = *(a1 + 528);
    result = Shader::setUniformVector3(v4, v5, v6, v9, v14);
  }
  v15 = *(a1 + 592);
  if ( (v15 & 0x80000000) == 0 )
  {
    LODWORD(v4) = *(a1 + 532);
    LODWORD(v5) = *(a1 + 536);
    LODWORD(v6) = *(a1 + 540);
    result = Shader::setUniformVector3(v4, v5, v6, v9, v15);
  }
  v16 = *(a1 + 596);
  if ( (v16 & 0x80000000) == 0 )
  {
    LODWORD(v4) = *(a1 + 544);
    LODWORD(v5) = *(a1 + 548);
    LODWORD(v6) = *(a1 + 552);
    result = Shader::setUniformVector3(v4, v5, v6, v9, v16);
  }
  v17 = *(a1 + 600);
  if ( (v17 & 0x80000000) == 0 )
  {
    LODWORD(v4) = *(a1 + 556);
    LODWORD(v5) = *(a1 + 560);
    LODWORD(v6) = *(a1 + 564);
    return Shader::setUniformVector3(v4, v5, v6, v9, v17);
  }
  return result;
}
// 449594: variable 'v4' is possibly undefined
// 449594: variable 'v5' is possibly undefined
// 4495E4: variable 'v6' is possibly undefined
// 4495E4: variable 'v7' is possibly undefined

//----- (000000000076A288) ----------------------------------------------------
// Alternative name is '_ZN16ImpostorMaterialC1Ev'
long double __fastcall ImpostorMaterial::ImpostorMaterial(__int64 a1)
{
  long double result; // q0

  Material::Material(a1);
  *(a1 + 480) = 0;
  *(a1 + 488) = 0;
  *(a1 + 472) = 0;
  *a1 = off_D51918;
  *(a1 + 512) = 0u;
  *(a1 + 528) = 0u;
  *(a1 + 544) = 0u;
  *(a1 + 560) = 0u;
  *(a1 + 576) = 0u;
  *(a1 + 588) = 0u;
  *&result = 0u;
  return result;
}
// D51918: using guessed type void (__fastcall *off_D51918[2])(Material *__hidden this);

//----- (0000000000A55960) ----------------------------------------------------
void __fastcall ImpostorMaterial::~ImpostorMaterial(void *a1)
{
  Material::~Material(a1);
  ___ZdlPv(a1);
}

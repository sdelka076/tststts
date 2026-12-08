//
// Group: std__function__funcEnvironmentRendererrenderMatrix2x3ColorTransformintfloat_0std
// Total functions: 5
//

//----- (00000000003AF1B4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_0,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000047E29C) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_0,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D23588;
  result[1] = *(a1 + 8);
  return result;
}
// D23588: using guessed type __int64 (__fastcall *off_D23588[9])();

//----- (000000000049B670) ----------------------------------------------------
__int64 __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_0,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_0>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D23588;
  a2[1] = *(result + 8);
  return result;
}
// D23588: using guessed type __int64 (__fastcall *off_D23588[9])();

//----- (000000000050814C) ----------------------------------------------------
_UNKNOWN **std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_0,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE3__0;
}
// D3FD88: using guessed type _UNKNOWN *ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE3__0;

//----- (0000000000597404) ----------------------------------------------------
void __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_0,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  ShadowRenderer::beginVisibilityUpdate(**(a1 + 8));
}

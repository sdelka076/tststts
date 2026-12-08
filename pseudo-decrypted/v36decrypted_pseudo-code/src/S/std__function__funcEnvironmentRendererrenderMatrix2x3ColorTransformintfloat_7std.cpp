//
// Group: std__function__funcEnvironmentRendererrenderMatrix2x3ColorTransformintfloat_7std
// Total functions: 5
//

//----- (00000000001AF920) ----------------------------------------------------
long double __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_7,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_7>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D60380;
  result = *(a1 + 8);
  *(a2 + 8) = result;
  return result;
}
// D60380: using guessed type __int64 (__fastcall *off_D60380[9])();

//----- (00000000003FFDAC) ----------------------------------------------------
_UNKNOWN **std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_7,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_7>,void ()(void)>::target_type()
{
  return &ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE3__7;
}
// D40820: using guessed type _UNKNOWN *ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE3__7;

//----- (0000000000508AE4) ----------------------------------------------------
void __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_7,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_7>,void ()(void)>::operator()(
        __int64 a1,
        long double a2)
{
  LODWORD(a2) = **(a1 + 16);
  EnvironmentRenderer::renderSprites(*(a1 + 8), a2);
}

//----- (0000000000628B84) ----------------------------------------------------
long double __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_7,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_7>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  *v2 = off_D60380;
  result = *(a1 + 8);
  *(v2 + 8) = result;
  return result;
}
// D60380: using guessed type __int64 (__fastcall *off_D60380[9])();

//----- (000000000072E5F8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_7,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_7>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_7 )
    return a1 + 8;
  else
    return 0;
}

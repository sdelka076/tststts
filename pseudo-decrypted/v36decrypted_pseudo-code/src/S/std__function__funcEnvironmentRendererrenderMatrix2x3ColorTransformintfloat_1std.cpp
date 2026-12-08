//
// Group: std__function__funcEnvironmentRendererrenderMatrix2x3ColorTransformintfloat_1std
// Total functions: 5
//

//----- (00000000002240B8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_1,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_1>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x20

  v1 = *(a1 + 8);
  renderWorldShadows(*(v1 + 120), *(v1 + 856), *(a1 + 16));
  renderWorldShadows(*(v1 + 128), *(v1 + 856), *(a1 + 16));
  renderWorldShadows(*(v1 + 136), *(v1 + 856), *(a1 + 16));
  renderWorldShadows(*(v1 + 144), *(v1 + 856), *(a1 + 16));
  renderWorldShadows(*(v1 + 152), *(v1 + 856), *(a1 + 16));
  return RenderQueue::sort(*(v1 + 856));
}

//----- (0000000000253438) ----------------------------------------------------
__int64 __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_1,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_1>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_1 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000004787A8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_1,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_1>,void ()(void)>::target_type()
{
  return &ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE3__1;
}
// D472F0: using guessed type _UNKNOWN *ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE3__1;

//----- (0000000000644540) ----------------------------------------------------
long double __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_1,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_1>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  *v2 = off_D62D90;
  result = *(a1 + 8);
  *(v2 + 8) = result;
  return result;
}
// D62D90: using guessed type __int64 (__fastcall *off_D62D90[9])();

//----- (0000000000921A78) ----------------------------------------------------
long double __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_1,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_1>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D62D90;
  result = *(a1 + 8);
  *(a2 + 8) = result;
  return result;
}
// D62D90: using guessed type __int64 (__fastcall *off_D62D90[9])();

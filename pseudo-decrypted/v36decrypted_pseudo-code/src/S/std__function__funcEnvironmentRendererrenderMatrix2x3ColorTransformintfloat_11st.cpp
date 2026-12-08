//
// Group: std__function__funcEnvironmentRendererrenderMatrix2x3ColorTransformintfloat_11st
// Total functions: 5
//

//----- (000000000028F8BC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_11,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_11>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x0
  __int64 v4; // x2
  __int64 v5; // x19

  v1 = *(a1 + 8);
  ImpostorAtlas::updateProxyObjects(*(v1 + 168), *(v1 + 112), *(a1 + 16), 0);
  v3 = sc3dWorld::get3DLayer(*(v1 + 144));
  v4 = *(a1 + 16);
  v5 = v3 + 104;
  renderWorld(*(v1 + 160), (v3 + 104), v4, (v1 + 9));
  return RenderQueue::sortTransparent(v5);
}

//----- (00000000005406F4) ----------------------------------------------------
long double __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_11,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_11>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D24630;
  result = *(a1 + 8);
  *(a2 + 8) = result;
  return result;
}
// D24630: using guessed type __int64 (__fastcall *off_D24630[9])();

//----- (0000000000624490) ----------------------------------------------------
__int64 __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_11,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_11>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_11 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000708AE0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_11,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_11>,void ()(void)>::target_type()
{
  return &ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE4__11;
}
// D47590: using guessed type _UNKNOWN *ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE4__11;

//----- (000000000093EC70) ----------------------------------------------------
long double __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_11,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_11>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  *v2 = off_D24630;
  result = *(a1 + 8);
  *(v2 + 8) = result;
  return result;
}
// D24630: using guessed type __int64 (__fastcall *off_D24630[9])();

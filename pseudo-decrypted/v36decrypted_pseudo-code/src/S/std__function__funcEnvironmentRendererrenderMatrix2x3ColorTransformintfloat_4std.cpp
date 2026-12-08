//
// Group: std__function__funcEnvironmentRendererrenderMatrix2x3ColorTransformintfloat_4std
// Total functions: 5
//

//----- (00000000001943D0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_4,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_4>,void ()(void)>::target_type()
{
  return &ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE3__4;
}
// D230E8: using guessed type _UNKNOWN *ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE3__4;

//----- (00000000005C60EC) ----------------------------------------------------
long double __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_4,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_4>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int128 v4; // q1

  v2 = ___Znwm(0x28u);
  *v2 = off_D3A230;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  return result;
}
// D3A230: using guessed type __int64 (__fastcall *off_D3A230[9])();

//----- (00000000006052BC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_4,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_4>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_4 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000907CC0) ----------------------------------------------------
long double __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_4,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_4>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1

  *a2 = off_D3A230;
  result = *(a1 + 24);
  v3 = *(a1 + 8);
  *(a2 + 24) = result;
  *(a2 + 8) = v3;
  return result;
}
// D3A230: using guessed type __int64 (__fastcall *off_D3A230[9])();

//----- (000000000092BB58) ----------------------------------------------------
__int64 __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_4,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_4>,void ()(void)>::operator()(
        __int64 a1)
{
  float32x2_t *v1; // x20
  __int64 v3; // x0
  __int64 v4; // x2
  __int64 v5; // x19

  v1 = *(a1 + 8);
  EnvironmentRenderer::updateLookAtNodeChildTransformations(v1, **(a1 + 16), 1, **(a1 + 24));
  v3 = sc3dWorld::get3DLayer(v1[16].n64_i64[0]);
  v4 = *(a1 + 32);
  v5 = v3 + 104;
  renderWorld(v1[16].n64_i64[0], (v3 + 104), v4, &v1[1] + 1);
  return RenderQueue::sort(v5);
}

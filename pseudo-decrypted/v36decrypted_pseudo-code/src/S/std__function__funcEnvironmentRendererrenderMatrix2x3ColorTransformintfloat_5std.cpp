//
// Group: std__function__funcEnvironmentRendererrenderMatrix2x3ColorTransformintfloat_5std
// Total functions: 5
//

//----- (0000000000485B5C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_5,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_5>,void ()(void)>::operator()(
        __int64 a1)
{
  float32x2_t *v1; // x20
  __int64 v3; // x0
  __int64 v4; // x2
  __int64 v5; // x19

  v1 = *(a1 + 8);
  EnvironmentRenderer::updateLookAtNodeChildTransformations(v1, **(a1 + 16), 4, **(a1 + 24));
  v3 = sc3dWorld::get3DLayer(v1[19].n64_i64[0]);
  v4 = *(a1 + 32);
  v5 = v3 + 104;
  renderWorld(v1[19].n64_i64[0], (v3 + 104), v4, &v1[1] + 1);
  return RenderQueue::sort(v5);
}

//----- (0000000000519870) ----------------------------------------------------
long double __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_5,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_5>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int128 v4; // q1

  v2 = ___Znwm(0x28u);
  *v2 = off_D28FE8;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  return result;
}
// D28FE8: using guessed type __int64 (__fastcall *off_D28FE8[9])();

//----- (00000000006AFD58) ----------------------------------------------------
long double __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_5,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_5>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1

  *a2 = off_D28FE8;
  result = *(a1 + 24);
  v3 = *(a1 + 8);
  *(a2 + 24) = result;
  *(a2 + 8) = v3;
  return result;
}
// D28FE8: using guessed type __int64 (__fastcall *off_D28FE8[9])();

//----- (00000000006F83D4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_5,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_5>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_5 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000748F28) ----------------------------------------------------
_UNKNOWN **std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_5,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_5>,void ()(void)>::target_type()
{
  return &ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE3__5;
}
// D6E1A8: using guessed type _UNKNOWN *ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE3__5;

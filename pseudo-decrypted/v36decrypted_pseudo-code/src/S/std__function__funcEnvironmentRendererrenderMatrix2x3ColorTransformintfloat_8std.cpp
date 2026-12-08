//
// Group: std__function__funcEnvironmentRendererrenderMatrix2x3ColorTransformintfloat_8std
// Total functions: 5
//

//----- (000000000023BAD0) ----------------------------------------------------
long double __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_8,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_8>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  *v2 = off_D4EB40;
  result = *(a1 + 8);
  *(v2 + 8) = result;
  return result;
}
// D4EB40: using guessed type __int64 (__fastcall *off_D4EB40[9])();

//----- (00000000002B1318) ----------------------------------------------------
void __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_8,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_8>,void ()(void)>::operator()(
        __int64 a1,
        const char *a2)
{
  long double v2; // q8
  __int64 v3; // x20
  Trace *v5; // x0
  __int64 EffectManager; // x0
  __int64 v7; // x0

  v3 = *(a1 + 8);
  Trace::start("finishEffectManagerUpdate", a2);
  v5 = RenderSystem::finishEffectManagerUpdate(*(v3 + 96));
  Trace::end(v5);
  LODWORD(v2) = **(a1 + 16);
  EffectManager = RenderSystem::getEffectManager(*(v3 + 96));
  v7 = EffectManager::render(EffectManager, *(v3 + 872), v2);
  EnvironmentRenderer::sortMovieClipRendererBucketRanges(v7, *(v3 + 872));
}
// 2B1360: variable 'v2' is possibly undefined
// 47BD2C: using guessed type _QWORD Trace::start(Trace *__hidden this, const char *);
// 59C4D8: using guessed type _QWORD Trace::end(Trace *__hidden this);

//----- (00000000006442C4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_8,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_8>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_8 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000930EB0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_8,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_8>,void ()(void)>::target_type()
{
  return &ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE3__8;
}
// D533D0: using guessed type _UNKNOWN *ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE3__8;

//----- (0000000000961E00) ----------------------------------------------------
long double __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_8,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_8>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D4EB40;
  result = *(a1 + 8);
  *(a2 + 8) = result;
  return result;
}
// D4EB40: using guessed type __int64 (__fastcall *off_D4EB40[9])();

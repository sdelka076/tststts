//
// Group: std__function__funcEnvironmentRendererrenderMatrix2x3ColorTransformintfloat_9std
// Total functions: 5
//

//----- (0000000000570900) ----------------------------------------------------
void __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_9,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_9>,void ()(void)>::operator()(
        __int64 a1,
        const char *a2)
{
  __int64 v2; // x20
  Trace *v4; // x0
  const char *v5; // x1
  Trace *v6; // x0

  v2 = *(a1 + 24);
  Trace::start("futureSprites.wait", a2);
  v4 = ___ZNSt6__ndk117__assoc_sub_state4waitEv(**(a1 + 8));
  Trace::end(v4);
  Trace::start("futureEffects.wait", v5);
  v6 = ___ZNSt6__ndk117__assoc_sub_state4waitEv(**(a1 + 16));
  Trace::end(v6);
  EnvironmentRenderer::mergeMovieClipRendererBuckets(v2);
}
// 570938: variable 'v5' is possibly undefined
// 47BD2C: using guessed type _QWORD Trace::start(Trace *__hidden this, const char *);
// 59C4D8: using guessed type _QWORD Trace::end(Trace *__hidden this);

//----- (00000000006DF2FC) ----------------------------------------------------
long double __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_9,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_9>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D4B178;
  result = *(a1 + 8);
  *(a2 + 24) = *(a1 + 24);
  *(a2 + 8) = result;
  return result;
}
// D4B178: using guessed type __int64 (__fastcall *off_D4B178[9])();

//----- (00000000008AAE9C) ----------------------------------------------------
long double __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_9,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_9>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int64 v4; // x8

  v2 = ___Znwm(0x20u);
  *v2 = off_D4B178;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  return result;
}
// D4B178: using guessed type __int64 (__fastcall *off_D4B178[9])();

//----- (000000000090F950) ----------------------------------------------------
__int64 __fastcall std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_9,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_9>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_9 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000941CF8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_9,std::allocator<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_9>,void ()(void)>::target_type()
{
  return &ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE3__9;
}
// D581B0: using guessed type _UNKNOWN *ZTIZN19EnvironmentRenderer6renderER9Matrix2x3R14ColorTransformifE3__9;

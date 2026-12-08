//
// Group: std__function__funcRenderSystemstartEffectManagerUpdatefloat_0stdallocatorRender
// Total functions: 5
//

//----- (000000000027B7B0) ----------------------------------------------------
long double __fastcall std::__function::__func<RenderSystem::startEffectManagerUpdate(float)::$_0,std::allocator<RenderSystem::startEffectManagerUpdate(float)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  *v2 = off_D735A8;
  result = *(a1 + 8);
  *(v2 + 8) = result;
  return result;
}
// D735A8: using guessed type __int64 (__fastcall *off_D735A8[9])();

//----- (000000000049C784) ----------------------------------------------------
__int64 __fastcall std::__function::__func<RenderSystem::startEffectManagerUpdate(float)::$_0,std::allocator<RenderSystem::startEffectManagerUpdate(float)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'RenderSystem::startEffectManagerUpdate(float)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000691338) ----------------------------------------------------
__int64 __fastcall std::__function::__func<RenderSystem::startEffectManagerUpdate(float)::$_0,std::allocator<RenderSystem::startEffectManagerUpdate(float)::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  return EffectManager::update(*(*(a1 + 8) + 128LL), *(a1 + 16));
}

//----- (00000000008A4170) ----------------------------------------------------
_UNKNOWN **std::__function::__func<RenderSystem::startEffectManagerUpdate(float)::$_0,std::allocator<RenderSystem::startEffectManagerUpdate(float)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN12RenderSystem24startEffectManagerUpdateEfE3__0;
}
// D23930: using guessed type _UNKNOWN *ZTIZN12RenderSystem24startEffectManagerUpdateEfE3__0;

//----- (0000000000945628) ----------------------------------------------------
long double __fastcall std::__function::__func<RenderSystem::startEffectManagerUpdate(float)::$_0,std::allocator<RenderSystem::startEffectManagerUpdate(float)::$_0>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D735A8;
  result = *(a1 + 8);
  *(a2 + 8) = result;
  return result;
}
// D735A8: using guessed type __int64 (__fastcall *off_D735A8[9])();

//
// Group: std__function__funcHeroSpriteHeroEntryupdateAnimationfloat_0stdallocatorHeroSpri
// Total functions: 5
//

//----- (000000000040B270) ----------------------------------------------------
long double __fastcall std::__function::__func<HeroSprite::HeroEntry::updateAnimation(float)::$_0,std::allocator<HeroSprite::HeroEntry::updateAnimation(float)::$_0>,std::function<void ()(void)> ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D3DC28;
  result = *(a1 + 8);
  *(a2 + 8) = result;
  return result;
}
// D3DC28: using guessed type __int64 (__fastcall *off_D3DC28[9])();

//----- (0000000000651B04) ----------------------------------------------------
_UNKNOWN **std::__function::__func<HeroSprite::HeroEntry::updateAnimation(float)::$_0,std::allocator<HeroSprite::HeroEntry::updateAnimation(float)::$_0>,std::function<void ()(void)> ()(void)>::target_type()
{
  return &ZTIZN10HeroSprite9HeroEntry15updateAnimationEfE3__0;
}
// D26260: using guessed type _UNKNOWN *ZTIZN10HeroSprite9HeroEntry15updateAnimationEfE3__0;

//----- (000000000066EAF0) ----------------------------------------------------
long double __fastcall std::__function::__func<HeroSprite::HeroEntry::updateAnimation(float)::$_0,std::allocator<HeroSprite::HeroEntry::updateAnimation(float)::$_0>,std::function<void ()(void)> ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  *v2 = off_D3DC28;
  result = *(a1 + 8);
  *(v2 + 8) = result;
  return result;
}
// D3DC28: using guessed type __int64 (__fastcall *off_D3DC28[9])();

//----- (000000000073B468) ----------------------------------------------------
__int64 __usercall std::__function::__func<HeroSprite::HeroEntry::updateAnimation(float)::$_0,std::allocator<HeroSprite::HeroEntry::updateAnimation(float)::$_0>,std::function<void ()(void)> ()(void)>::operator()@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  __int64 v2; // x23
  __int64 result; // x0
  int v5; // w20
  __int64 v6; // x8
  __int64 v7; // x21
  unsigned int *Mesh; // x22
  __int64 DynamicMesh; // x0

  v2 = *(a1 + 16);
  result = Scene::getMeshCount((*(v2 + 24) + 104LL));
  if ( result >= 1 )
  {
    v5 = 0;
    do
    {
      v6 = *(v2 + 24);
      v7 = *(v6 + 224);
      Mesh = Scene::getMesh((v6 + 104), v5);
      DynamicMesh = Sprite3D::getDynamicMesh(*(v2 + 24), v5);
      Skeleton::updateMesh(v7, Mesh, DynamicMesh);
      ++v5;
      result = Scene::getMeshCount((*(v2 + 24) + 104LL));
    }
    while ( v5 < result );
  }
  *a2 = off_D40380;
  a2[1] = v2;
  a2[4] = a2;
  return result;
}
// D40380: using guessed type __int64 (__fastcall *off_D40380[9])();

//----- (000000000074B9F0) ----------------------------------------------------
__int64 __fastcall std::__function::__func<HeroSprite::HeroEntry::updateAnimation(float)::$_0,std::allocator<HeroSprite::HeroEntry::updateAnimation(float)::$_0>,std::function<void ()(void)> ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'HeroSprite::HeroEntry::updateAnimation(float)::$_0 )
    return a1 + 8;
  else
    return 0;
}

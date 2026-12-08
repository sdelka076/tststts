//
// Group: std__function__funcSceneCharacterupdatefloat_0stdallocatorSceneCharacterupdatefl
// Total functions: 5
//

//----- (0000000000279EA4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SceneCharacter::update(float)::$_0,std::allocator<SceneCharacter::update(float)::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 result; // x0
  int v3; // w20
  __int64 v4; // x8
  __int64 v5; // x21
  unsigned int *Mesh; // x22
  __int64 DynamicMesh; // x0

  result = Scene::getMeshCount((*(a1 + 16) + 104LL));
  if ( result >= 1 )
  {
    v3 = 0;
    do
    {
      v4 = *(a1 + 16);
      v5 = *(v4 + 224);
      Mesh = Scene::getMesh((v4 + 104), v3);
      DynamicMesh = Sprite3D::getDynamicMesh(*(a1 + 16), v3);
      Skeleton::updateMesh(v5, Mesh, DynamicMesh);
      ++v3;
      result = Scene::getMeshCount((*(a1 + 16) + 104LL));
    }
    while ( v3 < result );
  }
  return result;
}

//----- (000000000041F7E4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SceneCharacter::update(float)::$_0,std::allocator<SceneCharacter::update(float)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN14SceneCharacter6updateEfE3__0;
}
// D28830: using guessed type _UNKNOWN *ZTIZN14SceneCharacter6updateEfE3__0;

//----- (0000000000451F78) ----------------------------------------------------
long double __fastcall std::__function::__func<SceneCharacter::update(float)::$_0,std::allocator<SceneCharacter::update(float)::$_0>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D465D0;
  result = *(a1 + 8);
  *(a2 + 8) = result;
  return result;
}
// D465D0: using guessed type __int64 (__fastcall *off_D465D0[9])();

//----- (00000000005C8CC4) ----------------------------------------------------
long double __fastcall std::__function::__func<SceneCharacter::update(float)::$_0,std::allocator<SceneCharacter::update(float)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  *v2 = off_D465D0;
  result = *(a1 + 8);
  *(v2 + 8) = result;
  return result;
}
// D465D0: using guessed type __int64 (__fastcall *off_D465D0[9])();

//----- (00000000007DE000) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SceneCharacter::update(float)::$_0,std::allocator<SceneCharacter::update(float)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SceneCharacter::update(float)::$_0 )
    return a1 + 8;
  else
    return 0;
}

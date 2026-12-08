//
// Group: std__function__funcCharacter3Dupdatefloat_0stdallocatorCharacter3Dupdatefloat_0v
// Total functions: 5
//

//----- (000000000019F08C) ----------------------------------------------------
long double __fastcall std::__function::__func<Character3D::update(float)::$_0,std::allocator<Character3D::update(float)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  *v2 = off_D3BF98;
  result = *(a1 + 8);
  *(v2 + 8) = result;
  return result;
}
// D3BF98: using guessed type __int64 (__fastcall *off_D3BF98[9])();

//----- (0000000000254BBC) ----------------------------------------------------
long double __fastcall std::__function::__func<Character3D::update(float)::$_0,std::allocator<Character3D::update(float)::$_0>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D3BF98;
  result = *(a1 + 8);
  *(a2 + 8) = result;
  return result;
}
// D3BF98: using guessed type __int64 (__fastcall *off_D3BF98[9])();

//----- (000000000041578C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Character3D::update(float)::$_0,std::allocator<Character3D::update(float)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Character3D::update(float)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000005136E0) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Character3D::update(float)::$_0,std::allocator<Character3D::update(float)::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  return Character3D::updateAnimation(*(a1 + 16), *(a1 + 8));
}

//----- (00000000006BE49C) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Character3D::update(float)::$_0,std::allocator<Character3D::update(float)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN11Character3D6updateEfE3__0;
}
// D33A78: using guessed type _UNKNOWN *ZTIZN11Character3D6updateEfE3__0;

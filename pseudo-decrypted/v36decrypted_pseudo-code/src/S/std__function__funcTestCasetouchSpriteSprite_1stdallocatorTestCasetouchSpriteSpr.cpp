//
// Group: std__function__funcTestCasetouchSpriteSprite_1stdallocatorTestCasetouchSpriteSpr
// Total functions: 5
//

//----- (00000000001CDBE4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::touchSprite(Sprite *)::$_1,std::allocator<TestCase::touchSprite(Sprite *)::$_1>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::touchSprite(Sprite *)::$_1 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000005186F0) ----------------------------------------------------
long double __fastcall std::__function::__func<TestCase::touchSprite(Sprite *)::$_1,std::allocator<TestCase::touchSprite(Sprite *)::$_1>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  __int128 v3; // q1
  long double result; // q0
  __int128 v5; // q1
  __int128 v6; // q2
  __int128 v7; // q3

  v2 = ___Znwm(0x68u);
  *v2 = off_D60458;
  v3 = *(a1 + 24);
  *(v2 + 8) = *(a1 + 8);
  *(v2 + 24) = v3;
  result = *(a1 + 40);
  v5 = *(a1 + 88);
  v6 = *(a1 + 72);
  v7 = *(a1 + 56);
  *(v2 + 40) = result;
  *(v2 + 88) = v5;
  *(v2 + 72) = v6;
  *(v2 + 56) = v7;
  return result;
}
// D60458: using guessed type __int64 (__fastcall *off_D60458[9])();

//----- (000000000065C874) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::touchSprite(Sprite *)::$_1,std::allocator<TestCase::touchSprite(Sprite *)::$_1>,void ()(void)>::target_type()
{
  return &ZTIZN8TestCase11touchSpriteEP6SpriteE3__1;
}
// D2DD98: using guessed type _UNKNOWN *ZTIZN8TestCase11touchSpriteEP6SpriteE3__1;

//----- (000000000094C918) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<TestCase::touchSprite(Sprite *)::$_1,std::allocator<TestCase::touchSprite(Sprite *)::$_1>,void ()(void)>::operator()(
        __int64 a1)
{
  return (*(**(a1 + 8) + 232LL))(*(a1 + 8), *(a1 + 8), a1 + 16);
}

//----- (000000000095D434) ----------------------------------------------------
long double __fastcall std::__function::__func<TestCase::touchSprite(Sprite *)::$_1,std::allocator<TestCase::touchSprite(Sprite *)::$_1>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  __int128 v2; // q1
  long double result; // q0
  __int128 v4; // q1
  __int128 v5; // q2
  __int128 v6; // q3

  *a2 = off_D60458;
  v2 = *(a1 + 8);
  *(a2 + 24) = *(a1 + 24);
  *(a2 + 8) = v2;
  result = *(a1 + 88);
  v4 = *(a1 + 72);
  v5 = *(a1 + 56);
  v6 = *(a1 + 40);
  *(a2 + 88) = result;
  *(a2 + 72) = v4;
  *(a2 + 56) = v5;
  *(a2 + 40) = v6;
  return result;
}
// D60458: using guessed type __int64 (__fastcall *off_D60458[9])();

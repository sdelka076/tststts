//
// Group: std__function__funcTestCasewithFirstSpriteMatchingstdfunctionboolSpritestdfuncti
// Total functions: 9
//

//----- (00000000003ACB34) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13,std::allocator<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13>,Sprite * ()(void)>::operator()(
        __int64 a1)
{
  return TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_12::operator()<$_12 const>(
           a1 + 16,
           *(Stage::sm_pInstance + 216),
           a1 + 16);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000040B5D8) ----------------------------------------------------
void __fastcall std::__function::__func<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13,std::allocator<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13>,Sprite * ()(void)>::~__func(
        _QWORD *a1)
{
  _QWORD *v2; // x0
  void (*v3)(void); // x8
  _QWORD *v4; // x0
  void (*v5)(void); // x8

  v2 = a1[12];
  *a1 = &off_D27760;
  if ( a1 + 8 == v2 )
  {
    v3 = *(*v2 + 32LL);
  }
  else
  {
    if ( !v2 )
      goto LABEL_6;
    v3 = *(*v2 + 40LL);
  }
  v3();
LABEL_6:
  v4 = a1[6];
  if ( a1 + 2 == v4 )
  {
    v5 = *(*v4 + 32LL);
    goto LABEL_10;
  }
  if ( v4 )
  {
    v5 = *(*v4 + 40LL);
LABEL_10:
    v5();
  }
  ___ZdlPv(a1);
}
// D27760: using guessed type __int64 (__fastcall *off_D27760)();

//----- (000000000042AEBC) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13,std::allocator<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13>,Sprite * ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x1
  _QWORD *v4; // x19
  __int64 v5; // x0
  __int64 v6; // x0

  v2 = ___Znwm(0x70u);
  *v2 = &off_D27760;
  v3 = v2 + 2;
  v4 = v2;
  v5 = *(a1 + 48);
  if ( v5 )
  {
    if ( a1 + 16 != v5 )
    {
      v4[6] = (*(*v5 + 16LL))(v5, v3);
      v6 = *(a1 + 96);
      if ( v6 )
        goto LABEL_4;
LABEL_7:
      v4[12] = 0;
      return v4;
    }
    v4[6] = v3;
    (*(*v5 + 24LL))(v5);
    v6 = *(a1 + 96);
    if ( !v6 )
      goto LABEL_7;
  }
  else
  {
    v4[6] = 0;
    v6 = *(a1 + 96);
    if ( !v6 )
      goto LABEL_7;
  }
LABEL_4:
  if ( a1 + 64 == v6 )
  {
    v4[12] = v4 + 8;
    (*(*v6 + 24LL))(v6);
  }
  else
  {
    v4[12] = (*(*v6 + 16LL))(v6);
  }
  return v4;
}
// D27760: using guessed type __int64 (__fastcall *off_D27760)();

//----- (00000000005E484C) ----------------------------------------------------
void __fastcall std::__function::__func<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13,std::allocator<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13>,Sprite * ()(void)>::destroy_deallocate(
        _QWORD *a1)
{
  _QWORD *v2; // x0
  void (*v3)(void); // x8
  _QWORD *v4; // x0
  void (*v5)(void); // x8

  v2 = a1[12];
  if ( a1 + 8 == v2 )
  {
    v3 = *(*v2 + 32LL);
  }
  else
  {
    if ( !v2 )
      goto LABEL_6;
    v3 = *(*v2 + 40LL);
  }
  v3();
LABEL_6:
  v4 = a1[6];
  if ( a1 + 2 == v4 )
  {
    v5 = *(*v4 + 32LL);
    goto LABEL_10;
  }
  if ( v4 )
  {
    v5 = *(*v4 + 40LL);
LABEL_10:
    v5();
  }
  ___ZdlPv(a1);
}

//----- (00000000005F9594) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13,std::allocator<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13>,Sprite * ()(void)>::destroy(
        __int64 a1)
{
  __int64 v2; // x0
  void (*v3)(void); // x8
  __int64 result; // x0
  __int64 (*v5)(void); // x1

  v2 = *(a1 + 96);
  if ( a1 + 64 == v2 )
  {
    v3 = *(*v2 + 32LL);
  }
  else
  {
    if ( !v2 )
      goto LABEL_6;
    v3 = *(*v2 + 40LL);
  }
  v3();
LABEL_6:
  result = *(a1 + 48);
  if ( a1 + 16 == result )
  {
    v5 = *(*result + 32LL);
  }
  else
  {
    if ( !result )
      return result;
    v5 = *(*result + 40LL);
  }
  return v5();
}

//----- (00000000007DE01C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13,std::allocator<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13>,Sprite * ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // x1
  __int64 v5; // x0
  __int64 result; // x0

  *a2 = &off_D27760;
  v3 = a2 + 2;
  v5 = *(a1 + 48);
  if ( v5 )
  {
    if ( a1 + 16 != v5 )
    {
      a2[6] = (*(*v5 + 16LL))(v5, v3);
      result = *(a1 + 96);
      if ( result )
        goto LABEL_4;
LABEL_7:
      a2[12] = 0;
      return result;
    }
    a2[6] = v3;
    (*(**(a1 + 48) + 24LL))(*(a1 + 48));
    result = *(a1 + 96);
    if ( !result )
      goto LABEL_7;
  }
  else
  {
    a2[6] = 0;
    result = *(a1 + 96);
    if ( !result )
      goto LABEL_7;
  }
LABEL_4:
  if ( a1 + 64 == result )
  {
    a2[12] = a2 + 8;
    return (*(**(a1 + 96) + 24LL))(*(a1 + 96));
  }
  else
  {
    result = (*(*result + 16LL))(result);
    a2[12] = result;
  }
  return result;
}
// D27760: using guessed type __int64 (__fastcall *off_D27760)();

//----- (00000000008EBE48) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13,std::allocator<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13>,Sprite * ()(void)>::target_type()
{
  return &ZTIZN8TestCase23withFirstSpriteMatchingENSt6__ndk18functionIFbP6SpriteEEENS1_IFvS3_EEEE4__13;
}
// D63868: using guessed type _UNKNOWN *ZTIZN8TestCase23withFirstSpriteMatchingENSt6__ndk18functionIFbP6SpriteEEENS1_IFvS3_EEEE4__13;

//----- (00000000008FE588) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13,std::allocator<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13>,Sprite * ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13 )
    return a1 + 16;
  else
    return 0;
}

//----- (0000000000957F98) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13,std::allocator<TestCase::withFirstSpriteMatching(std::function<bool ()(Sprite *)>,std::function<void ()(Sprite *)>)::$_13>,Sprite * ()(void)>::~__func(
        _QWORD *a1)
{
  _QWORD *v2; // x0
  void (*v3)(void); // x8
  __int64 result; // x0
  __int64 (*v5)(void); // x1

  v2 = a1[12];
  *a1 = &off_D27760;
  if ( a1 + 8 == v2 )
  {
    v3 = *(*v2 + 32LL);
  }
  else
  {
    if ( !v2 )
      goto LABEL_6;
    v3 = *(*v2 + 40LL);
  }
  v3();
LABEL_6:
  result = a1[6];
  if ( a1 + 2 == result )
  {
    v5 = *(*result + 32LL);
  }
  else
  {
    if ( !result )
      return result;
    v5 = *(*result + 40LL);
  }
  return v5();
}
// D27760: using guessed type __int64 (__fastcall *off_D27760)();

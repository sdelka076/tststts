//
// Group: std__function__funcTestCasegetDoTouchDisplayObject_6stdallocatorTestCasegetDoTou
// Total functions: 5
//

//----- (00000000003B6554) ----------------------------------------------------
long double __fastcall std::__function::__func<TestCase::getDoTouch(DisplayObject *)::$_6,std::allocator<TestCase::getDoTouch(DisplayObject *)::$_6>,std::vector<float> ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  *v2 = off_D5CEC8;
  result = *(a1 + 8);
  *(v2 + 8) = result;
  return result;
}
// D5CEC8: using guessed type __int64 (__fastcall *off_D5CEC8[9])();

//----- (00000000003EE3FC) ----------------------------------------------------
_UNKNOWN **std::__function::__func<TestCase::getDoTouch(DisplayObject *)::$_6,std::allocator<TestCase::getDoTouch(DisplayObject *)::$_6>,std::vector<float> ()(void)>::target_type()
{
  return &ZTIZN8TestCase10getDoTouchEP13DisplayObjectE3__6;
}
// D65350: using guessed type _UNKNOWN *ZTIZN8TestCase10getDoTouchEP13DisplayObjectE3__6;

//----- (00000000005E9D34) ----------------------------------------------------
void __usercall std::__function::__func<TestCase::getDoTouch(DisplayObject *)::$_6,std::allocator<TestCase::getDoTouch(DisplayObject *)::$_6>,std::vector<float> ()(void)>::operator()(
        __int64 a1@<X0>,
        float **a2@<X8>)
{
  __int64 v3; // x0
  float v5; // s8
  float v6; // s9
  unsigned int v7; // w1
  int v8; // w20
  float *v9; // x0
  int v10; // w9
  float v11; // s1
  float v12; // s8
  float v13; // s9
  float v14; // s10
  float Height; // s0
  unsigned int v16; // w1
  float MidX; // s8
  float MidY; // s9
  float *v19; // x0
  __int64 v20; // [xsp+0h] [xbp-50h] BYREF
  int v21; // [xsp+10h] [xbp-40h] BYREF
  int v22; // [xsp+14h] [xbp-3Ch] BYREF
  int v23; // [xsp+18h] [xbp-38h] BYREF
  float v24; // [xsp+1Ch] [xbp-34h] BYREF
  float v25; // [xsp+28h] [xbp-28h] BYREF
  float v26; // [xsp+2Ch] [xbp-24h] BYREF

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  v3 = *(a1 + 8);
  if ( v3 )
  {
    if ( (*(*v3 + 88LL))(v3) == 0.0 )
    {
      v5 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(**(a1 + 8) + 88LL))(*(a1 + 8))));
      v6 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(**(a1 + 8) + 96LL))(*(a1 + 8))));
      DisplayObject::localToGlobal(*(a1 + 8), &v26, &v25, 1, v5 * -0.5, v6 * -0.5);
      DisplayObject::localToGlobal(*(a1 + 8), &v24, &v23, 1, v5 * 0.5, v6 * 0.5);
      DisplayObject::localToGlobal(*(a1 + 8), &v22, &v21, 1, 0.0, 0.0);
      if ( *(a1 + 20) )
        Debug::drawRect(0xFF0202E0LL, *(a1 + 16) * v26, v25 * *(a1 + 16), *(a1 + 16) * v5, *(a1 + 16) * v6, v7, 2.5);
      v8 = v22;
      v9 = ___Znwm(8u);
      v10 = v21;
      *a2 = v9;
      a2[1] = v9 + 2;
      *v9 = v8;
      *(v9 + 1) = v10;
      a2[2] = v9 + 2;
      LOG();
    }
    else
    {
      Rect::Rect(&v20);
      DisplayObject::getGlobalBounds(*(a1 + 8), &v20, 1);
      if ( *(a1 + 20) )
      {
        v11 = *(a1 + 16);
        v12 = v11 * *&v20;
        v13 = *(&v20 + 1) * v11;
        v14 = v11 * Rect::getWidth(&v20);
        Height = Rect::getHeight(&v20);
        Debug::drawRect(0xFF02E020LL, v12, v13, v14, *(a1 + 16) * Height, v16, 2.5);
      }
      MidX = Rect::getMidX(&v20);
      MidY = Rect::getMidY(&v20);
      v19 = ___Znwm(8u);
      *v19 = MidX;
      v19[1] = MidY;
      *a2 = v19;
      a2[1] = v19 + 2;
      a2[2] = v19 + 2;
      LOG();
      Rect::~Rect(&v20);
    }
  }
}
// 5E9E2C: variable 'v7' is possibly undefined
// 5E9EE4: variable 'v16' is possibly undefined
// 1A3564: using guessed type _QWORD Debug::drawRect(Debug *__hidden this, float, float, float, float, unsigned int, float);

//----- (0000000000956AB0) ----------------------------------------------------
long double __fastcall std::__function::__func<TestCase::getDoTouch(DisplayObject *)::$_6,std::allocator<TestCase::getDoTouch(DisplayObject *)::$_6>,std::vector<float> ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D5CEC8;
  result = *(a1 + 8);
  *(a2 + 8) = result;
  return result;
}
// D5CEC8: using guessed type __int64 (__fastcall *off_D5CEC8[9])();

//----- (000000000095FAF8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<TestCase::getDoTouch(DisplayObject *)::$_6,std::allocator<TestCase::getDoTouch(DisplayObject *)::$_6>,std::vector<float> ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'TestCase::getDoTouch(DisplayObject *)::$_6 )
    return a1 + 8;
  else
    return 0;
}

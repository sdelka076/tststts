//
// Group: std__function__funcGLImagecreatecharconstImageWrapImageFilter_1stdallocatorGLIma
// Total functions: 5
//

//----- (00000000001C3494) ----------------------------------------------------
_UNKNOWN **std::__function::__func<GLImage::create(char const*,ImageWrap,ImageFilter)::$_1,std::allocator<GLImage::create(char const*,ImageWrap,ImageFilter)::$_1>,void ()(void)>::target_type()
{
  return &ZTIZN7GLImage6createEPKc9ImageWrap11ImageFilterE3__1;
}
// D5F1A0: using guessed type _UNKNOWN *ZTIZN7GLImage6createEPKc9ImageWrap11ImageFilterE3__1;

//----- (000000000050974C) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(char const*,ImageWrap,ImageFilter)::$_1,std::allocator<GLImage::create(char const*,ImageWrap,ImageFilter)::$_1>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int128 v4; // q1
  __int128 v5; // q2

  v2 = ___Znwm(0x38u);
  *v2 = off_D31FB8;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  v5 = *(a1 + 40);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  *(v2 + 40) = v5;
  return result;
}
// D31FB8: using guessed type __int64 (__fastcall *off_D31FB8[9])();

//----- (0000000000648FB4) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(char const*,ImageWrap,ImageFilter)::$_1,std::allocator<GLImage::create(char const*,ImageWrap,ImageFilter)::$_1>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2

  *a2 = off_D31FB8;
  result = *(a1 + 40);
  v3 = *(a1 + 24);
  v4 = *(a1 + 8);
  *(a2 + 40) = result;
  *(a2 + 24) = v3;
  *(a2 + 8) = v4;
  return result;
}
// D31FB8: using guessed type __int64 (__fastcall *off_D31FB8[9])();

//----- (0000000000651918) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(char const*,ImageWrap,ImageFilter)::$_1,std::allocator<GLImage::create(char const*,ImageWrap,ImageFilter)::$_1>,void ()(void)>::operator()(
        __int64 a1)
{
  _DWORD *v2; // x0
  int v3; // w1
  int v4; // w2
  int v5; // w3
  int v6; // w4
  __int64 v7; // x5
  int v8; // w6
  int v9; // w7
  __int64 v10; // x0
  _BYTE v12[4]; // [xsp+1Ch] [xbp-4h] BYREF

  v2 = *(a1 + 8);
  v3 = v2[1];
  v4 = v2[2];
  v5 = **(a1 + 16);
  v6 = **(a1 + 24);
  v7 = **(a1 + 32);
  v8 = **(a1 + 40);
  v9 = **(a1 + 48);
  v12[0] = 0;
  GLImage::createWithFormat(v2, v3, v4, v5, v6, v7, v8, v9, v12);
  DebugPerformanceHud::incrementValue(6, 1);
  _stbi_image_free(**(a1 + 32));
  return __glFlush(v10);
}
// 651988: variable 'v10' is possibly undefined
// 17E4A0: using guessed type __int64 __fastcall __glFlush(_QWORD);

//----- (0000000000733A5C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(char const*,ImageWrap,ImageFilter)::$_1,std::allocator<GLImage::create(char const*,ImageWrap,ImageFilter)::$_1>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'GLImage::create(char const*,ImageWrap,ImageFilter)::$_1 )
    return a1 + 8;
  else
    return 0;
}

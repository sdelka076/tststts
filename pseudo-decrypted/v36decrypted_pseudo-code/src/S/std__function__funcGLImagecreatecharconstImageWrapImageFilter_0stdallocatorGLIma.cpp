//
// Group: std__function__funcGLImagecreatecharconstImageWrapImageFilter_0stdallocatorGLIma
// Total functions: 5
//

//----- (00000000003911C4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(char const*,ImageWrap,ImageFilter)::$_0,std::allocator<GLImage::create(char const*,ImageWrap,ImageFilter)::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  return GLImage::create(char const*,ImageWrap,ImageFilter)::$_0::operator()(a1 + 8);
}

//----- (000000000055D8E0) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(char const*,ImageWrap,ImageFilter)::$_0,std::allocator<GLImage::create(char const*,ImageWrap,ImageFilter)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'GLImage::create(char const*,ImageWrap,ImageFilter)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000709E08) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(char const*,ImageWrap,ImageFilter)::$_0,std::allocator<GLImage::create(char const*,ImageWrap,ImageFilter)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int128 v4; // q1
  __int128 v5; // q2

  v2 = ___Znwm(0x38u);
  *v2 = off_D21B70;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  v5 = *(a1 + 40);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  *(v2 + 40) = v5;
  return result;
}
// D21B70: using guessed type __int64 (__fastcall *off_D21B70[9])();

//----- (00000000007C6DB8) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(char const*,ImageWrap,ImageFilter)::$_0,std::allocator<GLImage::create(char const*,ImageWrap,ImageFilter)::$_0>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2

  *a2 = off_D21B70;
  result = *(a1 + 40);
  v3 = *(a1 + 24);
  v4 = *(a1 + 8);
  *(a2 + 40) = result;
  *(a2 + 24) = v3;
  *(a2 + 8) = v4;
  return result;
}
// D21B70: using guessed type __int64 (__fastcall *off_D21B70[9])();

//----- (00000000008B4064) ----------------------------------------------------
_UNKNOWN **std::__function::__func<GLImage::create(char const*,ImageWrap,ImageFilter)::$_0,std::allocator<GLImage::create(char const*,ImageWrap,ImageFilter)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN7GLImage6createEPKc9ImageWrap11ImageFilterE3__0;
}
// D71BA0: using guessed type _UNKNOWN *ZTIZN7GLImage6createEPKc9ImageWrap11ImageFilterE3__0;

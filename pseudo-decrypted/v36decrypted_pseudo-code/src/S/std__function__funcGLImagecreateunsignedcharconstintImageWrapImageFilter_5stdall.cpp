//
// Group: std__function__funcGLImagecreateunsignedcharconstintImageWrapImageFilter_5stdall
// Total functions: 5
//

//----- (00000000001A8534) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_5,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_5>,void ()(void)>::operator()(
        __int64 a1)
{
  return GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_5::operator()(a1 + 8);
}

//----- (00000000002DAE04) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_5,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_5>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int128 v4; // q1
  __int128 v5; // q2
  __int128 v6; // q3

  v2 = ___Znwm(0x48u);
  *v2 = off_D57AB8;
  result = *(a1 + 8);
  v4 = *(a1 + 56);
  v5 = *(a1 + 40);
  v6 = *(a1 + 24);
  *(v2 + 8) = result;
  *(v2 + 56) = v4;
  *(v2 + 40) = v5;
  *(v2 + 24) = v6;
  return result;
}
// D57AB8: using guessed type __int64 (__fastcall *off_D57AB8[9])();

//----- (0000000000361E5C) ----------------------------------------------------
_UNKNOWN **std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_5,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_5>,void ()(void)>::target_type()
{
  return &ZTIZN7GLImage6createEPKhi9ImageWrap11ImageFilterE3__5;
}
// D4DB10: using guessed type _UNKNOWN *ZTIZN7GLImage6createEPKhi9ImageWrap11ImageFilterE3__5;

//----- (00000000005722FC) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_5,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_5>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2
  __int128 v5; // q3

  *a2 = off_D57AB8;
  result = *(a1 + 56);
  v3 = *(a1 + 40);
  v4 = *(a1 + 24);
  v5 = *(a1 + 8);
  *(a2 + 56) = result;
  *(a2 + 40) = v3;
  *(a2 + 24) = v4;
  *(a2 + 8) = v5;
  return result;
}
// D57AB8: using guessed type __int64 (__fastcall *off_D57AB8[9])();

//----- (00000000008A48FC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_5,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_5>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_5 )
    return a1 + 8;
  else
    return 0;
}

//
// Group: std__function__funcGLImagecreateunsignedcharconstintImageWrapImageFilter_4stdall
// Total functions: 5
//

//----- (0000000000195F9C) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_4,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_4>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  __int128 v2; // q1
  __int128 v3; // q2
  long double result; // q0
  __int128 v5; // q1
  __int128 v6; // q2

  *a2 = off_D376E0;
  v2 = *(a1 + 24);
  v3 = *(a1 + 8);
  *(a2 + 40) = *(a1 + 40);
  *(a2 + 24) = v2;
  *(a2 + 8) = v3;
  result = *(a1 + 88);
  v5 = *(a1 + 72);
  v6 = *(a1 + 56);
  *(a2 + 104) = *(a1 + 104);
  *(a2 + 88) = result;
  *(a2 + 72) = v5;
  *(a2 + 56) = v6;
  return result;
}
// D376E0: using guessed type __int64 (__fastcall *off_D376E0[9])();

//----- (0000000000591E7C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_4,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_4>,void ()(void)>::operator()(
        __int64 a1)
{
  return GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_4::operator()((a1 + 8));
}

//----- (000000000070F350) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_4,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_4>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  __int128 v3; // q1
  __int128 v4; // q2
  long double result; // q0
  __int64 v6; // x8
  __int128 v7; // q1
  __int128 v8; // q2

  v2 = ___Znwm(0x70u);
  *v2 = off_D376E0;
  v3 = *(a1 + 24);
  v4 = *(a1 + 40);
  *(v2 + 8) = *(a1 + 8);
  *(v2 + 24) = v3;
  *(v2 + 40) = v4;
  result = *(a1 + 56);
  v6 = *(a1 + 104);
  v7 = *(a1 + 88);
  v8 = *(a1 + 72);
  *(v2 + 56) = result;
  *(v2 + 104) = v6;
  *(v2 + 88) = v7;
  *(v2 + 72) = v8;
  return result;
}
// D376E0: using guessed type __int64 (__fastcall *off_D376E0[9])();

//----- (00000000008DF158) ----------------------------------------------------
_UNKNOWN **std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_4,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_4>,void ()(void)>::target_type()
{
  return &ZTIZN7GLImage6createEPKhi9ImageWrap11ImageFilterE3__4;
}
// D59F60: using guessed type _UNKNOWN *ZTIZN7GLImage6createEPKhi9ImageWrap11ImageFilterE3__4;

//----- (00000000009188C8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_4,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_4>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_4 )
    return a1 + 8;
  else
    return 0;
}

//
// Group: std__function__funcGLImagecreateunsignedcharconstintImageWrapImageFilter_2stdall
// Total functions: 5
//

//----- (00000000002BE738) ----------------------------------------------------
_UNKNOWN **std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_2,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_2>,void ()(void)>::target_type()
{
  return &ZTIZN7GLImage6createEPKhi9ImageWrap11ImageFilterE3__2;
}
// D6ED80: using guessed type _UNKNOWN *ZTIZN7GLImage6createEPKhi9ImageWrap11ImageFilterE3__2;

//----- (00000000003B18BC) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_2,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_2>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1

  *a2 = off_D31698;
  result = *(a1 + 24);
  v3 = *(a1 + 8);
  *(a2 + 40) = *(a1 + 40);
  *(a2 + 24) = result;
  *(a2 + 8) = v3;
  return result;
}
// D31698: using guessed type __int64 (__fastcall *off_D31698[9])();

//----- (0000000000594058) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_2,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_2>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int128 v4; // q1
  __int64 v5; // x8

  v2 = ___Znwm(0x30u);
  *v2 = off_D31698;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  v5 = *(a1 + 40);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  *(v2 + 40) = v5;
  return result;
}
// D31698: using guessed type __int64 (__fastcall *off_D31698[9])();

//----- (000000000089441C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_2,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_2>,void ()(void)>::operator()(
        __int64 a1)
{
  _DWORD *v2; // x0
  int v3; // w1
  int v4; // w2
  int v5; // w3
  __int64 v6; // x5
  int v7; // w6
  __int64 result; // x0
  _BYTE v9[4]; // [xsp+1Ch] [xbp-4h] BYREF

  v2 = *(a1 + 16);
  v3 = v2[1];
  v4 = v2[2];
  v5 = **(a1 + 24);
  v6 = **(a1 + 32);
  v7 = **(a1 + 40);
  v9[0] = 0;
  result = GLImage::createWithFormat(v2, v3, v4, v5, 5121, v6, v7, 1, v9);
  **(a1 + 8) = result;
  return result;
}

//----- (00000000008D8F98) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_2,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_2>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_2 )
    return a1 + 8;
  else
    return 0;
}

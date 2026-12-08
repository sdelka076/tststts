//
// Group: std__function__funcGLImagecreateWithFormatintintintintvoidconstImageWrapImageFil
// Total functions: 5
//

//----- (00000000001C8538) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::createWithFormat(int,int,int,int,void const*,ImageWrap,ImageFilter,bool &)::$_8,std::allocator<GLImage::createWithFormat(int,int,int,int,void const*,ImageWrap,ImageFilter,bool &)::$_8>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'GLImage::createWithFormat(int,int,int,int,void const*,ImageWrap,ImageFilter,bool &)::$_8 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000002C7424) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::createWithFormat(int,int,int,int,void const*,ImageWrap,ImageFilter,bool &)::$_8,std::allocator<GLImage::createWithFormat(int,int,int,int,void const*,ImageWrap,ImageFilter,bool &)::$_8>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  __int128 v3; // q1
  long double result; // q0
  __int64 v5; // x8
  __int128 v6; // q1
  __int128 v7; // q2

  v2 = ___Znwm(0x60u);
  *v2 = off_D29FE8;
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
// D29FE8: using guessed type __int64 (__fastcall *off_D29FE8[9])();

//----- (00000000007649BC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::createWithFormat(int,int,int,int,void const*,ImageWrap,ImageFilter,bool &)::$_8,std::allocator<GLImage::createWithFormat(int,int,int,int,void const*,ImageWrap,ImageFilter,bool &)::$_8>,void ()(void)>::operator()(
        __int64 a1)
{
  return GLImage::createWithFormat(int,int,int,int,void const*,ImageWrap,ImageFilter,bool &)::$_8::operator()((a1 + 8));
}

//----- (0000000000892FC4) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::createWithFormat(int,int,int,int,void const*,ImageWrap,ImageFilter,bool &)::$_8,std::allocator<GLImage::createWithFormat(int,int,int,int,void const*,ImageWrap,ImageFilter,bool &)::$_8>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  __int128 v2; // q1
  long double result; // q0
  __int128 v4; // q1
  __int128 v5; // q2

  *a2 = off_D29FE8;
  v2 = *(a1 + 8);
  *(a2 + 24) = *(a1 + 24);
  *(a2 + 8) = v2;
  result = *(a1 + 72);
  v4 = *(a1 + 56);
  v5 = *(a1 + 40);
  *(a2 + 88) = *(a1 + 88);
  *(a2 + 72) = result;
  *(a2 + 56) = v4;
  *(a2 + 40) = v5;
  return result;
}
// D29FE8: using guessed type __int64 (__fastcall *off_D29FE8[9])();

//----- (000000000089DA84) ----------------------------------------------------
_UNKNOWN **std::__function::__func<GLImage::createWithFormat(int,int,int,int,void const*,ImageWrap,ImageFilter,bool &)::$_8,std::allocator<GLImage::createWithFormat(int,int,int,int,void const*,ImageWrap,ImageFilter,bool &)::$_8>,void ()(void)>::target_type()
{
  return &ZTIZN7GLImage16createWithFormatEiiiiPKv9ImageWrap11ImageFilterRbE3__8;
}
// D5E0D8: using guessed type _UNKNOWN *ZTIZN7GLImage16createWithFormatEiiiiPKv9ImageWrap11ImageFilterRbE3__8;

//
// Group: std__function__funcGLImagecreateintintintunsignedcharconstImageWrapImageFilter_7
// Total functions: 5
//

//----- (00000000001B41E0) ----------------------------------------------------
_UNKNOWN **std::__function::__func<GLImage::create(int,int,int,unsigned char const*,ImageWrap,ImageFilter)::$_7,std::allocator<GLImage::create(int,int,int,unsigned char const*,ImageWrap,ImageFilter)::$_7>,void ()(void)>::target_type()
{
  return &ZTIZN7GLImage6createEiiiPKh9ImageWrap11ImageFilterE3__7;
}
// D33110: using guessed type _UNKNOWN *ZTIZN7GLImage6createEiiiPKh9ImageWrap11ImageFilterE3__7;

//----- (0000000000213EA4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(int,int,int,unsigned char const*,ImageWrap,ImageFilter)::$_7,std::allocator<GLImage::create(int,int,int,unsigned char const*,ImageWrap,ImageFilter)::$_7>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'GLImage::create(int,int,int,unsigned char const*,ImageWrap,ImageFilter)::$_7 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000002827A4) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(int,int,int,unsigned char const*,ImageWrap,ImageFilter)::$_7,std::allocator<GLImage::create(int,int,int,unsigned char const*,ImageWrap,ImageFilter)::$_7>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2
  __int128 v5; // q3

  *a2 = off_D6BFF0;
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
// D6BFF0: using guessed type __int64 (__fastcall *off_D6BFF0[9])();

//----- (00000000005547EC) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(int,int,int,unsigned char const*,ImageWrap,ImageFilter)::$_7,std::allocator<GLImage::create(int,int,int,unsigned char const*,ImageWrap,ImageFilter)::$_7>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int128 v4; // q1
  __int128 v5; // q2
  __int128 v6; // q3

  v2 = ___Znwm(0x48u);
  *v2 = off_D6BFF0;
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
// D6BFF0: using guessed type __int64 (__fastcall *off_D6BFF0[9])();

//----- (000000000071334C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(int,int,int,unsigned char const*,ImageWrap,ImageFilter)::$_7,std::allocator<GLImage::create(int,int,int,unsigned char const*,ImageWrap,ImageFilter)::$_7>,void ()(void)>::operator()(
        __int64 a1)
{
  int *v2; // x8
  int *v3; // x9
  int *v4; // x10
  __int64 *v5; // x11
  int *v6; // x12
  int *v7; // x13
  _DWORD *v8; // x0
  int v9; // w1
  int v10; // w2
  int v11; // w3
  __int64 v12; // x5
  int v13; // w6
  int v14; // w7
  __int64 v15; // x0
  _BYTE v17[4]; // [xsp+1Ch] [xbp-4h] BYREF

  v2 = *(a1 + 24);
  v3 = *(a1 + 32);
  v4 = *(a1 + 40);
  v5 = *(a1 + 48);
  v6 = *(a1 + 56);
  v7 = *(a1 + 64);
  v8 = *(a1 + 16);
  v9 = *v2;
  v10 = *v3;
  v11 = *v4;
  v12 = *v5;
  v13 = *v6;
  v14 = *v7;
  v17[0] = 0;
  v15 = GLImage::createWithFormat(v8, v9, v10, v11, 5121, v12, v13, v14, v17);
  **(a1 + 8) = v15;
  return __glFlush(v15);
}
// 17E4A0: using guessed type __int64 __fastcall __glFlush(_QWORD);

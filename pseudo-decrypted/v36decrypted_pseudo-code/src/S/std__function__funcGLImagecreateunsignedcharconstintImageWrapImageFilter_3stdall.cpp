//
// Group: std__function__funcGLImagecreateunsignedcharconstintImageWrapImageFilter_3stdall
// Total functions: 5
//

//----- (0000000000194D84) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_3,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_3>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v1; // x23
  int v3; // w8
  unsigned int v4; // w21
  unsigned int v5; // w20
  unsigned int v6; // w22
  __int64 v7; // x0

  v1 = *(a1 + 8);
  __glGenTextures(1, v1 + 12);
  DebugPerformanceHud::addGenID(0, *(v1 + 12));
  __glBindTexture(3553, *(v1 + 12));
  DebugPerformanceHud::incrementValue(3, 1);
  v3 = **(a1 + 24) - 1;
  if ( **(a1 + 16) )
    v4 = 33071;
  else
    v4 = 10497;
  if ( v3 > 2 )
  {
    v5 = 9728;
    v6 = 9728;
  }
  else
  {
    v5 = switch_table__ZNSt6__ndk110__function6__funcIZN7GLImage6createEPKcS4_9ImageWrap11ImageFilterE3__6NS_9allocatorIS7_EEFvvEEclEv_365_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14025[v3];
    v6 = 9729;
  }
  __glTexParameteri(3553, 10242, v4);
  __glTexParameteri(3553, 10243, v4);
  __glTexParameteri(3553, 10240, v6);
  __glTexParameteri(3553, 10241, v5);
  __glPixelStorei(3317, 4);
  v7 = __glCompressedTexImage2D(3553, 0, *(v1 + 16), **(a1 + 32), **(a1 + 40), 0, **(a1 + 48), **(a1 + 56) + 16LL);
  return __glFlush(v7);
}
// 17E4A0: using guessed type __int64 __fastcall __glFlush(_QWORD);
// 17F5C0: using guessed type __int64 __fastcall __glTexParameteri(_QWORD, _QWORD, _QWORD);
// 17FE70: using guessed type __int64 __fastcall __glPixelStorei(_QWORD, _QWORD);
// 181340: using guessed type __int64 __fastcall __glGenTextures(_QWORD, _QWORD);
// 181450: using guessed type __int64 __fastcall __glCompressedTexImage2D(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);
// E00E54: using guessed type _DWORD switch_table__ZNSt6__ndk110__function6__funcIZN7GLImage6createEPKcS4_9ImageWrap11ImageFilterE3__6NS_9allocatorIS7_EEFvvEEclEv_365_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14025[3];

//----- (0000000000390530) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_3,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_3>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_3 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000055CB6C) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_3,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_3>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int64 v4; // x8
  __int128 v5; // q1
  __int128 v6; // q2

  v2 = ___Znwm(0x40u);
  *v2 = off_D59860;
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
// D59860: using guessed type __int64 (__fastcall *off_D59860[9])();

//----- (00000000005F488C) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_3,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_3>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2

  *a2 = off_D59860;
  result = *(a1 + 40);
  v3 = *(a1 + 24);
  v4 = *(a1 + 8);
  *(a2 + 56) = *(a1 + 56);
  *(a2 + 40) = result;
  *(a2 + 24) = v3;
  *(a2 + 8) = v4;
  return result;
}
// D59860: using guessed type __int64 (__fastcall *off_D59860[9])();

//----- (0000000000612E60) ----------------------------------------------------
_UNKNOWN **std::__function::__func<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_3,std::allocator<GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_3>,void ()(void)>::target_type()
{
  return &ZTIZN7GLImage6createEPKhi9ImageWrap11ImageFilterE3__3;
}
// D3AF00: using guessed type _UNKNOWN *ZTIZN7GLImage6createEPKhi9ImageWrap11ImageFilterE3__3;

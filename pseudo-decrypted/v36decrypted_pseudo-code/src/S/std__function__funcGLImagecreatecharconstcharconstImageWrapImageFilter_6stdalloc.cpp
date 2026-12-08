//
// Group: std__function__funcGLImagecreatecharconstcharconstImageWrapImageFilter_6stdalloc
// Total functions: 5
//

//----- (0000000000287444) ----------------------------------------------------
_UNKNOWN **std::__function::__func<GLImage::create(char const*,char const*,ImageWrap,ImageFilter)::$_6,std::allocator<GLImage::create(char const*,char const*,ImageWrap,ImageFilter)::$_6>,void ()(void)>::target_type()
{
  return &ZTIZN7GLImage6createEPKcS1_9ImageWrap11ImageFilterE3__6;
}
// D6B0A0: using guessed type _UNKNOWN *ZTIZN7GLImage6createEPKcS1_9ImageWrap11ImageFilterE3__6;

//----- (00000000002A6060) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(char const*,char const*,ImageWrap,ImageFilter)::$_6,std::allocator<GLImage::create(char const*,char const*,ImageWrap,ImageFilter)::$_6>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'GLImage::create(char const*,char const*,ImageWrap,ImageFilter)::$_6 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000539710) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(char const*,char const*,ImageWrap,ImageFilter)::$_6,std::allocator<GLImage::create(char const*,char const*,ImageWrap,ImageFilter)::$_6>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int128 v4; // q1
  __int64 v5; // x8

  v2 = ___Znwm(0x30u);
  *v2 = off_D62AE0;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  v5 = *(a1 + 40);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  *(v2 + 40) = v5;
  return result;
}
// D62AE0: using guessed type __int64 (__fastcall *off_D62AE0[9])();

//----- (00000000005580F0) ----------------------------------------------------
long double __fastcall std::__function::__func<GLImage::create(char const*,char const*,ImageWrap,ImageFilter)::$_6,std::allocator<GLImage::create(char const*,char const*,ImageWrap,ImageFilter)::$_6>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1

  *a2 = off_D62AE0;
  result = *(a1 + 24);
  v3 = *(a1 + 8);
  *(a2 + 40) = *(a1 + 40);
  *(a2 + 24) = result;
  *(a2 + 8) = v3;
  return result;
}
// D62AE0: using guessed type __int64 (__fastcall *off_D62AE0[9])();

//----- (0000000000623DA8) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GLImage::create(char const*,char const*,ImageWrap,ImageFilter)::$_6,std::allocator<GLImage::create(char const*,char const*,ImageWrap,ImageFilter)::$_6>,void ()(void)>::operator()(
        __int64 a1)
{
  unsigned int *v1; // x24
  unsigned int v3; // w8
  unsigned int v4; // w19
  unsigned int v5; // w8
  unsigned int v6; // w22
  unsigned int v7; // w21
  unsigned int v8; // w23
  __int64 v9; // x3
  __int64 v10; // x8
  int v11; // w9
  char v12; // w9
  __int64 v13; // x1
  __int64 v15; // x0

  v1 = *(a1 + 16);
  v3 = **(a1 + 8) - 1;
  if ( v3 > 3 )
    v4 = 6407;
  else
    v4 = switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14020[v3];
  v1[4] = v4;
  v5 = **(a1 + 32) - 1;
  if ( **(a1 + 24) )
    v6 = 33071;
  else
    v6 = 10497;
  if ( v5 > 2 )
  {
    v7 = 9728;
    v8 = 9728;
  }
  else
  {
    v7 = switch_table__ZNSt6__ndk110__function6__funcIZN7GLImage6createEPKcS4_9ImageWrap11ImageFilterE3__6NS_9allocatorIS7_EEFvvEEclEv_365_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14025[v5];
    v8 = 9729;
  }
  __glTexParameteri(3553, 10242, v6);
  __glTexParameteri(3553, 10243, v6);
  __glTexParameteri(3553, 10240, v8);
  __glTexParameteri(3553, 10241, v7);
  __glPixelStorei(3317, 4);
  v9 = v1[1];
  v10 = **(a1 + 40);
  if ( v10 )
  {
    if ( v4 - 6407 > 3 )
      LOBYTE(v11) = 1;
    else
      v11 = switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_367_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14029[v4 - 6407];
    v12 = v11 * v9;
    if ( (v10 & 7) != 0 || (v12 & 7) != 0 )
    {
      if ( (v10 & 3) != 0 || (v12 & 3) != 0 )
      {
        if ( (v12 & 1) == 0 && (**(a1 + 40) & 1LL) == 0 )
          v13 = 2;
        else
          v13 = 1;
      }
      else
      {
        v13 = 4;
      }
    }
    else
    {
      v13 = 8;
    }
    __glPixelStorei(3317, v13);
    v9 = v1[1];
    v10 = **(a1 + 40);
  }
  v15 = GLImage::doGlTexImage2D(3553, 0, v4, v9, v1[2], 0, v4, 5121, v10);
  return __glFlush(v15);
}
// 17E4A0: using guessed type __int64 __fastcall __glFlush(_QWORD);
// 17F5C0: using guessed type __int64 __fastcall __glTexParameteri(_QWORD, _QWORD, _QWORD);
// 17FE70: using guessed type __int64 __fastcall __glPixelStorei(_QWORD, _QWORD);
// DAC4D4: using guessed type unsigned int switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14020[4];
// DDE828: using guessed type _DWORD switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_367_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14029[4];
// E00E54: using guessed type _DWORD switch_table__ZNSt6__ndk110__function6__funcIZN7GLImage6createEPKcS4_9ImageWrap11ImageFilterE3__6NS_9allocatorIS7_EEFvvEEclEv_365_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14025[3];

//
// Group: GLImagecreatecharconstImageWrapImageFilter_0
// Total functions: 1
//

//----- (0000000000871A6C) ----------------------------------------------------
__int64 __fastcall GLImage::create(char const*,ImageWrap,ImageFilter)::$_0::operator()(__int64 a1)
{
  _DWORD *v1; // x23
  unsigned int v3; // w8
  unsigned int v4; // w21
  unsigned int v5; // w20
  unsigned int v6; // w22
  int v7; // w9
  unsigned int v8; // w20
  __int64 v9; // x8
  char v10; // w9
  char v11; // w9
  __int64 v12; // x1
  __int64 Mipmap; // x0
  _DWORD *v14; // x8
  __int64 v15; // x9

  v1 = *a1;
  __glGenTextures(1, *a1 + 12LL);
  DebugPerformanceHud::addGenID(0, v1[3]);
  __glBindTexture(3553, v1[3]);
  DebugPerformanceHud::incrementValue(3, 1);
  v3 = **(a1 + 16) - 1;
  if ( **(a1 + 8) )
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
  v7 = **(a1 + 24);
  if ( **(a1 + 24) )
    v8 = 6410;
  else
    v8 = 6408;
  v1[4] = v8;
  v9 = **(a1 + 32);
  if ( v9 )
  {
    if ( v7 )
      v10 = 2;
    else
      v10 = 4;
    v11 = v1[1] * v10;
    if ( (v9 & 7) != 0 || (v11 & 6) != 0 )
    {
      if ( (v9 & 3) != 0 || (v11 & 2) != 0 )
      {
        if ( (v9 & 1) != 0 )
          v12 = 1;
        else
          v12 = 2;
      }
      else
      {
        v12 = 4;
      }
    }
    else
    {
      v12 = 8;
    }
    __glPixelStorei(3317, v12);
    v9 = **(a1 + 32);
  }
  Mipmap = GLImage::doGlTexImage2D(3553, 0, v8, v1[1], v1[2], 0, v8, 5121, v9);
  v14 = **(a1 + 40);
  v15 = 11;
  if ( *v14 != 55727696 )
    v15 = 3;
  if ( v14[v15] >= 2u )
    Mipmap = GLImage::generateMipmap();
  return __glFlush(Mipmap);
}
// 17E4A0: using guessed type __int64 __fastcall __glFlush(_QWORD);
// 17F5C0: using guessed type __int64 __fastcall __glTexParameteri(_QWORD, _QWORD, _QWORD);
// 17FE70: using guessed type __int64 __fastcall __glPixelStorei(_QWORD, _QWORD);
// 181340: using guessed type __int64 __fastcall __glGenTextures(_QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);
// E00E54: using guessed type _DWORD switch_table__ZNSt6__ndk110__function6__funcIZN7GLImage6createEPKcS4_9ImageWrap11ImageFilterE3__6NS_9allocatorIS7_EEFvvEEclEv_365_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14025[3];

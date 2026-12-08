//
// Group: GLImagecreateunsignedcharconstintImageWrapImageFilter_5
// Total functions: 1
//

//----- (000000000041BDAC) ----------------------------------------------------
__int64 __fastcall GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_5::operator()(__int64 a1)
{
  unsigned int *v1; // x23
  int v3; // w8
  unsigned int v4; // w20
  char v5; // w24
  unsigned int v6; // w22
  unsigned int v7; // w21
  __int64 v8; // x3
  __int64 v9; // x8
  __int64 v10; // x2
  char v11; // w9
  char v12; // w9
  __int64 v13; // x1
  __int64 Mipmap; // x0

  v1 = *a1;
  __glGenTextures(1, *a1 + 12LL);
  DebugPerformanceHud::addGenID(0, v1[3]);
  __glBindTexture(3553, v1[3]);
  DebugPerformanceHud::incrementValue(3, 1);
  v3 = **(a1 + 24);
  if ( **(a1 + 16) )
    v4 = 33071;
  else
    v4 = 10497;
  switch ( v3 )
  {
    case 1:
      v5 = 0;
      v7 = 9729;
      v6 = 9729;
      break;
    case 3:
      v5 = 1;
      v6 = 9729;
      v7 = 9987;
      break;
    case 2:
      v5 = 1;
      v6 = 9729;
      v7 = 9985;
      break;
    default:
      v5 = 0;
      v7 = 9728;
      v6 = 9728;
      break;
  }
  __glTexParameteri(3553, 10242, v4);
  __glTexParameteri(3553, 10243, v4);
  __glTexParameteri(3553, 10240, v6);
  __glTexParameteri(3553, 10241, v7);
  __glPixelStorei(3317, 4);
  **(a1 + 8) = v5;
  v8 = v1[1];
  v9 = **(a1 + 32);
  v10 = **(a1 + 40);
  if ( !v9 )
    goto LABEL_33;
  if ( **(a1 + 48) != 5121 )
    goto LABEL_19;
  if ( v10 > 6409 )
  {
    if ( v10 != 6410 && v10 != 33319 )
    {
LABEL_37:
      v11 = 1;
      goto LABEL_20;
    }
LABEL_19:
    v11 = 2;
    goto LABEL_20;
  }
  if ( v10 != 6407 )
  {
    if ( v10 == 6408 )
    {
      v11 = 4;
      goto LABEL_20;
    }
    goto LABEL_37;
  }
  v11 = 3;
LABEL_20:
  v12 = v11 * v8;
  if ( (v9 & 7) != 0 || (v12 & 7) != 0 )
  {
    if ( (v9 & 3) != 0 || (v12 & 3) != 0 )
    {
      if ( (v12 & 1) == 0 && (**(a1 + 32) & 1LL) == 0 )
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
  v8 = v1[1];
  v10 = **(a1 + 40);
  v9 = **(a1 + 32);
LABEL_33:
  Mipmap = GLImage::doGlTexImage2D(3553, 0, v10, v8, v1[2], 0, v10, **(a1 + 48), v9);
  **(a1 + 56) = Mipmap & 1;
  if ( (Mipmap & 1) != 0 && **(a1 + 8) )
    Mipmap = GLImage::generateMipmap();
  return __glFlush(Mipmap);
}
// 17E4A0: using guessed type __int64 __fastcall __glFlush(_QWORD);
// 17F5C0: using guessed type __int64 __fastcall __glTexParameteri(_QWORD, _QWORD, _QWORD);
// 17FE70: using guessed type __int64 __fastcall __glPixelStorei(_QWORD, _QWORD);
// 181340: using guessed type __int64 __fastcall __glGenTextures(_QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);

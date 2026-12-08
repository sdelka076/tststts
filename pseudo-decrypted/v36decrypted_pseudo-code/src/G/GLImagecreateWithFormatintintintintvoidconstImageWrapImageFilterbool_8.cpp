//
// Group: GLImagecreateWithFormatintintintintvoidconstImageWrapImageFilterbool_8
// Total functions: 1
//

//----- (0000000000896810) ----------------------------------------------------
__int64 __fastcall GLImage::createWithFormat(int,int,int,int,void const*,ImageWrap,ImageFilter,bool &)::$_8::operator()(
        __int64 *a1)
{
  __int64 v1; // x20
  int v3; // w8
  unsigned int v4; // w20
  char v5; // w23
  unsigned int v6; // w22
  unsigned int v7; // w21
  int v8; // w8
  __int64 v9; // x8
  __int64 v10; // x3
  __int64 v11; // x2
  char v12; // w9
  char v13; // w9
  __int64 v14; // x1
  __int64 Mipmap; // x0

  v1 = *a1;
  __glGenTextures(1, *a1 + 12);
  DebugPerformanceHud::addGenID(0, *(v1 + 12));
  __glBindTexture(3553, *(v1 + 12));
  DebugPerformanceHud::incrementValue(3, 1);
  v3 = *a1[3];
  if ( *a1[2] )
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
  *a1[1] = v5;
  v8 = *a1[4];
  if ( v8 == 6410 )
  {
    if ( *a1[5] != 33319 )
      goto LABEL_17;
    __glTexParameteri(3553, 36418, 6403);
    __glTexParameteri(3553, 36419, 6403);
    __glTexParameteri(3553, 36420, 6403);
    __glTexParameteri(3553, 36421, 6404);
    v8 = *a1[4];
  }
  if ( v8 == 6409 && *a1[5] == 6403 )
  {
    __glTexParameteri(3553, 36418, 6403);
    __glTexParameteri(3553, 36419, 6403);
    __glTexParameteri(3553, 36420, 6403);
    __glTexParameteri(3553, 36421, 6403);
  }
LABEL_17:
  v9 = *a1[6];
  v10 = *a1[7];
  v11 = *a1[5];
  if ( !v9 )
    goto LABEL_39;
  if ( *a1[8] != 5121 )
    goto LABEL_25;
  if ( v11 > 6409 )
  {
    if ( v11 != 6410 && v11 != 33319 )
    {
LABEL_44:
      v12 = 1;
      goto LABEL_26;
    }
LABEL_25:
    v12 = 2;
    goto LABEL_26;
  }
  if ( v11 != 6407 )
  {
    if ( v11 == 6408 )
    {
      v12 = 4;
      goto LABEL_26;
    }
    goto LABEL_44;
  }
  v12 = 3;
LABEL_26:
  v13 = v12 * v10;
  if ( (v9 & 7) != 0 || (v13 & 7) != 0 )
  {
    if ( (v9 & 3) != 0 || (v13 & 3) != 0 )
    {
      if ( (v13 & 1) == 0 && (*a1[6] & 1LL) == 0 )
        v14 = 2;
      else
        v14 = 1;
    }
    else
    {
      v14 = 4;
    }
  }
  else
  {
    v14 = 8;
  }
  __glPixelStorei(3317, v14);
  v11 = *a1[5];
  v10 = *a1[7];
  v9 = *a1[6];
LABEL_39:
  *a1[9] = GLImage::doGlTexImage2D(3553, 0, v11, v10, *a1[10], 0, v11, *a1[8], v9) & 1;
  Mipmap = DebugPerformanceHud::incrementValue(6, 1);
  if ( *a1[9] && *a1[6] && *a1[1] )
  {
    Mipmap = GLImage::generateMipmap();
    *a1[9] = Mipmap & 1;
  }
  return __glFlush(Mipmap);
}
// 17E4A0: using guessed type __int64 __fastcall __glFlush(_QWORD);
// 17F5C0: using guessed type __int64 __fastcall __glTexParameteri(_QWORD, _QWORD, _QWORD);
// 17FE70: using guessed type __int64 __fastcall __glPixelStorei(_QWORD, _QWORD);
// 181340: using guessed type __int64 __fastcall __glGenTextures(_QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);

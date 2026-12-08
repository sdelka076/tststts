//
// Group: DownloadedImage
// Total functions: 7
//

//----- (0000000000271168) ----------------------------------------------------
void __fastcall DownloadedImage::~DownloadedImage(void *a1)
{
  DownloadedImage::~DownloadedImage(a1);
  ___ZdlPv(a1);
}

//----- (00000000002C001C) ----------------------------------------------------
// Alternative name is '_ZN15DownloadedImageC1ERK6StringP13DisplayObjectbiS4_b'
void __fastcall DownloadedImage::DownloadedImage(
        float32x4_t *a1,
        _DWORD *a2,
        __int64 a3,
        char a4,
        int a5,
        unsigned __int64 a6,
        char a7)
{
  int v13; // w27
  unsigned __int8 v14; // w28
  __int64 v15; // x0
  char *v16; // x1
  int v17; // w22
  _DWORD v18[4]; // [xsp+8h] [xbp-B8h] BYREF
  _DWORD v19[4]; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v20[2]; // [xsp+28h] [xbp-98h] BYREF
  __int64 v21; // [xsp+38h] [xbp-88h] BYREF
  char *v22; // [xsp+40h] [xbp-80h] BYREF
  _QWORD v23[2]; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v24[3]; // [xsp+58h] [xbp-68h] BYREF

  v13 = a4 & 1;
  v24[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v14 = a7 & 1;
  Shape::Shape(a1, 1, 1);
  a1->n128_u64[0] = off_D491A8;
  String::String(&a1[5].n128_u64[1]);
  a1[5].n128_u64[0] = 0;
  a1[7].n128_u8[0] = 0;
  String::operator=(&a1[5].n128_i64[1], &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2034);
  a1[6].n128_u64[1] = 0;
  a1[7].n128_u64[1] = 0;
  a1[8].n128_u32[0] = 0;
  a1[8].n128_u64[1] = a6;
  a1[9].n128_u64[0] = 0;
  a1[9].n128_u8[8] = v14;
  a1[9].n128_u8[9] = v13;
  if ( a5 == -1 && (a4 & 1) != 0 )
  {
    Debugger::error("DownloadedImage from Chronos must have a folder type");
    v13 = a1[9].n128_u8[9];
  }
  if ( v13 )
  {
    ChronosResourceManager::getChronosSchemeCachePath(ChronosResourceManager::sm_pInstance, a5, a2, &v21);
  }
  else
  {
    String::String(v19, "cache:");
    String::String(v18, "ondemand");
    if ( String::endsWith(v19, "/") || String::startsWith(v18, "/") )
    {
      operator+(v19, v18, v20);
    }
    else if ( v19[0] )
    {
      operator+(v19, "/", v23);
      operator+(v23, v18, v20);
      String::~String(v23);
    }
    else
    {
      String::String(v20, v18);
    }
    if ( String::endsWith(v20, "/") || String::startsWith(a2, "/") )
    {
      operator+(v20, a2, &v21);
    }
    else if ( LODWORD(v20[0]) )
    {
      operator+(v20, "/", v24);
      operator+(v24, a2, &v21);
      String::~String(v24);
    }
    else
    {
      String::String(&v21, a2);
    }
    String::~String(v20);
    String::~String(v18);
    String::~String(v19);
  }
  scFilesystem::getInstance();
  if ( SHIDWORD(v21) >= 8 )
    v16 = v22;
  else
    v16 = &v22;
  if ( (scFilesystem::fileExists(v15, v16) & 1) != 0 )
  {
    DownloadedImage::createFromLocalFile(a1, &v21, a3);
    if ( a3 )
      (*(*a3 + 8LL))(a3);
    v17 = 0;
  }
  else
  {
    v17 = 1;
    a1[7].n128_u8[0] = 1;
    String::operator=(&a1[5].n128_i64[1], &v21);
    a1[6].n128_u64[1] = a3;
  }
  a1[9].n128_u32[0] = v17;
  a1[9].n128_u32[1] = 0;
  String::~String(&v21);
}
// 2C01BC: variable 'v15' is possibly undefined
// D491A8: using guessed type void (__fastcall *off_D491A8[2])(DownloadedImage *__hidden this);
// 11FBF20: using guessed type __int64 ChronosResourceManager::sm_pInstance;

//----- (0000000000463B68) ----------------------------------------------------
__int64 __fastcall DownloadedImage::setState(__int64 result, int a2)
{
  *(result + 144) = a2;
  *(result + 148) = 0;
  return result;
}

//----- (0000000000485F34) ----------------------------------------------------
__int64 __fastcall DownloadedImage::setupGLImage(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  char *v5; // x8
  char *v6; // x20
  char *v7; // t1
  char *v8; // x1
  __int64 v9; // x20
  float v10; // s9

  v4 = ___Znwm(0x28u);
  GLImage::GLImage(v4);
  *(a1 + 80) = v4;
  v7 = *(a2 + 8);
  v6 = (a2 + 8);
  v5 = v7;
  if ( *(v6 - 1) >= 8 )
    v8 = v5;
  else
    v8 = v6;
  GLImage::create(v4, v8, 1, 1);
  v9 = *(a1 + 72);
  ShapeDrawBitmapCommand::setXY(v9, 0, -1.0, -1.0);
  v10 = 1.0;
  ShapeDrawBitmapCommand::setXY(v9, 1, -1.0, 1.0);
  ShapeDrawBitmapCommand::setXY(v9, 2, 1.0, -1.0);
  ShapeDrawBitmapCommand::setXY(v9, 3, v10, v10);
  ShapeDrawBitmapCommand::setUV(v9, 0, 0.0, 0.0);
  ShapeDrawBitmapCommand::setUV(v9, 1, 0.0, 1.0);
  ShapeDrawBitmapCommand::setUV(v9, 2, 1.0, 0.0);
  ShapeDrawBitmapCommand::setUV(v9, 3, v10, v10);
  return ShapeDrawBitmapCommand::setTexture(v9, *(a1 + 80));
}

//----- (000000000055617C) ----------------------------------------------------
// Alternative name is '_ZN15DownloadedImageD1Ev'
double __fastcall DownloadedImage::~DownloadedImage(__int64 a1)
{
  void *v1; // x20
  void *v3; // x20
  __int64 v4; // x0

  v1 = *(a1 + 80);
  *a1 = off_D491A8;
  if ( v1 )
  {
    GLImage::~GLImage(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 120);
  *(a1 + 80) = 0;
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 120) = 0;
  Shape::destructOriginal(a1);
  *(a1 + 80) = 0;
  *(a1 + 112) = 0;
  v4 = String::operator=(a1 + 88, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2034);
  *(a1 + 104) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  String::~String(v4);
  return Shape::~Shape(a1);
}
// D491A8: using guessed type void (__fastcall *off_D491A8[2])(DownloadedImage *__hidden this);

//----- (00000000006EE890) ----------------------------------------------------
_QWORD *__fastcall DownloadedImage::createFromLocalFile(float32x4_t *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  __int64 v6; // x1
  float Width; // s8
  float Height; // s1
  unsigned __int64 v9; // x8
  int v10; // w8
  int v11; // w9
  float v12; // s0
  float MidX; // s8
  float MidY; // s0
  _QWORD v16[3]; // [xsp+8h] [xbp-38h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DownloadedImage::setupGLImage(a1, a2);
  Rect::Rect(v16);
  v5 = a1[8].n128_i64[1];
  if ( v5 )
  {
    v6 = *(v5 + 48);
  }
  else
  {
    v6 = *(a3 + 48);
    v5 = a3;
  }
  DisplayObject::getBounds(v5, v6, v16, 0);
  Width = Rect::getWidth(v16);
  Height = Rect::getHeight(v16);
  if ( !a1[9].n128_u8[8] )
  {
    v9 = a1[5].n128_u64[0];
    v11 = *(v9 + 4);
    v10 = *(v9 + 8);
    if ( v11 <= 1 )
      v11 = 1;
    if ( v10 <= 1 )
      v10 = 1;
    v12 = v11 / v10;
    if ( (Width / Height) <= v12 )
    {
      if ( (Width / Height) < v12 )
        Height = Width / v12;
    }
    else
    {
      Width = v12 * Height;
    }
  }
  DisplayObject::setSize(a1, Width, Height);
  MidX = Rect::getMidX(v16);
  MidY = Rect::getMidY(v16);
  DisplayObject::setPixelSnappedXY(a1, MidX, MidY);
  return Rect::~Rect(v16);
}

//----- (000000000091B854) ----------------------------------------------------
__int64 __fastcall DownloadedImage::update(__int64 result, float a2)
{
  long double v2; // q8
  int v3; // w8
  float32x4_t *v4; // x19
  float v5; // s0
  __int64 v6; // x0
  unsigned __int32 v7; // w8
  bool v8; // vf
  int v9; // w8
  __int64 v10; // x0
  char *v11; // x1
  void *v12; // x21
  __int64 v13; // x2

  v3 = *(result + 144);
  v4 = result;
  v5 = *(result + 148) + a2;
  *(result + 148) = v5;
  if ( v3 == 2 )
  {
    v6 = *(result + 104);
    *&v2 = fminf(v5 * 1.6667, 1.0);
    if ( v6 )
      (*(*v6 + 80LL))(v6, 1.0 - *&v2);
    result = (*(v4->n128_u64[0] + 80))(v4, v2);
    if ( *&v2 == 1.0 )
    {
      result = v4[6].n128_i64[1];
      if ( result )
        result = (*(*result + 8LL))(result);
      v4[6].n128_u64[1] = 0;
      v4[9].n128_u64[0] = 0;
    }
  }
  if ( v4[7].n128_u8[0] )
  {
    v7 = v4[8].n128_u32[0];
    v8 = __OFSUB__(v7, 1);
    v9 = v7 - 1;
    if ( v9 < 0 != v8 )
    {
      scFilesystem::getInstance();
      v11 = &v4[6];
      if ( v4[5].n128_i32[3] > 7 )
        v11 = *v11;
      result = scFilesystem::fileExists(v10, v11);
      if ( (result & 1) != 0 )
      {
        v12 = v4[7].n128_u64[1];
        if ( v12 )
        {
          MovieClip::~MovieClip(v4[7].n128_i64[1]);
          ___ZdlPv(v12);
        }
        v13 = v4[6].n128_i64[1];
        v4[7].n128_u64[1] = 0;
        result = DownloadedImage::createFromLocalFile(v4, &v4[5].n128_i64[1], v13);
        v4[7].n128_u8[0] = 0;
        v4[9].n128_u64[0] = 2;
      }
    }
    else
    {
      v4[8].n128_u32[0] = v9;
    }
  }
  return result;
}
// 91B8C4: variable 'v2' is possibly undefined
// 91B920: variable 'v10' is possibly undefined

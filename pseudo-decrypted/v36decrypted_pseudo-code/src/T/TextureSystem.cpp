//
// Group: TextureSystem
// Total functions: 19
//

//----- (0000000000214150) ----------------------------------------------------
_QWORD *__fastcall TextureSystem::TextureSystem(_QWORD *a1)
{
  *a1 = 0;
  a1[1] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[2] = a1 + 3;
  return String::String(a1 + 5);
}

//----- (0000000000237B80) ----------------------------------------------------
_QWORD *__fastcall TextureSystem::setTextureSize(_QWORD *result, int a2, int a3, int a4)
{
  __int64 v4; // x8

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v4 = *(*result + 8LL * a2);
  *(v4 + 56) = a3;
  *(v4 + 60) = a4;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000023AECC) ----------------------------------------------------
__int64 __fastcall TextureSystem::loadTexture(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int *a9)
{
  __int64 v17; // x0
  _DWORD *v18; // x22
  __int64 v19; // x20
  int v20; // w0

  v17 = ___Znwm(0x58u);
  v18 = (v17 + 8);
  v19 = v17;
  *(v17 + 80) = 0;
  *v17 = 0u;
  *(v17 + 16) = 0u;
  *(v17 + 32) = 0u;
  *(v17 + 48) = 0u;
  *(v17 + 64) = 0u;
  GLImage::GLImage(v17 + 8);
  *v19 = 0;
  v20 = GLImage::createWithFormat(v18, a2, a3, a4, a5, a6, a7, a8);
  *(v19 + 56) = *(v19 + 12);
  *(v19 + 64) = xmmword_B99840;
  *(v19 + 48) = *(a1 + 8);
  *(v19 + 52) = v20;
  if ( v20 )
  {
    TextureSystem::addTexture(a1, v19, a9);
    return 1;
  }
  else
  {
    *a9 = -1;
    GLImage::~GLImage(v18);
    ___ZdlPv(v19);
    return 0;
  }
}
// B99840: using guessed type __int128 xmmword_B99840;

//----- (00000000002D7E3C) ----------------------------------------------------
__int64 __fastcall TextureSystem::loadTexture(__int64 a1, char *a2, int a3, int a4, int *a5)
{
  __int64 v10; // x26
  __int64 v11; // x24
  char v12; // w0
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x25
  __int64 v16; // x24
  __int64 v17; // x26
  int v18; // w0
  void *v19; // x19
  unsigned int v20; // w19
  _BYTE v22[16]; // [xsp+0h] [xbp-60h] BYREF

  String::String(v22, a2);
  v10 = *(a1 + 24);
  if ( v10 )
  {
    v11 = a1 + 24;
    do
    {
      v12 = String::operator<(v10 + 32, v22);
      if ( (v12 & 1) != 0 )
        v13 = 8;
      else
        v13 = 0;
      if ( (v12 & 1) == 0 )
        v11 = v10;
      v10 = *(v10 + v13);
    }
    while ( v10 );
    if ( v11 != a1 + 24 && (String::operator<(v22, v11 + 32) & 1) == 0 )
    {
      *a5 = *(v11 + 48);
      goto LABEL_17;
    }
  }
  v14 = ___Znwm(0x58u);
  v15 = v14 + 8;
  v16 = v14;
  *(v14 + 80) = 0;
  *v14 = 0u;
  *(v14 + 16) = 0u;
  *(v14 + 32) = 0u;
  *(v14 + 48) = 0u;
  *(v14 + 64) = 0u;
  GLImage::GLImage(v14 + 8);
  v17 = ___Znwm(0x10u);
  String::String(v17, a2);
  *v16 = v17;
  v18 = GLImage::create(v15, a2, a3, a4);
  *(v16 + 56) = *(v16 + 12);
  *(v16 + 64) = xmmword_B99840;
  *(v16 + 48) = *(a1 + 8);
  *(v16 + 52) = v18;
  if ( v18 )
  {
    TextureSystem::addTexture(a1, v16, a5);
LABEL_17:
    v20 = 1;
    goto LABEL_18;
  }
  *a5 = -1;
  v19 = *v16;
  if ( *v16 )
  {
    String::~String(*v16);
    ___ZdlPv(v19);
  }
  *v16 = 0;
  GLImage::~GLImage(v15);
  ___ZdlPv(v16);
  v20 = 0;
LABEL_18:
  String::~String(v22);
  return v20;
}
// B99840: using guessed type __int128 xmmword_B99840;

//----- (00000000005D51C4) ----------------------------------------------------
__int64 __fastcall TextureSystem::getTextureHeight(_QWORD *a1, int a2)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *(*(*a1 + 8LL * a2) + 60LL);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006031A0) ----------------------------------------------------
__int64 __fastcall TextureSystem::getTextureIndex(__int64 a1, __int64 a2)
{
  __int64 v3; // [xsp+8h] [xbp-8h] BYREF

  v3 = a2;
  return *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
             (a1 + 16),
             a2,
             &ZNSt6__ndk1L19piecewise_constructE_10182,
             &v3)
         + 12);
}

//----- (0000000000605934) ----------------------------------------------------
__int64 __fastcall TextureSystem::setLocale(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 40, a2);
}

//----- (0000000000616B40) ----------------------------------------------------
__int64 __fastcall TextureSystem::getNumTextures(__int64 a1)
{
  return *(a1 + 8);
}

//----- (000000000064CC50) ----------------------------------------------------
__int64 __fastcall TextureSystem::loadTextureAtlas(__int64 a1, unsigned __int8 *a2, int a3, __int64 a4, int a5, int a6)
{
  int v8; // w1
  int v10; // [xsp+Ch] [xbp-14h] BYREF

  v10 = 0;
  if ( (TextureSystem::loadTexture(a1, a2, a3, a5, a6, &v10) & 1) != 0 )
  {
    v8 = v10;
  }
  else
  {
    LOG();
    v8 = 0;
    v10 = 0;
  }
  return TextureSystem::loadTextureAtlas(a1, v8, a4);
}

//----- (000000000065B04C) ----------------------------------------------------
void __fastcall TextureSystem::addTexture(__int64 a1, __int64 *a2, int *a3)
{
  int v3; // w8
  int v4; // w23
  int v8; // w25
  __int128 *v9; // x22
  int v10; // w9
  int v11; // w8
  int v12; // w24
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int128 *v15; // x8
  unsigned __int64 v16; // x10
  __int64 v17; // x11
  unsigned __int64 v18; // x9
  _QWORD *v19; // x10
  __int64 *v20; // x11
  __int64 v21; // t1
  _OWORD *v22; // x11
  __int128 *v23; // x12
  unsigned __int64 v24; // x13
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // x1
  __int64 v28; // [xsp+18h] [xbp-38h] BYREF

  v4 = *(a1 + 8);
  v3 = *(a1 + 12);
  v8 = v4 + 1;
  if ( v3 > v4 )
  {
    v9 = *a1;
    v10 = *(a1 + 8);
    goto LABEL_24;
  }
  v11 = 2 * v3;
  if ( v11 <= v8 )
    v12 = v4 + 1;
  else
    v12 = v11;
  if ( v12 >> 61 )
    v13 = -1;
  else
    v13 = 8LL * v12;
  v14 = ___Znam(v13);
  v15 = *a1;
  v9 = v14;
  if ( v4 < 1 )
  {
    v10 = v4;
    if ( !v15 )
      goto LABEL_23;
    goto LABEL_22;
  }
  if ( v4 > 3 && (v14 >= v15 + 8 * v4 || v14 + 8LL * v4 <= v15) )
  {
    v16 = v4 & 0xFFFFFFFFFFFFFFFCLL;
    v22 = (v14 + 16);
    v23 = v15 + 1;
    v24 = v16;
    do
    {
      v25 = *(v23 - 1);
      v26 = *v23;
      v24 -= 4LL;
      v23 += 2;
      *(v22 - 1) = v25;
      *v22 = v26;
      v22 += 2;
    }
    while ( v24 );
    if ( v16 == v4 )
      goto LABEL_22;
  }
  else
  {
    v16 = 0;
  }
  v17 = 8 * v16;
  v18 = v4 - v16;
  v19 = (v14 + 8 * v16);
  v20 = (v15 + v17);
  do
  {
    v21 = *v20++;
    --v18;
    *v19++ = v21;
  }
  while ( v18 );
LABEL_22:
  ___ZdaPv(v15);
  v10 = *(a1 + 8);
  v8 = v10 + 1;
LABEL_23:
  *a1 = v9;
  *(a1 + 12) = v12;
LABEL_24:
  *(a1 + 8) = v8;
  *(v9 + v10) = a2;
  v27 = *a2;
  if ( *a2 )
  {
    v28 = *a2;
    *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
        (a1 + 16),
        v27,
        &ZNSt6__ndk1L19piecewise_constructE_10182,
        &v28)
    + 12) = v4;
  }
  *a3 = v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000066C9EC) ----------------------------------------------------
__int64 __fastcall TextureSystem::loadTextureAtlas(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v7; // x22
  int v8; // w24
  __int64 **v9; // x25
  __int128 v10; // q1
  __int128 v11; // q0
  __int64 v12; // x0
  __int64 v13; // x28
  __int64 v14; // x23
  __int64 v15; // x24
  __int64 **v16; // x22
  int v17; // w25
  int v18; // w26
  int v19; // w27
  int v20; // w0
  int v21; // w8
  float v22; // s2
  float v23; // s3
  __int64 v24; // x9
  __int128 v25; // q1
  _OWORD *v26; // x8
  int v27; // w0
  int v28; // w22
  int v29; // w23
  __int64 v30; // x24
  void *v31; // x27
  void *v32; // x26
  int v33; // w28
  __int64 *v34; // x0
  __int64 v35; // x9
  int v36; // w20
  __int64 v37; // x8
  __int64 v38; // x22
  int v39; // w25
  int v40; // w24
  __int64 DataPointer; // x0
  int v42; // w4
  int CurOffset; // w0
  __int64 v44; // [xsp+0h] [xbp-90h]
  __int64 v45; // [xsp+8h] [xbp-88h]
  __int64 **v46; // [xsp+8h] [xbp-88h]
  int v47; // [xsp+14h] [xbp-7Ch] BYREF
  void *v48; // [xsp+20h] [xbp-70h] BYREF
  __int64 v49; // [xsp+38h] [xbp-58h] BYREF

  if ( a2 < 0 || (v3 = a1, *(a1 + 8) <= a2) )
  {
    LOG();
    return 0;
  }
  else
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v7 = *(*a1 + 8LL * a2);
    v8 = (*(*a3 + 56LL))(a3);
    v4 = ___Znwm(0x78u);
    GLImage::GLImage(v4);
    *(v4 + 72) = 0;
    *(v4 + 104) = 0;
    *(v4 + 96) = v4 + 104;
    v9 = (v4 + 96);
    *(v4 + 112) = 0;
    *(v4 + 80) = 0;
    *(v4 + 88) = 0;
    v10 = *(v7 + 64);
    *(v4 + 40) = *(v7 + 48);
    *(v4 + 56) = v10;
    v11 = *(v7 + 8);
    *(v4 + 16) = *(v7 + 24);
    *v4 = v11;
    String::operator=(v4 + 24, v7 + 32);
    if ( v8 >> 59 )
      v12 = -1;
    else
      v12 = 32LL * v8;
    *(v4 + 72) = v8;
    *(v4 + 80) = ___Znam(v12);
    *(v4 + 88) = 0;
    if ( v8 >= 1 )
    {
      v13 = 0;
      v14 = 0;
      v45 = v8;
      do
      {
        v15 = ___Znwm(0x58u);
        *v15 = 0u;
        *(v15 + 16) = 0u;
        *(v15 + 32) = 0u;
        *(v15 + 48) = 0u;
        *(v15 + 64) = 0u;
        *(v15 + 80) = 0;
        GLImage::GLImage(v15 + 8);
        *v15 = (*(*a3 + 88LL))(a3);
        v16 = v9;
        v17 = (*(*a3 + 56LL))(a3);
        v18 = (*(*a3 + 56LL))(a3);
        v19 = (*(*a3 + 56LL))(a3);
        v20 = (*(*a3 + 56LL))(a3);
        v21 = *(v4 + 44);
        v22 = *(v4 + 4);
        v23 = *(v4 + 8);
        *(v15 + 56) = v19;
        *(v15 + 60) = v20;
        *(v15 + 52) = v21;
        *(v15 + 64) = v17 / v22;
        *(v15 + 68) = v18 / v23;
        *(v15 + 72) = (v19 + v17) / v22;
        *(v15 + 76) = (v20 + v18) / v23;
        v24 = *(v4 + 80);
        *(v15 + 48) = *(v3 + 8);
        v25 = *(v15 + 64);
        v26 = (v24 + v13);
        *v26 = *(v15 + 48);
        v26[1] = v25;
        v9 = v16;
        v49 = *v15;
        *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
            v16,
            v49,
            &ZNSt6__ndk1L19piecewise_constructE_10182,
            &v49)
        + 12) = v14;
        TextureSystem::addTexture(v3, v15, &v47);
        ++v14;
        v13 += 32;
      }
      while ( v45 != v14 );
    }
    v27 = (*(*a3 + 56LL))(a3);
    if ( v27 >= 1 )
    {
      v28 = v27;
      v29 = 0;
      v30 = v3 + 40;
      v44 = v3;
      v46 = (v3 + 16);
      do
      {
        v31 = (*(*a3 + 88LL))(a3);
        v32 = (*(*a3 + 88LL))(a3);
        (*(*a3 + 56LL))(a3);
        (*(*a3 + 56LL))(a3);
        v33 = (*(*a3 + 72LL))(a3);
        if ( String::equals(v32, v30) )
        {
          v48 = v31;
          v34 = std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
                  v46,
                  v31,
                  &ZNSt6__ndk1L19piecewise_constructE_10182,
                  &v48);
          v35 = *v3;
          v36 = v28;
          v37 = *(v35 + 8LL * *(v34 + 12));
          v38 = v30;
          v39 = ((*(v37 + 64) * *(v4 + 4)) + 0.5);
          v40 = ((*(v37 + 68) * *(v4 + 8)) + 0.5);
          DataPointer = TitanInStream::getDataPointer(a3);
          v42 = v40;
          v30 = v38;
          v28 = v36;
          v3 = v44;
          GLImage::updateSubImage(v4, DataPointer, v33, v39, v42);
          CurOffset = TitanInStream::getCurOffset(a3);
          TitanInStream::setOffset(a3, CurOffset + v33);
          if ( !v31 )
            goto LABEL_23;
        }
        else
        {
          if ( v33 >= 1 )
          {
            do
            {
              (*(*a3 + 40LL))(a3);
              --v33;
            }
            while ( v33 );
          }
          if ( !v31 )
            goto LABEL_23;
        }
        String::~String(v31);
        ___ZdlPv(v31);
LABEL_23:
        if ( v32 )
        {
          String::~String(v32);
          ___ZdlPv(v32);
        }
        ++v29;
      }
      while ( v29 != v28 );
    }
  }
  return v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006A964C) ----------------------------------------------------
__int64 TextureSystem::generateMipmap()
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return GLImage::generateMipmap();
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006CBDB8) ----------------------------------------------------
__int64 __fastcall TextureSystem::getTexture(_QWORD *a1, int a2)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *(*a1 + 8LL * a2) + 48LL;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006DB868) ----------------------------------------------------
__int64 __fastcall TextureSystem::loadTextureAtlas(__int64 a1, char *a2, __int64 a3, int a4, int a5)
{
  int v7; // w1
  int v9; // [xsp+Ch] [xbp-14h] BYREF

  v9 = 0;
  if ( (TextureSystem::loadTexture(a1, a2, a4, a5, &v9) & 1) != 0 )
  {
    v7 = v9;
  }
  else
  {
    LOG();
    v7 = 0;
    v9 = 0;
  }
  return TextureSystem::loadTextureAtlas(a1, v7, a3);
}

//----- (00000000007058A8) ----------------------------------------------------
__int64 __fastcall TextureSystem::reset(__int64 a1)
{
  __int64 v2; // x22
  __int64 *v3; // x20
  void *v4; // x21

  if ( *(a1 + 8) >= 1 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v2 = 0;
    do
    {
      GLImage::purge(*(*a1 + 8 * v2) + 8LL);
      v3 = *(*a1 + 8 * v2);
      v4 = *v3;
      if ( *v3 )
      {
        String::~String(*v3);
        ___ZdlPv(v4);
        v3 = *(*a1 + 8 * v2);
      }
      if ( v3 )
      {
        GLImage::~GLImage((v3 + 1));
        ___ZdlPv(v3);
      }
      ++v2;
    }
    while ( v2 < *(a1 + 8) );
  }
  if ( *a1 )
    ___ZdaPv(*a1);
  *a1 = 0;
  *(a1 + 8) = 0;
  return String::operator=(a1 + 40, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12427);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000007147C4) ----------------------------------------------------
__int64 __fastcall TextureSystem::getTextureWidth(_QWORD *a1, int a2)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *(*(*a1 + 8LL * a2) + 56LL);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000007441F0) ----------------------------------------------------
void __fastcall TextureSystem::~TextureSystem(__int64 a1)
{
  TextureSystem::reset(a1);
  String::~String(a1 + 40);
  std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::destroy(
    a1 + 16,
    *(a1 + 24));
  if ( *a1 )
    ___ZdaPv(*a1);
  *a1 = 0;
  *(a1 + 8) = 0;
}

//----- (0000000000771350) ----------------------------------------------------
__int64 __fastcall TextureSystem::loadTexture(__int64 a1, unsigned __int8 *a2, int a3, int a4, int a5, int *a6)
{
  __int64 v12; // x0
  _DWORD *v13; // x22
  __int64 v14; // x20
  int v15; // w0

  v12 = ___Znwm(0x58u);
  v13 = (v12 + 8);
  v14 = v12;
  *(v12 + 80) = 0;
  *v12 = 0u;
  *(v12 + 16) = 0u;
  *(v12 + 32) = 0u;
  *(v12 + 48) = 0u;
  *(v12 + 64) = 0u;
  GLImage::GLImage(v12 + 8);
  *v14 = 0;
  v15 = GLImage::create(v13, a2, a3, a4, a5);
  *(v14 + 56) = *(v14 + 12);
  *(v14 + 64) = xmmword_B99840;
  *(v14 + 48) = *(a1 + 8);
  *(v14 + 52) = v15;
  if ( v15 )
  {
    TextureSystem::addTexture(a1, v14, a6);
    return 1;
  }
  else
  {
    *a6 = -1;
    GLImage::~GLImage(v13);
    ___ZdlPv(v14);
    return 0;
  }
}
// B99840: using guessed type __int128 xmmword_B99840;

//----- (0000000000928D08) ----------------------------------------------------
__int64 __fastcall TextureSystem::getTexture(__int64 a1, __int64 a2)
{
  __int64 *v3; // x0
  __int64 v5; // [xsp+18h] [xbp-8h] BYREF

  v5 = a2;
  v3 = std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
         (a1 + 16),
         a2,
         &ZNSt6__ndk1L19piecewise_constructE_10182,
         &v5);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *(*a1 + 8LL * *(v3 + 12)) + 48LL;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

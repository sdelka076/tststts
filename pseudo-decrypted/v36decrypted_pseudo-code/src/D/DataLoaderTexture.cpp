//
// Group: DataLoaderTexture
// Total functions: 6
//

//----- (000000000022B52C) ----------------------------------------------------
void __usercall DataLoaderTexture::getPreferredFileForPlatform(char *a1@<X0>, __int64 a2@<X8>)
{
  char *v3; // x0
  char *v4; // x0
  _BYTE v5[16]; // [xsp+0h] [xbp-60h] BYREF
  int v6[4]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v7[16]; // [xsp+20h] [xbp-40h] BYREF
  __int64 v8; // [xsp+30h] [xbp-30h] BYREF
  char *v9; // [xsp+38h] [xbp-28h] BYREF
  char v10[16]; // [xsp+40h] [xbp-20h] BYREF

  String::String(v10, a1);
  if ( !String::endsWith(v10, ".pvr") )
    goto LABEL_12;
  String::substring(v10, 0, *v10 - 4, v7);
  operator+(v7, ".ktx", &v8);
  String::~String(v7);
  if ( SHIDWORD(v8) >= 8 )
    v3 = v9;
  else
    v3 = &v9;
  if ( (scFile::exists(v3) & 1) == 0 )
  {
    String::substring(v10, 0, *v10 - 4, v5);
    operator+(v5, ".png", v6);
    String::operator=(&v8, v6);
    String::~String(v6);
    String::~String(v5);
    v4 = SHIDWORD(v8) >= 8 ? v9 : &v9;
    if ( (scFile::exists(v4) & 1) == 0 )
    {
      String::~String(&v8);
LABEL_12:
      String::String(a2, v10);
      goto LABEL_13;
    }
  }
  String::String(a2, &v8);
  String::~String(&v8);
LABEL_13:
  String::~String(v10);
}

//----- (00000000005E38D8) ----------------------------------------------------
// Alternative name is '_ZN17DataLoaderTextureD1Ev'
void __fastcall DataLoaderTexture::~DataLoaderTexture(__int64 a1)
{
  _QWORD *v1; // x20
  void *v3; // x21

  v1 = *(a1 + 120);
  *a1 = off_D7E8E0;
  *(a1 + 120) = 0;
  if ( v1 )
  {
    v3 = v1[1];
    *v1 = &off_D767A8;
    if ( v3 )
    {
      GLImage::~GLImage(v3);
      ___ZdlPv(v3);
    }
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String(a1 + 8);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D767A8: using guessed type __int64 (__fastcall *off_D767A8)();
// D7E8E0: using guessed type __int64 (__fastcall *off_D7E8E0[2])();

//----- (00000000006F5DF0) ----------------------------------------------------
void __usercall DataLoaderTexture::load(__int64 a1@<X0>, char *a2@<X1>, int *a3@<X2>, _QWORD *a4@<X8>)
{
  int v4; // w23
  int v5; // w25
  int v6; // w27
  int v11; // w0
  int v12; // w24
  bool *v13; // x26
  __int64 *v14; // x0
  __int64 *v15; // x23
  char *v16; // x1
  _QWORD *v17; // x20
  void *v18; // x21
  const char *v19; // [xsp+0h] [xbp-B0h]
  void *v20; // [xsp+8h] [xbp-A8h] BYREF
  _QWORD v21[2]; // [xsp+10h] [xbp-A0h] BYREF
  _BYTE v22[4]; // [xsp+20h] [xbp-90h] BYREF
  int v23; // [xsp+24h] [xbp-8Ch]
  char *v24; // [xsp+28h] [xbp-88h] BYREF
  int v25[4]; // [xsp+30h] [xbp-80h] BYREF
  int v26[4]; // [xsp+40h] [xbp-70h] BYREF
  __int64 v27; // [xsp+50h] [xbp-60h] BYREF
  char *v28; // [xsp+58h] [xbp-58h] BYREF

  v4 = *a3;
  v5 = a3[1];
  v6 = a3[3];
  String::String(&v27);
  if ( __strchr(a2, 35) )
  {
    String::String(v26, a2);
    String::operator=(&v27, v26);
    String::~String(v26);
    if ( String::indexOf(&v27, "#repeat") != -1 )
      v4 = 0;
    if ( String::indexOf(&v27, "#linear_mipmap_linear") == -1 )
    {
      if ( String::indexOf(&v27, "#linear_mipmap_nearest") == -1 )
      {
        if ( String::indexOf(&v27, "#linear") == -1 )
        {
          if ( String::indexOf(&v27, "#nearest") != -1 )
            v5 = 0;
        }
        else
        {
          v5 = 1;
        }
      }
      else
      {
        v5 = 2;
      }
    }
    else
    {
      v5 = 3;
    }
    if ( String::indexOf(&v27, "#premultiply") != -1 )
      v6 = 1;
    v11 = String::indexOf(&v27, "#");
    String::substring(&v27, 0, v11, v25);
    String::operator=(&v27, v25);
    String::~String(v25);
    if ( SHIDWORD(v27) > 7 )
      a2 = v28;
    else
      a2 = &v28;
  }
  if ( v4 == -1 )
    v12 = 1;
  else
    v12 = v4;
  if ( v5 == -1 )
    v5 = DataLoaderTexture::sm_defaultImageFilter;
  v13 = ___Znwm(0x28u);
  GLImage::GLImage(v13);
  v14 = ___Znwm(0x10u);
  *v14 = &off_D767A8;
  v14[1] = v13;
  v15 = v14;
  *v13 = a3[2] == 1;
  v13[1] = v6 == 1;
  DataLoaderTexture::getPreferredFileForPlatform(a2, v22);
  if ( v23 >= 8 )
    v16 = v24;
  else
    v16 = &v24;
  if ( !GLImage::create(v15[1], v16, v12, v5) )
  {
    String::format(v21, "Can't create texture: %s", v19);
    Debugger::warning();
    String::~String(v21);
  }
  v20 = v15;
  (*(*a1 + 64LL))(a1, &v20);
  v17 = v20;
  v20 = 0;
  if ( v17 )
  {
    v18 = v17[1];
    *v17 = &off_D767A8;
    if ( v18 )
    {
      GLImage::~GLImage(v18);
      ___ZdlPv(v18);
    }
    ___ZdlPv(v17);
  }
  *a4 = 0;
  a4[1] = 0;
  String::~String(v22);
  String::~String(&v27);
}
// 6F6000: variable 'v19' is possibly undefined
// D767A8: using guessed type __int64 (__fastcall *off_D767A8)();
// 1067DC0: using guessed type int DataLoaderTexture::sm_defaultImageFilter;

//----- (0000000000766160) ----------------------------------------------------
__int64 __fastcall DataLoaderTexture::loadFinished(__int64 a1, __int64 *a2)
{
  __int64 v2; // x8
  _QWORD *v3; // x20
  void *v5; // x21
  __int64 result; // x0

  v2 = *a2;
  *a2 = 0;
  v3 = *(a1 + 120);
  *(a1 + 120) = v2;
  if ( v3 )
  {
    v5 = v3[1];
    *v3 = &off_D767A8;
    if ( v5 )
    {
      GLImage::~GLImage(v5);
      ___ZdlPv(v5);
    }
    ___ZdlPv(v3);
  }
  atomic_store(1u, (a1 + 112));
  result = (*(*a1 + 40LL))(a1);
  if ( (result & 1) != 0 )
  {
    ___ZNSt6__ndk15mutex4lockEv((a1 + 24));
    ___ZNSt6__ndk118condition_variable10notify_allEv((a1 + 64));
    return ___ZNSt6__ndk15mutex6unlockEv((a1 + 24));
  }
  return result;
}
// D767A8: using guessed type __int64 (__fastcall *off_D767A8)();

//----- (00000000007B9A3C) ----------------------------------------------------
void __fastcall DataLoaderTexture::~DataLoaderTexture(char *a1)
{
  _QWORD *v1; // x20
  void *v3; // x21

  v1 = *(a1 + 15);
  *a1 = off_D7E8E0;
  *(a1 + 15) = 0;
  if ( v1 )
  {
    v3 = v1[1];
    *v1 = &off_D767A8;
    if ( v3 )
    {
      GLImage::~GLImage(v3);
      ___ZdlPv(v3);
    }
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String((a1 + 8));
  ___ZdlPv(a1);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D767A8: using guessed type __int64 (__fastcall *off_D767A8)();
// D7E8E0: using guessed type __int64 (__fastcall *off_D7E8E0[2])();

//----- (00000000007F0864) ----------------------------------------------------
// Alternative name is '_ZN17DataLoaderTextureC1Ev'
long double __fastcall DataLoaderTexture::DataLoaderTexture(__int64 a1)
{
  long double result; // q0

  *a1 = off_D6BC30;
  String::String((a1 + 8));
  *(a1 + 120) = 0;
  *(a1 + 98) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  *a1 = off_D3F458;
  *&result = 0u;
  return result;
}
// D3F458: using guessed type void (__fastcall *off_D3F458[2])(DataLoaderTexture *__hidden this);
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);

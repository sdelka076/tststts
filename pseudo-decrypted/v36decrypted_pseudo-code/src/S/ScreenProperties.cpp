//
// Group: ScreenProperties
// Total functions: 16
//

//----- (0000000000270BB8) ----------------------------------------------------
__int64 ScreenProperties::getHeight()
{
  return ScreenProperties::mHeight;
}
// 11F7768: using guessed type int ScreenProperties::mHeight;

//----- (00000000003AF088) ----------------------------------------------------
float ScreenProperties::getYDpi()
{
  return *&ScreenProperties::mYDpi;
}
// 105BB14: using guessed type int ScreenProperties::mYDpi;

//----- (0000000000404644) ----------------------------------------------------
__int64 __fastcall ScreenProperties::setDpiClass(__int64 result)
{
  ScreenProperties::mDpiClass = result;
  return result;
}
// 106162C: using guessed type int ScreenProperties::mDpiClass;

//----- (000000000043E950) ----------------------------------------------------
__int64 ScreenProperties::getWidth()
{
  return ScreenProperties::mWidth;
}
// 11F030C: using guessed type int ScreenProperties::mWidth;

//----- (0000000000472C80) ----------------------------------------------------
float ScreenProperties::getXDpi()
{
  return *&ScreenProperties::mXDpi;
}
// DF2DE0: using guessed type int ScreenProperties::mXDpi;

//----- (0000000000520AC8) ----------------------------------------------------
float ScreenProperties::getProjectionRotationAngle()
{
  return 0.0;
}

//----- (0000000000591374) ----------------------------------------------------
__int64 ScreenProperties::getCurrentScreenMode()
{
  __int64 v0; // x19
  int ModeId; // w8
  _jobject *v2; // x0
  __int64 (__fastcall **v4)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-20h] BYREF
  jobject jref; // [xsp+8h] [xbp-18h]

  titan::com::supercell::titan::GameApp::getCurrentDisplayMode(&v4);
  if ( jref )
  {
    v0 = ___Znwm(0x10u);
    *v0 = titan::android::view::Display::Mode::getPhysicalHeight(&v4);
    *(v0 + 4) = titan::android::view::Display::Mode::getPhysicalWidth(&v4);
    *(v0 + 8) = titan::android::view::Display::Mode::getRefreshRate(&v4);
    ModeId = titan::android::view::Display::Mode::getModeId(&v4);
    v2 = jref;
    *(v0 + 12) = ModeId;
    v4 = &off_D77958;
    if ( v2 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  }
  else
  {
    v0 = 0;
    v4 = &off_D77958;
  }
  return v0;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (00000000005D4F1C) ----------------------------------------------------
void __fastcall ScreenProperties::setXDpi(float a1)
{
  ScreenProperties::mXDpi = LODWORD(a1);
}
// DF2DE0: using guessed type int ScreenProperties::mXDpi;

//----- (000000000061AA20) ----------------------------------------------------
float ScreenProperties::getScreenRotationAngle()
{
  return 0.0;
}

//----- (000000000063C89C) ----------------------------------------------------
float ScreenProperties::getDisplayFactor()
{
  return ScreenProperties::mHeight * 0.0013021;
}
// 11F7768: using guessed type int ScreenProperties::mHeight;

//----- (0000000000696028) ----------------------------------------------------
__int64 ScreenProperties::getDpiClass()
{
  __int64 v0; // x20
  unsigned int v1; // w19
  float v2; // s0
  float v3; // s0

  v0 = AndroidMain::s_instance;
  v1 = ScreenProperties::mDpiClass;
  if ( !AndroidMain::s_instance )
  {
    v0 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v0);
    AndroidMain::s_instance = v0;
  }
  v2 = *(v0 + 40);
  if ( v2 > 0.0 )
  {
    v3 = v2 * v1;
    if ( v3 >= 450.0 )
    {
      return 480;
    }
    else if ( v3 >= 290.0 )
    {
      return 320;
    }
    else if ( v3 >= 210.0 )
    {
      return 240;
    }
    else if ( v3 >= 150.0 )
    {
      return 160;
    }
    else
    {
      return 120;
    }
  }
  return v1;
}
// 106162C: using guessed type int ScreenProperties::mDpiClass;
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;

//----- (000000000072BE24) ----------------------------------------------------
void __fastcall ScreenProperties::setScreenMode(__int64 a1)
{
  titan::com::supercell::titan::GameApp::setDisplayMode(*(a1 + 12));
}

//----- (000000000075D170) ----------------------------------------------------
void __usercall ScreenProperties::getScreenModes(void **a1@<X8>)
{
  _QWORD *v2; // x24
  _QWORD *v3; // x26
  _jobject *v4; // x20
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v6; // w0
  _jobject *v7; // x0
  int PhysicalHeight; // w20
  int PhysicalWidth; // w21
  float RefreshRate; // s8
  int ModeId; // w0
  float *v12; // x8
  unsigned __int64 v13; // x9
  int v14; // w23
  void *v15; // x22
  signed __int64 v16; // x24
  unsigned __int64 v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x27
  char *v21; // x25
  float *v22; // x8
  char *v23; // x27
  _DWORD *v24; // x20
  _QWORD *v25; // x19
  __int64 v26; // t1
  void *v27; // x0
  __int64 (__fastcall **v28)(safe_jni::JavaClass *__hidden); // [xsp+8h] [xbp-88h] BYREF
  jobject jref; // [xsp+10h] [xbp-80h]
  _QWORD *v30; // [xsp+18h] [xbp-78h] BYREF
  _QWORD *v31; // [xsp+20h] [xbp-70h]
  _QWORD *v32; // [xsp+38h] [xbp-58h]

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  titan::com::supercell::titan::GameApp::getDisplayModes(&v30);
  v3 = v30;
  v2 = v31;
  if ( v31 != v30 )
  {
    std::vector<ScreenMode>::__append(a1, (v31 - v30) >> 4);
    v3 = v30;
    v2 = v31;
  }
  if ( v3 != v2 )
  {
    v32 = v2;
    while ( 1 )
    {
      v28 = &off_D77958;
      jref = 0;
      v4 = v3[1];
      if ( v4 )
      {
        JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
        v6 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v4);
        switch ( v6 )
        {
          case jobjectRefType::JNIWeakGlobalRefType:
            v7 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v4);
            break;
          case jobjectRefType::JNIGlobalRefType:
            v7 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v4);
            break;
          case jobjectRefType::JNILocalRefType:
            v7 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v4);
            break;
          default:
            goto LABEL_15;
        }
      }
      else
      {
        v7 = 0;
      }
      jref = v7;
LABEL_15:
      (*v28)(&v28);
      v28 = &off_D7AE08;
      PhysicalHeight = titan::android::view::Display::Mode::getPhysicalHeight(&v28);
      PhysicalWidth = titan::android::view::Display::Mode::getPhysicalWidth(&v28);
      RefreshRate = titan::android::view::Display::Mode::getRefreshRate(&v28);
      ModeId = titan::android::view::Display::Mode::getModeId(&v28);
      v12 = a1[1];
      v13 = a1[2];
      v14 = ModeId;
      if ( v12 >= v13 )
      {
        v15 = *a1;
        v16 = v12 - *a1;
        v17 = (v16 >> 4) + 1;
        if ( v17 >> 60 )
          goto LABEL_42;
        v18 = v13 - v15;
        if ( (v18 >> 4) <= 0x7FFFFFFFFFFFFFELL )
        {
          v19 = v18 >> 3;
          if ( v19 >= v17 )
            v20 = v19;
          else
            v20 = (v16 >> 4) + 1;
          if ( v20 )
          {
            if ( v20 >> 60 )
LABEL_42:
              __abort();
LABEL_26:
            v21 = ___Znwm(16 * v20);
          }
          else
          {
            v21 = 0;
          }
          v22 = &v21[16 * (v16 >> 4)];
          v23 = &v21[16 * v20];
          *v22 = PhysicalHeight;
          *(v22 + 1) = PhysicalWidth;
          v24 = v22 + 4;
          v22[2] = RefreshRate;
          *(v22 + 3) = v14;
          if ( v16 >= 1 )
            __memcpy(v21, v15, v16);
          v2 = v32;
          *a1 = v21;
          a1[1] = v24;
          a1[2] = v23;
          if ( v15 )
            ___ZdlPv(v15);
          goto LABEL_31;
        }
        v20 = 0xFFFFFFFFFFFFFFFLL;
        goto LABEL_26;
      }
      *v12 = PhysicalHeight;
      *(v12 + 1) = PhysicalWidth;
      v12[2] = RefreshRate;
      *(v12 + 3) = ModeId;
      a1[1] = v12 + 4;
LABEL_31:
      v28 = &off_D77958;
      if ( jref )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
      v3 += 2;
      if ( v2 == v3 )
      {
        v3 = v30;
        break;
      }
    }
  }
  if ( v3 )
  {
    v25 = v31;
    if ( v31 == v3 )
    {
      v27 = v3;
    }
    else
    {
      do
      {
        v26 = *(v25 - 2);
        v25 -= 2;
        (*(v26 + 8))(v25);
      }
      while ( v3 != v25 );
      v27 = v30;
    }
    v31 = v3;
    ___ZdlPv(v27);
  }
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7AE08: using guessed type __int64 (__fastcall *off_D7AE08)(safe_jni::JavaClass *__hidden this);

//----- (0000000000892830) ----------------------------------------------------
void __fastcall ScreenProperties::setYDpi(float a1)
{
  ScreenProperties::mYDpi = LODWORD(a1);
}
// 105BB14: using guessed type int ScreenProperties::mYDpi;

//----- (00000000008A047C) ----------------------------------------------------
__int64 __fastcall ScreenProperties::setWidth(__int64 result)
{
  ScreenProperties::mWidth = result;
  return result;
}
// 11F030C: using guessed type int ScreenProperties::mWidth;

//----- (00000000008B5858) ----------------------------------------------------
__int64 __fastcall ScreenProperties::setHeight(__int64 result)
{
  ScreenProperties::mHeight = result;
  return result;
}
// 11F7768: using guessed type int ScreenProperties::mHeight;

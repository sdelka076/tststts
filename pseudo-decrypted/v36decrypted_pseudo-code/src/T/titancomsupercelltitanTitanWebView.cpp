//
// Group: titancomsupercelltitanTitanWebView
// Total functions: 18
//

//----- (00000000001A74D8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanWebView::loadHTML(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v3; // x19
  __int64 v4; // x19
  int v5; // w8
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanWebView::loadHTML(String const&)::method);
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v4 = a2;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanWebView::loadHTML(String const&)::method);
    a1 = v7;
    a2 = v4;
    if ( v5 )
    {
      titan::com::supercell::titan::TitanWebView::loadHTML(String const&)::method = "loadHTML";
      qword_11F7D38 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanWebView::loadHTML(String const&)::method);
      a1 = v7;
      a2 = v4;
    }
  }
  v3 = *(a1 + 8);
  String::String(v6, a2);
  safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<String>(
    &titan::com::supercell::titan::TitanWebView::loadHTML(String const&)::method,
    v3,
    v6);
  String::~String(v6);
}
// 11F7D30: using guessed type __int64 titan::com::supercell::titan::TitanWebView::loadHTML(String const&)::method;
// 11F7D38: using guessed type __int64;
// 11FBF98: using guessed type char `guard variable for'titan::com::supercell::titan::TitanWebView::loadHTML(String const&)::method;

//----- (00000000002634F4) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanWebView::addSwipeRightRecognizer(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanWebView::addSwipeRightRecognizer(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanWebView::addSwipeRightRecognizer(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::TitanWebView::addSwipeRightRecognizer(void)::method = "addSwipeRightRecognizer";
      qword_11F8180 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanWebView::addSwipeRightRecognizer(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<>(
    &titan::com::supercell::titan::TitanWebView::addSwipeRightRecognizer(void)::method,
    *(a1 + 8));
}
// 11F3668: using guessed type int `guard variable for'titan::com::supercell::titan::TitanWebView::addSwipeRightRecognizer(void)::method;
// 11F8178: using guessed type __int64 titan::com::supercell::titan::TitanWebView::addSwipeRightRecognizer(void)::method;
// 11F8180: using guessed type __int64;

//----- (0000000000263E30) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan12TitanWebViewC1Ev'
__int64 __fastcall titan::com::supercell::titan::TitanWebView::TitanWebView(_QWORD *a1)
{
  __int64 result; // x0

  *a1 = &off_D7B428;
  a1[1] = 0;
  result = safe_jni::ctor<titan::com::supercell::titan::TitanWebView>::operator()<>();
  a1[1] = result;
  return result;
}
// D7B428: using guessed type __int64 (__fastcall *off_D7B428)(safe_jni::JavaClass *__hidden this);

//----- (000000000028F55C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanWebView::moveView(
        __int64 a1,
        char a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  unsigned __int8 v9; // w8
  int v10; // w0
  int v11; // w8
  float v12; // [xsp+8h] [xbp-28h]
  float v13; // [xsp+Ch] [xbp-24h]
  char v14; // [xsp+10h] [xbp-20h]
  float v15; // [xsp+14h] [xbp-1Ch]
  float v16; // [xsp+18h] [xbp-18h]
  float v17; // [xsp+1Ch] [xbp-14h]
  float v18; // [xsp+20h] [xbp-10h]
  float v19; // [xsp+24h] [xbp-Ch]
  __int64 v20; // [xsp+28h] [xbp-8h]

  v9 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanWebView::moveView(float,float,float,float,float,float,float,bool)::method);
  if ( (v9 & 1) == 0 )
  {
    v20 = a1;
    v15 = a9;
    v12 = a8;
    v17 = a7;
    v13 = a6;
    v18 = a5;
    v14 = a2;
    v19 = a4;
    v16 = a3;
    v10 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanWebView::moveView(float,float,float,float,float,float,float,bool)::method);
    a9 = v15;
    a3 = v16;
    a5 = v18;
    a4 = v19;
    a2 = v14;
    a8 = v12;
    a6 = v13;
    a7 = v17;
    v11 = v10;
    a1 = v20;
    if ( v11 )
    {
      titan::com::supercell::titan::TitanWebView::moveView(float,float,float,float,float,float,float,bool)::method = "moveView";
      qword_11F6500 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanWebView::moveView(float,float,float,float,float,float,float,bool)::method);
      a1 = v20;
      a9 = v15;
      a3 = v16;
      a5 = v18;
      a4 = v19;
      a2 = v14;
      a8 = v12;
      a6 = v13;
      a7 = v17;
    }
  }
  safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<float,float,float,float,float,float,float,bool>(
    &titan::com::supercell::titan::TitanWebView::moveView(float,float,float,float,float,float,float,bool)::method,
    *(a1 + 8),
    a2 & 1,
    a3,
    a4,
    a5,
    a6,
    a7,
    a8,
    a9);
}
// 11F64F8: using guessed type __int64 titan::com::supercell::titan::TitanWebView::moveView(float,float,float,float,float,float,float,bool)::method;
// 11F6500: using guessed type __int64;

//----- (00000000003AD62C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanWebView::reload(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanWebView::reload(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanWebView::reload(void)::method);
    a1 = v3;
    if ( v2 )
    {
      lv1_signature_guard_apk_signatures_buffer_ptr = "reload";
      qword_11F7700 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanWebView::reload(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<>(
    &lv1_signature_guard_apk_signatures_buffer_ptr,
    *(a1 + 8));
}
// 11F76F8: using guessed type __int64 lv1_signature_guard_apk_signatures_buffer_ptr;
// 11F7700: using guessed type __int64;
// 12025F0: using guessed type __guard `guard variable for'titan::com::supercell::titan::TitanWebView::reload(void)::method;

//----- (000000000043D24C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanWebView::hide(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanWebView::hide(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanWebView::hide(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::TitanWebView::hide(void)::method = "hide";
      qword_11F0930 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanWebView::hide(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<>(
    &titan::com::supercell::titan::TitanWebView::hide(void)::method,
    *(a1 + 8));
}
// 11F0928: using guessed type __int64 titan::com::supercell::titan::TitanWebView::hide(void)::method;
// 11F0930: using guessed type __int64;
// 120ACA8: using guessed type __guard `guard variable for'titan::com::supercell::titan::TitanWebView::hide(void)::method;

//----- (000000000049F934) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanWebView::setObjPtr(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  __int64 v3; // x2
  int v4; // w8
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanWebView::setObjPtr(long)::method);
  v3 = a2;
  if ( (v2 & 1) == 0 )
  {
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanWebView::setObjPtr(long)::method);
    v3 = a2;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::TitanWebView::setObjPtr(long)::method = "setObjPtr";
      qword_11F6EA8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanWebView::setObjPtr(long)::method);
      v3 = a2;
      a1 = v6;
    }
  }
  safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<long>(
    &titan::com::supercell::titan::TitanWebView::setObjPtr(long)::method,
    *(a1 + 8),
    v3);
}
// 11EED60: using guessed type char `guard variable for'titan::com::supercell::titan::TitanWebView::setObjPtr(long)::method;
// 11F6EA0: using guessed type __int64 titan::com::supercell::titan::TitanWebView::setObjPtr(long)::method;
// 11F6EA8: using guessed type __int64;

//----- (0000000000509880) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanWebView::loadURL(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v3; // x19
  __int64 v4; // x19
  int v5; // w8
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanWebView::loadURL(String const&)::method);
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v4 = a2;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanWebView::loadURL(String const&)::method);
    a1 = v7;
    a2 = v4;
    if ( v5 )
    {
      titan::com::supercell::titan::TitanWebView::loadURL(String const&)::method = "loadURL";
      qword_11EF108 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanWebView::loadURL(String const&)::method);
      a1 = v7;
      a2 = v4;
    }
  }
  v3 = *(a1 + 8);
  String::String(v6, a2);
  safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<String>(
    &titan::com::supercell::titan::TitanWebView::loadURL(String const&)::method,
    v3,
    v6);
  String::~String(v6);
}
// 11EF100: using guessed type __int64 titan::com::supercell::titan::TitanWebView::loadURL(String const&)::method;
// 11EF108: using guessed type __int64;
// 11F65B0: using guessed type char `guard variable for'titan::com::supercell::titan::TitanWebView::loadURL(String const&)::method;

//----- (0000000000623938) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanWebView::goBack(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanWebView::goBack(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanWebView::goBack(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::TitanWebView::goBack(void)::method = "goBack";
      unk_120A718 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanWebView::goBack(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<>(
    &titan::com::supercell::titan::TitanWebView::goBack(void)::method,
    *(a1 + 8));
}

//----- (00000000006A1204) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanWebView::setAlpha(__int64 a1, float a2)
{
  unsigned __int8 v2; // w8
  int v3; // w0
  int v4; // w8
  float v5; // [xsp+4h] [xbp-Ch]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanWebView::setAlpha(float)::method);
  if ( (v2 & 1) == 0 )
  {
    v6 = a1;
    v5 = a2;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanWebView::setAlpha(float)::method);
    a2 = v5;
    v4 = v3;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::TitanWebView::setAlpha(float)::method = "setAlpha";
      qword_11FBD78 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanWebView::setAlpha(float)::method);
      a1 = v6;
      a2 = v5;
    }
  }
  safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<float>(
    &titan::com::supercell::titan::TitanWebView::setAlpha(float)::method,
    *(a1 + 8),
    a2);
}
// 11EE798: using guessed type char `guard variable for'titan::com::supercell::titan::TitanWebView::setAlpha(float)::method;
// 11FBD70: using guessed type __int64 titan::com::supercell::titan::TitanWebView::setAlpha(float)::method;
// 11FBD78: using guessed type __int64;

//----- (000000000072E544) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanWebView::show(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned __int8 v5; // w8
  unsigned int v9; // w2
  int v10; // w0
  int v11; // w8
  unsigned int v12; // [xsp+8h] [xbp-18h]
  unsigned int v14; // [xsp+10h] [xbp-10h]
  unsigned int v15; // [xsp+14h] [xbp-Ch]
  __int64 v16; // [xsp+18h] [xbp-8h]

  v5 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanWebView::show(int,int,int,int)::method);
  v9 = a2;
  if ( (v5 & 1) == 0 )
  {
    v16 = a1;
    v14 = a5;
    v12 = a4;
    v15 = a3;
    v10 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanWebView::show(int,int,int,int)::method);
    a4 = v12;
    v9 = a2;
    a3 = v15;
    a5 = v14;
    v11 = v10;
    a1 = v16;
    if ( v11 )
    {
      titan::com::supercell::titan::TitanWebView::show(int,int,int,int)::method = "show";
      qword_11FBDE8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanWebView::show(int,int,int,int)::method);
      a1 = v16;
      a4 = v12;
      v9 = a2;
      a3 = v15;
      a5 = v14;
    }
  }
  safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<int,int,int,int>(
    &titan::com::supercell::titan::TitanWebView::show(int,int,int,int)::method,
    *(a1 + 8),
    v9,
    a3,
    a4,
    a5);
}
// 11F2FB8: using guessed type char `guard variable for'titan::com::supercell::titan::TitanWebView::show(int,int,int,int)::method;
// 11FBDE0: using guessed type __int64 titan::com::supercell::titan::TitanWebView::show(int,int,int,int)::method;
// 11FBDE8: using guessed type __int64;

//----- (000000000073B2D4) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanWebView::init(__int64 a1, char a2)
{
  unsigned __int8 v2; // w8
  int v3; // w0
  int v4; // w8
  char v5; // [xsp+4h] [xbp-Ch]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanWebView::init(bool)::method);
  if ( (v2 & 1) == 0 )
  {
    v6 = a1;
    v5 = a2;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanWebView::init(bool)::method);
    a2 = v5;
    v4 = v3;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::TitanWebView::init(bool)::method = "init";
      qword_11EE718 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanWebView::init(bool)::method);
      a1 = v6;
      a2 = v5;
    }
  }
  safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<bool>(
    &titan::com::supercell::titan::TitanWebView::init(bool)::method,
    *(a1 + 8),
    a2 & 1);
}
// 11EE710: using guessed type __int64 titan::com::supercell::titan::TitanWebView::init(bool)::method;
// 11EE718: using guessed type __int64;
// 11F0740: using guessed type char `guard variable for'titan::com::supercell::titan::TitanWebView::init(bool)::method;

//----- (00000000007479EC) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanWebView::close(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanWebView::close(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanWebView::close(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::TitanWebView::close(void)::method = "close";
      qword_11F2B00 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanWebView::close(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<>(
    &titan::com::supercell::titan::TitanWebView::close(void)::method,
    *(a1 + 8));
}
// 11EF030: using guessed type char `guard variable for'titan::com::supercell::titan::TitanWebView::close(void)::method;
// 11F2AF8: using guessed type __int64 titan::com::supercell::titan::TitanWebView::close(void)::method;
// 11F2B00: using guessed type __int64;

//----- (00000000007514C8) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan12TitanWebViewC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::TitanWebView::TitanWebView(_QWORD *a1, _jobject *a2)
{
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v5; // w0
  __int64 v6; // x0
  __int64 result; // x0

  *a1 = &off_D77958;
  a1[1] = 0;
  if ( !a2 )
  {
    v6 = 0;
    goto LABEL_9;
  }
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v5 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, a2);
  switch ( v5 )
  {
    case jobjectRefType::JNIWeakGlobalRefType:
      v6 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNIGlobalRefType:
      v6 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNILocalRefType:
      v6 = JniEnvEv->functions->NewLocalRef(JniEnvEv, a2);
LABEL_9:
      a1[1] = v6;
      break;
  }
  result = (**a1)(a1);
  *a1 = &off_D7B428;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7B428: using guessed type __int64 (__fastcall *off_D7B428)(safe_jni::JavaClass *__hidden this);

//----- (00000000007CA108) ----------------------------------------------------
__int64 __fastcall titan::com::supercell::titan::TitanWebView::getObjPtr(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanWebView::getObjPtr(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanWebView::getObjPtr(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::TitanWebView::getObjPtr(void)::method = "getObjPtr";
      qword_11EF088 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanWebView::getObjPtr(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::com::supercell::titan::TitanWebView,long>::operator()<>(
           &titan::com::supercell::titan::TitanWebView::getObjPtr(void)::method,
           *(a1 + 8));
}
// 11EF038: using guessed type char `guard variable for'titan::com::supercell::titan::TitanWebView::getObjPtr(void)::method;
// 11EF080: using guessed type __int64 titan::com::supercell::titan::TitanWebView::getObjPtr(void)::method;
// 11EF088: using guessed type __int64;

//----- (00000000007FCEF4) ----------------------------------------------------
bool __fastcall titan::com::supercell::titan::TitanWebView::canGoBack(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanWebView::canGoBack(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanWebView::canGoBack(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::TitanWebView::canGoBack(void)::method = "canGoBack";
      qword_11F7908 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanWebView::canGoBack(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::com::supercell::titan::TitanWebView,bool>::operator()<>(
           &titan::com::supercell::titan::TitanWebView::canGoBack(void)::method,
           *(a1 + 8));
}
// 11F7900: using guessed type __int64 titan::com::supercell::titan::TitanWebView::canGoBack(void)::method;
// 11F7908: using guessed type __int64;

//----- (000000000091D1F8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanWebView::eval(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v3; // x19
  __int64 v4; // x19
  int v5; // w8
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::TitanWebView::eval(String const&)::method);
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v4 = a2;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::TitanWebView::eval(String const&)::method);
    a1 = v7;
    a2 = v4;
    if ( v5 )
    {
      titan::com::supercell::titan::TitanWebView::eval(String const&)::method = "eval";
      qword_11F3368 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::TitanWebView::eval(String const&)::method);
      a1 = v7;
      a2 = v4;
    }
  }
  v3 = *(a1 + 8);
  String::String(v6, a2);
  safe_jni::function<titan::com::supercell::titan::TitanWebView,void>::operator()<String>(
    &titan::com::supercell::titan::TitanWebView::eval(String const&)::method,
    v3,
    v6);
  String::~String(v6);
}
// 11EEE40: using guessed type char `guard variable for'titan::com::supercell::titan::TitanWebView::eval(String const&)::method;
// 11F3360: using guessed type __int64 titan::com::supercell::titan::TitanWebView::eval(String const&)::method;
// 11F3368: using guessed type __int64;

//----- (00000000009FD1E8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::TitanWebView::~TitanWebView(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

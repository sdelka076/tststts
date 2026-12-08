//
// Group: titanandroidcontentIntent
// Total functions: 10
//

//----- (00000000001AD6F4) ----------------------------------------------------
__int64 __fastcall titan::android::content::Intent::getIntExtra(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int8 v3; // w8
  _jobject *v5; // x20
  unsigned int v6; // w19
  __int64 v8; // x20
  int v9; // w8
  __int64 v10; // [xsp+8h] [xbp-28h]
  _BYTE v11[16]; // [xsp+10h] [xbp-20h] BYREF

  v3 = atomic_load(&`guard variable for'titan::android::content::Intent::getIntExtra(String const&,int)::method);
  if ( (v3 & 1) == 0 )
  {
    v10 = a1;
    v8 = a2;
    v9 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::Intent::getIntExtra(String const&,int)::method);
    a1 = v10;
    a2 = v8;
    if ( v9 )
    {
      titan::android::content::Intent::getIntExtra(String const&,int)::method = "getIntExtra";
      qword_11EE9E0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::Intent::getIntExtra(String const&,int)::method);
      a1 = v10;
      a2 = v8;
    }
  }
  v5 = *(a1 + 8);
  String::String(v11, a2);
  v6 = safe_jni::function<titan::android::content::Intent,int>::operator()<String,int>(
         &titan::android::content::Intent::getIntExtra(String const&,int)::method,
         v5,
         v11,
         a3);
  String::~String(v11);
  return v6;
}
// 11EE9D8: using guessed type __int64 titan::android::content::Intent::getIntExtra(String const&,int)::method;
// 11EE9E0: using guessed type __int64;
// 120AA30: using guessed type __guard `guard variable for'titan::android::content::Intent::getIntExtra(String const&,int)::method;

//----- (00000000002E00DC) ----------------------------------------------------
__int64 __usercall titan::android::content::Intent::getData@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::android::content::Intent::getData(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::Intent::getData(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::android::content::Intent::getData(void)::method = "getData";
      qword_11F0090 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::Intent::getData(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::android::content::Intent,titan::android::net::Uri>::operator()<>(
           &titan::android::content::Intent::getData(void)::method,
           *(a1 + 8),
           a2);
}
// 11EF058: using guessed type char `guard variable for'titan::android::content::Intent::getData(void)::method;
// 11F0088: using guessed type __int64 titan::android::content::Intent::getData(void)::method;
// 11F0090: using guessed type __int64;

//----- (000000000039FA14) ----------------------------------------------------
void __usercall titan::android::content::Intent::getStringExtra(__int64 a1@<X0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  unsigned __int8 v3; // w9
  _jobject *v5; // x20
  __int64 v6; // x20
  int v7; // w8
  __int64 v8; // [xsp+8h] [xbp-28h]
  _BYTE v9[16]; // [xsp+10h] [xbp-20h] BYREF

  v3 = atomic_load(&`guard variable for'titan::android::content::Intent::getStringExtra(String const&)::method);
  if ( (v3 & 1) == 0 )
  {
    v8 = a1;
    v6 = a2;
    v7 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::Intent::getStringExtra(String const&)::method);
    a1 = v8;
    a2 = v6;
    if ( v7 )
    {
      titan::android::content::Intent::getStringExtra(String const&)::method = "getStringExtra";
      qword_11F0268 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::Intent::getStringExtra(String const&)::method);
      a1 = v8;
      a2 = v6;
    }
  }
  v5 = *(a1 + 8);
  String::String(v9, a2);
  safe_jni::function<titan::android::content::Intent,String>::operator()<String>(
    &titan::android::content::Intent::getStringExtra(String const&)::method,
    v5,
    v9,
    a3);
  String::~String(v9);
}
// 11F0260: using guessed type __int64 titan::android::content::Intent::getStringExtra(String const&)::method;
// 11F0268: using guessed type __int64;
// 11FF8E8: using guessed type char `guard variable for'titan::android::content::Intent::getStringExtra(String const&)::method;

//----- (0000000000459344) ----------------------------------------------------
void __usercall titan::android::content::Intent::addCategory(__int64 a1@<X0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  unsigned __int8 v3; // w9
  _jobject *v5; // x20
  __int64 v6; // x20
  int v7; // w8
  __int64 v8; // [xsp+8h] [xbp-28h]
  _BYTE v9[16]; // [xsp+10h] [xbp-20h] BYREF

  v3 = atomic_load(&`guard variable for'titan::android::content::Intent::addCategory(String const&)::method);
  if ( (v3 & 1) == 0 )
  {
    v8 = a1;
    v6 = a2;
    v7 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::Intent::addCategory(String const&)::method);
    a1 = v8;
    a2 = v6;
    if ( v7 )
    {
      titan::android::content::Intent::addCategory(String const&)::method = "addCategory";
      qword_11F2D88 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::Intent::addCategory(String const&)::method);
      a1 = v8;
      a2 = v6;
    }
  }
  v5 = *(a1 + 8);
  String::String(v9, a2);
  safe_jni::function<titan::android::content::Intent,titan::android::content::Intent>::operator()<String>(
    &titan::android::content::Intent::addCategory(String const&)::method,
    v5,
    v9,
    a3);
  String::~String(v9);
}
// 11F06C8: using guessed type char `guard variable for'titan::android::content::Intent::addCategory(String const&)::method;
// 11F2D80: using guessed type __int64 titan::android::content::Intent::addCategory(String const&)::method;
// 11F2D88: using guessed type __int64;

//----- (0000000000673A18) ----------------------------------------------------
// Alternative name is '_ZN5titan7android7content6IntentC1EP8_jobject'
__int64 __fastcall titan::android::content::Intent::Intent(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D77FC0;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D77FC0: using guessed type __int64 (__fastcall *off_D77FC0)(safe_jni::JavaClass *__hidden this);

//----- (00000000006868F0) ----------------------------------------------------
void __fastcall titan::android::content::Intent::Intent(_QWORD *a1, __int64 a2, __int64 a3)
{
  _jobject *v5; // x20
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v7; // w0
  _jobject *v8; // x0
  __int64 (__fastcall **v9)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-40h] BYREF
  jobject jref; // [xsp+8h] [xbp-38h]
  _BYTE v11[16]; // [xsp+10h] [xbp-30h] BYREF

  *a1 = &off_D77FC0;
  a1[1] = 0;
  String::String(v11, a2);
  v9 = &off_D77958;
  jref = 0;
  v5 = *(a3 + 8);
  if ( v5 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v5);
    switch ( v7 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v8 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v5);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v8 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v5);
        break;
      case jobjectRefType::JNILocalRefType:
        v8 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v5);
        break;
      default:
        goto LABEL_10;
    }
  }
  else
  {
    v8 = 0;
  }
  jref = v8;
LABEL_10:
  (*v9)(&v9);
  v9 = &off_D7C548;
  a1[1] = safe_jni::ctor<titan::android::content::Intent>::operator()<String,titan::android::net::Uri>(
            &titan::android::content::Intent::Intent(String const&,titan::android::net::Uri const&)::ctor,
            v11,
            &v9);
  v9 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  String::~String(v11);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D77FC0: using guessed type __int64 (__fastcall *off_D77FC0)(safe_jni::JavaClass *__hidden this);
// D7C548: using guessed type __int64 (__fastcall *off_D7C548)(safe_jni::JavaClass *__hidden this);

//----- (00000000007CB0F8) ----------------------------------------------------
__int64 __usercall titan::android::content::Intent::addFlags@<X0>(__int64 a1@<X0>, int a2@<W1>, _QWORD *a3@<X8>)
{
  unsigned __int8 v3; // w9
  _jobject *v4; // x1
  int v5; // w0
  int v6; // w9
  _jmethodID *v7; // x0
  _jobject *v8; // x20
  _QWORD *v9; // x21
  const char *v10; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v12; // x1
  JNIEnv *v13; // x23
  char *v14; // x3
  _QWORD v16[2]; // [xsp+0h] [xbp-90h] BYREF
  _QWORD v17[2]; // [xsp+10h] [xbp-80h] BYREF
  _QWORD v18[2]; // [xsp+20h] [xbp-70h] BYREF
  __int64 v19; // [xsp+30h] [xbp-60h] BYREF
  char *v20; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v21[16]; // [xsp+40h] [xbp-50h] BYREF
  _QWORD *v22; // [xsp+78h] [xbp-18h]
  int v23; // [xsp+84h] [xbp-Ch]
  __int64 v24; // [xsp+88h] [xbp-8h]

  v3 = atomic_load(&`guard variable for'titan::android::content::Intent::addFlags(int)::method);
  if ( (v3 & 1) == 0 )
  {
    v24 = a1;
    v23 = a2;
    v22 = a3;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::Intent::addFlags(int)::method);
    a3 = v22;
    v6 = v5;
    a1 = v24;
    if ( v6 )
    {
      titan::android::content::Intent::addFlags(int)::method = "addFlags";
      qword_11FD5C8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::Intent::addFlags(int)::method);
      a3 = v22;
      a1 = v24;
    }
  }
  v4 = *(a1 + 8);
  v7 = qword_11FD5C8;
  v8 = v4;
  v9 = a3;
  if ( !qword_11FD5C8 )
  {
    String::String(v21, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14902);
    operator+("I", v21, v16);
    String::~String(v21);
    operator+("(", v16, v17);
    operator+(v17, ")", v18);
    v10 = safe_jni::Convert<titan::android::content::Intent,void>::Sig();
    operator+(v18, v10, &v19);
    String::~String(v18);
    String::~String(v17);
    String::~String(v16);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v12 = ZN5titan7android7content6Intent8_s_classE;
    v13 = JniEnvEv;
    if ( !ZN5titan7android7content6Intent8_s_classE )
    {
      ZN5titan7android7content6Intent8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/content/Intent");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v12 = ZN5titan7android7content6Intent8_s_classE;
    }
    if ( SHIDWORD(v19) >= 8 )
      v14 = v20;
    else
      v14 = &v20;
    qword_11FD5C8 = v13->functions->GetMethodID(v13, v12, titan::android::content::Intent::addFlags(int)::method, v14);
    String::~String(&v19);
    v7 = qword_11FD5C8;
  }
  return safe_jni::Convert<titan::android::content::Intent,void>::CallFunction(v7, v8, v9);
}
// 11F2D18: using guessed type char `guard variable for'titan::android::content::Intent::addFlags(int)::method;
// 11FD5C0: using guessed type __int64 titan::android::content::Intent::addFlags(int)::method;
// 11FD5C8: using guessed type __int64 qword_11FD5C8;

//----- (000000000090C204) ----------------------------------------------------
__int64 __fastcall titan::android::content::Intent::hasExtra(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v3; // x19
  __int64 v5; // x19
  int v6; // w8
  _BYTE v7[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v8; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::android::content::Intent::hasExtra(String const&)::method);
  if ( (v2 & 1) == 0 )
  {
    v8 = a1;
    v5 = a2;
    v6 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::Intent::hasExtra(String const&)::method);
    a1 = v8;
    a2 = v5;
    if ( v6 )
    {
      titan::android::content::Intent::hasExtra(String const&)::method = "hasExtra";
      qword_11EE6E8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::Intent::hasExtra(String const&)::method);
      a1 = v8;
      a2 = v5;
    }
  }
  v3 = *(a1 + 8);
  String::String(v7, a2);
  LOBYTE(v3) = safe_jni::function<titan::android::content::Intent,bool>::operator()<String>(
                 &titan::android::content::Intent::hasExtra(String const&)::method,
                 v3,
                 v7);
  String::~String(v7);
  return v3 & 1;
}
// 11EE6E0: using guessed type __int64 titan::android::content::Intent::hasExtra(String const&)::method;
// 11EE6E8: using guessed type __int64;
// 11F0AD0: using guessed type char `guard variable for'titan::android::content::Intent::hasExtra(String const&)::method;

//----- (0000000000955E0C) ----------------------------------------------------
_QWORD *__usercall titan::android::content::Intent::getAction@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::android::content::Intent::getAction(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::android::content::Intent::getAction(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::android::content::Intent::getAction(void)::method = "getAction";
      qword_11EFDB8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::content::Intent::getAction(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::android::content::Intent,String>::operator()<>(
           &titan::android::content::Intent::getAction(void)::method,
           *(a1 + 8),
           a2);
}
// 11EFDB0: using guessed type __int64 titan::android::content::Intent::getAction(void)::method;
// 11EFDB8: using guessed type __int64;
// 11EFED0: using guessed type char `guard variable for'titan::android::content::Intent::getAction(void)::method;

//----- (0000000000A27840) ----------------------------------------------------
void __fastcall titan::android::content::Intent::~Intent(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

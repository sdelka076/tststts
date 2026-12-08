//
// Group: ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDKEvEclIJ6Strin
// Total functions: 2
//

//----- (000000000017DE80) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDKEvEclIJ6StringS8_NS1_4java4util3MapEEEEvDpT_(
        safe_jni::static_function<yoozoo::com::supersdk::openapi::SuperSDK,void> *this,
        String args,
        String a3,
        yoozoo::java::util::Map a4)
{
  __ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDKEvEclIJ6StringS8_NS1_4java4util3MapEEEEvDpT_(
    this,
    args,
    a3,
    a4);
}

//----- (0000000000A79B98) ----------------------------------------------------
void __fastcall __ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDKEvEclIJ6StringS8_NS1_4java4util3MapEEEEvDpT_(
        safe_jni::static_function<yoozoo::com::supersdk::openapi::SuperSDK,void> *this,
        String args,
        String a3,
        yoozoo::java::util::Map a4)
{
  __int64 v4; // x20
  __int64 pHeap; // x21
  __int64 v6; // x22
  char *v8; // x23
  JNIEnv *JniEnvEv; // x0
  jclass v10; // x1
  JNIEnv *v11; // x23
  char *v12; // x3
  JNIEnv *v13; // x0
  char *v14; // x1
  _jstring *v15; // x22
  JNIEnv *v16; // x0
  char *v17; // x1
  __int64 v18; // x0
  __int64 v19; // x21
  _jstring *v20; // x20
  _jclass *v21; // x1
  _QWORD v22[2]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v23[2]; // [xsp+18h] [xbp-78h] BYREF
  __int64 v24; // [xsp+28h] [xbp-68h] BYREF
  char *v25; // [xsp+30h] [xbp-60h] BYREF
  __int64 v26; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v27[2]; // [xsp+40h] [xbp-50h] BYREF

  v4 = *&a3.m_length;
  pHeap = args.internal.pHeap;
  v27[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *&args.m_length;
  if ( !this->_methodId )
  {
    v8 = ___ZN8safe_jni7ConvertIN6yoozoo4java4util3MapEvE3SigEv();
    String::String(&v26, "");
    operator+(v8, &v26, &v24);
    String::~String(&v26);
    operator+("Ljava/lang/String;", &v24, &v26);
    String::~String(&v24);
    operator+("Ljava/lang/String;", &v26, v22);
    String::~String(&v26);
    operator+("(", v22, v23);
    operator+(v23, ")", &v24);
    operator+(&v24, "V", &v26);
    String::~String(&v24);
    String::~String(v23);
    String::~String(v22);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v10 = yoozoo::com::supersdk::openapi::SuperSDK::_s_class;
    v11 = JniEnvEv;
    if ( !yoozoo::com::supersdk::openapi::SuperSDK::_s_class )
    {
      yoozoo::com::supersdk::openapi::SuperSDK::_s_class = ___ZN8safe_jni9FindClassEPKc("com/supersdk/openapi/SuperSDK");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v10 = yoozoo::com::supersdk::openapi::SuperSDK::_s_class;
    }
    if ( SHIDWORD(v26) >= 8 )
      v12 = v27[0];
    else
      v12 = v27;
    this->_methodId = v11->functions->GetStaticMethodID(v11, v10, this->fieldName, v12);
    String::~String(&v26);
  }
  String::String(&v24, v6);
  v13 = ___ZN8safe_jni9GetJniEnvEv();
  if ( SHIDWORD(v24) >= 8 )
    v14 = v25;
  else
    v14 = &v25;
  v15 = v13->functions->NewStringUTF(v13, v14);
  String::String(&v26, pHeap);
  v16 = ___ZN8safe_jni9GetJniEnvEv();
  if ( SHIDWORD(v26) >= 8 )
    v17 = v27[0];
  else
    v17 = v27;
  v18 = v16->functions->NewStringUTF(v16, v17);
  v19 = *(v4 + 8);
  v20 = v18;
  String::~String(&v26);
  String::~String(&v24);
  v21 = yoozoo::com::supersdk::openapi::SuperSDK::_s_class;
  if ( !yoozoo::com::supersdk::openapi::SuperSDK::_s_class )
  {
    yoozoo::com::supersdk::openapi::SuperSDK::_s_class = ___ZN8safe_jni9FindClassEPKc("com/supersdk/openapi/SuperSDK");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v21 = yoozoo::com::supersdk::openapi::SuperSDK::_s_class;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(this->_methodId, v21, v15, v20, v19);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v20);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v15);
}

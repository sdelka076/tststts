//
// Group: ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDKE6StringEclIJ
// Total functions: 2
//

//----- (000000000017F940) ----------------------------------------------------
// attributes: thunk
void __usercall ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDKE6StringEclIJS6_S6_NS1_4java4util3MapEEEES6_DpT_(
        safe_jni::static_function<yoozoo::com::supersdk::openapi::SuperSDK,String> *this@<X0>,
        String args@<0:X1, 8:X2>,
        String a3@<0:X3, 8:X4>,
        yoozoo::java::util::Map a4@<0:X5, 8:X6>,
        _QWORD *a5@<X8>)
{
  __ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDKE6StringEclIJS6_S6_NS1_4java4util3MapEEEES6_DpT_(
    this,
    args,
    a3,
    a4,
    a5);
}

//----- (0000000000A79310) ----------------------------------------------------
void __usercall __ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDKE6StringEclIJS6_S6_NS1_4java4util3MapEEEES6_DpT_(
        safe_jni::static_function<yoozoo::com::supersdk::openapi::SuperSDK,String> *this@<X0>,
        String args@<0:X1, 8:X2>,
        String a3@<0:X3, 8:X4>,
        yoozoo::java::util::Map a4@<0:X5, 8:X6>,
        _QWORD *a5@<X8>)
{
  __int64 pHeap; // x22
  __int64 v7; // x23
  char *v9; // x24
  JNIEnv *JniEnvEv; // x0
  jclass v11; // x1
  JNIEnv *v12; // x24
  char *v13; // x3
  JNIEnv *v14; // x0
  char *v15; // x1
  _jstring *v16; // x23
  JNIEnv *v17; // x0
  char *v18; // x1
  _jstring *v19; // x21
  _jclass *v20; // x1
  _QWORD v21[2]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v22[2]; // [xsp+18h] [xbp-88h] BYREF
  __int64 v23; // [xsp+28h] [xbp-78h] BYREF
  char *v24; // [xsp+30h] [xbp-70h] BYREF
  __int64 v25; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v26[2]; // [xsp+40h] [xbp-60h] BYREF

  pHeap = args.internal.pHeap;
  v26[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = *&args.m_length;
  if ( !this->_methodId )
  {
    v9 = ___ZN8safe_jni7ConvertIN6yoozoo4java4util3MapEvE3SigEv();
    String::String(&v25, "");
    operator+(v9, &v25, &v23);
    String::~String(&v25);
    operator+("Ljava/lang/String;", &v23, &v25);
    String::~String(&v23);
    operator+("Ljava/lang/String;", &v25, v21);
    String::~String(&v25);
    operator+("(", v21, v22);
    operator+(v22, ")", &v23);
    operator+(&v23, "Ljava/lang/String;", &v25);
    String::~String(&v23);
    String::~String(v22);
    String::~String(v21);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v11 = yoozoo::com::supersdk::openapi::SuperSDK::_s_class;
    v12 = JniEnvEv;
    if ( !yoozoo::com::supersdk::openapi::SuperSDK::_s_class )
    {
      yoozoo::com::supersdk::openapi::SuperSDK::_s_class = ___ZN8safe_jni9FindClassEPKc("com/supersdk/openapi/SuperSDK");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v11 = yoozoo::com::supersdk::openapi::SuperSDK::_s_class;
    }
    if ( SHIDWORD(v25) >= 8 )
      v13 = v26[0];
    else
      v13 = v26;
    this->_methodId = v12->functions->GetStaticMethodID(v12, v11, this->fieldName, v13);
    String::~String(&v25);
  }
  String::String(&v23, v7);
  v14 = ___ZN8safe_jni9GetJniEnvEv();
  if ( SHIDWORD(v23) >= 8 )
    v15 = v24;
  else
    v15 = &v24;
  v16 = v14->functions->NewStringUTF(v14, v15);
  String::String(&v25, pHeap);
  v17 = ___ZN8safe_jni9GetJniEnvEv();
  if ( SHIDWORD(v25) >= 8 )
    v18 = v26[0];
  else
    v18 = v26;
  v19 = v17->functions->NewStringUTF(v17, v18);
  String::~String(&v25);
  String::~String(&v23);
  v20 = yoozoo::com::supersdk::openapi::SuperSDK::_s_class;
  if ( !yoozoo::com::supersdk::openapi::SuperSDK::_s_class )
  {
    yoozoo::com::supersdk::openapi::SuperSDK::_s_class = ___ZN8safe_jni9FindClassEPKc("com/supersdk/openapi/SuperSDK");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v20 = yoozoo::com::supersdk::openapi::SuperSDK::_s_class;
  }
  safe_jni::Convert<String,void>::CallStaticFunction(this->_methodId, v20, a5);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v19);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v16);
}

//
// Group: ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDKEvEclIJNS1_7a
// Total functions: 2
//

//----- (0000000000182410) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDKEvEclIJNS1_7android3app8ActivityENS1_4java4util3MapENS4_18OnSuperSDKListenerEEEEvDpT_(
        safe_jni::static_function<yoozoo::com::supersdk::openapi::SuperSDK,void> *this,
        yoozoo::android::app::Activity args,
        yoozoo::java::util::Map a3,
        yoozoo::com::supersdk::openapi::OnSuperSDKListener *a4)
{
  __ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDKEvEclIJNS1_7android3app8ActivityENS1_4java4util3MapENS4_18OnSuperSDKListenerEEEEvDpT_(
    this,
    args,
    a3,
    a4);
}

//----- (0000000000A79818) ----------------------------------------------------
void __fastcall __ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDKEvEclIJNS1_7android3app8ActivityENS1_4java4util3MapENS4_18OnSuperSDKListenerEEEEvDpT_(
        safe_jni::static_function<yoozoo::com::supersdk::openapi::SuperSDK,void> *this,
        yoozoo::android::app::Activity args,
        yoozoo::java::util::Map a3,
        yoozoo::com::supersdk::openapi::OnSuperSDKListener *a4)
{
  int (**v4)(void); // x20
  jobject instance; // x21
  int (**v6)(void); // x22
  char *v8; // x23
  char *v9; // x24
  char *v10; // x25
  JNIEnv *JniEnvEv; // x0
  jclass v12; // x1
  JNIEnv *v13; // x23
  char *v14; // x3
  int (*v15)(void); // x22
  __int64 v16; // x21
  _jclass *v17; // x1
  int (*v18)(void); // x20
  _QWORD v19[2]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v20[2]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v21[2]; // [xsp+28h] [xbp-78h] BYREF
  __int64 v22; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v23[2]; // [xsp+40h] [xbp-60h] BYREF

  v4 = a3._vptr$JavaClass;
  instance = args._instance;
  v23[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = args._vptr$JavaClass;
  if ( !this->_methodId )
  {
    v8 = ___ZN8safe_jni7ConvertIN6yoozoo7android3app8ActivityEvE3SigEv();
    v9 = ___ZN8safe_jni7ConvertIN6yoozoo4java4util3MapEvE3SigEv();
    v10 = ___ZN8safe_jni7ConvertIN6yoozoo3com8supersdk7openapi18OnSuperSDKListenerEvE3SigEv();
    String::String(&v22, "");
    operator+(v10, &v22, v21);
    String::~String(&v22);
    operator+(v9, v21, &v22);
    String::~String(v21);
    operator+(v8, &v22, v19);
    String::~String(&v22);
    operator+("(", v19, v20);
    operator+(v20, ")", v21);
    operator+(v21, "V", &v22);
    String::~String(v21);
    String::~String(v20);
    String::~String(v19);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v12 = yoozoo::com::supersdk::openapi::SuperSDK::_s_class;
    v13 = JniEnvEv;
    if ( !yoozoo::com::supersdk::openapi::SuperSDK::_s_class )
    {
      yoozoo::com::supersdk::openapi::SuperSDK::_s_class = ___ZN8safe_jni9FindClassEPKc("com/supersdk/openapi/SuperSDK");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v12 = yoozoo::com::supersdk::openapi::SuperSDK::_s_class;
    }
    if ( SHIDWORD(v22) >= 8 )
      v14 = v23[0];
    else
      v14 = v23;
    this->_methodId = v13->functions->GetStaticMethodID(v13, v12, this->fieldName, v14);
    String::~String(&v22);
  }
  v15 = v6[1];
  v16 = *&instance[8].gap0;
  v17 = yoozoo::com::supersdk::openapi::SuperSDK::_s_class;
  v18 = v4[1];
  if ( !yoozoo::com::supersdk::openapi::SuperSDK::_s_class )
  {
    yoozoo::com::supersdk::openapi::SuperSDK::_s_class = ___ZN8safe_jni9FindClassEPKc("com/supersdk/openapi/SuperSDK");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v17 = yoozoo::com::supersdk::openapi::SuperSDK::_s_class;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(this->_methodId, v17, v15, v16, v18, a4);
}
// A799CC: variable 'a4' is possibly undefined

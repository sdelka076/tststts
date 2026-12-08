//
// Group: ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvE
// Total functions: 6
//

//----- (000000000017EB80) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJEEEvDpT_(
        safe_jni::static_function<yoozoo::com::supersdk::openapi::SuperSDK::lifecycle,void> *this)
{
  __ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJEEEvDpT_(this);
}

//----- (000000000017EC30) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJNS1_7android7content3res13ConfigurationEEEEvDpT_(
        safe_jni::static_function<yoozoo::com::supersdk::openapi::SuperSDK::lifecycle,void> *this,
        yoozoo::android::content::res::Configuration args)
{
  __ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJNS1_7android7content3res13ConfigurationEEEEvDpT_(
    this,
    args);
}

//----- (0000000000181A50) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJiiNS1_7android7content6IntentEEEEvDpT_(
        safe_jni::static_function<yoozoo::com::supersdk::openapi::SuperSDK::lifecycle,void> *this,
        unsigned int args,
        unsigned int a3,
        yoozoo::android::content::Intent a4)
{
  __ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJiiNS1_7android7content6IntentEEEEvDpT_(
    this,
    args,
    a3,
    a4);
}

//----- (0000000000A78880) ----------------------------------------------------
void __fastcall __ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJiiNS1_7android7content6IntentEEEEvDpT_(
        safe_jni::static_function<yoozoo::com::supersdk::openapi::SuperSDK::lifecycle,void> *this,
        unsigned int args,
        unsigned int a3,
        yoozoo::android::content::Intent a4)
{
  int (**v4)(void); // x22
  char *v8; // x23
  JNIEnv *JniEnvEv; // x0
  jclass v10; // x1
  JNIEnv *v11; // x23
  char *v12; // x3
  _jclass *v13; // x1
  int (*v14)(void); // x22
  _QWORD v15[2]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v16[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v17[2]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v18; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v19[2]; // [xsp+40h] [xbp-50h] BYREF

  v4 = a4._vptr$JavaClass;
  v19[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !this->_methodId )
  {
    v8 = ___ZN8safe_jni7ConvertIN6yoozoo7android7content6IntentEvE3SigEv();
    String::String(&v18, "");
    operator+(v8, &v18, v17);
    String::~String(&v18);
    operator+("I", v17, &v18);
    String::~String(v17);
    operator+("I", &v18, v15);
    String::~String(&v18);
    operator+("(", v15, v16);
    operator+(v16, ")", v17);
    operator+(v17, "V", &v18);
    String::~String(v17);
    String::~String(v16);
    String::~String(v15);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v10 = yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class;
    v11 = JniEnvEv;
    if ( !yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class )
    {
      yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class = ___ZN8safe_jni9FindClassEPKc("com/supersdk/openapi/SuperSDK$lifecycle");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v10 = yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class;
    }
    if ( SHIDWORD(v18) >= 8 )
      v12 = v19[0];
    else
      v12 = v19;
    this->_methodId = v11->functions->GetStaticMethodID(v11, v10, this->fieldName, v12);
    String::~String(&v18);
  }
  v13 = yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class;
  v14 = v4[1];
  if ( !yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class )
  {
    yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class = ___ZN8safe_jni9FindClassEPKc("com/supersdk/openapi/SuperSDK$lifecycle");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v13 = yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(this->_methodId, v13, args, a3, v14);
}

//----- (0000000000A78AB0) ----------------------------------------------------
void __fastcall __ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJEEEvDpT_(
        safe_jni::static_function<yoozoo::com::supersdk::openapi::SuperSDK::lifecycle,void> *this)
{
  _jclass *v2; // x1
  JNIEnv *JniEnvEv; // x0
  jclass v4; // x1
  JNIEnv *v5; // x20
  char *v6; // x3
  _BYTE v7[16]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v8[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v9[2]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v10; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v11[2]; // [xsp+40h] [xbp-40h] BYREF

  v11[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !this->_methodId )
  {
    String::String(v7, "");
    operator+("(", v7, v8);
    operator+(v8, ")", v9);
    operator+(v9, "V", &v10);
    String::~String(v9);
    String::~String(v8);
    String::~String(v7);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v4 = yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class;
    v5 = JniEnvEv;
    if ( !yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class )
    {
      yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class = ___ZN8safe_jni9FindClassEPKc("com/supersdk/openapi/SuperSDK$lifecycle");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class;
    }
    if ( SHIDWORD(v10) >= 8 )
      v6 = v11[0];
    else
      v6 = v11;
    this->_methodId = v5->functions->GetStaticMethodID(v5, v4, this->fieldName, v6);
    String::~String(&v10);
    v2 = yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class;
    if ( yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class )
      goto LABEL_3;
LABEL_11:
    yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class = ___ZN8safe_jni9FindClassEPKc("com/supersdk/openapi/SuperSDK$lifecycle");
    ___ZN8safe_jni15checkExceptionsEb(0);
    safe_jni::Convert<void,void>::CallStaticFunction(
      this->_methodId,
      yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class);
    return;
  }
  v2 = yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class;
  if ( !yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class )
    goto LABEL_11;
LABEL_3:
  safe_jni::Convert<void,void>::CallStaticFunction(this->_methodId, v2);
}

//----- (0000000000A78D58) ----------------------------------------------------
void __fastcall __ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJNS1_7android7content3res13ConfigurationEEEEvDpT_(
        safe_jni::static_function<yoozoo::com::supersdk::openapi::SuperSDK::lifecycle,void> *this,
        yoozoo::android::content::res::Configuration args)
{
  int (**v2)(void); // x20
  char *v4; // x21
  JNIEnv *JniEnvEv; // x0
  jclass v6; // x1
  JNIEnv *v7; // x21
  char *v8; // x3
  _jclass *v9; // x1
  int (*v10)(void); // x20
  _QWORD v11[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v12[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v13[2]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v14; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v15[2]; // [xsp+40h] [xbp-40h] BYREF

  v2 = args._vptr$JavaClass;
  v15[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !this->_methodId )
  {
    v4 = ___ZN8safe_jni7ConvertIN6yoozoo7android7content3res13ConfigurationEvE3SigEv();
    String::String(&v14, "");
    operator+(v4, &v14, v11);
    String::~String(&v14);
    operator+("(", v11, v12);
    operator+(v12, ")", v13);
    operator+(v13, "V", &v14);
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class;
    v7 = JniEnvEv;
    if ( !yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class )
    {
      yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class = ___ZN8safe_jni9FindClassEPKc("com/supersdk/openapi/SuperSDK$lifecycle");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class;
    }
    if ( SHIDWORD(v14) >= 8 )
      v8 = v15[0];
    else
      v8 = v15;
    this->_methodId = v7->functions->GetStaticMethodID(v7, v6, this->fieldName, v8);
    String::~String(&v14);
  }
  v9 = yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class;
  v10 = v2[1];
  if ( !yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class )
  {
    yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class = ___ZN8safe_jni9FindClassEPKc("com/supersdk/openapi/SuperSDK$lifecycle");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v9 = yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::_s_class;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(this->_methodId, v9, v10);
}

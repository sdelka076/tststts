//
// Group: ZN8safe_jni15static_functionIN6yoozoo3com9supercell5titan6yoozoo21PurchaseManage
// Total functions: 4
//

//----- (0000000000181030) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN8safe_jni15static_functionIN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozooEvEclIJb6StringEEEvDpT_(
        safe_jni::static_function<yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo,void> *this,
        bool args,
        String a3)
{
  __ZN8safe_jni15static_functionIN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozooEvEclIJb6StringEEEvDpT_(
    this,
    args,
    a3);
}

//----- (00000000001816A0) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN8safe_jni15static_functionIN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozooEvEclIJ6StringEEEvDpT_(
        safe_jni::static_function<yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo,void> *this,
        String args)
{
  __ZN8safe_jni15static_functionIN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozooEvEclIJ6StringEEEvDpT_(
    this,
    args);
}

//----- (0000000000A781B8) ----------------------------------------------------
void __fastcall __ZN8safe_jni15static_functionIN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozooEvEclIJ6StringEEEvDpT_(
        safe_jni::static_function<yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo,void> *this,
        String args)
{
  __int64 v2; // x20
  JNIEnv *JniEnvEv; // x0
  jclass v5; // x1
  JNIEnv *v6; // x21
  char *v7; // x3
  JNIEnv *v8; // x0
  char *v9; // x1
  _jstring *v10; // x20
  _jclass *v11; // x1
  _QWORD v12[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v13[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v14[2]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v15; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v16[2]; // [xsp+40h] [xbp-40h] BYREF

  v2 = *&args.m_length;
  v16[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !this->_methodId )
  {
    String::String(&v15, "");
    operator+("Ljava/lang/String;", &v15, v12);
    String::~String(&v15);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "V", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v5 = yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class;
    v6 = JniEnvEv;
    if ( !yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class )
    {
      yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class = ___ZN8safe_jni9FindClassEPKc(
                                                                                 "com/supercell/titan/yoozoo/PurchaseManagerYoozoo");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v5 = yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class;
    }
    if ( SHIDWORD(v15) >= 8 )
      v7 = v16[0];
    else
      v7 = v16;
    this->_methodId = v6->functions->GetStaticMethodID(v6, v5, this->fieldName, v7);
    String::~String(&v15);
  }
  String::String(&v15, v2);
  v8 = ___ZN8safe_jni9GetJniEnvEv();
  if ( SHIDWORD(v15) >= 8 )
    v9 = v16[0];
  else
    v9 = v16;
  v10 = v8->functions->NewStringUTF(v8, v9);
  String::~String(&v15);
  v11 = yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class;
  if ( !yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class )
  {
    yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class = ___ZN8safe_jni9FindClassEPKc(
                                                                               "com/supercell/titan/yoozoo/PurchaseManagerYoozoo");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v11 = yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(this->_methodId, v11, v10);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v10);
}

//----- (0000000000A78434) ----------------------------------------------------
void __fastcall __ZN8safe_jni15static_functionIN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozooEvEclIJb6StringEEEvDpT_(
        safe_jni::static_function<yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo,void> *this,
        bool args,
        String a3)
{
  __int64 v3; // x21
  JNIEnv *JniEnvEv; // x0
  jclass v7; // x1
  JNIEnv *v8; // x22
  char *v9; // x3
  JNIEnv *v10; // x0
  char *v11; // x1
  _jstring *v12; // x21
  _jclass *v13; // x1
  _QWORD v14[2]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v15[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v16[2]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v17; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v18[2]; // [xsp+40h] [xbp-50h] BYREF

  v3 = *&a3.m_length;
  v18[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !this->_methodId )
  {
    String::String(&v17, "");
    operator+("Ljava/lang/String;", &v17, v16);
    String::~String(&v17);
    operator+("Z", v16, v14);
    String::~String(v16);
    operator+("(", v14, v15);
    operator+(v15, ")", v16);
    operator+(v16, "V", &v17);
    String::~String(v16);
    String::~String(v15);
    String::~String(v14);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class;
    v8 = JniEnvEv;
    if ( !yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class )
    {
      yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class = ___ZN8safe_jni9FindClassEPKc(
                                                                                 "com/supercell/titan/yoozoo/PurchaseManagerYoozoo");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class;
    }
    if ( SHIDWORD(v17) >= 8 )
      v9 = v18[0];
    else
      v9 = v18;
    this->_methodId = v8->functions->GetStaticMethodID(v8, v7, this->fieldName, v9);
    String::~String(&v17);
  }
  String::String(&v17, v3);
  v10 = ___ZN8safe_jni9GetJniEnvEv();
  if ( SHIDWORD(v17) >= 8 )
    v11 = v18[0];
  else
    v11 = v18;
  v12 = v10->functions->NewStringUTF(v10, v11);
  String::~String(&v17);
  v13 = yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class;
  if ( !yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class )
  {
    yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class = ___ZN8safe_jni9FindClassEPKc(
                                                                               "com/supercell/titan/yoozoo/PurchaseManagerYoozoo");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v13 = yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::_s_class;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(this->_methodId, v13, args, v12);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v12);
}

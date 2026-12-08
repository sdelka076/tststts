//
// Group: ZN6yoozoo8ScYoozoo17openUserAgreementEv
// Total functions: 2
//

//----- (000000000017F680) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo8ScYoozoo17openUserAgreementEv(yoozoo::ScYoozoo *this)
{
  __ZN6yoozoo8ScYoozoo17openUserAgreementEv(this);
}

//----- (0000000000A74124) ----------------------------------------------------
void __fastcall __ZN6yoozoo8ScYoozoo17openUserAgreementEv(yoozoo::ScYoozoo *this)
{
  yoozoo::java::util::Map p2; // [xsp+8h] [xbp-58h] BYREF
  String p1; // [xsp+18h] [xbp-48h] BYREF
  String p0; // [xsp+28h] [xbp-38h] BYREF
  yoozoo::java::util::HashMap params; // [xsp+38h] [xbp-28h] BYREF
  __int64 v5; // [xsp+48h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ___ZN6yoozoo4java4util7HashMapC2Ev(&params);
  safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
    &yoozoo::com::youzu::bcore::base::BCoreConst::platform::MODULE_NAME.fieldName,
    &p0);
  safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
    &yoozoo::com::youzu::bcore::base::BCoreConst::platform::FUNC_USER_SERVICES.fieldName,
    &p1);
  ___ZN8safe_jni9GetJniEnvEv();
  ___ZN6yoozoo4java4util3MapC1EP8_jobject(&p2, params._instance);
  ___ZN6yoozoo3com8supersdk7openapi8SuperSDK6invokeERK6StringS6_RKNS_4java4util3MapE(&p0, &p1, &p2);
  p2._vptr$JavaClass = &off_D77958;
  if ( p2._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p2._instance);
  String::~String(&p1);
  String::~String(&p0);
  params._vptr$JavaClass = &off_D77958;
  if ( params._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(params._instance);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//
// Group: ZN6yoozoo8ScYoozoo32showGuestModeAntiAddictionPromptEv
// Total functions: 2
//

//----- (000000000017F2D0) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo8ScYoozoo32showGuestModeAntiAddictionPromptEv(yoozoo::ScYoozoo *this)
{
  __ZN6yoozoo8ScYoozoo32showGuestModeAntiAddictionPromptEv(this);
}

//----- (0000000000A74370) ----------------------------------------------------
void __fastcall __ZN6yoozoo8ScYoozoo32showGuestModeAntiAddictionPromptEv(yoozoo::ScYoozoo *this)
{
  JNIEnv *JniEnvEv; // x0
  String::internal_t *pHeap; // x1
  _jobject *v3; // x0
  JNIEnv *v4; // x0
  String::internal_t *p_internal; // x1
  _jobject *v6; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-98h] BYREF
  yoozoo::java::lang::Object p1; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v9[16]; // [xsp+28h] [xbp-78h] BYREF
  yoozoo::java::lang::Object p0; // [xsp+38h] [xbp-68h] BYREF
  __int64 (__fastcall **v11)(safe_jni::JavaClass *__hidden); // [xsp+48h] [xbp-58h]
  jobject jref; // [xsp+50h] [xbp-50h]
  yoozoo::java::util::HashMap params; // [xsp+58h] [xbp-48h] BYREF
  String v14; // [xsp+68h] [xbp-38h] BYREF
  __int64 v15; // [xsp+78h] [xbp-28h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ___ZN6yoozoo4java4util7HashMapC2Ev(&params);
  String::String(v9, "isClosed");
  String::String(&v14, v9);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v14.m_bytes >= 8 )
    pHeap = v14.internal.pHeap;
  else
    pHeap = &v14.internal;
  v3 = JniEnvEv->functions->NewStringUTF(JniEnvEv, pHeap);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&p0, v3);
  String::~String(&v14);
  String::String(v7, "2");
  String::String(&v14, v7);
  v4 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v14.m_bytes >= 8 )
    p_internal = v14.internal.pHeap;
  else
    p_internal = &v14.internal;
  v6 = v4->functions->NewStringUTF(v4, p_internal);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&p1, v6);
  String::~String(&v14);
  ___ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(&params, &p0, &p1);
  v11 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  p1._vptr$JavaClass = &off_D77958;
  if ( p1._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p1._instance);
  String::~String(v7);
  p0._vptr$JavaClass = &off_D77958;
  if ( p0._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p0._instance);
  String::~String(v9);
  safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
    &yoozoo::com::youzu::bcore::base::BCoreConst::platform::MODULE_NAME.fieldName,
    &v14);
  String::String(&p0, "showGuestRealNameView");
  ___ZN8safe_jni9GetJniEnvEv();
  ___ZN6yoozoo4java4util3MapC1EP8_jobject(&p1, params._instance);
  ___ZN6yoozoo3com8supersdk7openapi8SuperSDK6invokeERK6StringS6_RKNS_4java4util3MapE(&v14, &p0, &p1);
  p1._vptr$JavaClass = &off_D77958;
  if ( p1._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p1._instance);
  String::~String(&p0);
  String::~String(&v14);
  params._vptr$JavaClass = &off_D77958;
  if ( params._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(params._instance);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

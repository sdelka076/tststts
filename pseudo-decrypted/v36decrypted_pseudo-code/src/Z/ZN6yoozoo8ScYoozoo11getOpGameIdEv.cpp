//
// Group: ZN6yoozoo8ScYoozoo11getOpGameIdEv
// Total functions: 2
//

//----- (000000000017EF20) ----------------------------------------------------
// attributes: thunk
String __fastcall ___ZN6yoozoo8ScYoozoo11getOpGameIdEv(yoozoo::ScYoozoo *this)
{
  String v3; // kr00_16
  String result; // 0:x0.16

  v3 = __ZN6yoozoo8ScYoozoo11getOpGameIdEv(this);
  result.internal = v3.internal;
  *&result.m_length = *&v3.m_length;
  return result;
}

//----- (0000000000A74964) ----------------------------------------------------
String __fastcall __ZN6yoozoo8ScYoozoo11getOpGameIdEv(yoozoo::ScYoozoo *this)
{
  JNIEnv *JniEnvEv; // x0
  String::internal_t *pHeap; // x1
  _jobject *v3; // x0
  JNIEnv *v4; // x0
  String::internal_t *p_internal; // x1
  _jobject *v6; // x0
  _BYTE v9[16]; // [xsp+8h] [xbp-98h] BYREF
  yoozoo::java::lang::Object p1; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v11[16]; // [xsp+28h] [xbp-78h] BYREF
  yoozoo::java::lang::Object p0; // [xsp+38h] [xbp-68h] BYREF
  __int64 (__fastcall **v13)(safe_jni::JavaClass *__hidden); // [xsp+48h] [xbp-58h]
  jobject jref; // [xsp+50h] [xbp-50h]
  yoozoo::java::util::HashMap params; // [xsp+58h] [xbp-48h] BYREF
  String v16; // [xsp+68h] [xbp-38h] BYREF
  __int64 v17; // [xsp+78h] [xbp-28h]
  String result; // 0:x0.16

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ___ZN6yoozoo4java4util7HashMapC2Ev(&params);
  ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst5youzuE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::youzu::KEY);
  String::String(&v16, v11);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v16.m_bytes >= 8 )
    pHeap = v16.internal.pHeap;
  else
    pHeap = &v16.internal;
  v3 = JniEnvEv->functions->NewStringUTF(JniEnvEv, pHeap);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&p0, v3);
  String::~String(&v16);
  ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst5youzuE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::youzu::KEY_OP_GAME_ID);
  String::String(&v16, v9);
  v4 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v16.m_bytes >= 8 )
    p_internal = v16.internal.pHeap;
  else
    p_internal = &v16.internal;
  v6 = v4->functions->NewStringUTF(v4, p_internal);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&p1, v6);
  String::~String(&v16);
  ___ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(&params, &p0, &p1);
  v13 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  p1._vptr$JavaClass = &off_D77958;
  if ( p1._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p1._instance);
  String::~String(v9);
  p0._vptr$JavaClass = &off_D77958;
  if ( p0._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p0._instance);
  String::~String(v11);
  ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst5youzuE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::youzu::MODULE_NAME);
  ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst5youzuE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::youzu::FUNC_GET_VALUE);
  ___ZN8safe_jni9GetJniEnvEv();
  ___ZN6yoozoo4java4util3MapC1EP8_jobject(&p1, params._instance);
  ___ZN6yoozoo3com8supersdk7openapi8SuperSDK12invokeStringERK6StringS6_RKNS_4java4util3MapE(&v16, &p0, &p1);
  p1._vptr$JavaClass = &off_D77958;
  if ( p1._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p1._instance);
  String::~String(&p0);
  String::~String(&v16);
  *&result.m_length = params._instance;
  params._vptr$JavaClass = &off_D77958;
  if ( params._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(params._instance);
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//
// Group: ZN6yoozoo8ScYoozoo14getExtendParamEi
// Total functions: 2
//

//----- (0000000000180350) ----------------------------------------------------
// attributes: thunk
String __fastcall ___ZN6yoozoo8ScYoozoo14getExtendParamEi(yoozoo::ScYoozoo *this, int paramNum)
{
  String v4; // kr00_16
  String result; // 0:x0.16

  v4 = __ZN6yoozoo8ScYoozoo14getExtendParamEi(this, paramNum);
  result.internal = v4.internal;
  *&result.m_length = *&v4.m_length;
  return result;
}

//----- (0000000000A74B3C) ----------------------------------------------------
String __fastcall __ZN6yoozoo8ScYoozoo14getExtendParamEi(yoozoo::ScYoozoo *this, int paramNum)
{
  __int64 v2; // x8
  __int64 v3; // x19
  JNIEnv *JniEnvEv; // x0
  String::internal_t *pHeap; // x1
  _jobject *v7; // x0
  JNIEnv *v8; // x0
  String::internal_t *p_internal; // x1
  _jobject *v10; // x0
  _BYTE *v11; // x0
  JNIEnv *v12; // x0
  String::internal_t *v13; // x1
  _jobject *v14; // x0
  JNIEnv *v15; // x0
  String::internal_t *v16; // x1
  _jobject *v17; // x0
  JNIEnv *v18; // x0
  String::internal_t *v19; // x1
  _jobject *v20; // x0
  JNIEnv *v21; // x0
  String::internal_t *v22; // x1
  _jobject *v23; // x0
  JNIEnv *v24; // x0
  String::internal_t *v25; // x1
  _jobject *v26; // x0
  JNIEnv *v27; // x0
  String::internal_t *v28; // x1
  _jobject *v29; // x0
  int v32; // [xsp+0h] [xbp-140h]
  int v33; // [xsp+0h] [xbp-140h]
  _BYTE v34[16]; // [xsp+8h] [xbp-138h] BYREF
  _BYTE v35[16]; // [xsp+18h] [xbp-128h] BYREF
  __int64 (__fastcall **v36)(safe_jni::JavaClass *__hidden); // [xsp+28h] [xbp-118h]
  jobject v37; // [xsp+30h] [xbp-110h]
  _BYTE v38[16]; // [xsp+38h] [xbp-108h] BYREF
  _BYTE v39[16]; // [xsp+48h] [xbp-F8h] BYREF
  __int64 (__fastcall **v40)(safe_jni::JavaClass *__hidden); // [xsp+58h] [xbp-E8h]
  jobject jref; // [xsp+60h] [xbp-E0h]
  _BYTE v42[16]; // [xsp+68h] [xbp-D8h] BYREF
  _BYTE v43[16]; // [xsp+78h] [xbp-C8h] BYREF
  __int64 (__fastcall **v44)(safe_jni::JavaClass *__hidden); // [xsp+88h] [xbp-B8h]
  jobject v45; // [xsp+90h] [xbp-B0h]
  _BYTE v46[16]; // [xsp+98h] [xbp-A8h] BYREF
  yoozoo::java::lang::Object p1; // [xsp+A8h] [xbp-98h] BYREF
  _BYTE v48[16]; // [xsp+B8h] [xbp-88h] BYREF
  yoozoo::java::lang::Object p0; // [xsp+C8h] [xbp-78h] BYREF
  __int64 (__fastcall **v50)(safe_jni::JavaClass *__hidden); // [xsp+D8h] [xbp-68h]
  jobject v51; // [xsp+E0h] [xbp-60h]
  yoozoo::java::util::HashMap params; // [xsp+E8h] [xbp-58h] BYREF
  String v53; // [xsp+F8h] [xbp-48h] BYREF
  __int64 v54; // [xsp+108h] [xbp-38h]
  String result; // 0:x0.16

  v3 = v2;
  v54 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(&v53, "->ScYoozoo::getExtendParam(%d)", v32);
  String::~String(&v53);
  ___ZN6yoozoo4java4util7HashMapC2Ev(&params);
  switch ( paramNum )
  {
    case 1:
      ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst6configE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::config::KEY);
      String::String(&v53, v48);
      JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
      if ( v53.m_bytes >= 8 )
        pHeap = v53.internal.pHeap;
      else
        pHeap = &v53.internal;
      v7 = JniEnvEv->functions->NewStringUTF(JniEnvEv, pHeap);
      ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&p0, v7);
      String::~String(&v53);
      ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst6configE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::config::KEY_EXTEND);
      String::String(&v53, v46);
      v8 = ___ZN8safe_jni9GetJniEnvEv();
      if ( v53.m_bytes >= 8 )
        p_internal = v53.internal.pHeap;
      else
        p_internal = &v53.internal;
      v10 = v8->functions->NewStringUTF(v8, p_internal);
      ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&p1, v10);
      String::~String(&v53);
      ___ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(&params, &p0, &p1);
      v50 = &off_D77958;
      if ( v51 )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v51);
      p1._vptr$JavaClass = &off_D77958;
      if ( p1._instance )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p1._instance);
      String::~String(v46);
      p0._vptr$JavaClass = &off_D77958;
      if ( p0._instance )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p0._instance);
      v11 = v48;
      goto LABEL_54;
    case 2:
      ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst6configE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::config::KEY);
      String::String(&v53, v43);
      v24 = ___ZN8safe_jni9GetJniEnvEv();
      if ( v53.m_bytes >= 8 )
        v25 = v53.internal.pHeap;
      else
        v25 = &v53.internal;
      v26 = v24->functions->NewStringUTF(v24, v25);
      ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&p0, v26);
      String::~String(&v53);
      ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst6configE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::config::KEY_EXTEND2);
      String::String(&v53, v42);
      v27 = ___ZN8safe_jni9GetJniEnvEv();
      if ( v53.m_bytes >= 8 )
        v28 = v53.internal.pHeap;
      else
        v28 = &v53.internal;
      v29 = v27->functions->NewStringUTF(v27, v28);
      ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&p1, v29);
      String::~String(&v53);
      ___ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(&params, &p0, &p1);
      v44 = &off_D77958;
      if ( v45 )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v45);
      p1._vptr$JavaClass = &off_D77958;
      if ( p1._instance )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p1._instance);
      String::~String(v42);
      p0._vptr$JavaClass = &off_D77958;
      if ( p0._instance )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p0._instance);
      v11 = v43;
      goto LABEL_54;
    case 3:
      ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst6configE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::config::KEY);
      String::String(&v53, v39);
      v12 = ___ZN8safe_jni9GetJniEnvEv();
      if ( v53.m_bytes >= 8 )
        v13 = v53.internal.pHeap;
      else
        v13 = &v53.internal;
      v14 = v12->functions->NewStringUTF(v12, v13);
      ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&p0, v14);
      String::~String(&v53);
      ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst6configE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::config::KEY_EXTEND3);
      String::String(&v53, v38);
      v15 = ___ZN8safe_jni9GetJniEnvEv();
      if ( v53.m_bytes >= 8 )
        v16 = v53.internal.pHeap;
      else
        v16 = &v53.internal;
      v17 = v15->functions->NewStringUTF(v15, v16);
      ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&p1, v17);
      String::~String(&v53);
      ___ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(&params, &p0, &p1);
      v40 = &off_D77958;
      if ( jref )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
      p1._vptr$JavaClass = &off_D77958;
      if ( p1._instance )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p1._instance);
      String::~String(v38);
      p0._vptr$JavaClass = &off_D77958;
      if ( p0._instance )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p0._instance);
      v11 = v39;
      goto LABEL_54;
    case 4:
      ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst6configE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::config::KEY);
      String::String(&v53, v35);
      v18 = ___ZN8safe_jni9GetJniEnvEv();
      if ( v53.m_bytes >= 8 )
        v19 = v53.internal.pHeap;
      else
        v19 = &v53.internal;
      v20 = v18->functions->NewStringUTF(v18, v19);
      ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&p0, v20);
      String::~String(&v53);
      ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst6configE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::config::KEY_EXTEND4);
      String::String(&v53, v34);
      v21 = ___ZN8safe_jni9GetJniEnvEv();
      if ( v53.m_bytes >= 8 )
        v22 = v53.internal.pHeap;
      else
        v22 = &v53.internal;
      v23 = v21->functions->NewStringUTF(v21, v22);
      ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&p1, v23);
      String::~String(&v53);
      ___ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(&params, &p0, &p1);
      v36 = &off_D77958;
      if ( v37 )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v37);
      p1._vptr$JavaClass = &off_D77958;
      if ( p1._instance )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p1._instance);
      String::~String(v34);
      p0._vptr$JavaClass = &off_D77958;
      if ( p0._instance )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p0._instance);
      v11 = v35;
LABEL_54:
      String::~String(v11);
      ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst6configE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::config::MODULE_NAME);
      ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst6configE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::config::FUNC_GET_VALUE);
      ___ZN8safe_jni9GetJniEnvEv();
      ___ZN6yoozoo4java4util3MapC1EP8_jobject(&p1, params._instance);
      ___ZN6yoozoo3com8supersdk7openapi8SuperSDK12invokeStringERK6StringS6_RKNS_4java4util3MapE(&v53, &p0, &p1);
      p1._vptr$JavaClass = &off_D77958;
      if ( p1._instance )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p1._instance);
      String::~String(&p0);
      String::~String(&v53);
      break;
    default:
      String::format(&v53, "ScYoozoo::getExtendParam -- Invalid extend param number %d", v33);
      String::~String(&v53);
      String::String(v3, "");
      break;
  }
  *&result.m_length = params._instance;
  params._vptr$JavaClass = &off_D77958;
  if ( params._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(params._instance);
  return result;
}
// A74B58: variable 'v2' is possibly undefined
// A74B74: variable 'v32' is possibly undefined
// A75078: variable 'v33' is possibly undefined
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

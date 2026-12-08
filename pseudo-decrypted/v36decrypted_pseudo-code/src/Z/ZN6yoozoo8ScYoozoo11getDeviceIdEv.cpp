//
// Group: ZN6yoozoo8ScYoozoo11getDeviceIdEv
// Total functions: 2
//

//----- (00000000001806B0) ----------------------------------------------------
// attributes: thunk
String __fastcall ___ZN6yoozoo8ScYoozoo11getDeviceIdEv(yoozoo::ScYoozoo *this)
{
  String v3; // kr00_16
  String result; // 0:x0.16

  v3 = __ZN6yoozoo8ScYoozoo11getDeviceIdEv(this);
  result.internal = v3.internal;
  *&result.m_length = *&v3.m_length;
  return result;
}

//----- (0000000000A74540) ----------------------------------------------------
String __fastcall __ZN6yoozoo8ScYoozoo11getDeviceIdEv(yoozoo::ScYoozoo *this)
{
  yoozoo::java::util::Map p2; // [xsp+8h] [xbp-58h] BYREF
  String p1; // [xsp+18h] [xbp-48h] BYREF
  String p0; // [xsp+28h] [xbp-38h] BYREF
  yoozoo::java::util::HashMap params; // [xsp+38h] [xbp-28h] BYREF
  __int64 v7; // [xsp+48h] [xbp-18h]
  String result; // 0:x0.16

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ___ZN6yoozoo4java4util7HashMapC2Ev(&params);
  ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst5toolsE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::tools::MODULE_NAME);
  ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base10BCoreConst5toolsE6StringEcvS8_Ev(&yoozoo::com::youzu::bcore::base::BCoreConst::tools::FUNC_GET_NEW_DEVICE_ID);
  ___ZN8safe_jni9GetJniEnvEv();
  ___ZN6yoozoo4java4util3MapC1EP8_jobject(&p2, params._instance);
  ___ZN6yoozoo3com8supersdk7openapi8SuperSDK12invokeStringERK6StringS6_RKNS_4java4util3MapE(&p0, &p1, &p2);
  p2._vptr$JavaClass = &off_D77958;
  if ( p2._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p2._instance);
  String::~String(&p1);
  String::~String(&p0);
  *&result.m_length = params._instance;
  params._vptr$JavaClass = &off_D77958;
  if ( params._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(params._instance);
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

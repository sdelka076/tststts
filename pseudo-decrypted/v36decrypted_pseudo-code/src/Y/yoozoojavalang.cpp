//
// Group: yoozoojavalang
// Total functions: 4
//

//----- (0000000000180680) ----------------------------------------------------
// attributes: thunk
yoozoo::java::lang::Object __fastcall ___ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(
        yoozoo::java::util::HashMap *this,
        const yoozoo::java::lang::Object *p0,
        const yoozoo::java::lang::Object *p1)
{
  yoozoo::java::lang::Object v5; // kr00_16
  yoozoo::java::lang::Object result; // 0:x0.16

  v5 = __ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(this, p0, p1);
  result._instance = v5._instance;
  result._vptr$JavaClass = v5._vptr$JavaClass;
  return result;
}

//----- (0000000000181260) ----------------------------------------------------
// attributes: thunk
yoozoo::java::lang::Object ___ZN8safe_jni7ConvertIN6yoozoo4java4lang6ObjectEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
        jmethodID mid,
        jobject obj,
        ...)
{
  yoozoo::java::lang::Object v4; // kr00_16
  yoozoo::java::lang::Object result; // 0:x0.16

  v4 = __ZN8safe_jni7ConvertIN6yoozoo4java4lang6ObjectEvE12CallFunctionEP10_jmethodIDP8_jobjectz(mid, obj);
  result._instance = v4._instance;
  result._vptr$JavaClass = v4._vptr$JavaClass;
  return result;
}

//----- (0000000000A76F8C) ----------------------------------------------------
yoozoo::java::lang::Object __fastcall __ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(
        yoozoo::java::util::HashMap *this,
        const yoozoo::java::lang::Object *p0,
        const yoozoo::java::lang::Object *p1)
{
  yoozoo::java::lang::Object v3; // x4
  unsigned __int8 v7; // w9
  _jobject *instance; // x20
  jobject v9; // x22
  JNIEnv *JniEnvEv; // x23
  jobjectRefType v11; // w0
  _jobject *v12; // x0
  jobject v13; // x21
  JNIEnv *v14; // x22
  jobjectRefType v15; // w0
  _jobject *v16; // x0
  __int64 (__fastcall **v19)(safe_jni::JavaClass *__hidden); // [xsp+8h] [xbp-68h] BYREF
  jobject jref; // [xsp+10h] [xbp-60h]
  __int64 (__fastcall **v21)(safe_jni::JavaClass *__hidden); // [xsp+18h] [xbp-58h] BYREF
  jobject v22; // [xsp+20h] [xbp-50h]
  __int64 v23; // [xsp+28h] [xbp-48h]
  yoozoo::java::lang::Object result; // 0:x0.16
  yoozoo::java::lang::Object v25; // 0:x2.16

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = atomic_load(&`guard variable for'yoozoo::java::util::HashMap::put(yoozoo::java::lang::Object const&,yoozoo::java::lang::Object const&)::method);
  if ( (v7 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'yoozoo::java::util::HashMap::put(yoozoo::java::lang::Object const&,yoozoo::java::lang::Object const&)::method) )
  {
    yoozoo::java::util::HashMap::put(yoozoo::java::lang::Object const&,yoozoo::java::lang::Object const&)::method.fieldName = "put";
    unk_1211B70 = 0;
    ____cxa_guard_release(&`guard variable for'yoozoo::java::util::HashMap::put(yoozoo::java::lang::Object const&,yoozoo::java::lang::Object const&)::method);
  }
  instance = this->_instance;
  v21 = &off_D77958;
  v22 = 0;
  v9 = p0->_instance;
  if ( v9 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v11 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v9);
    switch ( v11 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v12 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v9);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v12 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v9);
        break;
      case jobjectRefType::JNILocalRefType:
        v12 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v9);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v12 = 0;
  }
  v22 = v12;
LABEL_11:
  v19 = &off_D77958;
  jref = 0;
  v21 = &off_D7FFB8;
  v13 = p1->_instance;
  if ( v13 )
  {
    v14 = ___ZN8safe_jni9GetJniEnvEv();
    v15 = v14->functions->GetObjectRefType(v14, v13);
    switch ( v15 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v16 = v14->functions->NewWeakGlobalRef(v14, v13);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v16 = v14->functions->NewGlobalRef(v14, v13);
        break;
      case jobjectRefType::JNILocalRefType:
        v16 = v14->functions->NewLocalRef(v14, v13);
        break;
      default:
        goto LABEL_20;
    }
  }
  else
  {
    v16 = 0;
  }
  jref = v16;
LABEL_20:
  v19 = &off_D7FFB8;
  v25._vptr$JavaClass = &v21;
  v25._instance = &v19;
  ___ZN8safe_jni8functionIN6yoozoo4java4util7HashMapENS2_4lang6ObjectEEclIJS6_S6_EEES6_P8_jobjectDpT_(
    &yoozoo::java::util::HashMap::put(yoozoo::java::lang::Object const&,yoozoo::java::lang::Object const&)::method,
    instance,
    v25,
    v3);
  v19 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  result._vptr$JavaClass = v22;
  v21 = &off_D77958;
  if ( v22 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v22);
  return result;
}
// A77100: variable 'v3' is possibly undefined
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7FFB8: using guessed type __int64 (__fastcall *off_D7FFB8)(safe_jni::JavaClass *__hidden this);
// 1211B78: using guessed type __guard `guard variable for'yoozoo::java::util::HashMap::put(yoozoo::java::lang::Object const&,yoozoo::java::lang::Object const&)::method;

//----- (0000000000A775B4) ----------------------------------------------------
yoozoo::java::lang::Object __ZN8safe_jni7ConvertIN6yoozoo4java4lang6ObjectEvE12CallFunctionEP10_jmethodIDP8_jobjectz(
        jmethodID mid,
        jobject obj,
        ...)
{
  yoozoo::java::lang::Object *v2; // x8
  yoozoo::java::lang::Object *v3; // x21
  JNIEnv *JniEnvEv; // x0
  jobject (*CallObjectMethodV)(JNIEnv *, jobject, jmethodID, va_list *__struct_ptr); // x8
  _jobject *v8; // x19
  gcc_va_list va1; // [xsp+B0h] [xbp-A0h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-80h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-60h] BYREF
  __int64 v14; // [xsp+118h] [xbp-38h]
  yoozoo::java::lang::Object result; // 0:x0.16

  va_start(va, obj);
  v3 = v2;
  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallObjectMethodV = JniEnvEv->functions->CallObjectMethodV;
  va_copy(va2, va);
  v8 = CallObjectMethodV(JniEnvEv, obj, mid, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(v3, v8);
  return result;
}
// A775F0: variable 'v2' is possibly undefined

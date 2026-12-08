//
// Group: ZN8safe_jni11ProxyHelper7nInvokeEP7_JNIEnvP8_jobjectS4_S4_P13_jobjectArray
// Total functions: 1
//

//----- (0000000000A7AA20) ----------------------------------------------------
jobject __fastcall __ZN8safe_jni11ProxyHelper7nInvokeEP7_JNIEnvP8_jobjectS4_S4_P13_jobjectArray(
        JNIEnv *env,
        jobject thiz,
        jobject jProxyInstance,
        jobject jmethod,
        jobjectArray params)
{
  int32_t v8; // w20
  unsigned __int64 v9; // x11
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,void *> *> *v10; // x9
  __int64 (__fastcall ***next)(_QWORD, _QWORD, _QWORD); // x20
  JNIEnv *JniEnvEv; // x0
  __int64 v13; // x0
  _jobject *v14; // x19
  _BYTE v16[16]; // [xsp+8h] [xbp-58h] BYREF
  safe_jni_generated::java::lang::Object p0; // [xsp+18h] [xbp-48h] BYREF
  __int64 v18; // [xsp+28h] [xbp-38h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ___ZN18safe_jni_generated4java4lang6ObjectC1EP8_jobject(&p0, jProxyInstance);
  v8 = ___ZN18safe_jni_generated4java4lang6System16identityHashCodeERKNS1_6ObjectE(&p0);
  p0._vptr$JavaClass = &off_D77958;
  if ( p0._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p0._instance);
  ___ZN18safe_jni_generated4java4lang7reflect6MethodC2EP8_jobject(&p0, jmethod);
  ___ZN18safe_jni_generated4java4lang7reflect6Method7getNameEv(&p0);
  if ( params )
    env->functions->GetArrayLength(env, params);
  String::~String(v16);
  if ( (unk_1211DE0 & (unk_1211DE0 - 1LL)) != 0 )
  {
    v9 = v8;
    if ( unk_1211DE0 <= v8 )
      v9 = v8 % unk_1211DE0;
  }
  else
  {
    v9 = (unk_1211DE0 - 1LL) & v8;
  }
  v10 = safe_jni::ProxyHelper::mapJavaProxyToCppProxy.__table_.__bucket_list_.__ptr_.__value_[v9];
  do
  {
    do
      v10 = v10->__next_;
    while ( v10[1].__next_ != v8 );
  }
  while ( LODWORD(v10[2].__next_) != v8 );
  next = v10[3].__next_;
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v13 = JniEnvEv->functions->FromReflectedMethod(JniEnvEv, p0._instance);
  v14 = (**next)(next, v13, params);
  p0._vptr$JavaClass = &off_D77958;
  if ( p0._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p0._instance);
  return v14;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

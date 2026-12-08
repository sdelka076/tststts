//
// Group: ZN8safe_jni11ProxyHelper11NewInstanceEPNS_5ProxyEP8_jobjectRNSt6__ndk16vectorIP7
// Total functions: 2
//

//----- (0000000000182CB0) ----------------------------------------------------
// attributes: thunk
jobject __fastcall ___ZN8safe_jni11ProxyHelper11NewInstanceEPNS_5ProxyEP8_jobjectRNSt6__ndk16vectorIP7_jclassNS5_9allocatorIS8_EEEE(
        safe_jni::Proxy *instance,
        jobject jobject_ctx,
        std::vector<_jclass *> *params)
{
  return __ZN8safe_jni11ProxyHelper11NewInstanceEPNS_5ProxyEP8_jobjectRNSt6__ndk16vectorIP7_jclassNS5_9allocatorIS8_EEEE(
           instance,
           jobject_ctx,
           params);
}

//----- (0000000000A7AB90) ----------------------------------------------------
jobject __fastcall __ZN8safe_jni11ProxyHelper11NewInstanceEPNS_5ProxyEP8_jobjectRNSt6__ndk16vectorIP7_jclassNS5_9allocatorIS8_EEEE(
        safe_jni::Proxy *instance,
        jobject jobject_ctx,
        std::vector<_jclass *> *params)
{
  JNIEnv *JniEnvEv; // x0
  __int64 v7; // x20
  std::__hash_iterator<std::__hash_node<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,void *> *>::__next_pointer node; // x0
  JNIEnv *v9; // x0
  _jobject *v10; // x19
  safe_jni_generated::java::lang::reflect::InvocationHandler v12; // [xsp+0h] [xbp-80h] BYREF
  safe_jni_generated::java::lang::ClassLoader p0; // [xsp+10h] [xbp-70h] BYREF
  safe_jni_generated::java::lang::Object v14; // [xsp+20h] [xbp-60h] BYREF
  safe_jni_generated::android::content::Context v15; // [xsp+30h] [xbp-50h] BYREF
  safe_jni_generated::com::sistr::safejni::NativeProxy v16; // [xsp+40h] [xbp-40h] BYREF
  std::tuple<> __args; // [xsp+50h] [xbp-30h] BYREF
  __int64 v18; // [xsp+58h] [xbp-28h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ___ZN18safe_jni_generated3com5sistr7safejni11NativeProxyC2Ev(&v16);
  ___ZN18safe_jni_generated7android7content7ContextC1EP8_jobject(&v15, jobject_ctx);
  ___ZN18safe_jni_generated7android7content7Context14getClassLoaderEv(&v15);
  ___ZN8safe_jni9GetJniEnvEv();
  ___ZN18safe_jni_generated4java4lang7reflect17InvocationHandlerC1EP8_jobject(&v12, v16._instance);
  ___ZN18safe_jni_generated4java4lang7reflect5Proxy16newProxyInstanceERKNS1_11ClassLoaderERKNSt6__ndk16vectorIP7_jclassNS7_9allocatorISA_EEEERKNS2_17InvocationHandlerE(
    &p0,
    params,
    &v12);
  v12._vptr$JavaClass = &off_D77958;
  if ( v12._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v12._instance);
  p0._vptr$JavaClass = &off_D77958;
  if ( p0._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p0._instance);
  LODWORD(v12._vptr$JavaClass) = ___ZN18safe_jni_generated4java4lang6System16identityHashCodeERKNS1_6ObjectE(&v14);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v7 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v14._instance);
  p0._vptr$JavaClass = &v12;
  node = ___ZNSt6__ndk112__hash_tableINS_17__hash_value_typeIiNS_4pairIPN8safe_jni5ProxyEP8_jobjectEEEENS_22__unordered_map_hasherIiS9_NS_4hashIiEELb1EEENS_21__unordered_map_equalIiS9_NS_8equal_toIiEELb1EEENS_9allocatorIS9_EEE25__emplace_unique_key_argsIiJRKNS_21piecewise_construct_tENS_5tupleIJRKiEEENSP_IJEEEEEENS2_INS_15__hash_iteratorIPNS_11__hash_nodeIS9_PvEEEEbEERKT_DpOT0_(
           &safe_jni::ProxyHelper::mapJavaProxyToCppProxy.__table_,
           &v12,
           &std::piecewise_construct,
           &p0,
           &__args).first.__node_;
  node[3].__next_ = instance;
  node[4].__next_ = v7;
  v9 = ___ZN8safe_jni9GetJniEnvEv();
  v10 = v9->functions->NewLocalRef(v9, v14._instance);
  v14._vptr$JavaClass = &off_D77958;
  if ( v14._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v14._instance);
  v15._vptr$JavaClass = &off_D77958;
  if ( v15._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v15._instance);
  v16._vptr$JavaClass = &off_D77958;
  if ( v16._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v16._instance);
  return v10;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

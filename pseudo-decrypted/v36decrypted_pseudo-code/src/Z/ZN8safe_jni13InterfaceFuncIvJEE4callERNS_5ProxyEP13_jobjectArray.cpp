//
// Group: ZN8safe_jni13InterfaceFuncIvJEE4callERNS_5ProxyEP13_jobjectArray
// Total functions: 1
//

//----- (0000000000A7D9F4) ----------------------------------------------------
jobject __fastcall __ZN8safe_jni13InterfaceFuncIvJEE4callERNS_5ProxyEP13_jobjectArray(
        safe_jni::InterfaceFunc<void> *this,
        safe_jni::Proxy *listener,
        jobjectArray params)
{
  std::__function::__value_func<void (safe_jni::Proxy &)>::__func *f; // x0

  f = this->m_func.__f_.__f_;
  if ( !f )
    std::__throw_bad_function_call();
  (*(f->_vptr$__base + 6))(f, listener, params);
  return 0;
}

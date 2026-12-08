//
// Group: ZN18safe_jni_generated4java4lang7reflect17InvocationHandlerD0Ev
// Total functions: 1
//

//----- (0000000000A7DF70) ----------------------------------------------------
void __fastcall __ZN18safe_jni_generated4java4lang7reflect17InvocationHandlerD0Ev(
        safe_jni_generated::java::lang::reflect::InvocationHandler *this)
{
  _jobject *instance; // x0

  instance = this->_instance;
  this->_vptr$JavaClass = &off_D77958;
  if ( instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(instance);
  ___ZdlPv(this);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

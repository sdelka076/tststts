//
// Group: ZN6yoozoo4java4util7HashMapD0Ev
// Total functions: 1
//

//----- (0000000000A77440) ----------------------------------------------------
void __fastcall __ZN6yoozoo4java4util7HashMapD0Ev(yoozoo::java::util::HashMap *this)
{
  _jobject *instance; // x0

  instance = this->_instance;
  this->_vptr$JavaClass = &off_D77958;
  if ( instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(instance);
  ___ZdlPv(this);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

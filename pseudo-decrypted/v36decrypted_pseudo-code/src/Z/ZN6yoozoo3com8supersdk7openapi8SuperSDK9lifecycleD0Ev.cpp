//
// Group: ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleD0Ev
// Total functions: 1
//

//----- (0000000000A79DFC) ----------------------------------------------------
void __fastcall __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleD0Ev(
        yoozoo::com::supersdk::openapi::SuperSDK::lifecycle *this)
{
  _jobject *instance; // x0

  instance = this->_instance;
  this->_vptr$JavaClass = &off_D77958;
  if ( instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(instance);
  ___ZdlPv(this);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

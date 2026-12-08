//
// Group: ZN4miit21ScIIdentifierListenerD0Ev
// Total functions: 1
//

//----- (0000000000A72680) ----------------------------------------------------
void __fastcall __ZN4miit21ScIIdentifierListenerD0Ev(miit::ScIIdentifierListener *this)
{
  _jobject *instance; // x0

  this->_vptr$JavaClass = &off_D7FA60;
  this->_vptr$Proxy = &off_D7FA98;
  ___ZNSt6__ndk17promiseIN4miit6ScMiit3IdsEED2Ev(&this->mResult);
  instance = this->_instance;
  this->_vptr$JavaClass = &off_D77958;
  if ( instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(instance);
  ___ZdlPv(this);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7FA60: using guessed type __int64 (__fastcall *off_D7FA60)(safe_jni::JavaClass *__hidden this);
// D7FA98: using guessed type __int64 (__fastcall *off_D7FA98)();

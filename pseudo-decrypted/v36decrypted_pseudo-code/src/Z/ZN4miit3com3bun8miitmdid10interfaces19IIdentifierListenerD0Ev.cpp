//
// Group: ZN4miit3com3bun8miitmdid10interfaces19IIdentifierListenerD0Ev
// Total functions: 1
//

//----- (0000000000A7319C) ----------------------------------------------------
void __fastcall __ZN4miit3com3bun8miitmdid10interfaces19IIdentifierListenerD0Ev(
        miit::com::bun::miitmdid::interfaces::IIdentifierListener *this)
{
  _jobject *instance; // x0

  instance = this->_instance;
  this->_vptr$JavaClass = &off_D77958;
  if ( instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(instance);
  ___ZdlPv(this);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

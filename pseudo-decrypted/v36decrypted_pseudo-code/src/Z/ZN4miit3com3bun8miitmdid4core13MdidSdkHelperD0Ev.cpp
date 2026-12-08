//
// Group: ZN4miit3com3bun8miitmdid4core13MdidSdkHelperD0Ev
// Total functions: 1
//

//----- (0000000000A73970) ----------------------------------------------------
void __fastcall __ZN4miit3com3bun8miitmdid4core13MdidSdkHelperD0Ev(miit::com::bun::miitmdid::core::MdidSdkHelper *this)
{
  _jobject *instance; // x0

  instance = this->_instance;
  this->_vptr$JavaClass = &off_D77958;
  if ( instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(instance);
  ___ZdlPv(this);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//
// Group: ZN6yoozoo3com5youzu5bcore4base10BCoreConst5youzuD0Ev
// Total functions: 1
//

//----- (0000000000A76AE4) ----------------------------------------------------
void __fastcall __ZN6yoozoo3com5youzu5bcore4base10BCoreConst5youzuD0Ev(
        yoozoo::com::youzu::bcore::base::BCoreConst::youzu *this)
{
  _jobject *instance; // x0

  instance = this->_instance;
  this->_vptr$JavaClass = &off_D77958;
  if ( instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(instance);
  ___ZdlPv(this);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

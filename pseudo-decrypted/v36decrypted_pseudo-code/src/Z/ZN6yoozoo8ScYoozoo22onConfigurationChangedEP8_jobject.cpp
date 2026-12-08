//
// Group: ZN6yoozoo8ScYoozoo22onConfigurationChangedEP8_jobject
// Total functions: 2
//

//----- (000000000017F880) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo8ScYoozoo22onConfigurationChangedEP8_jobject(
        yoozoo::ScYoozoo *this,
        jobject newConfiguration)
{
  __ZN6yoozoo8ScYoozoo22onConfigurationChangedEP8_jobject(this, newConfiguration);
}

//----- (0000000000A7547C) ----------------------------------------------------
void __fastcall __ZN6yoozoo8ScYoozoo22onConfigurationChangedEP8_jobject(
        yoozoo::ScYoozoo *this,
        jobject newConfiguration)
{
  yoozoo::android::content::res::Configuration p0; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ___ZN6yoozoo7android7content3res13ConfigurationC1EP8_jobject(&p0, newConfiguration);
  ___ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle22onConfigurationChangedERKNS_7android7content3res13ConfigurationE(&p0);
  p0._vptr$JavaClass = &off_D77958;
  if ( p0._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p0._instance);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

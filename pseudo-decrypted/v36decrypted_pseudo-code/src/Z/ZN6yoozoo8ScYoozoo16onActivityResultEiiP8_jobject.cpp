//
// Group: ZN6yoozoo8ScYoozoo16onActivityResultEiiP8_jobject
// Total functions: 2
//

//----- (000000000017E7C0) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo8ScYoozoo16onActivityResultEiiP8_jobject(
        yoozoo::ScYoozoo *this,
        jint requestCode,
        jint resultCode,
        jobject intentData)
{
  __ZN6yoozoo8ScYoozoo16onActivityResultEiiP8_jobject(this, requestCode, resultCode, intentData);
}

//----- (0000000000A754E8) ----------------------------------------------------
void __fastcall __ZN6yoozoo8ScYoozoo16onActivityResultEiiP8_jobject(
        yoozoo::ScYoozoo *this,
        jint requestCode,
        jint resultCode,
        jobject intentData)
{
  yoozoo::android::content::Intent p2; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ___ZN6yoozoo7android7content6IntentC2EP8_jobject(&p2, intentData);
  ___ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle16onActivityResultEiiRKNS_7android7content6IntentE(
    requestCode,
    resultCode,
    &p2);
  p2._vptr$JavaClass = &off_D77958;
  if ( p2._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p2._instance);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

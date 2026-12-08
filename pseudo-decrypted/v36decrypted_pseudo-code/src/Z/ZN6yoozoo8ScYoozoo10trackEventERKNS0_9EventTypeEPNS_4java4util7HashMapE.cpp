//
// Group: ZN6yoozoo8ScYoozoo10trackEventERKNS0_9EventTypeEPNS_4java4util7HashMapE
// Total functions: 2
//

//----- (000000000017E750) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo8ScYoozoo10trackEventERKNS0_9EventTypeEPNS_4java4util7HashMapE(
        yoozoo::ScYoozoo *this,
        const yoozoo::ScYoozoo::EventType *eventType,
        yoozoo::java::util::HashMap *pParams)
{
  __ZN6yoozoo8ScYoozoo10trackEventERKNS0_9EventTypeEPNS_4java4util7HashMapE(this, eventType, pParams);
}

//----- (0000000000A75230) ----------------------------------------------------
void __fastcall __ZN6yoozoo8ScYoozoo10trackEventERKNS0_9EventTypeEPNS_4java4util7HashMapE(
        yoozoo::ScYoozoo *this,
        const yoozoo::ScYoozoo::EventType *eventType,
        yoozoo::java::util::HashMap *pParams)
{
  _jobject *instance; // x1
  int v5; // [xsp+0h] [xbp-60h]
  yoozoo::java::util::Map p2; // [xsp+8h] [xbp-58h] BYREF
  String p0; // [xsp+18h] [xbp-48h] BYREF
  String p1; // [xsp+28h] [xbp-38h] BYREF
  __int64 v9; // [xsp+38h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ___ZN6yoozoo8ScYoozoo16getEventFuncNameERKNS0_9EventTypeE(eventType);
  if ( p1.m_length )
  {
    if ( pParams )
      ___ZN6yoozoo4java4util7HashMap4sizeEv(pParams);
    String::format(&p0, "ScYoozoo::trackEvent %d -> '%s', %d params", v5, p2._vptr$JavaClass, LODWORD(p2._instance));
    String::~String(&p0);
    safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
      &yoozoo::com::youzu::bcore::base::BCoreConst::platform::MODULE_NAME.fieldName,
      &p0);
    if ( pParams )
    {
      ___ZN8safe_jni9GetJniEnvEv();
      instance = pParams->_instance;
    }
    else
    {
      instance = 0;
    }
    ___ZN6yoozoo4java4util3MapC1EP8_jobject(&p2, instance);
    ___ZN6yoozoo3com8supersdk7openapi8SuperSDK6invokeERK6StringS6_RKNS_4java4util3MapE(&p0, &p1, &p2);
    p2._vptr$JavaClass = &off_D77958;
    if ( p2._instance )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p2._instance);
    String::~String(&p0);
  }
  String::~String(&p1);
}
// A752B4: variable 'v5' is possibly undefined
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

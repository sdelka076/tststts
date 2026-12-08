//
// Group: ZN6yoozoo3com8supersdk7openapi18OnSuperSDKListener6invokeEP10_jmethodIDP13_jobje
// Total functions: 2
//

//----- (000000000017FF30) ----------------------------------------------------
// attributes: thunk
jobject __fastcall ___ZN6yoozoo3com8supersdk7openapi18OnSuperSDKListener6invokeEP10_jmethodIDP13_jobjectArray(
        yoozoo::com::supersdk::openapi::OnSuperSDKListener *this,
        jmethodID methodId,
        jobjectArray params)
{
  return __ZN6yoozoo3com8supersdk7openapi18OnSuperSDKListener6invokeEP10_jmethodIDP13_jobjectArray(
           this,
           methodId,
           params);
}

//----- (0000000000A77A48) ----------------------------------------------------
jobject __fastcall __ZN6yoozoo3com8supersdk7openapi18OnSuperSDKListener6invokeEP10_jmethodIDP13_jobjectArray(
        yoozoo::com::supersdk::openapi::OnSuperSDKListener *this,
        jmethodID methodId,
        jobjectArray params)
{
  unsigned __int8 v3; // w8
  JNIEnv *JniEnvEv; // x0
  JNIEnv *v8; // x22
  jclass v9; // x1
  _jobject *v10; // x19
  void (*v11)(void); // x8
  __int128 v13; // q0
  _QWORD *v14; // x0
  _QWORD *v15; // x22
  _BYTE *v16; // x0
  _QWORD *v17; // x1
  void (*v18)(void); // x8
  _BYTE v19[32]; // [xsp+0h] [xbp-B0h] BYREF
  _BYTE *v20; // [xsp+20h] [xbp-90h]
  _QWORD v21[4]; // [xsp+30h] [xbp-80h] BYREF
  _QWORD *v22; // [xsp+50h] [xbp-60h]
  __int64 v23; // [xsp+68h] [xbp-48h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v22 = v21;
  v21[0] = off_D80100;
  v3 = atomic_load(&`guard variable for'yoozoo::com::supersdk::openapi::OnSuperSDKListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'yoozoo::com::supersdk::openapi::OnSuperSDKListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos) )
  {
    *&v13 = "onSuperSDK";
    *(&v13 + 1) = "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V";
    *&yoozoo::com::supersdk::openapi::OnSuperSDKListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos[0].name = v13;
    unk_1211BD0 = 0;
    v14 = ___Znwm(0x40u);
    v15 = v14;
    if ( v22 )
    {
      if ( v21 == v22 )
      {
        v20 = v19;
        (*(*v22 + 24LL))(v22, v19);
        v16 = v20;
      }
      else
      {
        v16 = (*(*v22 + 16LL))(v22);
        v20 = v16;
      }
      *v15 = &off_D80190;
      v17 = v15 + 2;
      if ( v16 )
      {
        if ( v19 == v16 )
        {
          v15[6] = v17;
          (*(*v16 + 24LL))(v16);
        }
        else
        {
          v15[6] = (*(*v16 + 16LL))(v16, v17);
        }
        qword_1211BD8 = v15;
        if ( v19 == v20 )
        {
          v18 = *(*v20 + 32LL);
          goto LABEL_30;
        }
        if ( v20 )
        {
          v18 = *(*v20 + 40LL);
LABEL_30:
          v18();
        }
LABEL_31:
        ____cxa_guard_release(&`guard variable for'yoozoo::com::supersdk::openapi::OnSuperSDKListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos);
        goto LABEL_2;
      }
    }
    else
    {
      v20 = 0;
      *v14 = &off_D80190;
    }
    v15[6] = 0;
    qword_1211BD8 = v15;
    goto LABEL_31;
  }
LABEL_2:
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( (yoozoo::com::supersdk::openapi::OnSuperSDKListener::invoke(_jmethodID *,_jobjectArray *)::initialised & 1) == 0 )
  {
    v8 = JniEnvEv;
    yoozoo::com::supersdk::openapi::OnSuperSDKListener::invoke(_jmethodID *,_jobjectArray *)::initialised = 1;
    v9 = yoozoo::com::supersdk::openapi::OnSuperSDKListener::_s_class;
    if ( !yoozoo::com::supersdk::openapi::OnSuperSDKListener::_s_class )
    {
      yoozoo::com::supersdk::openapi::OnSuperSDKListener::_s_class = ___ZN8safe_jni9FindClassEPKc("com/supersdk/openapi/OnSuperSDKListener");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = yoozoo::com::supersdk::openapi::OnSuperSDKListener::_s_class;
    }
    unk_1211BD0 = v8->functions->GetMethodID(
                    v8,
                    v9,
                    yoozoo::com::supersdk::openapi::OnSuperSDKListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos[0].name,
                    unk_1211BC8);
  }
  if ( unk_1211BD0 == methodId )
    v10 = (**qword_1211BD8)(qword_1211BD8, &this->safe_jni::Proxy, params);
  else
    v10 = 0;
  if ( v21 == v22 )
  {
    v11 = *(*v22 + 32LL);
    goto LABEL_13;
  }
  if ( v22 )
  {
    v11 = *(*v22 + 40LL);
LABEL_13:
    v11();
  }
  return v10;
}
// D80100: using guessed type __int64 (__fastcall *off_D80100[9])();
// D80190: using guessed type __int64 (__fastcall *)();
// 1211BD8: using guessed type _QWORD *;
// 1211BE0: using guessed type __guard `guard variable for'yoozoo::com::supersdk::openapi::OnSuperSDKListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos;

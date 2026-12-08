//
// Group: ZN18safe_jni_generated3com7android15installreferrer3api28InstallReferrerStateLis
// Total functions: 5
//

//----- (000000000017E040) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN18safe_jni_generated3com7android15installreferrer3api28InstallReferrerStateListenerC2Ev(
        safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener *this)
{
  __ZN18safe_jni_generated3com7android15installreferrer3api28InstallReferrerStateListenerC2Ev(this);
}

//----- (0000000000181AC0) ----------------------------------------------------
// attributes: thunk
jobject __fastcall ___ZN18safe_jni_generated3com7android15installreferrer3api28InstallReferrerStateListener6invokeEP10_jmethodIDP13_jobjectArray(
        safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener *this,
        jmethodID methodId,
        jobjectArray params)
{
  return __ZN18safe_jni_generated3com7android15installreferrer3api28InstallReferrerStateListener6invokeEP10_jmethodIDP13_jobjectArray(
           this,
           methodId,
           params);
}

//----- (0000000000A7D2B8) ----------------------------------------------------
// Alternative name is '_ZN18safe_jni_generated3com7android15installreferrer3api28InstallReferrerStateListenerC1Ev'
void __fastcall __ZN18safe_jni_generated3com7android15installreferrer3api28InstallReferrerStateListenerC2Ev(
        safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener *this)
{
  safe_jni::Proxy *v1; // x20
  jclass v3; // x22
  _jclass **v4; // x0
  _jobject *CtxEv; // x0
  _jobject *v6; // x20
  JNIEnv *JniEnvEv; // x0
  std::vector<_jclass *> v8; // [xsp+0h] [xbp-50h] BYREF
  __int64 v9; // [xsp+18h] [xbp-38h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  this->_vptr$JavaClass = &off_D80340;
  this->_instance = 0;
  this->_vptr$Proxy = &off_D80380;
  v1 = &this->safe_jni::Proxy;
  v3 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::_s_class;
  if ( !safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::_s_class )
  {
    safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::_s_class = ___ZN8safe_jni9FindClassEPKc("com/android/installreferrer/api/InstallReferrerStateListener");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v3 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::_s_class;
  }
  v4 = ___Znwm(8u);
  *v4 = v3;
  v8.__end_cap_.__value_ = v4 + 1;
  v8.__begin_ = v4;
  v8.__end_ = v4 + 1;
  CtxEv = ___ZN8safe_jni6GetCtxEv();
  v6 = ___ZN8safe_jni11ProxyHelper11NewInstanceEPNS_5ProxyEP8_jobjectRNSt6__ndk16vectorIP7_jclassNS5_9allocatorIS8_EEEE(
         v1,
         CtxEv,
         &v8);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  JniEnvEv->functions->GetObjectRefType(JniEnvEv, v6);
  this->_instance = v6;
  if ( v8.__begin_ )
  {
    v8.__end_ = v8.__begin_;
    ___ZdlPv(v8.__begin_);
  }
}
// D80340: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
// D80380: using guessed type __int64 (__fastcall *)();

//----- (0000000000A7D3AC) ----------------------------------------------------
jobject __fastcall __ZN18safe_jni_generated3com7android15installreferrer3api28InstallReferrerStateListener6invokeEP10_jmethodIDP13_jobjectArray(
        safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener *this,
        jmethodID methodId,
        jobjectArray params)
{
  unsigned __int8 v3; // w8
  JNIEnv *JniEnvEv; // x0
  JNIEnv *v8; // x22
  jclass v9; // x1
  __int64 v10; // x0
  jclass v11; // x1
  _jobject *v12; // x19
  __int64 v13; // x8
  void (*v14)(void); // x8
  void (*v15)(void); // x8
  __int128 v17; // q0
  _QWORD *v18; // x22
  _BYTE *v19; // x0
  _QWORD *v20; // x1
  __int128 v21; // q0
  _QWORD *v22; // x22
  _BYTE *v23; // x0
  _QWORD *v24; // x1
  void (*v25)(void); // x8
  void (*v26)(void); // x8
  _BYTE v27[32]; // [xsp+0h] [xbp-110h] BYREF
  _BYTE *v28; // [xsp+20h] [xbp-F0h]
  _BYTE v29[32]; // [xsp+30h] [xbp-E0h] BYREF
  _BYTE *v30; // [xsp+50h] [xbp-C0h]
  _QWORD v31[4]; // [xsp+60h] [xbp-B0h] BYREF
  _QWORD *v32; // [xsp+80h] [xbp-90h]
  std::function<void (safe_jni::Proxy &,int)> f0; // [xsp+90h] [xbp-80h] BYREF
  __int64 v34; // [xsp+C8h] [xbp-48h]

  v34 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *f0.__f_.__buf_.__lx = off_D803D0;
  v31[0] = off_D80460;
  f0.__f_.__f_ = &f0;
  v32 = v31;
  v3 = atomic_load(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos) )
  {
    *&v17 = "onInstallReferrerSetupFinished";
    *(&v17 + 1) = "(I)V";
    *&safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos[0].name = v17;
    unk_1211F90 = 0;
    v18 = ___Znwm(0x40u);
    if ( f0.__f_.__f_ )
    {
      if ( &f0 == f0.__f_.__f_ )
      {
        v30 = v29;
        (*(f0.__f_.__f_->_vptr$__base + 3))(f0.__f_.__f_, v29);
        v19 = v30;
      }
      else
      {
        v19 = (*(f0.__f_.__f_->_vptr$__base + 2))(f0.__f_.__f_);
        v30 = v19;
      }
      *v18 = &off_D804F0;
      v20 = v18 + 2;
      if ( v19 )
      {
        if ( v29 == v19 )
        {
          v18[6] = v20;
          (*(*v19 + 24LL))(v19);
        }
        else
        {
          v18[6] = (*(*v19 + 16LL))(v19, v20);
        }
      }
      else
      {
        v18[6] = 0;
      }
    }
    else
    {
      v30 = 0;
      *v18 = &off_D804F0;
      v18[6] = 0;
    }
    *&v21 = "onInstallReferrerServiceDisconnected";
    *(&v21 + 1) = "()V";
    unk_1211F98 = v18;
    xmmword_1211FA0 = v21;
    unk_1211FB0 = 0;
    v22 = ___Znwm(0x40u);
    if ( v32 )
    {
      if ( v31 == v32 )
      {
        v28 = v27;
        (*(*v32 + 24LL))();
        v23 = v28;
      }
      else
      {
        v23 = (*(*v32 + 16LL))();
        v28 = v23;
      }
      *v22 = &off_D80520;
      v24 = v22 + 2;
      if ( v23 )
      {
        if ( v27 == v23 )
        {
          v22[6] = v24;
          (*(*v23 + 24LL))(v23);
        }
        else
        {
          v22[6] = (*(*v23 + 16LL))(v23, v24);
        }
        unk_1211FB8 = v22;
        if ( v27 == v28 )
        {
          v25 = *(*v28 + 32LL);
        }
        else
        {
          if ( !v28 )
            goto LABEL_51;
          v25 = *(*v28 + 40LL);
        }
        v25();
LABEL_51:
        if ( v29 == v30 )
        {
          v26 = *(*v30 + 32LL);
        }
        else
        {
          if ( !v30 )
          {
LABEL_56:
            ____cxa_guard_release(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos);
            goto LABEL_2;
          }
          v26 = *(*v30 + 40LL);
        }
        v26();
        goto LABEL_56;
      }
    }
    else
    {
      v28 = 0;
      *v22 = &off_D80520;
    }
    v22[6] = 0;
    unk_1211FB8 = v22;
    goto LABEL_51;
  }
LABEL_2:
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( (safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::invoke(_jmethodID *,_jobjectArray *)::initialised
      & 1) == 0 )
  {
    v8 = JniEnvEv;
    safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::invoke(_jmethodID *,_jobjectArray *)::initialised = 1;
    v9 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::_s_class;
    if ( !safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::_s_class )
    {
      safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::_s_class = ___ZN8safe_jni9FindClassEPKc("com/android/installreferrer/api/InstallReferrerStateListener");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::_s_class;
    }
    v10 = v8->functions->GetMethodID(
            v8,
            v9,
            safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos[0].name,
            unk_1211F88);
    v11 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::_s_class;
    unk_1211F90 = v10;
    if ( !safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::_s_class )
    {
      safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::_s_class = ___ZN8safe_jni9FindClassEPKc("com/android/installreferrer/api/InstallReferrerStateListener");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v11 = safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::_s_class;
    }
    unk_1211FB0 = v8->functions->GetMethodID(v8, v11, xmmword_1211FA0, *(&xmmword_1211FA0 + 1));
  }
  if ( unk_1211F90 == methodId )
  {
    v13 = 0;
  }
  else
  {
    if ( unk_1211FB0 != methodId )
    {
      v12 = 0;
      goto LABEL_14;
    }
    v13 = 1;
  }
  v12 = (*safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos[v13].cppFunction->_vptr$AbstractFunc)(
          safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos[v13].cppFunction,
          &this->safe_jni::Proxy,
          params);
LABEL_14:
  if ( v31 == v32 )
  {
    v14 = *(*v32 + 32LL);
  }
  else
  {
    if ( !v32 )
      goto LABEL_19;
    v14 = *(*v32 + 40LL);
  }
  v14();
LABEL_19:
  if ( &f0 == f0.__f_.__f_ )
  {
    v15 = *(f0.__f_.__f_->_vptr$__base + 4);
    goto LABEL_23;
  }
  if ( f0.__f_.__f_ )
  {
    v15 = *(f0.__f_.__f_->_vptr$__base + 5);
LABEL_23:
    v15();
  }
  return v12;
}
// D803D0: using guessed type __int64 (__fastcall *off_D803D0[9])();
// D80460: using guessed type __int64 (__fastcall *off_D80460[9])();
// D804F0: using guessed type __int64 (__fastcall *)();
// D80520: using guessed type __int64 (__fastcall *)();
// 1211FA0: using guessed type _OWORD;
// 1211FC0: using guessed type __guard `guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos;

//----- (0000000000A7D7E4) ----------------------------------------------------
void __fastcall __ZN18safe_jni_generated3com7android15installreferrer3api28InstallReferrerStateListenerD0Ev(
        safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener *this)
{
  _jobject *instance; // x0

  instance = this->_instance;
  this->_vptr$JavaClass = &off_D77958;
  if ( instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(instance);
  ___ZdlPv(this);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

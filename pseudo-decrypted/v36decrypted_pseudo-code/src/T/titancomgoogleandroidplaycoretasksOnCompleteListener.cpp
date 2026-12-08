//
// Group: titancomgoogleandroidplaycoretasksOnCompleteListener
// Total functions: 3
//

//----- (00000000002C7D00) ----------------------------------------------------
// Alternative name is '_ZN5titan3com6google7android4play4core5tasks18OnCompleteListenerC1Ev'
void __fastcall titan::com::google::android::play::core::tasks::OnCompleteListener::OnCompleteListener(
        safe_jni::Proxy *a1)
{
  safe_jni::Proxy *v1; // x20
  _jclass *v2; // x21
  _jclass **v4; // x0
  _jobject *CtxEv; // x0
  std::vector<_jclass *> params; // [xsp+8h] [xbp-38h] BYREF

  a1[2]._vptr$Proxy = &off_D72660;
  v1 = a1 + 2;
  a1->_vptr$Proxy = &off_D72628;
  a1[1]._vptr$Proxy = 0;
  v2 = ZN5titan3com6google7android4play4core5tasks18OnCompleteListener8_s_classE;
  if ( !ZN5titan3com6google7android4play4core5tasks18OnCompleteListener8_s_classE )
  {
    ZN5titan3com6google7android4play4core5tasks18OnCompleteListener8_s_classE = ___ZN8safe_jni9FindClassEPKc(
                                                                                  "com/google/android/play/core/tasks/OnCompleteListener");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v2 = ZN5titan3com6google7android4play4core5tasks18OnCompleteListener8_s_classE;
  }
  v4 = ___Znwm(8u);
  *v4 = v2;
  params.__end_cap_.__value_ = v4 + 1;
  params.__begin_ = v4;
  params.__end_ = v4 + 1;
  CtxEv = ___ZN8safe_jni6GetCtxEv();
  a1[1]._vptr$Proxy = ___ZN8safe_jni11ProxyHelper11NewInstanceEPNS_5ProxyEP8_jobjectRNSt6__ndk16vectorIP7_jclassNS5_9allocatorIS8_EEEE(
                        v1,
                        CtxEv,
                        &params);
  if ( params.__begin_ )
  {
    params.__end_ = params.__begin_;
    ___ZdlPv(params.__begin_);
  }
}
// D72628: using guessed type __int64 (__fastcall *off_D72628)(safe_jni::JavaClass *__hidden this);
// D72660: using guessed type __int64 (__fastcall *off_D72660)(titan::com::google::android::play::core::tasks::OnCompleteListener *__hidden this, _jmethodID *, _jobjectArray *);

//----- (000000000071BF3C) ----------------------------------------------------
__int64 __fastcall titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // w8
  JNIEnv *JniEnvEv; // x0
  _jclass *v8; // x1
  JNIEnv *v9; // x22
  __int64 v10; // x19
  void (*v11)(void); // x8
  __int128 v13; // q0
  _QWORD *v14; // x0
  _QWORD *v15; // x22
  _BYTE *v16; // x0
  _QWORD *v17; // x1
  void (*v18)(void); // x8
  _BYTE v19[32]; // [xsp+0h] [xbp-A0h] BYREF
  _BYTE *v20; // [xsp+20h] [xbp-80h]
  _QWORD v21[4]; // [xsp+30h] [xbp-70h] BYREF
  _QWORD *v22; // [xsp+50h] [xbp-50h]

  v21[0] = off_D5DB00;
  v22 = v21;
  v3 = atomic_load(&`guard variable for'titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos) )
  {
    *&v13 = "onComplete";
    *(&v13 + 1) = "(Lcom/google/android/play/core/tasks/Task;)V";
    titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos = v13;
    qword_11F2EE0 = 0;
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
      *v15 = &off_D79C98;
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
        qword_11F2EE8 = v15;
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
        ____cxa_guard_release(&`guard variable for'titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos);
        goto LABEL_2;
      }
    }
    else
    {
      v20 = 0;
      *v14 = &off_D79C98;
    }
    v15[6] = 0;
    qword_11F2EE8 = v15;
    goto LABEL_31;
  }
LABEL_2:
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( (titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::initialised
      & 1) == 0 )
  {
    v8 = ZN5titan3com6google7android4play4core5tasks18OnCompleteListener8_s_classE;
    v9 = JniEnvEv;
    titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::initialised = 1;
    if ( !ZN5titan3com6google7android4play4core5tasks18OnCompleteListener8_s_classE )
    {
      ZN5titan3com6google7android4play4core5tasks18OnCompleteListener8_s_classE = ___ZN8safe_jni9FindClassEPKc(
                                                                                    "com/google/android/play/core/tasks/O"
                                                                                    "nCompleteListener");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = ZN5titan3com6google7android4play4core5tasks18OnCompleteListener8_s_classE;
    }
    qword_11F2EE0 = v9->functions->GetMethodID(
                      v9,
                      v8,
                      titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos,
                      *(&titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos
                      + 1));
  }
  if ( qword_11F2EE0 == a2 )
    v10 = (**qword_11F2EE8)(qword_11F2EE8, a1 + 16, a3);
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
// D5DB00: using guessed type __int64 (__fastcall *off_D5DB00[9])();
// D79C98: using guessed type __int64 (__fastcall *off_D79C98)();
// 11EFE10: using guessed type char `guard variable for'titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos;
// 11F0475: using guessed type char titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::initialised;
// 11F2ED0: using guessed type __int128 titan::com::google::android::play::core::tasks::OnCompleteListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos;
// 11F2EE0: using guessed type __int64 qword_11F2EE0;
// 11F2EE8: using guessed type __int64 qword_11F2EE8;

//----- (000000000097EE74) ----------------------------------------------------
void __fastcall titan::com::google::android::play::core::tasks::OnCompleteListener::~OnCompleteListener(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

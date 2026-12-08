//
// Group: titanandroidmediaMediaPlayerOnPreparedListener
// Total functions: 3
//

//----- (000000000041D2DC) ----------------------------------------------------
__int64 __fastcall titan::android::media::MediaPlayer::OnPreparedListener::invoke(__int64 a1, __int64 a2, __int64 a3)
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

  v21[0] = off_D311A8;
  v22 = v21;
  v3 = atomic_load(&`guard variable for'titan::android::media::MediaPlayer::OnPreparedListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::android::media::MediaPlayer::OnPreparedListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos) )
  {
    *&v13 = "onPrepared";
    *(&v13 + 1) = "(Landroid/media/MediaPlayer;)V";
    titan::android::media::MediaPlayer::OnPreparedListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos = v13;
    qword_11EFF10 = 0;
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
      *v15 = &off_D76FC0;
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
        qword_11EFF18 = v15;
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
        ____cxa_guard_release(&`guard variable for'titan::android::media::MediaPlayer::OnPreparedListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos);
        goto LABEL_2;
      }
    }
    else
    {
      v20 = 0;
      *v14 = &off_D76FC0;
    }
    v15[6] = 0;
    qword_11EFF18 = v15;
    goto LABEL_31;
  }
LABEL_2:
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( (titan::android::media::MediaPlayer::OnPreparedListener::invoke(_jmethodID *,_jobjectArray *)::initialised & 1) == 0 )
  {
    v8 = ZN5titan7android5media11MediaPlayer18OnPreparedListener8_s_classE;
    v9 = JniEnvEv;
    titan::android::media::MediaPlayer::OnPreparedListener::invoke(_jmethodID *,_jobjectArray *)::initialised = 1;
    if ( !ZN5titan7android5media11MediaPlayer18OnPreparedListener8_s_classE )
    {
      ZN5titan7android5media11MediaPlayer18OnPreparedListener8_s_classE = ___ZN8safe_jni9FindClassEPKc(
                                                                            "android/media/MediaPlayer$OnPreparedListener");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = ZN5titan7android5media11MediaPlayer18OnPreparedListener8_s_classE;
    }
    qword_11EFF10 = v9->functions->GetMethodID(
                      v9,
                      v8,
                      titan::android::media::MediaPlayer::OnPreparedListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos,
                      *(&titan::android::media::MediaPlayer::OnPreparedListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos
                      + 1));
  }
  if ( qword_11EFF10 == a2 )
    v10 = (**qword_11EFF18)(qword_11EFF18, a1 + 16, a3);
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
// D311A8: using guessed type __int64 (__fastcall *off_D311A8[9])();
// D76FC0: using guessed type __int64 (__fastcall *off_D76FC0)();
// 11EFF00: using guessed type __int128 titan::android::media::MediaPlayer::OnPreparedListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos;
// 11EFF10: using guessed type __int64 qword_11EFF10;
// 11EFF18: using guessed type __int64 qword_11EFF18;
// 11F6510: using guessed type char titan::android::media::MediaPlayer::OnPreparedListener::invoke(_jmethodID *,_jobjectArray *)::initialised;
// 120AA70: using guessed type __guard `guard variable for'titan::android::media::MediaPlayer::OnPreparedListener::invoke(_jmethodID *,_jobjectArray *)::methods_infos;

//----- (00000000006864FC) ----------------------------------------------------
void __fastcall titan::android::media::MediaPlayer::OnPreparedListener::OnPreparedListener(safe_jni::Proxy *a1)
{
  safe_jni::Proxy *v1; // x20
  _jclass *v2; // x21
  _jclass **v4; // x0
  _jobject *CtxEv; // x0
  std::vector<_jclass *> params; // [xsp+8h] [xbp-38h] BYREF

  a1[2]._vptr$Proxy = &off_D3DBC0;
  v1 = a1 + 2;
  a1->_vptr$Proxy = &off_D3DB88;
  a1[1]._vptr$Proxy = 0;
  v2 = ZN5titan7android5media11MediaPlayer18OnPreparedListener8_s_classE;
  if ( !ZN5titan7android5media11MediaPlayer18OnPreparedListener8_s_classE )
  {
    ZN5titan7android5media11MediaPlayer18OnPreparedListener8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/media/MediaPlayer$OnPreparedListener");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v2 = ZN5titan7android5media11MediaPlayer18OnPreparedListener8_s_classE;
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
// D3DB88: using guessed type __int64 (__fastcall *off_D3DB88)(safe_jni::JavaClass *__hidden this);
// D3DBC0: using guessed type __int64 (__fastcall *off_D3DBC0)(titan::android::media::MediaPlayer::OnPreparedListener *__hidden this, _jmethodID *, _jobjectArray *);

//----- (0000000000A3F4D4) ----------------------------------------------------
void __fastcall titan::android::media::MediaPlayer::OnPreparedListener::~OnPreparedListener(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

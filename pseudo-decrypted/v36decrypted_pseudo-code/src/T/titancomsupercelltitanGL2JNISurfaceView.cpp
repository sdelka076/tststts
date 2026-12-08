//
// Group: titancomsupercelltitanGL2JNISurfaceView
// Total functions: 5
//

//----- (00000000004147E4) ----------------------------------------------------
__int64 __usercall titan::com::supercell::titan::GL2JNISurfaceView::getSurfaceHolder@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::GL2JNISurfaceView::getSurfaceHolder(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GL2JNISurfaceView::getSurfaceHolder(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::GL2JNISurfaceView::getSurfaceHolder(void)::method = "getSurfaceHolder";
      qword_11F83D0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GL2JNISurfaceView::getSurfaceHolder(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::supercell::titan::GL2JNISurfaceView,titan::android::view::SurfaceHolder>::operator()<>(
           &titan::com::supercell::titan::GL2JNISurfaceView::getSurfaceHolder(void)::method,
           *(a1 + 8),
           a2);
}
// 11F6DE8: using guessed type char `guard variable for'titan::com::supercell::titan::GL2JNISurfaceView::getSurfaceHolder(void)::method;
// 11F83C8: using guessed type __int64 titan::com::supercell::titan::GL2JNISurfaceView::getSurfaceHolder(void)::method;
// 11F83D0: using guessed type __int64;

//----- (0000000000419D04) ----------------------------------------------------
__int64 __usercall titan::com::supercell::titan::GL2JNISurfaceView::getLayoutParams@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::GL2JNISurfaceView::getLayoutParams(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GL2JNISurfaceView::getLayoutParams(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::GL2JNISurfaceView::getLayoutParams(void)::method = "getLayoutParams";
      qword_11F7A58 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GL2JNISurfaceView::getLayoutParams(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::supercell::titan::GL2JNISurfaceView,titan::android::view::ViewGroup::LayoutParams>::operator()<>(
           &titan::com::supercell::titan::GL2JNISurfaceView::getLayoutParams(void)::method,
           *(a1 + 8),
           a2);
}
// 11F7A50: using guessed type __int64 titan::com::supercell::titan::GL2JNISurfaceView::getLayoutParams(void)::method;
// 11F7A58: using guessed type __int64;
// 120A760: using guessed type __guard `guard variable for'titan::com::supercell::titan::GL2JNISurfaceView::getLayoutParams(void)::method;

//----- (0000000000898408) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan17GL2JNISurfaceViewC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::GL2JNISurfaceView::GL2JNISurfaceView(_QWORD *a1, _jobject *a2)
{
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v5; // w0
  __int64 v6; // x0
  __int64 result; // x0

  *a1 = &off_D77958;
  a1[1] = 0;
  if ( !a2 )
  {
    v6 = 0;
    goto LABEL_9;
  }
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v5 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, a2);
  switch ( v5 )
  {
    case jobjectRefType::JNIWeakGlobalRefType:
      v6 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNIGlobalRefType:
      v6 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNILocalRefType:
      v6 = JniEnvEv->functions->NewLocalRef(JniEnvEv, a2);
LABEL_9:
      a1[1] = v6;
      break;
  }
  result = (**a1)(a1);
  *a1 = &off_D78B50;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D78B50: using guessed type __int64 (__fastcall *off_D78B50)(safe_jni::JavaClass *__hidden this);

//----- (00000000008D7714) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GL2JNISurfaceView::setLayoutParams(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  _jobject *v5; // x20
  _jobject *v6; // x21
  JNIEnv *JniEnvEv; // x22
  jobjectRefType v8; // w0
  _jobject *v9; // x0
  __int128 v10; // q0
  __int128 v11; // q2
  __int64 (__fastcall **v12)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-70h] BYREF
  jobject jref; // [xsp+8h] [xbp-68h]
  __int128 v14; // [xsp+10h] [xbp-60h]
  __int128 v15; // [xsp+20h] [xbp-50h]
  __int128 v16; // [xsp+30h] [xbp-40h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::GL2JNISurfaceView::setLayoutParams(titan::android::view::ViewGroup::LayoutParams const&)::method);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GL2JNISurfaceView::setLayoutParams(titan::android::view::ViewGroup::LayoutParams const&)::method) )
  {
    titan::com::supercell::titan::GL2JNISurfaceView::setLayoutParams(titan::android::view::ViewGroup::LayoutParams const&)::method = "setLayoutParams";
    qword_11F77F0 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GL2JNISurfaceView::setLayoutParams(titan::android::view::ViewGroup::LayoutParams const&)::method);
  }
  v5 = *(a1 + 8);
  v12 = &off_D77958;
  jref = 0;
  v6 = *(a2 + 8);
  if ( v6 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v6);
    switch ( v8 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v9 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v6);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v9 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v6);
        break;
      case jobjectRefType::JNILocalRefType:
        v9 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v6);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v9 = 0;
  }
  jref = v9;
LABEL_11:
  v12 = &off_D7D6A0;
  v10 = *(a2 + 48);
  v11 = *(a2 + 16);
  v15 = *(a2 + 32);
  v16 = v10;
  v14 = v11;
  safe_jni::function<titan::com::supercell::titan::GL2JNISurfaceView,void>::operator()<titan::android::view::ViewGroup::LayoutParams>(
    &titan::com::supercell::titan::GL2JNISurfaceView::setLayoutParams(titan::android::view::ViewGroup::LayoutParams const&)::method,
    v5,
    &v12);
  v12 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7D6A0: using guessed type __int64 (__fastcall *off_D7D6A0)(safe_jni::JavaClass *__hidden this);
// 11F6C90: using guessed type char `guard variable for'titan::com::supercell::titan::GL2JNISurfaceView::setLayoutParams(titan::android::view::ViewGroup::LayoutParams const&)::method;
// 11F77E8: using guessed type __int64 titan::com::supercell::titan::GL2JNISurfaceView::setLayoutParams(titan::android::view::ViewGroup::LayoutParams const&)::method;
// 11F77F0: using guessed type __int64;

//----- (0000000000A53128) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GL2JNISurfaceView::~GL2JNISurfaceView(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

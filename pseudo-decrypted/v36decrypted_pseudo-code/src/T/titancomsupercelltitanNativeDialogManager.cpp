//
// Group: titancomsupercelltitanNativeDialogManager
// Total functions: 6
//

//----- (00000000002245F0) ----------------------------------------------------
__int64 __fastcall titan::com::supercell::titan::NativeDialogManager::ShowDialog(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int8 v5; // w8
  __int64 v10; // x1
  unsigned int v11; // w19
  int v13; // w0
  _BYTE v15[16]; // [xsp+10h] [xbp-70h] BYREF
  _BYTE v16[16]; // [xsp+20h] [xbp-60h] BYREF
  _BYTE v17[16]; // [xsp+30h] [xbp-50h] BYREF
  _BYTE v18[16]; // [xsp+40h] [xbp-40h] BYREF
  _BYTE v19[16]; // [xsp+50h] [xbp-30h] BYREF

  v5 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeDialogManager::ShowDialog(String const&,String const&,String const&,String const&,String const&)::method);
  v10 = a1;
  if ( (v5 & 1) == 0 )
  {
    v13 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeDialogManager::ShowDialog(String const&,String const&,String const&,String const&,String const&)::method);
    v10 = a1;
    if ( v13 )
    {
      titan::com::supercell::titan::NativeDialogManager::ShowDialog(String const&,String const&,String const&,String const&,String const&)::method = "ShowDialog";
      qword_11F02A0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeDialogManager::ShowDialog(String const&,String const&,String const&,String const&,String const&)::method);
      v10 = a1;
    }
  }
  String::String(v19, v10);
  String::String(v18, a2);
  String::String(v17, a3);
  String::String(v16, a4);
  String::String(v15, a5);
  v11 = safe_jni::static_function<titan::com::supercell::titan::NativeDialogManager,int>::operator()<String,String,String,String,String>(
          &titan::com::supercell::titan::NativeDialogManager::ShowDialog(String const&,String const&,String const&,String const&,String const&)::method,
          v19,
          v18,
          v17,
          v16,
          v15);
  String::~String(v15);
  String::~String(v16);
  String::~String(v17);
  String::~String(v18);
  String::~String(v19);
  return v11;
}
// 11F0298: using guessed type __int64 titan::com::supercell::titan::NativeDialogManager::ShowDialog(String const&,String const&,String const&,String const&,String const&)::method;
// 11F02A0: using guessed type __int64;
// 11F6740: using guessed type char `guard variable for'titan::com::supercell::titan::NativeDialogManager::ShowDialog(String const&,String const&,String const&,String const&,String const&)::method;

//----- (0000000000364BA8) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan19NativeDialogManagerC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::NativeDialogManager::NativeDialogManager(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D79968;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D79968: using guessed type __int64 (__fastcall *off_D79968)(safe_jni::JavaClass *__hidden this);

//----- (000000000039C1E0) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::NativeDialogManager::ShowPostURLDialog(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // w8
  __int64 v6; // x1
  int v7; // w0
  _BYTE v9[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v10[16]; // [xsp+20h] [xbp-30h] BYREF
  _BYTE v11[16]; // [xsp+30h] [xbp-20h] BYREF

  v3 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeDialogManager::ShowPostURLDialog(String const&,String const&,String const&)::method);
  v6 = a1;
  if ( (v3 & 1) == 0 )
  {
    v7 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeDialogManager::ShowPostURLDialog(String const&,String const&,String const&)::method);
    v6 = a1;
    if ( v7 )
    {
      titan::com::supercell::titan::NativeDialogManager::ShowPostURLDialog(String const&,String const&,String const&)::method = "ShowPostURLDialog";
      qword_11FD540 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeDialogManager::ShowPostURLDialog(String const&,String const&,String const&)::method);
      v6 = a1;
    }
  }
  String::String(v11, v6);
  String::String(v10, a2);
  String::String(v9, a3);
  safe_jni::static_function<titan::com::supercell::titan::NativeDialogManager,void>::operator()<String,String,String>(
    &titan::com::supercell::titan::NativeDialogManager::ShowPostURLDialog(String const&,String const&,String const&)::method,
    v11,
    v10,
    v9);
  String::~String(v9);
  String::~String(v10);
  String::~String(v11);
}
// 11F4E70: using guessed type char `guard variable for'titan::com::supercell::titan::NativeDialogManager::ShowPostURLDialog(String const&,String const&,String const&)::method;
// 11FD538: using guessed type __int64 titan::com::supercell::titan::NativeDialogManager::ShowPostURLDialog(String const&,String const&,String const&)::method;
// 11FD540: using guessed type __int64;

//----- (00000000005585B8) ----------------------------------------------------
void titan::com::supercell::titan::NativeDialogManager::nativeDialogDismissAll()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeDialogManager::nativeDialogDismissAll(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeDialogManager::nativeDialogDismissAll(void)::method) )
  {
    titan::com::supercell::titan::NativeDialogManager::nativeDialogDismissAll(void)::method = "nativeDialogDismissAll";
    qword_11FD758 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeDialogManager::nativeDialogDismissAll(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::NativeDialogManager,void>::operator()<>(&titan::com::supercell::titan::NativeDialogManager::nativeDialogDismissAll(void)::method);
}
// 11F2C60: using guessed type char `guard variable for'titan::com::supercell::titan::NativeDialogManager::nativeDialogDismissAll(void)::method;
// 11FD750: using guessed type __int64 titan::com::supercell::titan::NativeDialogManager::nativeDialogDismissAll(void)::method;
// 11FD758: using guessed type __int64;

//----- (00000000006ED008) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::NativeDialogManager::ShowPostDialog(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  __int64 v4; // x1
  int v5; // w0
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v7[16]; // [xsp+10h] [xbp-20h] BYREF
  __int64 v8; // [xsp+28h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeDialogManager::ShowPostDialog(String const&,String const&)::method);
  v4 = a1;
  if ( (v2 & 1) == 0 )
  {
    v8 = a1;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeDialogManager::ShowPostDialog(String const&,String const&)::method);
    v4 = v8;
    if ( v5 )
    {
      titan::com::supercell::titan::NativeDialogManager::ShowPostDialog(String const&,String const&)::method = "ShowPostDialog";
      qword_11F6AA8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeDialogManager::ShowPostDialog(String const&,String const&)::method);
      v4 = v8;
    }
  }
  String::String(v7, v4);
  String::String(v6, a2);
  safe_jni::static_function<titan::com::supercell::titan::NativeDialogManager,void>::operator()<String,String>(
    &titan::com::supercell::titan::NativeDialogManager::ShowPostDialog(String const&,String const&)::method,
    v7,
    v6);
  String::~String(v6);
  String::~String(v7);
}
// 11EFFF0: using guessed type char `guard variable for'titan::com::supercell::titan::NativeDialogManager::ShowPostDialog(String const&,String const&)::method;
// 11F6AA0: using guessed type __int64 titan::com::supercell::titan::NativeDialogManager::ShowPostDialog(String const&,String const&)::method;
// 11F6AA8: using guessed type __int64;

//----- (0000000000A47798) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::NativeDialogManager::~NativeDialogManager(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

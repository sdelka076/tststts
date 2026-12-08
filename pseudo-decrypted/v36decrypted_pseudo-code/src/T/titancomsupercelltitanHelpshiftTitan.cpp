//
// Group: titancomsupercelltitanHelpshiftTitan
// Total functions: 26
//

//----- (000000000023EDCC) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::setContactUsMode(unsigned int a1)
{
  unsigned __int8 v1; // w8
  unsigned int v2; // w1
  int v3; // w0

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setContactUsMode(int)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setContactUsMode(int)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::HelpshiftTitan::setContactUsMode(int)::method = "setContactUsMode";
      qword_11F0880 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setContactUsMode(int)::method);
      v2 = a1;
    }
  }
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<int>(
    &titan::com::supercell::titan::HelpshiftTitan::setContactUsMode(int)::method,
    v2);
}
// 11F0878: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::setContactUsMode(int)::method;
// 11F0880: using guessed type __int64;
// 11F7410: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::setContactUsMode(int)::method;

//----- (0000000000284D3C) ----------------------------------------------------
void titan::com::supercell::titan::HelpshiftTitan::showFAQ()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::showFAQ(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::showFAQ(void)::method) )
  {
    titan::com::supercell::titan::HelpshiftTitan::showFAQ(void)::method = "showFAQ";
    qword_11EE738 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::showFAQ(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<>(&titan::com::supercell::titan::HelpshiftTitan::showFAQ(void)::method);
}
// 11EE730: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::showFAQ(void)::method;
// 11EE738: using guessed type __int64;
// 11F6BB8: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::showFAQ(void)::method;

//----- (00000000002A39B8) ----------------------------------------------------
void titan::com::supercell::titan::HelpshiftTitan::setMetadataCallback()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setMetadataCallback(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setMetadataCallback(void)::method) )
  {
    titan::com::supercell::titan::HelpshiftTitan::setMetadataCallback(void)::method[0] = "setMetadataCallback";
    titan::com::supercell::titan::HelpshiftTitan::setMetadataCallback(void)::method[1] = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setMetadataCallback(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<>(titan::com::supercell::titan::HelpshiftTitan::setMetadataCallback(void)::method);
}
// 11FD608: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::setMetadataCallback(void)::method;
// 120AC38: using guessed type _QWORD titan::com::supercell::titan::HelpshiftTitan::setMetadataCallback(void)::method[2];

//----- (00000000002A6FDC) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::setWithTagsMatching(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setWithTagsMatching(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setWithTagsMatching(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::HelpshiftTitan::setWithTagsMatching(String const&)::method = "setWithTagsMatching";
      qword_11EE950 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setWithTagsMatching(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String>(
    &titan::com::supercell::titan::HelpshiftTitan::setWithTagsMatching(String const&)::method,
    v5);
  String::~String(v5);
}
// 11EE740: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::setWithTagsMatching(String const&)::method;
// 11EE948: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::setWithTagsMatching(String const&)::method;
// 11EE950: using guessed type __int64;

//----- (00000000002D65F4) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan14HelpshiftTitanC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::HelpshiftTitan::HelpshiftTitan(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7BFE8;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7BFE8: using guessed type __int64 (__fastcall *off_D7BFE8)(safe_jni::JavaClass *__hidden this);

//----- (000000000035627C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::leaveBreadcrumb(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::leaveBreadcrumb(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::leaveBreadcrumb(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::HelpshiftTitan::leaveBreadcrumb(String const&)::method = "leaveBreadcrumb";
      qword_11F30E0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::leaveBreadcrumb(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String>(
    &titan::com::supercell::titan::HelpshiftTitan::leaveBreadcrumb(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F30D8: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::leaveBreadcrumb(String const&)::method;
// 11F30E0: using guessed type __int64;
// 11F7798: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::leaveBreadcrumb(String const&)::method;

//----- (000000000040DC8C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::setInitialUserMessage(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setInitialUserMessage(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setInitialUserMessage(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::HelpshiftTitan::setInitialUserMessage(String const&)::method = "setInitialUserMessage";
      qword_11F82D0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setInitialUserMessage(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String>(
    &titan::com::supercell::titan::HelpshiftTitan::setInitialUserMessage(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F35B8: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::setInitialUserMessage(String const&)::method;
// 11F82C8: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::setInitialUserMessage(String const&)::method;
// 11F82D0: using guessed type __int64;

//----- (0000000000411038) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::setMetadata(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  __int64 v4; // x1
  int v5; // w0
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v7[16]; // [xsp+10h] [xbp-20h] BYREF
  __int64 v8; // [xsp+28h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setMetadata(String const&,String const&)::method);
  v4 = a1;
  if ( (v2 & 1) == 0 )
  {
    v8 = a1;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setMetadata(String const&,String const&)::method);
    v4 = v8;
    if ( v5 )
    {
      titan::com::supercell::titan::HelpshiftTitan::setMetadata(String const&,String const&)::method = "setMetadata";
      qword_11F6FC8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setMetadata(String const&,String const&)::method);
      v4 = v8;
    }
  }
  String::String(v7, v4);
  String::String(v6, a2);
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String,String>(
    &titan::com::supercell::titan::HelpshiftTitan::setMetadata(String const&,String const&)::method,
    v7,
    v6);
  String::~String(v6);
  String::~String(v7);
}
// 11F6E58: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::setMetadata(String const&,String const&)::method;
// 11F6FC0: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::setMetadata(String const&,String const&)::method;
// 11F6FC8: using guessed type __int64;

//----- (000000000041C718) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::showSingleFAQ(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::showSingleFAQ(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::showSingleFAQ(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::HelpshiftTitan::showSingleFAQ(String const&)::method = "showSingleFAQ";
      unk_120AD88 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::showSingleFAQ(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String>(
    &titan::com::supercell::titan::HelpshiftTitan::showSingleFAQ(String const&)::method,
    v5);
  String::~String(v5);
}
// 11EEE10: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::showSingleFAQ(String const&)::method;

//----- (0000000000488CEC) ----------------------------------------------------
void titan::com::supercell::titan::HelpshiftTitan::requestNotificationCount()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::requestNotificationCount(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::requestNotificationCount(void)::method) )
  {
    titan::com::supercell::titan::HelpshiftTitan::requestNotificationCount(void)::method = "requestNotificationCount";
    qword_11F0220 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::requestNotificationCount(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<>(&titan::com::supercell::titan::HelpshiftTitan::requestNotificationCount(void)::method);
}
// 11F0218: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::requestNotificationCount(void)::method;
// 11F0220: using guessed type __int64;

//----- (00000000005014E8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::showFAQSection(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::showFAQSection(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::showFAQSection(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::HelpshiftTitan::showFAQSection(String const&)::method = "showFAQSection";
      qword_11F2D60 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::showFAQSection(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String>(
    &titan::com::supercell::titan::HelpshiftTitan::showFAQSection(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F2D58: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::showFAQSection(String const&)::method;
// 11F2D60: using guessed type __int64;
// 11F64F0: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::showFAQSection(String const&)::method;

//----- (00000000005C2A30) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::setSDKLanguage(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setSDKLanguage(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setSDKLanguage(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::HelpshiftTitan::setSDKLanguage(String const&)::method = "setSDKLanguage";
      qword_1201B20 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setSDKLanguage(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String>(
    &titan::com::supercell::titan::HelpshiftTitan::setSDKLanguage(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F7318: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::setSDKLanguage(String const&)::method;
// 1201B18: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::setSDKLanguage(String const&)::method;
// 1201B20: using guessed type __int64;

//----- (00000000005D8CA4) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::setMetadataTags(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setMetadataTags(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setMetadataTags(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::HelpshiftTitan::setMetadataTags(String const&)::method = "setMetadataTags";
      qword_11F6DD8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setMetadataTags(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String>(
    &titan::com::supercell::titan::HelpshiftTitan::setMetadataTags(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F6DD0: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::setMetadataTags(String const&)::method;
// 11F6DD8: using guessed type __int64;
// 11F82E8: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::setMetadataTags(String const&)::method;

//----- (000000000063C9B0) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::login(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // w8
  __int64 v6; // x1
  int v7; // w0
  _BYTE v9[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v10[16]; // [xsp+20h] [xbp-30h] BYREF
  _BYTE v11[16]; // [xsp+30h] [xbp-20h] BYREF

  v3 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::login(String const&,String const&,String const&)::method);
  v6 = a1;
  if ( (v3 & 1) == 0 )
  {
    v7 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::login(String const&,String const&,String const&)::method);
    v6 = a1;
    if ( v7 )
    {
      titan::com::supercell::titan::HelpshiftTitan::login(String const&,String const&,String const&)::method = "login";
      unk_120ADB8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::login(String const&,String const&,String const&)::method);
      v6 = a1;
    }
  }
  String::String(v11, v6);
  String::String(v10, a2);
  String::String(v9, a3);
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String,String,String>(
    &titan::com::supercell::titan::HelpshiftTitan::login(String const&,String const&,String const&)::method,
    v11,
    v10,
    v9);
  String::~String(v9);
  String::~String(v10);
  String::~String(v11);
}
// 11F9980: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::login(String const&,String const&,String const&)::method;

//----- (000000000064032C) ----------------------------------------------------
void titan::com::supercell::titan::HelpshiftTitan::showConversation()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::showConversation(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::showConversation(void)::method) )
  {
    titan::com::supercell::titan::HelpshiftTitan::showConversation(void)::method = "showConversation";
    qword_11F74F8 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::showConversation(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<>(&titan::com::supercell::titan::HelpshiftTitan::showConversation(void)::method);
}
// 11F6710: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::showConversation(void)::method;
// 11F74F0: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::showConversation(void)::method;
// 11F74F8: using guessed type __int64;

//----- (00000000006A6718) ----------------------------------------------------
__int64 titan::com::supercell::titan::HelpshiftTitan::getNotificationCount()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::getNotificationCount(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::getNotificationCount(void)::method) )
  {
    titan::com::supercell::titan::HelpshiftTitan::getNotificationCount(void)::method[0] = "getNotificationCount";
    titan::com::supercell::titan::HelpshiftTitan::getNotificationCount(void)::method[1] = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::getNotificationCount(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,int>::operator()<>(titan::com::supercell::titan::HelpshiftTitan::getNotificationCount(void)::method);
}
// 11F6E88: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::getNotificationCount(void)::method;
// 120AD40: using guessed type _QWORD titan::com::supercell::titan::HelpshiftTitan::getNotificationCount(void)::method[2];

//----- (00000000006F8180) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::setUserIdentifier(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setUserIdentifier(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setUserIdentifier(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::HelpshiftTitan::setUserIdentifier(String const&)::method = "setUserIdentifier";
      qword_11F7AF8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setUserIdentifier(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String>(
    &titan::com::supercell::titan::HelpshiftTitan::setUserIdentifier(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F7AF0: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::setUserIdentifier(String const&)::method;
// 11F7AF8: using guessed type __int64;
// 11F7D58: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::setUserIdentifier(String const&)::method;

//----- (000000000086BA10) ----------------------------------------------------
bool titan::com::supercell::titan::HelpshiftTitan::isVisible()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::isVisible(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::isVisible(void)::method) )
  {
    titan::com::supercell::titan::HelpshiftTitan::isVisible(void)::method = "isVisible";
    qword_11F70B0 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::isVisible(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,bool>::operator()<>(&titan::com::supercell::titan::HelpshiftTitan::isVisible(void)::method);
}
// 11EEB10: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::isVisible(void)::method;
// 11F70A8: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::isVisible(void)::method;
// 11F70B0: using guessed type __int64;

//----- (00000000008723CC) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::start(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // w8
  __int64 v6; // x1
  int v7; // w0
  _BYTE v9[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v10[16]; // [xsp+20h] [xbp-30h] BYREF
  _BYTE v11[16]; // [xsp+30h] [xbp-20h] BYREF

  v3 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::start(String const&,String const&,String const&)::method);
  v6 = a1;
  if ( (v3 & 1) == 0 )
  {
    v7 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::start(String const&,String const&,String const&)::method);
    v6 = a1;
    if ( v7 )
    {
      titan::com::supercell::titan::HelpshiftTitan::start(String const&,String const&,String const&)::method = "start";
      qword_11F8138 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::start(String const&,String const&,String const&)::method);
      v6 = a1;
    }
  }
  String::String(v11, v6);
  String::String(v10, a2);
  String::String(v9, a3);
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String,String,String>(
    &titan::com::supercell::titan::HelpshiftTitan::start(String const&,String const&,String const&)::method,
    v11,
    v10,
    v9);
  String::~String(v9);
  String::~String(v10);
  String::~String(v11);
}
// 11F0200: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::start(String const&,String const&,String const&)::method;
// 11F8130: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::start(String const&,String const&,String const&)::method;
// 11F8138: using guessed type __int64;

//----- (00000000008C942C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::setNameAndEmail(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  __int64 v4; // x1
  int v5; // w0
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v7[16]; // [xsp+10h] [xbp-20h] BYREF
  __int64 v8; // [xsp+28h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setNameAndEmail(String const&,String const&)::method);
  v4 = a1;
  if ( (v2 & 1) == 0 )
  {
    v8 = a1;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setNameAndEmail(String const&,String const&)::method);
    v4 = v8;
    if ( v5 )
    {
      titan::com::supercell::titan::HelpshiftTitan::setNameAndEmail(String const&,String const&)::method = "setNameAndEmail";
      qword_11FF940 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setNameAndEmail(String const&,String const&)::method);
      v4 = v8;
    }
  }
  String::String(v7, v4);
  String::String(v6, a2);
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String,String>(
    &titan::com::supercell::titan::HelpshiftTitan::setNameAndEmail(String const&,String const&)::method,
    v7,
    v6);
  String::~String(v6);
  String::~String(v7);
}
// 11FF938: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::setNameAndEmail(String const&,String const&)::method;
// 11FF940: using guessed type __int64;
// 1201AB0: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::setNameAndEmail(String const&,String const&)::method;

//----- (00000000008F17D4) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::loginWithIdentifier(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::loginWithIdentifier(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::loginWithIdentifier(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::HelpshiftTitan::loginWithIdentifier(String const&)::method = "loginWithIdentifier";
      qword_11F3828 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::loginWithIdentifier(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String>(
    &titan::com::supercell::titan::HelpshiftTitan::loginWithIdentifier(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F3820: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::loginWithIdentifier(String const&)::method;
// 11F3828: using guessed type __int64;
// 11F64B0: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::loginWithIdentifier(String const&)::method;

//----- (000000000092A560) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::setCustomIssueField(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // w8
  __int64 v6; // x1
  int v7; // w0
  _BYTE v9[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v10[16]; // [xsp+20h] [xbp-30h] BYREF
  _BYTE v11[16]; // [xsp+30h] [xbp-20h] BYREF

  v3 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setCustomIssueField(String const&,String const&,String const&)::method);
  v6 = a1;
  if ( (v3 & 1) == 0 )
  {
    v7 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setCustomIssueField(String const&,String const&,String const&)::method);
    v6 = a1;
    if ( v7 )
    {
      titan::com::supercell::titan::HelpshiftTitan::setCustomIssueField(String const&,String const&,String const&)::method = "setCustomIssueField";
      qword_11EFD80 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setCustomIssueField(String const&,String const&,String const&)::method);
      v6 = a1;
    }
  }
  String::String(v11, v6);
  String::String(v10, a2);
  String::String(v9, a3);
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String,String,String>(
    &titan::com::supercell::titan::HelpshiftTitan::setCustomIssueField(String const&,String const&,String const&)::method,
    v11,
    v10,
    v9);
  String::~String(v9);
  String::~String(v10);
  String::~String(v11);
}
// 11EF0D0: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::setCustomIssueField(String const&,String const&,String const&)::method;
// 11EFD78: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::setCustomIssueField(String const&,String const&,String const&)::method;
// 11EFD80: using guessed type __int64;

//----- (000000000093CD6C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::setPushNotificationToken(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setPushNotificationToken(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setPushNotificationToken(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::HelpshiftTitan::setPushNotificationToken(String const&)::method = "setPushNotificationToken";
      qword_11F7AD8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::setPushNotificationToken(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<String>(
    &titan::com::supercell::titan::HelpshiftTitan::setPushNotificationToken(String const&)::method,
    v5);
  String::~String(v5);
}
// 11EE768: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::setPushNotificationToken(String const&)::method;
// 11F7AD0: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::setPushNotificationToken(String const&)::method;
// 11F7AD8: using guessed type __int64;

//----- (000000000094104C) ----------------------------------------------------
void titan::com::supercell::titan::HelpshiftTitan::enableChat()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::enableChat(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::enableChat(void)::method) )
  {
    titan::com::supercell::titan::HelpshiftTitan::enableChat(void)::method = "enableChat";
    qword_11F6678 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::enableChat(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<>(&titan::com::supercell::titan::HelpshiftTitan::enableChat(void)::method);
}
// 11F2BF0: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::enableChat(void)::method;
// 11F6670: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::enableChat(void)::method;
// 11F6678: using guessed type __int64;

//----- (0000000000941E98) ----------------------------------------------------
void titan::com::supercell::titan::HelpshiftTitan::clearMetadata()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::clearMetadata(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::clearMetadata(void)::method) )
  {
    titan::com::supercell::titan::HelpshiftTitan::clearMetadata(void)::method = "clearMetadata";
    qword_11F0AB0 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::HelpshiftTitan::clearMetadata(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::HelpshiftTitan,void>::operator()<>(&titan::com::supercell::titan::HelpshiftTitan::clearMetadata(void)::method);
}
// 11EFD58: using guessed type char `guard variable for'titan::com::supercell::titan::HelpshiftTitan::clearMetadata(void)::method;
// 11F0AA8: using guessed type __int64 titan::com::supercell::titan::HelpshiftTitan::clearMetadata(void)::method;
// 11F0AB0: using guessed type __int64;

//----- (0000000000A480AC) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::HelpshiftTitan::~HelpshiftTitan(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

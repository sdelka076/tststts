//
// Group: titancomsupercelltitanVirtualKeyboardHandler
// Total functions: 6
//

//----- (000000000026CCB0) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::VirtualKeyboardHandler::showKeyboard(char a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  int v4; // w0
  _BYTE v5[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v6; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::showKeyboard(bool,String const&)::method);
  if ( (v2 & 1) == 0 )
  {
    v6 = a2;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::showKeyboard(bool,String const&)::method);
    a2 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::VirtualKeyboardHandler::showKeyboard(bool,String const&)::method = "showKeyboard";
      qword_11F6E98 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::showKeyboard(bool,String const&)::method);
      a2 = v6;
    }
  }
  String::String(v5, a2);
  safe_jni::static_function<titan::com::supercell::titan::VirtualKeyboardHandler,void>::operator()<bool,String>(
    &titan::com::supercell::titan::VirtualKeyboardHandler::showKeyboard(bool,String const&)::method,
    a1 & 1,
    v5);
  String::~String(v5);
}
// 11F37E8: using guessed type char `guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::showKeyboard(bool,String const&)::method;
// 11F6E90: using guessed type __int64 titan::com::supercell::titan::VirtualKeyboardHandler::showKeyboard(bool,String const&)::method;
// 11F6E98: using guessed type __int64;

//----- (00000000003602F4) ----------------------------------------------------
void titan::com::supercell::titan::VirtualKeyboardHandler::hideKeyboard()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::hideKeyboard(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::hideKeyboard(void)::method) )
  {
    titan::com::supercell::titan::VirtualKeyboardHandler::hideKeyboard(void)::method = "hideKeyboard";
    qword_11F80F0 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::hideKeyboard(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::VirtualKeyboardHandler,void>::operator()<>(&titan::com::supercell::titan::VirtualKeyboardHandler::hideKeyboard(void)::method);
}
// 11EFFF8: using guessed type char `guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::hideKeyboard(void)::method;
// 11F80E8: using guessed type __int64 titan::com::supercell::titan::VirtualKeyboardHandler::hideKeyboard(void)::method;
// 11F80F0: using guessed type __int64;

//----- (00000000006BC648) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::VirtualKeyboardHandler::setMaxTextLength(
        unsigned int a1,
        unsigned int a2)
{
  unsigned __int8 v2; // w8
  unsigned int v4; // w1
  int v5; // w0
  unsigned int v7; // [xsp+Ch] [xbp-4h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::setMaxTextLength(int,int)::method);
  v4 = a1;
  if ( (v2 & 1) == 0 )
  {
    v7 = a2;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::setMaxTextLength(int,int)::method);
    v4 = a1;
    a2 = v7;
    if ( v5 )
    {
      titan::com::supercell::titan::VirtualKeyboardHandler::setMaxTextLength(int,int)::method = "setMaxTextLength";
      qword_11F68B0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::setMaxTextLength(int,int)::method);
      v4 = a1;
      a2 = v7;
    }
  }
  safe_jni::static_function<titan::com::supercell::titan::VirtualKeyboardHandler,void>::operator()<int,int>(
    &titan::com::supercell::titan::VirtualKeyboardHandler::setMaxTextLength(int,int)::method,
    v4,
    a2);
}
// 11F4FE8: using guessed type char `guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::setMaxTextLength(int,int)::method;
// 11F68A8: using guessed type __int64 titan::com::supercell::titan::VirtualKeyboardHandler::setMaxTextLength(int,int)::method;
// 11F68B0: using guessed type __int64;

//----- (000000000085BE04) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan22VirtualKeyboardHandlerC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::VirtualKeyboardHandler::VirtualKeyboardHandler(
        _QWORD *a1,
        _jobject *a2)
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
  *a1 = &off_D7CA70;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7CA70: using guessed type __int64 (__fastcall *off_D7CA70)(safe_jni::JavaClass *__hidden this);

//----- (00000000009490F0) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::VirtualKeyboardHandler::setText(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x8
  const void *v3; // x20
  size_t v4; // x19
  char *v5; // x0
  char *v6; // x21
  __int64 v7; // x19
  int v8; // w8
  void *v9; // [xsp+8h] [xbp-38h] BYREF
  void *v10; // [xsp+10h] [xbp-30h]
  char *v11; // [xsp+18h] [xbp-28h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::setText(std::vector<std::byte> const&)::method);
  if ( (v1 & 1) == 0 )
  {
    v7 = a1;
    v8 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::setText(std::vector<std::byte> const&)::method);
    a1 = v7;
    if ( v8 )
    {
      titan::com::supercell::titan::VirtualKeyboardHandler::setText(std::vector<std::byte> const&)::method = "setText";
      qword_11F7CA8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::setText(std::vector<std::byte> const&)::method);
      a1 = v7;
    }
  }
  v10 = 0;
  v11 = 0;
  v9 = 0;
  v3 = *a1;
  v2 = *(a1 + 8);
  v4 = v2 - *a1;
  if ( v2 != *a1 )
  {
    if ( (v4 & 0x8000000000000000LL) != 0 )
      __abort();
    v5 = ___Znwm(v2 - *a1);
    v6 = &v5[v4];
    v11 = &v5[v4];
    v9 = v5;
    __memcpy(v5, v3, v4);
    v10 = v6;
  }
  safe_jni::static_function<titan::com::supercell::titan::VirtualKeyboardHandler,void>::operator()<std::vector<std::byte>>(
    &titan::com::supercell::titan::VirtualKeyboardHandler::setText(std::vector<std::byte> const&)::method,
    &v9);
  if ( v9 )
  {
    v10 = v9;
    ___ZdlPv(v9);
  }
}
// 11F3718: using guessed type char `guard variable for'titan::com::supercell::titan::VirtualKeyboardHandler::setText(std::vector<std::byte> const&)::method;
// 11F7CA0: using guessed type __int64 titan::com::supercell::titan::VirtualKeyboardHandler::setText(std::vector<std::byte> const&)::method;
// 11F7CA8: using guessed type __int64;

//----- (0000000000A48580) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::VirtualKeyboardHandler::~VirtualKeyboardHandler(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

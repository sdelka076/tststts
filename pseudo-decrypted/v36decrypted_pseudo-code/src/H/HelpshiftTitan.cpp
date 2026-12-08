//
// Group: HelpshiftTitan
// Total functions: 25
//

//----- (000000000018B2A4) ----------------------------------------------------
_QWORD *__fastcall HelpshiftTitan::setSDKLanguage(__int64 a1)
{
  _QWORD *v1; // x8
  _BYTE v4[8]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v5[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v6[16]; // [xsp+20h] [xbp-40h] BYREF

  v1 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v4[0] = 0;
    String::String(v5, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v6, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v4);
    String::~String(v6);
    String::~String(v5);
    v1 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v1 + 176LL))(v1, v1, a1);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (00000000001B8484) ----------------------------------------------------
_QWORD *__fastcall HelpshiftTitan::setWithTagsMatching(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // x8
  _BYTE v6[8]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v7[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v8[16]; // [xsp+20h] [xbp-40h] BYREF

  v2 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v6[0] = 0;
    String::String(v7, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v8, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v6);
    String::~String(v8);
    String::~String(v7);
    v2 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v2 + 136LL))(v2, v2, a1, a2);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (000000000026E470) ----------------------------------------------------
_QWORD *__fastcall HelpshiftTitan::showFAQSection(__int64 a1)
{
  _QWORD *v1; // x8
  _BYTE v4[8]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v5[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v6[16]; // [xsp+20h] [xbp-40h] BYREF

  v1 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v4[0] = 0;
    String::String(v5, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v6, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v4);
    String::~String(v6);
    String::~String(v5);
    v1 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v1 + 80LL))(v1, v1, a1);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (00000000002A7A84) ----------------------------------------------------
_QWORD *__usercall HelpshiftTitan::createHelpshiftConnectionImpl@<X0>(_QWORD *a1@<X8>)
{
  _QWORD *v2; // x20
  _QWORD *result; // x0

  v2 = ___Znwm(8u);
  *v2 = 0;
  result = HelpshiftTitan::HelpshiftConnection::HelpshiftConnection(v2);
  *v2 = off_D75CA0;
  *a1 = v2;
  return result;
}
// D75CA0: using guessed type void (__fastcall *off_D75CA0[2])(HelpshiftTitan::HelpshiftConnection *__hidden this);

//----- (00000000002DFD14) ----------------------------------------------------
_QWORD *__fastcall HelpshiftTitan::setCustomIssueField(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // x8
  _BYTE v8[8]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v9[16]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE v10[16]; // [xsp+20h] [xbp-50h] BYREF

  v3 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v8[0] = 0;
    String::String(v9, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v10, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v8);
    String::~String(v10);
    String::~String(v9);
    v3 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v3 + 104LL))(v3, v3, a1, a2, a3);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (0000000000356050) ----------------------------------------------------
__int64 HelpshiftTitan::enableChat()
{
  __int64 v0; // x0
  _BYTE v2[8]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v3[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v4[16]; // [xsp+20h] [xbp-30h] BYREF

  v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v2[0] = 0;
    String::String(v3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v4, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v2);
    String::~String(v4);
    String::~String(v3);
    v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v0 + 192LL))(v0);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (00000000004462B8) ----------------------------------------------------
_QWORD *__fastcall HelpshiftTitan::setMetadata(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x8
  _BYTE v6[8]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v7[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v8[16]; // [xsp+20h] [xbp-40h] BYREF

  v2 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v6[0] = 0;
    String::String(v7, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v8, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v6);
    String::~String(v8);
    String::~String(v7);
    v2 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v2 + 96LL))(v2, v2, a1, a2);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (00000000004766F8) ----------------------------------------------------
__int64 __fastcall HelpshiftTitan::initHelpshiftOrFallback(_BYTE *a1)
{
  unsigned __int8 v1; // w8
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // [xsp+8h] [xbp-18h] BYREF

  v1 = atomic_load(&`guard variable for'HelpshiftTitan::initHelpshiftOrFallback(HelpshiftTitan::FallbackConfig const&)::s_singleton);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'HelpshiftTitan::initHelpshiftOrFallback(HelpshiftTitan::FallbackConfig const&)::s_singleton) )
  {
    ____cxa_atexit(
      std::unique_ptr<HelpshiftTitan::HelpshiftConnection>::~unique_ptr,
      &HelpshiftTitan::initHelpshiftOrFallback(HelpshiftTitan::FallbackConfig const&)::s_singleton,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'HelpshiftTitan::initHelpshiftOrFallback(HelpshiftTitan::FallbackConfig const&)::s_singleton);
  }
  result = HelpshiftTitan::initHelpshiftOrFallback(HelpshiftTitan::FallbackConfig const&)::s_singleton;
  if ( *a1 )
  {
    HelpshiftTitan::initHelpshiftOrFallback(HelpshiftTitan::FallbackConfig const&)::s_singleton = 0;
    if ( result )
      (*(*result + 8LL))(result);
    v4 = ___Znwm(0x30u);
    *v4 = off_D25460;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    HelpshiftTitan::HelpshiftConnection::s_pSingleton = v4;
    *v4 = off_D7E528;
    v6 = v4;
    *(v4 + 8) = *a1;
    String::String(v4 + 16, (a1 + 8));
    String::String(v6 + 32, (a1 + 24));
    result = HelpshiftTitan::initHelpshiftOrFallback(HelpshiftTitan::FallbackConfig const&)::s_singleton;
    HelpshiftTitan::initHelpshiftOrFallback(HelpshiftTitan::FallbackConfig const&)::s_singleton = v6;
    if ( result )
      return (*(*result + 8LL))(result);
  }
  else if ( !HelpshiftTitan::initHelpshiftOrFallback(HelpshiftTitan::FallbackConfig const&)::s_singleton )
  {
    HelpshiftTitan::createHelpshiftConnectionImpl(&v7);
    v5 = v7;
    result = HelpshiftTitan::initHelpshiftOrFallback(HelpshiftTitan::FallbackConfig const&)::s_singleton;
    v7 = 0;
    HelpshiftTitan::initHelpshiftOrFallback(HelpshiftTitan::FallbackConfig const&)::s_singleton = v5;
    if ( result )
    {
      (*(*result + 8LL))(result);
      result = v7;
      v7 = 0;
      if ( result )
        return (*(*result + 8LL))(result);
    }
    else
    {
      v7 = 0;
    }
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D25460: using guessed type void (__fastcall *off_D25460[2])(HelpshiftTitan::HelpshiftConnection *__hidden this);
// D7E528: using guessed type void (__fastcall *off_D7E528[2])(HelpshiftTitan::HelpshiftConnectionFallback *__hidden this);
// 11F03F0: using guessed type __int64 HelpshiftTitan::initHelpshiftOrFallback(HelpshiftTitan::FallbackConfig const&)::s_singleton;
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;
// 11F72D0: using guessed type char `guard variable for'HelpshiftTitan::initHelpshiftOrFallback(HelpshiftTitan::FallbackConfig const&)::s_singleton;

//----- (0000000000522D10) ----------------------------------------------------
__int64 HelpshiftTitan::showFAQ()
{
  __int64 v0; // x0
  _BYTE v2[8]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v3[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v4[16]; // [xsp+20h] [xbp-30h] BYREF

  v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v2[0] = 0;
    String::String(v3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v4, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v2);
    String::~String(v4);
    String::~String(v3);
    v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v0 + 64LL))(v0);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (00000000005F1BA4) ----------------------------------------------------
_QWORD *__fastcall HelpshiftTitan::leaveBreadcrumb(__int64 a1)
{
  _QWORD *v1; // x8
  _BYTE v4[8]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v5[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v6[16]; // [xsp+20h] [xbp-40h] BYREF

  v1 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v4[0] = 0;
    String::String(v5, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v6, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v4);
    String::~String(v6);
    String::~String(v5);
    v1 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v1 + 48LL))(v1, v1, a1);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (00000000005F8F1C) ----------------------------------------------------
_QWORD *__fastcall HelpshiftTitan::setInitialUserMessage(__int64 a1)
{
  _QWORD *v1; // x8
  _BYTE v4[8]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v5[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v6[16]; // [xsp+20h] [xbp-40h] BYREF

  v1 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v4[0] = 0;
    String::String(v5, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v6, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v4);
    String::~String(v6);
    String::~String(v5);
    v1 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v1 + 128LL))(v1, v1, a1);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (0000000000607A30) ----------------------------------------------------
_QWORD *__fastcall HelpshiftTitan::setPushNotificationToken(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // x8
  _BYTE v6[8]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v7[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v8[16]; // [xsp+20h] [xbp-40h] BYREF

  v2 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v6[0] = 0;
    String::String(v7, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v8, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v6);
    String::~String(v8);
    String::~String(v7);
    v2 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v2 + 152LL))(v2, v2, a1, a2);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (0000000000616EFC) ----------------------------------------------------
__int64 HelpshiftTitan::clearMetadata()
{
  __int64 v0; // x0
  _BYTE v2[8]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v3[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v4[16]; // [xsp+20h] [xbp-30h] BYREF

  v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v2[0] = 0;
    String::String(v3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v4, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v2);
    String::~String(v4);
    String::~String(v3);
    v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v0 + 88LL))(v0);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (0000000000648D88) ----------------------------------------------------
__int64 HelpshiftTitan::showConversation()
{
  __int64 v0; // x0
  _BYTE v2[8]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v3[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v4[16]; // [xsp+20h] [xbp-30h] BYREF

  v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v2[0] = 0;
    String::String(v3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v4, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v2);
    String::~String(v4);
    String::~String(v3);
    v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v0 + 56LL))(v0);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (0000000000687DD4) ----------------------------------------------------
__int64 HelpshiftTitan::closeHelpshiftSession()
{
  __int64 v0; // x0
  _BYTE v2[8]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v3[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v4[16]; // [xsp+20h] [xbp-30h] BYREF

  v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v2[0] = 0;
    String::String(v3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v4, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v2);
    String::~String(v4);
    String::~String(v3);
    v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v0 + 24LL))(v0);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (000000000069B55C) ----------------------------------------------------
_QWORD *__fastcall HelpshiftTitan::login(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // x8
  _BYTE v8[8]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v9[16]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE v10[16]; // [xsp+20h] [xbp-50h] BYREF

  v3 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v8[0] = 0;
    String::String(v9, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v10, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v8);
    String::~String(v10);
    String::~String(v9);
    v3 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v3 + 32LL))(v3, v3, a1, a2, a3);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (00000000007258D0) ----------------------------------------------------
__int64 HelpshiftTitan::isVisible()
{
  __int64 v0; // x0
  _BYTE v2[8]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v3[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v4[16]; // [xsp+20h] [xbp-30h] BYREF

  v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v2[0] = 0;
    String::String(v3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v4, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v2);
    String::~String(v4);
    String::~String(v3);
    v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v0 + 184LL))(v0) & 1;
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (0000000000768194) ----------------------------------------------------
_QWORD *__fastcall HelpshiftTitan::setContactUsMode(unsigned int a1)
{
  _QWORD *v1; // x8
  _BYTE v4[8]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v5[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v6[16]; // [xsp+20h] [xbp-40h] BYREF

  v1 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v4[0] = 0;
    String::String(v5, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v6, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v4);
    String::~String(v6);
    String::~String(v5);
    v1 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v1 + 40LL))(v1, v1, a1);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (00000000007DF68C) ----------------------------------------------------
_QWORD *__fastcall HelpshiftTitan::start(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // x8
  _BYTE v8[8]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v9[16]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE v10[16]; // [xsp+20h] [xbp-50h] BYREF

  v3 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v8[0] = 0;
    String::String(v9, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v10, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v8);
    String::~String(v10);
    String::~String(v9);
    v3 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v3 + 16LL))(v3, v3, a1, a2, a3);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (00000000007E1410) ----------------------------------------------------
__int64 HelpshiftTitan::requestNotificationCount()
{
  __int64 v0; // x0
  _BYTE v2[8]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v3[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v4[16]; // [xsp+20h] [xbp-30h] BYREF

  v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v2[0] = 0;
    String::String(v3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v4, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v2);
    String::~String(v4);
    String::~String(v3);
    v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v0 + 144LL))(v0);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (00000000008769B0) ----------------------------------------------------
__int64 HelpshiftTitan::getNotificationCount()
{
  __int64 v0; // x0
  _BYTE v2[8]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v3[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v4[16]; // [xsp+20h] [xbp-30h] BYREF

  v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v2[0] = 0;
    String::String(v3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v4, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v2);
    String::~String(v4);
    String::~String(v3);
    v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v0 + 160LL))(v0);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (0000000000876A80) ----------------------------------------------------
__int64 HelpshiftTitan::setMetadataCallback()
{
  __int64 v0; // x0
  _BYTE v2[8]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v3[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v4[16]; // [xsp+20h] [xbp-30h] BYREF

  v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v2[0] = 0;
    String::String(v3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v4, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v2);
    String::~String(v4);
    String::~String(v3);
    v0 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v0 + 120LL))(v0);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (00000000008B6C0C) ----------------------------------------------------
_QWORD *__fastcall HelpshiftTitan::showSingleFAQ(__int64 a1)
{
  _QWORD *v1; // x8
  _BYTE v4[8]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v5[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v6[16]; // [xsp+20h] [xbp-40h] BYREF

  v1 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v4[0] = 0;
    String::String(v5, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v6, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v4);
    String::~String(v6);
    String::~String(v5);
    v1 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v1 + 72LL))(v1, v1, a1);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (00000000008C6EB4) ----------------------------------------------------
_QWORD *__fastcall HelpshiftTitan::handlePushNotification(__int64 a1, char a2)
{
  _QWORD *v2; // x8
  _BYTE v6[8]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v7[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v8[16]; // [xsp+20h] [xbp-40h] BYREF

  v2 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v6[0] = 0;
    String::String(v7, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v8, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v6);
    String::~String(v8);
    String::~String(v7);
    v2 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v2 + 168LL))(v2, v2, a1, a2 & 1);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (00000000008DEE7C) ----------------------------------------------------
_QWORD *__fastcall HelpshiftTitan::setMetadataTags(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // x8
  _BYTE v6[8]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v7[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v8[16]; // [xsp+20h] [xbp-40h] BYREF

  v2 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v6[0] = 0;
    String::String(v7, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v8, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v6);
    String::~String(v8);
    String::~String(v7);
    v2 = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return (*(*v2 + 112LL))(v2, v2, a1, a2);
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

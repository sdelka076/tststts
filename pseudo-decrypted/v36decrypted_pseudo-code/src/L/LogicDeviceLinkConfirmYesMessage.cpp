//
// Group: LogicDeviceLinkConfirmYesMessage
// Total functions: 16
//

//----- (0000000000218E14) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkConfirmYesMessage::decode(int *a1)
{
  __int64 Globals; // x0
  int v4[4]; // [xsp+8h] [xbp-58h] BYREF
  int v5[4]; // [xsp+18h] [xbp-48h] BYREF
  int v6[4]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v7; // [xsp+38h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  Globals = LogicDataTables::getGlobals();
  ByteStream::readStringReference((a1 + 4), *(Globals + 308), v6);
  String::operator=(a1 + 34, v6);
  String::~String(v6);
  ByteStream::readStringReference((a1 + 4), 900000, v5);
  String::operator=(a1 + 40, v5);
  String::~String(v5);
  ByteStream::readStringReference((a1 + 4), 900000, v4);
  String::operator=(a1 + 44, v4);
  String::~String(v4);
  return LogicLong::decode(a1 + 38, (a1 + 4));
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000021ADF8) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkConfirmYesMessage::setAccountId(__int64 result, int a2, int a3)
{
  *(result + 152) = a2;
  *(result + 156) = a3;
  return result;
}

//----- (0000000000233D5C) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkConfirmYesMessage::getAccountID(__int64 a1)
{
  return a1 + 152;
}

//----- (000000000038F908) ----------------------------------------------------
__int64 LogicDeviceLinkConfirmYesMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000407710) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkConfirmYesMessage::setNewDeviceName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 176, a2);
}

//----- (000000000041B4A4) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkConfirmYesMessage::setPassToken(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 160, a2);
}

//----- (000000000047B300) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkConfirmYesMessage::getNewDeviceName(__int64 a1)
{
  return a1 + 176;
}

//----- (0000000000487E90) ----------------------------------------------------
// Alternative name is '_ZN32LogicDeviceLinkConfirmYesMessageC1Ev'
__int64 __fastcall LogicDeviceLinkConfirmYesMessage::LogicDeviceLinkConfirmYesMessage(_QWORD *a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D423F8;
  String::String(a1 + 17);
  LogicLong::LogicLong(a1 + 19);
  String::String(a1 + 20);
  String::String(a1 + 22);
  String::operator=((a1 + 17), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12028);
  String::operator=((a1 + 20), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12028);
  result = String::operator=((a1 + 22), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12028);
  a1[19] = 0;
  return result;
}
// D423F8: using guessed type void (__fastcall *off_D423F8[2])(LogicDeviceLinkConfirmYesMessage *__hidden this);

//----- (000000000054EEE4) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkConfirmYesMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeStringReference(a1 + 16, a1 + 136);
  ByteStream::writeStringReference(a1 + 16, a1 + 160);
  ByteStream::writeStringReference(a1 + 16, a1 + 176);
  return LogicLong::encode((a1 + 152), a1 + 16);
}

//----- (00000000005E7CAC) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkConfirmYesMessage::setLinkCode(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (0000000000635E14) ----------------------------------------------------
__int64 LogicDeviceLinkConfirmYesMessage::getMessageType()
{
  return 16003;
}

//----- (0000000000639D98) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkConfirmYesMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12028);
  String::operator=(a1 + 160, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12028);
  result = String::operator=(a1 + 176, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12028);
  *(a1 + 152) = 0;
  return result;
}

//----- (000000000086B470) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkConfirmYesMessage::getLinkCode(__int64 a1)
{
  return a1 + 136;
}

//----- (00000000008BF044) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkConfirmYesMessage::getPassToken(__int64 a1)
{
  return a1 + 160;
}

//----- (00000000009FB604) ----------------------------------------------------
void __fastcall LogicDeviceLinkConfirmYesMessage::~LogicDeviceLinkConfirmYesMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D423F8;
  String::~String((a1 + 22));
  String::~String((a1 + 20));
  a1[19] = 0;
  String::~String((a1 + 17));
  v2 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v2 )
    goto LABEL_5;
  v3 = (v2 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v2 + 16LL))(v2);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v2);
    v5 = a1[11];
    if ( !v5 )
      return;
  }
  else
  {
LABEL_5:
    v5 = a1[11];
    if ( !v5 )
      return;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D423F8: using guessed type void (__fastcall *off_D423F8[2])(LogicDeviceLinkConfirmYesMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A1368C) ----------------------------------------------------
void __fastcall LogicDeviceLinkConfirmYesMessage::~LogicDeviceLinkConfirmYesMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D423F8;
  String::~String((a1 + 22));
  String::~String((a1 + 20));
  a1[19] = 0;
  String::~String((a1 + 17));
  v2 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v2 )
    goto LABEL_5;
  v3 = (v2 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v2 + 16LL))(v2);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v2);
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
LABEL_11:
  ___ZdlPv(a1);
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D423F8: using guessed type void (__fastcall *off_D423F8[2])(LogicDeviceLinkConfirmYesMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

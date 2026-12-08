//
// Group: LogicDeviceLinkResponseMessage
// Total functions: 22
//

//----- (000000000018B934) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::getVillageLevel(__int64 a1)
{
  return *(a1 + 156);
}

//----- (00000000002D92A4) ----------------------------------------------------
// Alternative name is '_ZN30LogicDeviceLinkResponseMessageC1Ev'
__int64 __fastcall LogicDeviceLinkResponseMessage::LogicDeviceLinkResponseMessage(__int64 a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D668C0;
  String::String((a1 + 136));
  String::String((a1 + 168));
  LogicLong::LogicLong((a1 + 184));
  String::String((a1 + 192));
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12032);
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12032);
  *(a1 + 184) = 0;
  return String::operator=(a1 + 192, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12032);
}
// D668C0: using guessed type void (__fastcall *off_D668C0[2])(LogicDeviceLinkResponseMessage *__hidden this);

//----- (0000000000364558) ----------------------------------------------------
__int64 LogicDeviceLinkResponseMessage::getMessageType()
{
  return 26005;
}

//----- (00000000003A8F48) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::setVillageLevel(__int64 result, int a2)
{
  *(result + 156) = a2;
  return result;
}

//----- (00000000003F1DFC) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::getLinkCode(__int64 a1)
{
  return a1 + 136;
}

//----- (00000000003FC1C4) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::getVillageName(__int64 a1)
{
  return a1 + 168;
}

//----- (0000000000458E4C) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::setExpLevel(__int64 result, int a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (0000000000630834) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::setPassToken(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 192, a2);
}

//----- (00000000006402A0) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::getExpLevel(__int64 a1)
{
  return *(a1 + 160);
}

//----- (0000000000642E24) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::setLinkCode(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (000000000066F320) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::getAccountID(__int64 a1)
{
  return a1 + 184;
}

//----- (0000000000689C8C) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeStringReference(a1 + 16, a1 + 136);
  ByteStream::writeStringReference(a1 + 16, a1 + 168);
  ByteStream::writeInt(a1 + 16, *(a1 + 156));
  ByteStream::writeInt(a1 + 16, *(a1 + 160));
  ByteStream::writeInt(a1 + 16, *(a1 + 152));
  ByteStream::writeStringReference(a1 + 16, a1 + 192);
  return LogicLong::encode((a1 + 184), a1 + 16);
}

//----- (00000000007BF29C) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::setVillageName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 168, a2);
}

//----- (00000000007BFFE0) ----------------------------------------------------
__int64 LogicDeviceLinkResponseMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000870B60) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::getPassToken(__int64 a1)
{
  return a1 + 192;
}

//----- (0000000000897970) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::getErrorCode(__int64 a1)
{
  return *(a1 + 152);
}

//----- (00000000008BDF64) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::setAccountId(__int64 result, int a2, int a3)
{
  *(result + 184) = a2;
  *(result + 188) = a3;
  return result;
}

//----- (0000000000940C70) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::setErrorCode(__int64 result, int a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (000000000094DA0C) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::destruct(__int64 a1)
{
  PiranhaMessage::destruct(a1);
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12032);
  *(a1 + 160) = 0;
  *(a1 + 152) = 0;
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12032);
  *(a1 + 184) = 0;
  return String::operator=(a1 + 192, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12032);
}

//----- (000000000096F904) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkResponseMessage::decode(int *a1)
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
  String::operator=(a1 + 42, v5);
  String::~String(v5);
  a1[39] = ByteStream::readInt((a1 + 4));
  a1[40] = ByteStream::readInt((a1 + 4));
  a1[38] = ByteStream::readInt((a1 + 4));
  ByteStream::readStringReference((a1 + 4), 900000, v4);
  String::operator=(a1 + 48, v4);
  String::~String(v4);
  return LogicLong::decode(a1 + 46, (a1 + 4));
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000991748) ----------------------------------------------------
void __fastcall LogicDeviceLinkResponseMessage::~LogicDeviceLinkResponseMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D668C0;
  String::~String((a1 + 24));
  a1[23] = 0;
  String::~String((a1 + 21));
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
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D668C0: using guessed type void (__fastcall *off_D668C0[2])(LogicDeviceLinkResponseMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A67D6C) ----------------------------------------------------
void __fastcall LogicDeviceLinkResponseMessage::~LogicDeviceLinkResponseMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D668C0;
  String::~String((a1 + 24));
  a1[23] = 0;
  String::~String((a1 + 21));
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
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D668C0: using guessed type void (__fastcall *off_D668C0[2])(LogicDeviceLinkResponseMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

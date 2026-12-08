//
// Group: BillingRequestFailedMessage
// Total functions: 11
//

//----- (000000000024F5A0) ----------------------------------------------------
__int64 __fastcall BillingRequestFailedMessage::decode(PiranhaMessage *a1)
{
  void *String; // x0
  __int64 v3; // x0
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 33) = ByteStream::readInt(a1 + 16);
  String = ByteStream::readString(a1 + 16, 900000);
  v3 = LogicStringUtil::safeString(a1 + 144, String, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11980);
  String::operator=(v3, a1 + 144);
  result = ByteStream::readInt(a1 + 16);
  *(a1 + 34) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000003E9F38) ----------------------------------------------------
// Alternative name is '_ZN27BillingRequestFailedMessageC1Ev'
__int64 __fastcall BillingRequestFailedMessage::BillingRequestFailedMessage(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D64238;
  String::String((a1 + 144));
  *(a1 + 132) = 0;
  result = String::operator=(a1 + 144, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11980);
  *(a1 + 136) = 0;
  return result;
}
// D64238: using guessed type void (__fastcall *off_D64238[2])(BillingRequestFailedMessage *__hidden this);

//----- (000000000043CA1C) ----------------------------------------------------
__int64 __fastcall BillingRequestFailedMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  result = String::operator=(a1 + 144, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11980);
  *(a1 + 136) = 0;
  return result;
}

//----- (00000000005C240C) ----------------------------------------------------
__int64 __fastcall BillingRequestFailedMessage::setFlag(__int64 result, int a2)
{
  *(result + 136) |= a2;
  return result;
}

//----- (000000000060CD6C) ----------------------------------------------------
void __fastcall BillingRequestFailedMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeInt(a1 + 16, *(a1 + 132));
  ByteStream::writeString(a1 + 16, a1 + 144);
  ByteStream::writeInt(a1 + 16, *(a1 + 136));
}

//----- (0000000000638400) ----------------------------------------------------
__int64 __fastcall BillingRequestFailedMessage::clearFlag(__int64 result, int a2)
{
  *(result + 136) &= ~a2;
  return result;
}

//----- (000000000070CA04) ----------------------------------------------------
// Alternative name is '_ZN27BillingRequestFailedMessageC1Ei'
__int64 __fastcall BillingRequestFailedMessage::BillingRequestFailedMessage(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D64238;
  String::String((a1 + 144));
  *(a1 + 132) = 0;
  result = String::operator=(a1 + 144, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11980);
  *(a1 + 136) = 0;
  return result;
}
// D64238: using guessed type void (__fastcall *off_D64238[2])(BillingRequestFailedMessage *__hidden this);

//----- (000000000091D2A4) ----------------------------------------------------
__int64 BillingRequestFailedMessage::getServiceNodeType()
{
  return 1;
}

//----- (00000000009C0AF8) ----------------------------------------------------
void __fastcall BillingRequestFailedMessage::~BillingRequestFailedMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D64238;
  String::~String((a1 + 18));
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
// D64238: using guessed type void (__fastcall *off_D64238[2])(BillingRequestFailedMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000009CD33C) ----------------------------------------------------
__int64 BillingRequestFailedMessage::getMessageType()
{
  return 20121;
}

//----- (00000000009F8894) ----------------------------------------------------
void __fastcall BillingRequestFailedMessage::~BillingRequestFailedMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D64238;
  String::~String((a1 + 18));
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
// D64238: using guessed type void (__fastcall *off_D64238[2])(BillingRequestFailedMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

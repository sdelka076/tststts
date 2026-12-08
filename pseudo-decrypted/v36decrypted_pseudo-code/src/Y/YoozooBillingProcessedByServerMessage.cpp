//
// Group: YoozooBillingProcessedByServerMessage
// Total functions: 17
//

//----- (00000000002A8B48) ----------------------------------------------------
__int64 __fastcall YoozooBillingProcessedByServerMessage::getOrderId(__int64 a1)
{
  return a1 + 136;
}

//----- (0000000000322834) ----------------------------------------------------
__int64 __fastcall YoozooBillingProcessedByServerMessage::getProdId(__int64 a1)
{
  return a1 + 168;
}

//----- (00000000003F44B4) ----------------------------------------------------
__int64 __fastcall YoozooBillingProcessedByServerMessage::setProdId(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 168, a2);
}

//----- (0000000000443B08) ----------------------------------------------------
// Alternative name is '_ZN37YoozooBillingProcessedByServerMessageC1Ev'
__int64 __fastcall YoozooBillingProcessedByServerMessage::YoozooBillingProcessedByServerMessage(__int64 a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D42BF8;
  String::String((a1 + 136));
  String::String((a1 + 152));
  String::String((a1 + 168));
  *(a1 + 132) = -1;
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11996);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11996);
  return String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11996);
}
// D42BF8: using guessed type void (__fastcall *off_D42BF8[2])(YoozooBillingProcessedByServerMessage *__hidden this);

//----- (0000000000558EC0) ----------------------------------------------------
__int64 __fastcall YoozooBillingProcessedByServerMessage::decode(PiranhaMessage *a1)
{
  __int64 v1; // x19
  void *String; // x0
  __int64 v3; // x0
  void *v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  void *v7; // x0
  __int64 v8; // x0

  v1 = a1;
  PiranhaMessage::decode(a1);
  *(v1 + 132) = ByteStream::readVInt(v1 + 16);
  String = ByteStream::readString(v1 + 16, 900000);
  v3 = LogicStringUtil::safeString(v1 + 136, String, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11996);
  String::operator=(v3, v1 + 136);
  v4 = ByteStream::readString(v1 + 16, 900000);
  v5 = LogicStringUtil::safeString(v1 + 152, v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11996);
  String::operator=(v5, v1 + 152);
  v6 = v1 + 16;
  v1 += 168;
  v7 = ByteStream::readString(v6, 900000);
  v8 = LogicStringUtil::safeString(v1, v7, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11996);
  return String::operator=(v8, v1);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000566A58) ----------------------------------------------------
void __fastcall YoozooBillingProcessedByServerMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeString(a1 + 16, a1 + 136);
  ByteStream::writeString(a1 + 16, a1 + 152);
  ByteStream::writeString(a1 + 16, a1 + 168);
}

//----- (00000000005986B8) ----------------------------------------------------
__int64 __fastcall YoozooBillingProcessedByServerMessage::setOrderId(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (00000000006D6618) ----------------------------------------------------
__int64 __fastcall YoozooBillingProcessedByServerMessage::destruct(__int64 a1)
{
  PiranhaMessage::destruct(a1);
  *(a1 + 132) = -1;
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11996);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11996);
  return String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11996);
}

//----- (000000000085B124) ----------------------------------------------------
__int64 __fastcall YoozooBillingProcessedByServerMessage::setTID(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 152, a2);
}

//----- (00000000008ACADC) ----------------------------------------------------
__int64 __fastcall YoozooBillingProcessedByServerMessage::getTID(__int64 a1)
{
  return a1 + 152;
}

//----- (00000000008B6AF4) ----------------------------------------------------
__int64 __fastcall YoozooBillingProcessedByServerMessage::setStatusCode(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (00000000008FE9B4) ----------------------------------------------------
__int64 YoozooBillingProcessedByServerMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000910400) ----------------------------------------------------
__int64 YoozooBillingProcessedByServerMessage::getMessageType()
{
  return 20173;
}

//----- (0000000000913088) ----------------------------------------------------
__int64 __fastcall YoozooBillingProcessedByServerMessage::getStatusCode(__int64 a1)
{
  return *(a1 + 132);
}

//----- (00000000009410C8) ----------------------------------------------------
// Alternative name is '_ZN37YoozooBillingProcessedByServerMessageC1Ei'
__int64 __fastcall YoozooBillingProcessedByServerMessage::YoozooBillingProcessedByServerMessage(__int64 a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D42BF8;
  String::String((a1 + 136));
  String::String((a1 + 152));
  String::String((a1 + 168));
  *(a1 + 132) = -1;
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11996);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11996);
  return String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11996);
}
// D42BF8: using guessed type void (__fastcall *off_D42BF8[2])(YoozooBillingProcessedByServerMessage *__hidden this);

//----- (00000000009E6C1C) ----------------------------------------------------
void __fastcall YoozooBillingProcessedByServerMessage::~YoozooBillingProcessedByServerMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D42BF8;
  String::~String((a1 + 21));
  String::~String((a1 + 19));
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
// D42BF8: using guessed type void (__fastcall *off_D42BF8[2])(YoozooBillingProcessedByServerMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A47890) ----------------------------------------------------
void __fastcall YoozooBillingProcessedByServerMessage::~YoozooBillingProcessedByServerMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D42BF8;
  String::~String((a1 + 21));
  String::~String((a1 + 19));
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
// D42BF8: using guessed type void (__fastcall *off_D42BF8[2])(YoozooBillingProcessedByServerMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//
// Group: GoogleBillingRequestMessage
// Total functions: 21
//

//----- (000000000022E2F8) ----------------------------------------------------
__int64 __fastcall GoogleBillingRequestMessage::setTID(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (0000000000288100) ----------------------------------------------------
// Alternative name is '_ZN27GoogleBillingRequestMessageC1Ev'
__int64 __fastcall GoogleBillingRequestMessage::GoogleBillingRequestMessage(_QWORD *a1)
{
  __int64 v2; // x21
  _QWORD *v3; // x20
  __int64 v4; // x22
  __int64 v5; // x23
  __int64 v6; // x24

  PiranhaMessage::PiranhaMessage();
  v2 = (a1 + 17);
  *a1 = off_D58910;
  v3 = a1 + 27;
  String::String(a1 + 17);
  v4 = (a1 + 19);
  String::String(a1 + 19);
  v5 = (a1 + 21);
  String::String(a1 + 21);
  v6 = (a1 + 23);
  String::String(a1 + 23);
  a1 += 25;
  String::String(a1);
  String::String(v3);
  String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(v5, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(v6, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  return String::operator=(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
}
// D58910: using guessed type void (__fastcall *off_D58910[2])(GoogleBillingRequestMessage *__hidden this);

//----- (00000000002A3A14) ----------------------------------------------------
__int64 __fastcall GoogleBillingRequestMessage::getSignature(__int64 a1)
{
  return a1 + 216;
}

//----- (00000000002D9AB4) ----------------------------------------------------
__int64 __fastcall GoogleBillingRequestMessage::setProdID(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 152, a2);
}

//----- (0000000000481200) ----------------------------------------------------
__int64 __fastcall GoogleBillingRequestMessage::setPurchaseData(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 200, a2);
}

//----- (0000000000497400) ----------------------------------------------------
__int64 __fastcall GoogleBillingRequestMessage::GoogleBillingRequestMessage(_QWORD *a1)
{
  __int64 v2; // x21
  _QWORD *v3; // x20
  __int64 v4; // x22
  __int64 v5; // x23
  __int64 v6; // x24

  PiranhaMessage::PiranhaMessage();
  v2 = (a1 + 17);
  *a1 = off_D58910;
  v3 = a1 + 27;
  String::String(a1 + 17);
  v4 = (a1 + 19);
  String::String(a1 + 19);
  v5 = (a1 + 21);
  String::String(a1 + 21);
  v6 = (a1 + 23);
  String::String(a1 + 23);
  a1 += 25;
  String::String(a1);
  String::String(v3);
  String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(v5, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(v6, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  return String::operator=(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
}
// D58910: using guessed type void (__fastcall *off_D58910[2])(GoogleBillingRequestMessage *__hidden this);

//----- (000000000051B570) ----------------------------------------------------
__int64 __fastcall GoogleBillingRequestMessage::destruct(__int64 a1)
{
  PiranhaMessage::destruct(a1);
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(a1 + 200, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  return String::operator=(a1 + 216, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
}

//----- (0000000000540828) ----------------------------------------------------
__int64 __fastcall GoogleBillingRequestMessage::getPrice(__int64 a1)
{
  return a1 + 184;
}

//----- (000000000066B8AC) ----------------------------------------------------
__int64 __fastcall GoogleBillingRequestMessage::decode(PiranhaMessage *a1)
{
  __int64 v1; // x19
  void *String; // x0
  __int64 v3; // x0
  void *v4; // x0
  __int64 v5; // x0
  void *v6; // x0
  __int64 v7; // x0
  void *v8; // x0
  __int64 v9; // x0
  void *v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  void *v13; // x0
  __int64 v14; // x0

  v1 = a1;
  PiranhaMessage::decode(a1);
  String = ByteStream::readString(v1 + 16, 900000);
  v3 = LogicStringUtil::safeString(v1 + 136, String, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(v3, v1 + 136);
  v4 = ByteStream::readString(v1 + 16, 900000);
  v5 = LogicStringUtil::safeString(v1 + 152, v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(v5, v1 + 152);
  v6 = ByteStream::readString(v1 + 16, 900000);
  v7 = LogicStringUtil::safeString(v1 + 168, v6, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(v7, v1 + 168);
  v8 = ByteStream::readString(v1 + 16, 900000);
  v9 = LogicStringUtil::safeString(v1 + 184, v8, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(v9, v1 + 184);
  v10 = ByteStream::readString(v1 + 16, 900000);
  v11 = LogicStringUtil::safeString(v1 + 200, v10, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  String::operator=(v11, v1 + 200);
  v12 = v1 + 16;
  v1 += 216;
  v13 = ByteStream::readString(v12, 900000);
  v14 = LogicStringUtil::safeString(v1, v13, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11984);
  return String::operator=(v14, v1);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000006FD1CC) ----------------------------------------------------
void __fastcall GoogleBillingRequestMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString(a1 + 16, a1 + 136);
  ByteStream::writeString(a1 + 16, a1 + 152);
  ByteStream::writeString(a1 + 16, a1 + 168);
  ByteStream::writeString(a1 + 16, a1 + 184);
  ByteStream::writeString(a1 + 16, a1 + 200);
  ByteStream::writeString(a1 + 16, a1 + 216);
}

//----- (00000000007100C0) ----------------------------------------------------
__int64 GoogleBillingRequestMessage::getMessageType()
{
  return 10151;
}

//----- (000000000085FD38) ----------------------------------------------------
__int64 GoogleBillingRequestMessage::getServiceNodeType()
{
  return 1;
}

//----- (00000000008C57B8) ----------------------------------------------------
__int64 __fastcall GoogleBillingRequestMessage::setSignature(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 216, a2);
}

//----- (00000000008C5954) ----------------------------------------------------
__int64 __fastcall GoogleBillingRequestMessage::getCurrencyCode(__int64 a1)
{
  return a1 + 168;
}

//----- (00000000008FC064) ----------------------------------------------------
__int64 __fastcall GoogleBillingRequestMessage::getProdId(__int64 a1)
{
  return a1 + 152;
}

//----- (000000000091BC9C) ----------------------------------------------------
__int64 __fastcall GoogleBillingRequestMessage::setCurrencyCode(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 168, a2);
}

//----- (000000000091CB28) ----------------------------------------------------
__int64 __fastcall GoogleBillingRequestMessage::getPurchaseData(__int64 a1)
{
  return a1 + 200;
}

//----- (000000000092A62C) ----------------------------------------------------
__int64 __fastcall GoogleBillingRequestMessage::setPrice(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 184, a2);
}

//----- (0000000000976830) ----------------------------------------------------
__int64 __fastcall GoogleBillingRequestMessage::getTID(__int64 a1)
{
  return a1 + 136;
}

//----- (00000000009D9594) ----------------------------------------------------
void __fastcall GoogleBillingRequestMessage::~GoogleBillingRequestMessage(_QWORD *a1)
{
  GoogleBillingRequestMessage::~GoogleBillingRequestMessage(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A41EB8) ----------------------------------------------------
void __fastcall GoogleBillingRequestMessage::~GoogleBillingRequestMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D58910;
  String::~String((a1 + 27));
  String::~String((a1 + 25));
  String::~String((a1 + 23));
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
// D58910: using guessed type void (__fastcall *off_D58910[2])(GoogleBillingRequestMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

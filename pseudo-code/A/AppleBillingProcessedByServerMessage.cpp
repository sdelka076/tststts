//
// Group: AppleBillingProcessedByServerMessage
// Total functions: 15
//

//----- (00000000001AE7D0) ----------------------------------------------------
void __fastcall AppleBillingProcessedByServerMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString(a1 + 16, a1 + 136);
  ByteStream::writeString(a1 + 16, a1 + 152);
  ByteStream::writeInt(a1 + 16, *(a1 + 168));
}

//----- (0000000000237808) ----------------------------------------------------
__int64 __fastcall AppleBillingProcessedByServerMessage::getProdId(__int64 a1)
{
  return a1 + 152;
}

//----- (000000000025C050) ----------------------------------------------------
__int64 __fastcall AppleBillingProcessedByServerMessage::decode(PiranhaMessage *a1)
{
  void *String; // x0
  __int64 v3; // x0
  void *v4; // x0
  __int64 v5; // x0
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  String = ByteStream::readString(a1 + 16, 900000);
  v3 = LogicStringUtil::safeString(a1 + 136, String, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11977);
  String::operator=(v3, a1 + 136);
  v4 = ByteStream::readString(a1 + 16, 900000);
  v5 = LogicStringUtil::safeString(a1 + 152, v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11977);
  String::operator=(v5, a1 + 152);
  result = ByteStream::readInt(a1 + 16);
  *(a1 + 42) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000027E3B4) ----------------------------------------------------
__int64 __fastcall AppleBillingProcessedByServerMessage::getStatusCode(__int64 a1)
{
  return *(a1 + 168);
}

//----- (00000000002A3C48) ----------------------------------------------------
__int64 __fastcall AppleBillingProcessedByServerMessage::getTID(__int64 a1)
{
  return a1 + 136;
}

//----- (0000000000443E5C) ----------------------------------------------------
__int64 __fastcall AppleBillingProcessedByServerMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11977);
  result = String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11977);
  *(a1 + 168) = -1;
  return result;
}

//----- (0000000000457D70) ----------------------------------------------------
__int64 AppleBillingProcessedByServerMessage::getMessageType()
{
  return 20151;
}

//----- (0000000000459174) ----------------------------------------------------
__int64 __fastcall AppleBillingProcessedByServerMessage::setProdId(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 152, a2);
}

//----- (000000000055851C) ----------------------------------------------------
__int64 __fastcall AppleBillingProcessedByServerMessage::setTID(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (000000000073CE58) ----------------------------------------------------
__int64 __fastcall AppleBillingProcessedByServerMessage::setStatusCode(__int64 result, int a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (00000000007BF3CC) ----------------------------------------------------
// Alternative name is '_ZN36AppleBillingProcessedByServerMessageC1Ev'
__int64 __fastcall AppleBillingProcessedByServerMessage::AppleBillingProcessedByServerMessage(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D45460;
  String::String((a1 + 136));
  String::String((a1 + 152));
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11977);
  result = String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11977);
  *(a1 + 168) = -1;
  return result;
}
// D45460: using guessed type void (__fastcall *off_D45460[2])(AppleBillingProcessedByServerMessage *__hidden this);

//----- (00000000008F9954) ----------------------------------------------------
__int64 AppleBillingProcessedByServerMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000942624) ----------------------------------------------------
__int64 __fastcall AppleBillingProcessedByServerMessage::AppleBillingProcessedByServerMessage(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D45460;
  String::String((a1 + 136));
  String::String((a1 + 152));
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11977);
  result = String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11977);
  *(a1 + 168) = -1;
  return result;
}
// D45460: using guessed type void (__fastcall *off_D45460[2])(AppleBillingProcessedByServerMessage *__hidden this);

//----- (000000000097F6C0) ----------------------------------------------------
void __fastcall AppleBillingProcessedByServerMessage::~AppleBillingProcessedByServerMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D45460;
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
// D45460: using guessed type void (__fastcall *off_D45460[2])(AppleBillingProcessedByServerMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000009BF9C8) ----------------------------------------------------
void __fastcall AppleBillingProcessedByServerMessage::~AppleBillingProcessedByServerMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D45460;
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
// D45460: using guessed type void (__fastcall *off_D45460[2])(AppleBillingProcessedByServerMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//
// Group: AppleBillingRequestMessage
// Total functions: 20
//

//----- (00000000001942D4) ----------------------------------------------------
// Alternative name is '_ZN26AppleBillingRequestMessageC1Ev'
__int64 __fastcall AppleBillingRequestMessage::AppleBillingRequestMessage(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D527A8;
  String::String((a1 + 136));
  String::String((a1 + 152));
  String::String((a1 + 168));
  String::String((a1 + 184));
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  result = String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  return result;
}
// D527A8: using guessed type void (__fastcall *off_D527A8[2])(AppleBillingRequestMessage *__hidden this);

//----- (0000000000197CB0) ----------------------------------------------------
__int64 __fastcall AppleBillingRequestMessage::getReceiptDataLength(__int64 a1)
{
  return *(a1 + 208);
}

//----- (00000000001BA320) ----------------------------------------------------
__int64 __fastcall AppleBillingRequestMessage::destruct(__int64 a1)
{
  void *v2; // x0
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 200);
  if ( v2 )
    ___ZdaPv(v2);
  *(a1 + 200) = 0;
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  result = String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  return result;
}

//----- (00000000002A8744) ----------------------------------------------------
__int64 AppleBillingRequestMessage::getServiceNodeType()
{
  return 1;
}

//----- (00000000002BE224) ----------------------------------------------------
// Alternative name is '_ZN26AppleBillingRequestMessageC1Ei'
__int64 __fastcall AppleBillingRequestMessage::AppleBillingRequestMessage(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D527A8;
  String::String((a1 + 136));
  String::String((a1 + 152));
  String::String((a1 + 168));
  String::String((a1 + 184));
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  result = String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  return result;
}
// D527A8: using guessed type void (__fastcall *off_D527A8[2])(AppleBillingRequestMessage *__hidden this);

//----- (00000000002D5418) ----------------------------------------------------
void __fastcall AppleBillingRequestMessage::decode(__int64 a1)
{
  void *String; // x0
  __int64 v3; // x0
  void *v4; // x0
  __int64 v5; // x0
  void *v6; // x0
  __int64 v7; // x0
  void *v8; // x0
  __int64 v9; // x0
  unsigned int BytesLength; // w0

  PiranhaMessage::decode(a1);
  String = ByteStream::readString(a1 + 16, 900000);
  v3 = LogicStringUtil::safeString(a1 + 136, String, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  String::operator=(v3, a1 + 136);
  v4 = ByteStream::readString(a1 + 16, 900000);
  v5 = LogicStringUtil::safeString(a1 + 152, v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  String::operator=(v5, a1 + 152);
  v6 = ByteStream::readString(a1 + 16, 900000);
  v7 = LogicStringUtil::safeString(a1 + 168, v6, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  String::operator=(v7, a1 + 168);
  v8 = ByteStream::readString(a1 + 16, 900000);
  v9 = LogicStringUtil::safeString(a1 + 184, v8, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11978);
  String::operator=(v9, a1 + 184);
  BytesLength = ByteStream::readBytesLength(a1 + 16);
  *(a1 + 208) = BytesLength;
  if ( BytesLength < 0x493E1 )
    *(a1 + 200) = ByteStream::readBytes(a1 + 16, BytesLength, 900000);
  else
    Debugger::error("Illegal byte array length encountered.");
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000002D8D80) ----------------------------------------------------
__int64 AppleBillingRequestMessage::getMessageType()
{
  return 10150;
}

//----- (0000000000503E60) ----------------------------------------------------
__int64 __fastcall AppleBillingRequestMessage::getReceiptData(__int64 a1)
{
  return *(a1 + 200);
}

//----- (000000000055EF3C) ----------------------------------------------------
__int64 __fastcall AppleBillingRequestMessage::setProdID(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 152, a2);
}

//----- (00000000006340F4) ----------------------------------------------------
__int64 __fastcall AppleBillingRequestMessage::getPrice(__int64 a1)
{
  return a1 + 184;
}

//----- (000000000063DEC0) ----------------------------------------------------
__int64 __fastcall AppleBillingRequestMessage::setTID(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (000000000068D8A0) ----------------------------------------------------
__int64 __fastcall AppleBillingRequestMessage::getTID(__int64 a1)
{
  return a1 + 136;
}

//----- (00000000006D0FB8) ----------------------------------------------------
__int64 __fastcall AppleBillingRequestMessage::getCurrencyCode(__int64 a1)
{
  return a1 + 168;
}

//----- (000000000074AAC8) ----------------------------------------------------
_BYTE *__fastcall AppleBillingRequestMessage::setReceiptData(__int64 a1, _BYTE *a2, int a3)
{
  void *v4; // x0
  _BYTE *result; // x0
  __int64 v8; // x9

  v4 = *(a1 + 200);
  if ( v4 )
    ___ZdaPv(v4);
  *(a1 + 208) = a3;
  result = ___Znam(a3);
  *(a1 + 200) = result;
  if ( a3 >= 1 )
  {
    *result = *a2;
    if ( a3 != 1 )
    {
      v8 = 1;
      do
      {
        *(*(a1 + 200) + v8) = a2[v8];
        ++v8;
      }
      while ( a3 != v8 );
    }
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007CECD0) ----------------------------------------------------
__int64 __fastcall AppleBillingRequestMessage::setPrice(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 184, a2);
}

//----- (000000000085BAE8) ----------------------------------------------------
__int64 __fastcall AppleBillingRequestMessage::getProdId(__int64 a1)
{
  return a1 + 152;
}

//----- (000000000089B94C) ----------------------------------------------------
void __fastcall AppleBillingRequestMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString(a1 + 16, a1 + 136);
  ByteStream::writeString(a1 + 16, a1 + 152);
  ByteStream::writeString(a1 + 16, a1 + 168);
  ByteStream::writeString(a1 + 16, a1 + 184);
  ByteStream::writeBytes(a1 + 16, *(a1 + 200), *(a1 + 208));
}

//----- (00000000008B33A0) ----------------------------------------------------
__int64 __fastcall AppleBillingRequestMessage::setCurrencyCode(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 168, a2);
}

//----- (00000000009B2BBC) ----------------------------------------------------
void __fastcall AppleBillingRequestMessage::~AppleBillingRequestMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D527A8;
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
// D527A8: using guessed type void (__fastcall *off_D527A8[2])(AppleBillingRequestMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A4C584) ----------------------------------------------------
void __fastcall AppleBillingRequestMessage::~AppleBillingRequestMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D527A8;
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
// D527A8: using guessed type void (__fastcall *off_D527A8[2])(AppleBillingRequestMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

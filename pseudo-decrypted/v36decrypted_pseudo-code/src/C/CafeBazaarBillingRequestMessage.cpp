//
// Group: CafeBazaarBillingRequestMessage
// Total functions: 21
//

//----- (00000000001C923C) ----------------------------------------------------
__int64 __fastcall CafeBazaarBillingRequestMessage::destruct(__int64 a1)
{
  PiranhaMessage::destruct(a1);
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(a1 + 200, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  return String::operator=(a1 + 216, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
}

//----- (00000000002253AC) ----------------------------------------------------
__int64 __fastcall CafeBazaarBillingRequestMessage::setPurchaseData(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 200, a2);
}

//----- (0000000000268E78) ----------------------------------------------------
void __fastcall CafeBazaarBillingRequestMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString(a1 + 16, a1 + 136);
  ByteStream::writeString(a1 + 16, a1 + 152);
  ByteStream::writeString(a1 + 16, a1 + 168);
  ByteStream::writeString(a1 + 16, a1 + 184);
  ByteStream::writeString(a1 + 16, a1 + 200);
  ByteStream::writeString(a1 + 16, a1 + 216);
}

//----- (00000000002E5F74) ----------------------------------------------------
__int64 __fastcall CafeBazaarBillingRequestMessage::setProdID(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 152, a2);
}

//----- (000000000039A948) ----------------------------------------------------
__int64 __fastcall CafeBazaarBillingRequestMessage::setCurrencyCode(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 168, a2);
}

//----- (0000000000457C8C) ----------------------------------------------------
__int64 __fastcall CafeBazaarBillingRequestMessage::getCurrencyCode(__int64 a1)
{
  return a1 + 168;
}

//----- (00000000004863E4) ----------------------------------------------------
__int64 CafeBazaarBillingRequestMessage::getMessageType()
{
  return 10153;
}

//----- (0000000000510A4C) ----------------------------------------------------
__int64 __fastcall CafeBazaarBillingRequestMessage::decode(PiranhaMessage *a1)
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
  v3 = LogicStringUtil::safeString(v1 + 136, String, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(v3, v1 + 136);
  v4 = ByteStream::readString(v1 + 16, 900000);
  v5 = LogicStringUtil::safeString(v1 + 152, v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(v5, v1 + 152);
  v6 = ByteStream::readString(v1 + 16, 900000);
  v7 = LogicStringUtil::safeString(v1 + 168, v6, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(v7, v1 + 168);
  v8 = ByteStream::readString(v1 + 16, 900000);
  v9 = LogicStringUtil::safeString(v1 + 184, v8, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(v9, v1 + 184);
  v10 = ByteStream::readString(v1 + 16, 900000);
  v11 = LogicStringUtil::safeString(v1 + 200, v10, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(v11, v1 + 200);
  v12 = v1 + 16;
  v1 += 216;
  v13 = ByteStream::readString(v12, 900000);
  v14 = LogicStringUtil::safeString(v1, v13, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  return String::operator=(v14, v1);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000005540E4) ----------------------------------------------------
__int64 __fastcall CafeBazaarBillingRequestMessage::setPrice(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 184, a2);
}

//----- (00000000006EE7DC) ----------------------------------------------------
__int64 __fastcall CafeBazaarBillingRequestMessage::setTID(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (00000000006FFE18) ----------------------------------------------------
__int64 CafeBazaarBillingRequestMessage::getServiceNodeType()
{
  return 1;
}

//----- (00000000007DB7A0) ----------------------------------------------------
__int64 __fastcall CafeBazaarBillingRequestMessage::setSignature(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 216, a2);
}

//----- (0000000000876B18) ----------------------------------------------------
__int64 __fastcall CafeBazaarBillingRequestMessage::getSignature(__int64 a1)
{
  return a1 + 216;
}

//----- (0000000000876F4C) ----------------------------------------------------
// Alternative name is '_ZN31CafeBazaarBillingRequestMessageC1Ei'
__int64 __fastcall CafeBazaarBillingRequestMessage::CafeBazaarBillingRequestMessage(_QWORD *a1)
{
  __int64 v2; // x21
  _QWORD *v3; // x20
  __int64 v4; // x22
  __int64 v5; // x23
  __int64 v6; // x24

  PiranhaMessage::PiranhaMessage();
  v2 = (a1 + 17);
  *a1 = off_D315F0;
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
  String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(v5, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(v6, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  return String::operator=(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
}
// D315F0: using guessed type void (__fastcall *off_D315F0[2])(CafeBazaarBillingRequestMessage *__hidden this);

//----- (000000000091D0CC) ----------------------------------------------------
__int64 __fastcall CafeBazaarBillingRequestMessage::getProdId(__int64 a1)
{
  return a1 + 152;
}

//----- (0000000000932AB8) ----------------------------------------------------
__int64 __fastcall CafeBazaarBillingRequestMessage::getPrice(__int64 a1)
{
  return a1 + 184;
}

//----- (000000000093EC54) ----------------------------------------------------
__int64 __fastcall CafeBazaarBillingRequestMessage::getTID(__int64 a1)
{
  return a1 + 136;
}

//----- (000000000094BCCC) ----------------------------------------------------
__int64 __fastcall CafeBazaarBillingRequestMessage::getPurchaseData(__int64 a1)
{
  return a1 + 200;
}

//----- (0000000000963B58) ----------------------------------------------------
// Alternative name is '_ZN31CafeBazaarBillingRequestMessageC1Ev'
__int64 __fastcall CafeBazaarBillingRequestMessage::CafeBazaarBillingRequestMessage(_QWORD *a1)
{
  __int64 v2; // x21
  _QWORD *v3; // x20
  __int64 v4; // x22
  __int64 v5; // x23
  __int64 v6; // x24

  PiranhaMessage::PiranhaMessage();
  v2 = (a1 + 17);
  *a1 = off_D315F0;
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
  String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(v5, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(v6, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
  return String::operator=(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11982);
}
// D315F0: using guessed type void (__fastcall *off_D315F0[2])(CafeBazaarBillingRequestMessage *__hidden this);

//----- (0000000000A2CFF4) ----------------------------------------------------
void __fastcall CafeBazaarBillingRequestMessage::~CafeBazaarBillingRequestMessage(_QWORD *a1)
{
  CafeBazaarBillingRequestMessage::~CafeBazaarBillingRequestMessage(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A4F3EC) ----------------------------------------------------
void __fastcall CafeBazaarBillingRequestMessage::~CafeBazaarBillingRequestMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D315F0;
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
// D315F0: using guessed type void (__fastcall *off_D315F0[2])(CafeBazaarBillingRequestMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

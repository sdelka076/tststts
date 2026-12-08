//
// Group: TencentBillingRequestMessage
// Total functions: 17
//

//----- (000000000035B69C) ----------------------------------------------------
__int64 __fastcall TencentBillingRequestMessage::setPrice(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 168, a2);
}

//----- (00000000004636C8) ----------------------------------------------------
__int64 __fastcall TencentBillingRequestMessage::destruct(__int64 a1)
{
  PiranhaMessage::destruct(a1);
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12081);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12081);
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12081);
  return String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12081);
}

//----- (000000000051CCF8) ----------------------------------------------------
__int64 TencentBillingRequestMessage::getMessageType()
{
  return 10152;
}

//----- (000000000061B0D4) ----------------------------------------------------
// Alternative name is '_ZN28TencentBillingRequestMessageC1Ei'
__int64 __fastcall TencentBillingRequestMessage::TencentBillingRequestMessage(_QWORD *a1)
{
  __int64 v2; // x21
  _QWORD *v3; // x20
  __int64 v4; // x22

  PiranhaMessage::PiranhaMessage();
  v2 = (a1 + 17);
  *a1 = off_D5F870;
  v3 = a1 + 23;
  String::String(a1 + 17);
  v4 = (a1 + 19);
  String::String(a1 + 19);
  a1 += 21;
  String::String(a1);
  String::String(v3);
  String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12081);
  String::operator=(v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12081);
  String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12081);
  return String::operator=(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12081);
}
// D5F870: using guessed type void (__fastcall *off_D5F870[2])(TencentBillingRequestMessage *__hidden this);

//----- (000000000063A6F4) ----------------------------------------------------
__int64 __fastcall TencentBillingRequestMessage::getSignature(__int64 a1)
{
  return a1 + 152;
}

//----- (00000000006E9014) ----------------------------------------------------
__int64 __fastcall TencentBillingRequestMessage::getProdId(__int64 a1)
{
  return a1 + 184;
}

//----- (00000000006ECA68) ----------------------------------------------------
// Alternative name is '_ZN28TencentBillingRequestMessageC1Ev'
__int64 __fastcall TencentBillingRequestMessage::TencentBillingRequestMessage(_QWORD *a1)
{
  __int64 v2; // x21
  _QWORD *v3; // x20
  __int64 v4; // x22

  PiranhaMessage::PiranhaMessage();
  v2 = (a1 + 17);
  *a1 = off_D5F870;
  v3 = a1 + 23;
  String::String(a1 + 17);
  v4 = (a1 + 19);
  String::String(a1 + 19);
  a1 += 21;
  String::String(a1);
  String::String(v3);
  String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12081);
  String::operator=(v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12081);
  String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12081);
  return String::operator=(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12081);
}
// D5F870: using guessed type void (__fastcall *off_D5F870[2])(TencentBillingRequestMessage *__hidden this);

//----- (000000000075C860) ----------------------------------------------------
__int64 __fastcall TencentBillingRequestMessage::getOriginalJSON(__int64 a1)
{
  return a1 + 136;
}

//----- (00000000007B8884) ----------------------------------------------------
__int64 __fastcall TencentBillingRequestMessage::setProdID(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 184, a2);
}

//----- (00000000007CA4B8) ----------------------------------------------------
__int64 __fastcall TencentBillingRequestMessage::setOriginalJSON(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (000000000088D320) ----------------------------------------------------
__int64 TencentBillingRequestMessage::getServiceNodeType()
{
  return 1;
}

//----- (000000000089DAA8) ----------------------------------------------------
void __fastcall TencentBillingRequestMessage::decode(int *a1)
{
  int v2[4]; // [xsp+8h] [xbp-68h] BYREF
  int v3[4]; // [xsp+18h] [xbp-58h] BYREF
  int v4[4]; // [xsp+28h] [xbp-48h] BYREF
  int v5[4]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v6; // [xsp+48h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  ByteStream::readStringReference((a1 + 4), 900000, v5);
  String::operator=(a1 + 34, v5);
  String::~String(v5);
  ByteStream::readStringReference((a1 + 4), 900000, v4);
  String::operator=(a1 + 38, v4);
  String::~String(v4);
  ByteStream::readStringReference((a1 + 4), 900000, v3);
  String::operator=(a1 + 46, v3);
  String::~String(v3);
  ByteStream::readStringReference((a1 + 4), 900000, v2);
  String::operator=(a1 + 42, v2);
  String::~String(v2);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000008F1BC8) ----------------------------------------------------
__int64 __fastcall TencentBillingRequestMessage::getPrice(__int64 a1)
{
  return a1 + 168;
}

//----- (00000000008F84D8) ----------------------------------------------------
__int64 __fastcall TencentBillingRequestMessage::setSignature(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 152, a2);
}

//----- (0000000000967738) ----------------------------------------------------
void __fastcall TencentBillingRequestMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeStringReference(a1 + 16, a1 + 136);
  ByteStream::writeStringReference(a1 + 16, a1 + 152);
  ByteStream::writeStringReference(a1 + 16, a1 + 184);
  ByteStream::writeStringReference(a1 + 16, a1 + 168);
}

//----- (000000000098DC04) ----------------------------------------------------
void __fastcall TencentBillingRequestMessage::~TencentBillingRequestMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D5F870;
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
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D5F870: using guessed type void (__fastcall *off_D5F870[2])(TencentBillingRequestMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000009C19BC) ----------------------------------------------------
void __fastcall TencentBillingRequestMessage::~TencentBillingRequestMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D5F870;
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
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D5F870: using guessed type void (__fastcall *off_D5F870[2])(TencentBillingRequestMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

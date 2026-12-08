//
// Group: KunlunBillingRequestMessage
// Total functions: 17
//

//----- (00000000002617D8) ----------------------------------------------------
__int64 KunlunBillingRequestMessage::getServiceNodeType()
{
  return 1;
}

//----- (000000000041C6C4) ----------------------------------------------------
__int64 __fastcall KunlunBillingRequestMessage::destruct(__int64 a1)
{
  PiranhaMessage::destruct(a1);
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11986);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11986);
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11986);
  return String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11986);
}

//----- (00000000004502FC) ----------------------------------------------------
// Alternative name is '_ZN27KunlunBillingRequestMessageC1Ei'
__int64 __fastcall KunlunBillingRequestMessage::KunlunBillingRequestMessage(_QWORD *a1)
{
  __int64 v2; // x21
  _QWORD *v3; // x20
  __int64 v4; // x22

  PiranhaMessage::PiranhaMessage();
  v2 = (a1 + 17);
  *a1 = off_D2DF38;
  v3 = a1 + 23;
  String::String(a1 + 17);
  v4 = (a1 + 19);
  String::String(a1 + 19);
  a1 += 21;
  String::String(a1);
  String::String(v3);
  String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11986);
  String::operator=(v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11986);
  String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11986);
  return String::operator=(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11986);
}
// D2DF38: using guessed type void (__fastcall *off_D2DF38[2])(KunlunBillingRequestMessage *__hidden this);

//----- (000000000047E34C) ----------------------------------------------------
__int64 __fastcall KunlunBillingRequestMessage::setProdID(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 152, a2);
}

//----- (0000000000575278) ----------------------------------------------------
__int64 __fastcall KunlunBillingRequestMessage::setTID(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (00000000005C4A3C) ----------------------------------------------------
void __fastcall KunlunBillingRequestMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeStringReference(a1 + 16, a1 + 136);
  ByteStream::writeStringReference(a1 + 16, a1 + 152);
  ByteStream::writeStringReference(a1 + 16, a1 + 168);
  ByteStream::writeStringReference(a1 + 16, a1 + 184);
}

//----- (00000000005EF280) ----------------------------------------------------
__int64 __fastcall KunlunBillingRequestMessage::getProdId(__int64 a1)
{
  return a1 + 152;
}

//----- (00000000005FA350) ----------------------------------------------------
void __fastcall KunlunBillingRequestMessage::decode(int *a1)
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
  String::operator=(a1 + 42, v3);
  String::~String(v3);
  ByteStream::readStringReference((a1 + 4), 900000, v2);
  String::operator=(a1 + 46, v2);
  String::~String(v2);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000615C2C) ----------------------------------------------------
__int64 __fastcall KunlunBillingRequestMessage::setPurchaseToken(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 168, a2);
}

//----- (0000000000767840) ----------------------------------------------------
__int64 KunlunBillingRequestMessage::getMessageType()
{
  return 10159;
}

//----- (00000000008765FC) ----------------------------------------------------
__int64 __fastcall KunlunBillingRequestMessage::setPrice(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 184, a2);
}

//----- (00000000008A03D0) ----------------------------------------------------
__int64 __fastcall KunlunBillingRequestMessage::getPrice(__int64 a1)
{
  return a1 + 184;
}

//----- (00000000008C8654) ----------------------------------------------------
__int64 __fastcall KunlunBillingRequestMessage::getPurchaseToken(__int64 a1)
{
  return a1 + 168;
}

//----- (00000000008E7F0C) ----------------------------------------------------
// Alternative name is '_ZN27KunlunBillingRequestMessageC1Ev'
__int64 __fastcall KunlunBillingRequestMessage::KunlunBillingRequestMessage(_QWORD *a1)
{
  __int64 v2; // x21
  _QWORD *v3; // x20
  __int64 v4; // x22

  PiranhaMessage::PiranhaMessage();
  v2 = (a1 + 17);
  *a1 = off_D2DF38;
  v3 = a1 + 23;
  String::String(a1 + 17);
  v4 = (a1 + 19);
  String::String(a1 + 19);
  a1 += 21;
  String::String(a1);
  String::String(v3);
  String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11986);
  String::operator=(v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11986);
  String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11986);
  return String::operator=(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11986);
}
// D2DF38: using guessed type void (__fastcall *off_D2DF38[2])(KunlunBillingRequestMessage *__hidden this);

//----- (000000000095A32C) ----------------------------------------------------
__int64 __fastcall KunlunBillingRequestMessage::getTID(__int64 a1)
{
  return a1 + 136;
}

//----- (00000000009DFA88) ----------------------------------------------------
void __fastcall KunlunBillingRequestMessage::~KunlunBillingRequestMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D2DF38;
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
// D2DF38: using guessed type void (__fastcall *off_D2DF38[2])(KunlunBillingRequestMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A112A8) ----------------------------------------------------
void __fastcall KunlunBillingRequestMessage::~KunlunBillingRequestMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D2DF38;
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
// D2DF38: using guessed type void (__fastcall *off_D2DF38[2])(KunlunBillingRequestMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

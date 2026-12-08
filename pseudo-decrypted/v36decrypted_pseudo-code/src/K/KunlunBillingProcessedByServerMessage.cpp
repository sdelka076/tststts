//
// Group: KunlunBillingProcessedByServerMessage
// Total functions: 15
//

//----- (000000000021A248) ----------------------------------------------------
__int64 KunlunBillingProcessedByServerMessage::getServiceNodeType()
{
  return 1;
}

//----- (000000000021AF44) ----------------------------------------------------
// Alternative name is '_ZN37KunlunBillingProcessedByServerMessageC1Ei'
__int64 __fastcall KunlunBillingProcessedByServerMessage::KunlunBillingProcessedByServerMessage(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D33FA8;
  String::String((a1 + 136));
  String::String((a1 + 152));
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11985);
  result = String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11985);
  *(a1 + 168) = -1;
  return result;
}
// D33FA8: using guessed type void (__fastcall *off_D33FA8[2])(KunlunBillingProcessedByServerMessage *__hidden this);

//----- (000000000027A26C) ----------------------------------------------------
__int64 __fastcall KunlunBillingProcessedByServerMessage::decode(int *a1)
{
  __int64 result; // x0
  int v3[4]; // [xsp+8h] [xbp-48h] BYREF
  int v4[4]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v5; // [xsp+28h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  ByteStream::readStringReference((a1 + 4), 900000, v4);
  String::operator=(a1 + 34, v4);
  String::~String(v4);
  ByteStream::readStringReference((a1 + 4), 900000, v3);
  String::operator=(a1 + 38, v3);
  String::~String(v3);
  result = ByteStream::readInt((a1 + 4));
  a1[42] = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000002AACC0) ----------------------------------------------------
__int64 KunlunBillingProcessedByServerMessage::getMessageType()
{
  return 20156;
}

//----- (00000000002C1D2C) ----------------------------------------------------
// Alternative name is '_ZN37KunlunBillingProcessedByServerMessageC1Ev'
__int64 __fastcall KunlunBillingProcessedByServerMessage::KunlunBillingProcessedByServerMessage(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D33FA8;
  String::String((a1 + 136));
  String::String((a1 + 152));
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11985);
  result = String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11985);
  *(a1 + 168) = -1;
  return result;
}
// D33FA8: using guessed type void (__fastcall *off_D33FA8[2])(KunlunBillingProcessedByServerMessage *__hidden this);

//----- (0000000000408E70) ----------------------------------------------------
__int64 __fastcall KunlunBillingProcessedByServerMessage::getTID(__int64 a1)
{
  return a1 + 136;
}

//----- (000000000040E6B8) ----------------------------------------------------
void __fastcall KunlunBillingProcessedByServerMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeStringReference(a1 + 16, a1 + 136);
  ByteStream::writeStringReference(a1 + 16, a1 + 152);
  ByteStream::writeInt(a1 + 16, *(a1 + 168));
}

//----- (0000000000448D24) ----------------------------------------------------
__int64 __fastcall KunlunBillingProcessedByServerMessage::getProdId(__int64 a1)
{
  return a1 + 152;
}

//----- (0000000000563ABC) ----------------------------------------------------
__int64 __fastcall KunlunBillingProcessedByServerMessage::getStatusCode(__int64 a1)
{
  return *(a1 + 168);
}

//----- (000000000058BE28) ----------------------------------------------------
__int64 __fastcall KunlunBillingProcessedByServerMessage::setProdId(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 152, a2);
}

//----- (00000000006934C4) ----------------------------------------------------
__int64 __fastcall KunlunBillingProcessedByServerMessage::setTID(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (0000000000910984) ----------------------------------------------------
__int64 __fastcall KunlunBillingProcessedByServerMessage::setStatusCode(__int64 result, int a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (000000000091FBF0) ----------------------------------------------------
__int64 __fastcall KunlunBillingProcessedByServerMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11985);
  result = String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11985);
  *(a1 + 168) = -1;
  return result;
}

//----- (00000000009FC6AC) ----------------------------------------------------
void __fastcall KunlunBillingProcessedByServerMessage::~KunlunBillingProcessedByServerMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D33FA8;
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
// D33FA8: using guessed type void (__fastcall *off_D33FA8[2])(KunlunBillingProcessedByServerMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A287D4) ----------------------------------------------------
void __fastcall KunlunBillingProcessedByServerMessage::~KunlunBillingProcessedByServerMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D33FA8;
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
// D33FA8: using guessed type void (__fastcall *off_D33FA8[2])(KunlunBillingProcessedByServerMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//
// Group: AllianceDataMessage
// Total functions: 10
//

//----- (00000000002DA508) ----------------------------------------------------
__int64 __fastcall AllianceDataMessage::decode(__int64 a1)
{
  __int64 *v2; // x21

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readBoolean(a1 + 16);
  v2 = ___Znwm(0x18u);
  AllianceFullEntry::AllianceFullEntry(v2);
  *(a1 + 136) = v2;
  return AllianceFullEntry::decode(v2, a1 + 16);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000003EE1EC) ----------------------------------------------------
__int64 AllianceDataMessage::getMessageType()
{
  return 24301;
}

//----- (0000000000520B34) ----------------------------------------------------
void __fastcall AllianceDataMessage::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    AllianceFullEntry::destruct(v2);
    v3 = *(a1 + 136);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 136) = 0;
  }
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
}

//----- (000000000058ED68) ----------------------------------------------------
__int64 __fastcall AllianceDataMessage::removeAllianceFullEntry(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000005CDCEC) ----------------------------------------------------
// Alternative name is '_ZN19AllianceDataMessageC1Ei'
__int64 __fastcall AllianceDataMessage::AllianceDataMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *a1 = off_D26220;
  *(a1 + 136) = 0;
  return result;
}
// D26220: using guessed type void (__fastcall *off_D26220[2])(PiranhaMessage *__hidden this);

//----- (00000000006BC974) ----------------------------------------------------
__int64 __fastcall AllianceDataMessage::setAllianceFullEntry(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000007FF10C) ----------------------------------------------------
__int64 AllianceDataMessage::getServiceNodeType()
{
  return 11;
}

//----- (0000000000915314) ----------------------------------------------------
// Alternative name is '_ZN19AllianceDataMessageC1Ev'
__int64 __fastcall AllianceDataMessage::AllianceDataMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *a1 = off_D26220;
  *(a1 + 136) = 0;
  return result;
}
// D26220: using guessed type void (__fastcall *off_D26220[2])(PiranhaMessage *__hidden this);

//----- (000000000094CB2C) ----------------------------------------------------
__int64 __fastcall AllianceDataMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeBoolean(a1 + 16, *(a1 + 132));
  return AllianceFullEntry::encode(*(a1 + 136), (a1 + 16));
}

//----- (00000000009E6698) ----------------------------------------------------
void __fastcall AllianceDataMessage::~AllianceDataMessage(_QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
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
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

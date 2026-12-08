//
// Group: JoinAllianceMessage
// Total functions: 10
//

//----- (00000000002D78D8) ----------------------------------------------------
__int64 __fastcall JoinAllianceMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  return ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
}

//----- (00000000002D9BD0) ----------------------------------------------------
__int64 JoinAllianceMessage::getMessageType()
{
  return 14305;
}

//----- (0000000000427A4C) ----------------------------------------------------
void __fastcall JoinAllianceMessage::destruct(__int64 a1)
{
  void *v2; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  *(a1 + 136) = 0;
}

//----- (0000000000428300) ----------------------------------------------------
__int64 __fastcall JoinAllianceMessage::setAllianceId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000616A64) ----------------------------------------------------
__int64 JoinAllianceMessage::getServiceNodeType()
{
  return 9;
}

//----- (000000000065B204) ----------------------------------------------------
__int64 __fastcall JoinAllianceMessage::removeAllianceId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (000000000092879C) ----------------------------------------------------
_QWORD *__fastcall JoinAllianceMessage::decode(PiranhaMessage *a1)
{
  _QWORD *result; // x0

  PiranhaMessage::decode(a1);
  result = ByteStream::readLong(a1 + 16);
  *(a1 + 17) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000095ECC0) ----------------------------------------------------
// Alternative name is '_ZN19JoinAllianceMessageC1Ev'
__int64 __fastcall JoinAllianceMessage::JoinAllianceMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D400D8;
  a1[17] = 0;
  return result;
}
// D400D8: using guessed type void (__fastcall *off_D400D8[2])(PiranhaMessage *__hidden this);

//----- (00000000009714C4) ----------------------------------------------------
// Alternative name is '_ZN19JoinAllianceMessageC1Ei'
__int64 __fastcall JoinAllianceMessage::JoinAllianceMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D400D8;
  a1[17] = 0;
  return result;
}
// D400D8: using guessed type void (__fastcall *off_D400D8[2])(PiranhaMessage *__hidden this);

//----- (00000000009F4F7C) ----------------------------------------------------
void __fastcall JoinAllianceMessage::~JoinAllianceMessage(_QWORD *a1)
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

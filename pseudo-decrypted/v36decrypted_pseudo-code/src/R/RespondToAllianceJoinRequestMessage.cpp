//
// Group: RespondToAllianceJoinRequestMessage
// Total functions: 12
//

//----- (00000000002469FC) ----------------------------------------------------
__int64 __fastcall RespondToAllianceJoinRequestMessage::removeMessage(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 152);
  *(a1 + 152) = 0;
  return v1;
}

//----- (00000000002BC534) ----------------------------------------------------
__int64 __fastcall RespondToAllianceJoinRequestMessage::setStreamId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (000000000048188C) ----------------------------------------------------
void __fastcall RespondToAllianceJoinRequestMessage::destruct(__int64 a1)
{
  void *v2; // x0
  void *v3; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 152);
  *(a1 + 136) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
}

//----- (0000000000517658) ----------------------------------------------------
bool __fastcall RespondToAllianceJoinRequestMessage::decode(__int64 a1)
{
  _BOOL8 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readLong(a1 + 16);
  result = ByteStream::readBoolean(a1 + 16);
  *(a1 + 144) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000644924) ----------------------------------------------------
__int64 __fastcall RespondToAllianceJoinRequestMessage::setMessage(__int64 result, __int64 a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (00000000007481DC) ----------------------------------------------------
__int64 __fastcall RespondToAllianceJoinRequestMessage::getStreamId(__int64 a1)
{
  return *(a1 + 136);
}

//----- (00000000007628F8) ----------------------------------------------------
__int64 RespondToAllianceJoinRequestMessage::getMessageType()
{
  return 14321;
}

//----- (00000000008EBE64) ----------------------------------------------------
// Alternative name is '_ZN35RespondToAllianceJoinRequestMessageC1Ev'
__int64 __fastcall RespondToAllianceJoinRequestMessage::RespondToAllianceJoinRequestMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D4BCC8;
  *(a1 + 152) = 0;
  return result;
}
// D4BCC8: using guessed type void (__fastcall *off_D4BCC8[2])(PiranhaMessage *__hidden this);

//----- (000000000091E680) ----------------------------------------------------
__int64 RespondToAllianceJoinRequestMessage::getServiceNodeType()
{
  return 11;
}

//----- (0000000000948D68) ----------------------------------------------------
__int64 __fastcall RespondToAllianceJoinRequestMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
  return ByteStream::writeBoolean(a1 + 16, *(a1 + 144));
}

//----- (000000000095E408) ----------------------------------------------------
// Alternative name is '_ZN35RespondToAllianceJoinRequestMessageC1Ei'
__int64 __fastcall RespondToAllianceJoinRequestMessage::RespondToAllianceJoinRequestMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D4BCC8;
  *(a1 + 152) = 0;
  return result;
}
// D4BCC8: using guessed type void (__fastcall *off_D4BCC8[2])(PiranhaMessage *__hidden this);

//----- (0000000000A0DB84) ----------------------------------------------------
void __fastcall RespondToAllianceJoinRequestMessage::~RespondToAllianceJoinRequestMessage(_QWORD *a1)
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

//
// Group: AvatarStreamEntryRemovedMessage
// Total functions: 10
//

//----- (00000000002900CC) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntryRemovedMessage::getStreamEntryId(__int64 a1)
{
  return *(a1 + 136);
}

//----- (00000000003673F8) ----------------------------------------------------
void __fastcall AvatarStreamEntryRemovedMessage::destruct(__int64 a1)
{
  void *v2; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  *(a1 + 136) = 0;
}

//----- (0000000000509E3C) ----------------------------------------------------
// Alternative name is '_ZN31AvatarStreamEntryRemovedMessageC1Ei'
__int64 __fastcall AvatarStreamEntryRemovedMessage::AvatarStreamEntryRemovedMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D65100;
  a1[17] = 0;
  return result;
}
// D65100: using guessed type void (__fastcall *off_D65100[2])(PiranhaMessage *__hidden this);

//----- (000000000051A234) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntryRemovedMessage::setStreamEntryId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000540614) ----------------------------------------------------
_QWORD *__fastcall AvatarStreamEntryRemovedMessage::decode(PiranhaMessage *a1)
{
  _QWORD *result; // x0

  PiranhaMessage::decode(a1);
  result = ByteStream::readLong(a1 + 16);
  *(a1 + 17) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000005FF4FC) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntryRemovedMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  return ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
}

//----- (000000000072E6EC) ----------------------------------------------------
// Alternative name is '_ZN31AvatarStreamEntryRemovedMessageC1Ev'
__int64 __fastcall AvatarStreamEntryRemovedMessage::AvatarStreamEntryRemovedMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D65100;
  a1[17] = 0;
  return result;
}
// D65100: using guessed type void (__fastcall *off_D65100[2])(PiranhaMessage *__hidden this);

//----- (00000000007DE2A4) ----------------------------------------------------
__int64 AvatarStreamEntryRemovedMessage::getServiceNodeType()
{
  return 11;
}

//----- (00000000008C8254) ----------------------------------------------------
__int64 AvatarStreamEntryRemovedMessage::getMessageType()
{
  return 24418;
}

//----- (0000000000A65210) ----------------------------------------------------
void __fastcall AvatarStreamEntryRemovedMessage::~AvatarStreamEntryRemovedMessage(_QWORD *a1)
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

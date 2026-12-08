//
// Group: SendAllianceInvitationMessage
// Total functions: 10
//

//----- (0000000000455D98) ----------------------------------------------------
void __fastcall SendAllianceInvitationMessage::destruct(__int64 a1)
{
  void *v2; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  *(a1 + 136) = 0;
}

//----- (00000000005500D0) ----------------------------------------------------
__int64 __fastcall SendAllianceInvitationMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  return ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
}

//----- (00000000005674FC) ----------------------------------------------------
__int64 SendAllianceInvitationMessage::getServiceNodeType()
{
  return 11;
}

//----- (00000000005E2364) ----------------------------------------------------
__int64 __fastcall SendAllianceInvitationMessage::setAvatarId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000683098) ----------------------------------------------------
__int64 SendAllianceInvitationMessage::getMessageType()
{
  return 14322;
}

//----- (000000000070F314) ----------------------------------------------------
// Alternative name is '_ZN29SendAllianceInvitationMessageC1Ev'
__int64 __fastcall SendAllianceInvitationMessage::SendAllianceInvitationMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D6F670;
  a1[17] = 0;
  return result;
}
// D6F670: using guessed type void (__fastcall *off_D6F670[2])(PiranhaMessage *__hidden this);

//----- (00000000007CF34C) ----------------------------------------------------
__int64 __fastcall SendAllianceInvitationMessage::removeAvatarId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000007E05E4) ----------------------------------------------------
// Alternative name is '_ZN29SendAllianceInvitationMessageC1Ei'
__int64 __fastcall SendAllianceInvitationMessage::SendAllianceInvitationMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D6F670;
  a1[17] = 0;
  return result;
}
// D6F670: using guessed type void (__fastcall *off_D6F670[2])(PiranhaMessage *__hidden this);

//----- (0000000000958130) ----------------------------------------------------
_QWORD *__fastcall SendAllianceInvitationMessage::decode(PiranhaMessage *a1)
{
  _QWORD *result; // x0

  PiranhaMessage::decode(a1);
  result = ByteStream::readLong(a1 + 16);
  *(a1 + 17) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000A6F1B8) ----------------------------------------------------
void __fastcall SendAllianceInvitationMessage::~SendAllianceInvitationMessage(_QWORD *a1)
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

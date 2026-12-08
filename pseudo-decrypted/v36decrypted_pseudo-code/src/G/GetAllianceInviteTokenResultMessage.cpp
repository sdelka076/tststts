//
// Group: GetAllianceInviteTokenResultMessage
// Total functions: 12
//

//----- (000000000043DAEC) ----------------------------------------------------
void __fastcall GetAllianceInviteTokenResultMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 144));
  ByteStream::writeString(a1 + 16, *(a1 + 136));
}

//----- (0000000000448440) ----------------------------------------------------
__int64 GetAllianceInviteTokenResultMessage::getServiceNodeType()
{
  return 26;
}

//----- (00000000004691A8) ----------------------------------------------------
__int64 GetAllianceInviteTokenResultMessage::getMessageType()
{
  return 23302;
}

//----- (0000000000496A0C) ----------------------------------------------------
__int64 __fastcall GetAllianceInviteTokenResultMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 144) = ByteStream::readVInt(a1 + 16);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 136) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000005547AC) ----------------------------------------------------
void __fastcall GetAllianceInviteTokenResultMessage::destruct(__int64 a1)
{
  void *v2; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    String::~String(*(a1 + 136));
    ___ZdlPv(v2);
  }
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
}

//----- (00000000006D33E8) ----------------------------------------------------
__int64 __fastcall GetAllianceInviteTokenResultMessage::removeToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (0000000000767154) ----------------------------------------------------
__int64 __fastcall GetAllianceInviteTokenResultMessage::getResultCode(__int64 a1)
{
  return *(a1 + 144);
}

//----- (0000000000767438) ----------------------------------------------------
// Alternative name is '_ZN35GetAllianceInviteTokenResultMessageC1Ev'
__int64 __fastcall GetAllianceInviteTokenResultMessage::GetAllianceInviteTokenResultMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *a1 = off_D3AAC8;
  *(a1 + 144) = 0;
  return result;
}
// D3AAC8: using guessed type void (__fastcall *off_D3AAC8[2])(PiranhaMessage *__hidden this);

//----- (000000000090BEE8) ----------------------------------------------------
// Alternative name is '_ZN35GetAllianceInviteTokenResultMessageC1Ei'
__int64 __fastcall GetAllianceInviteTokenResultMessage::GetAllianceInviteTokenResultMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *a1 = off_D3AAC8;
  *(a1 + 144) = 0;
  return result;
}
// D3AAC8: using guessed type void (__fastcall *off_D3AAC8[2])(PiranhaMessage *__hidden this);

//----- (0000000000916FA8) ----------------------------------------------------
void __fastcall GetAllianceInviteTokenResultMessage::setToken(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 136);
  if ( v2 )
  {
    String::~String(*(a1 + 136));
    ___ZdlPv(v2);
  }
  *(a1 + 136) = a2;
}

//----- (000000000092B498) ----------------------------------------------------
__int64 __fastcall GetAllianceInviteTokenResultMessage::setResultCode(__int64 result, int a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (0000000000A71D58) ----------------------------------------------------
void __fastcall GetAllianceInviteTokenResultMessage::~GetAllianceInviteTokenResultMessage(_QWORD *a1)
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

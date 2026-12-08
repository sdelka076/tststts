//
// Group: TeamRequestJoinApproveMessage
// Total functions: 8
//

//----- (00000000001BF488) ----------------------------------------------------
__int64 __fastcall TeamRequestJoinApproveMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 144));
  return ByteStream::writeBoolean(a1 + 16, *(a1 + 145));
}

//----- (0000000000654678) ----------------------------------------------------
bool __fastcall TeamRequestJoinApproveMessage::decode(__int64 a1)
{
  _BOOL8 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readLong(a1 + 16);
  *(a1 + 144) = ByteStream::readBoolean(a1 + 16);
  result = ByteStream::readBoolean(a1 + 16);
  *(a1 + 145) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000006BC788) ----------------------------------------------------
__int64 TeamRequestJoinApproveMessage::getServiceNodeType()
{
  return 23;
}

//----- (00000000006DB8D0) ----------------------------------------------------
__int64 TeamRequestJoinApproveMessage::getMessageType()
{
  return 14882;
}

//----- (00000000007BF898) ----------------------------------------------------
// Alternative name is '_ZN29TeamRequestJoinApproveMessageC1Ev'
__int64 __fastcall TeamRequestJoinApproveMessage::TeamRequestJoinApproveMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *a1 = off_D26140;
  *(a1 + 144) = 0;
  return result;
}
// D26140: using guessed type void (__fastcall *off_D26140[2])(PiranhaMessage *__hidden this);

//----- (00000000008FD344) ----------------------------------------------------
// Alternative name is '_ZN29TeamRequestJoinApproveMessageC1EP9LogicLongbb'
__int64 __fastcall TeamRequestJoinApproveMessage::TeamRequestJoinApproveMessage(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4)
{
  char v6; // w21
  char v7; // w22
  __int64 result; // x0

  v6 = a3 & 1;
  v7 = a4 & 1;
  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = a2;
  *(a1 + 144) = v6;
  *a1 = off_D26140;
  *(a1 + 145) = v7;
  return result;
}
// D26140: using guessed type void (__fastcall *off_D26140[2])(PiranhaMessage *__hidden this);

//----- (0000000000944340) ----------------------------------------------------
void __fastcall TeamRequestJoinApproveMessage::destruct(__int64 a1)
{
  void *v2; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
}

//----- (0000000000A4493C) ----------------------------------------------------
void __fastcall TeamRequestJoinApproveMessage::~TeamRequestJoinApproveMessage(_QWORD *a1)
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

//
// Group: MatchMakingStatusMessage
// Total functions: 8
//

//----- (000000000023C64C) ----------------------------------------------------
__int64 __fastcall MatchMakingStatusMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *(a1 + 145) = 0;
  return result;
}

//----- (000000000062098C) ----------------------------------------------------
__int64 __fastcall MatchMakingStatusMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeInt(a1 + 16, *(a1 + 132));
  ByteStream::writeInt(a1 + 16, *(a1 + 136));
  ByteStream::writeInt(a1 + 16, *(a1 + 140));
  ByteStream::writeInt(a1 + 16, *(a1 + 144));
  ByteStream::writeInt(a1 + 16, *(a1 + 148));
  return ByteStream::writeBoolean(a1 + 16, *(a1 + 152));
}

//----- (0000000000635354) ----------------------------------------------------
__int64 MatchMakingStatusMessage::getMessageType()
{
  return 20405;
}

//----- (000000000063B350) ----------------------------------------------------
__int64 MatchMakingStatusMessage::getServiceNodeType()
{
  return 4;
}

//----- (00000000007EDBD4) ----------------------------------------------------
bool __fastcall MatchMakingStatusMessage::decode(__int64 a1)
{
  _BOOL8 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readInt(a1 + 16);
  *(a1 + 136) = ByteStream::readInt(a1 + 16);
  *(a1 + 140) = ByteStream::readInt(a1 + 16);
  *(a1 + 144) = ByteStream::readInt(a1 + 16);
  *(a1 + 148) = ByteStream::readInt(a1 + 16);
  result = ByteStream::readBoolean(a1 + 16);
  *(a1 + 152) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000086BDD4) ----------------------------------------------------
// Alternative name is '_ZN24MatchMakingStatusMessageC1Ev'
__int64 __fastcall MatchMakingStatusMessage::MatchMakingStatusMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *a1 = off_D5D108;
  *(a1 + 145) = 0;
  return result;
}
// D5D108: using guessed type void (__fastcall *off_D5D108[2])(PiranhaMessage *__hidden this);

//----- (00000000008C2CF4) ----------------------------------------------------
// Alternative name is '_ZN24MatchMakingStatusMessageC1Eiiiiib'
__int64 __fastcall MatchMakingStatusMessage::MatchMakingStatusMessage(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        char a7)
{
  char v13; // w25
  __int64 result; // x0

  v13 = a7 & 1;
  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = a2;
  *(a1 + 136) = a3;
  *(a1 + 140) = a4;
  *(a1 + 144) = a5;
  *(a1 + 148) = a6;
  *a1 = off_D5D108;
  *(a1 + 152) = v13;
  return result;
}
// D5D108: using guessed type void (__fastcall *off_D5D108[2])(PiranhaMessage *__hidden this);

//----- (0000000000A678E0) ----------------------------------------------------
void __fastcall MatchMakingStatusMessage::~MatchMakingStatusMessage(_QWORD *a1)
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

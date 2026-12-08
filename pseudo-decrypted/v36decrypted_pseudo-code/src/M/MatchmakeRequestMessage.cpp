//
// Group: MatchmakeRequestMessage
// Total functions: 8
//

//----- (000000000025CE58) ----------------------------------------------------
long double __fastcall MatchmakeRequestMessage::destruct(__int64 a1)
{
  PiranhaMessage::destruct(a1);
  *(a1 + 136) = 0;
  *(a1 + 144) = xmmword_B998B0;
  return *&xmmword_B998B0;
}
// B998B0: using guessed type __int128 xmmword_B998B0;

//----- (0000000000269160) ----------------------------------------------------
__int64 MatchmakeRequestMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000592D58) ----------------------------------------------------
void __fastcall MatchmakeRequestMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 136));
  ByteStream::writeVInt(a1 + 16, *(a1 + 144));
  ByteStream::writeVInt(a1 + 16, *(a1 + 148));
  ByteStream::writeVInt(a1 + 16, *(a1 + 152));
  ByteStream::writeVInt(a1 + 16, *(a1 + 156));
}

//----- (00000000005E6F2C) ----------------------------------------------------
__int64 __fastcall MatchmakeRequestMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 144) = ByteStream::readVInt(a1 + 16);
  *(a1 + 148) = ByteStream::readVInt(a1 + 16);
  *(a1 + 152) = ByteStream::readVInt(a1 + 16);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 156) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000007295B4) ----------------------------------------------------
__int64 MatchmakeRequestMessage::getMessageType()
{
  return 14103;
}

//----- (00000000008A0E58) ----------------------------------------------------
// Alternative name is '_ZN23MatchmakeRequestMessageC1Ev'
long double __fastcall MatchmakeRequestMessage::MatchmakeRequestMessage(__int64 a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D26A58;
  *(a1 + 136) = 0;
  *(a1 + 144) = xmmword_B998B0;
  return *&xmmword_B998B0;
}
// B998B0: using guessed type __int128 xmmword_B998B0;
// D26A58: using guessed type void (__fastcall *off_D26A58[2])(PiranhaMessage *__hidden this);

//----- (00000000008AA5F4) ----------------------------------------------------
// Alternative name is '_ZN23MatchmakeRequestMessageC1EPK18LogicCharacterDataiiii'
__int64 __fastcall MatchmakeRequestMessage::MatchmakeRequestMessage(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = a2;
  *(a1 + 144) = a3;
  *(a1 + 148) = a4;
  *a1 = off_D26A58;
  *(a1 + 152) = a5;
  *(a1 + 156) = a6;
  return result;
}
// D26A58: using guessed type void (__fastcall *off_D26A58[2])(PiranhaMessage *__hidden this);

//----- (00000000009C4E60) ----------------------------------------------------
void __fastcall MatchmakeRequestMessage::~MatchmakeRequestMessage(_QWORD *a1)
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

//
// Group: TeamSpectateMessage
// Total functions: 8
//

//----- (000000000027F3C4) ----------------------------------------------------
__int64 TeamSpectateMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000354290) ----------------------------------------------------
__int64 __fastcall TeamSpectateMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  return result;
}

//----- (00000000003EAFBC) ----------------------------------------------------
void __fastcall TeamSpectateMessage::encode(int *a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt((a1 + 4), a1[33]);
  ByteStream::writeVInt((a1 + 4), a1[34]);
  ByteStream::writeVInt((a1 + 4), a1[35]);
}

//----- (00000000004563A8) ----------------------------------------------------
__int64 __fastcall TeamSpectateMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 33) = ByteStream::readVInt(a1 + 16);
  *(a1 + 34) = ByteStream::readVInt(a1 + 16);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 35) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000477B8C) ----------------------------------------------------
// Alternative name is '_ZN19TeamSpectateMessageC1Ev'
__int64 __fastcall TeamSpectateMessage::TeamSpectateMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *a1 = off_D418B8;
  return result;
}
// D418B8: using guessed type void (__fastcall *off_D418B8[2])(PiranhaMessage *__hidden this);

//----- (00000000006C1C40) ----------------------------------------------------
// Alternative name is '_ZN19TeamSpectateMessageC1Eiii'
__int64 __fastcall TeamSpectateMessage::TeamSpectateMessage(__int64 a1, int a2, int a3, int a4)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = a2;
  *(a1 + 136) = a3;
  *a1 = off_D418B8;
  *(a1 + 140) = a4;
  return result;
}
// D418B8: using guessed type void (__fastcall *off_D418B8[2])(PiranhaMessage *__hidden this);

//----- (00000000007EE0BC) ----------------------------------------------------
__int64 TeamSpectateMessage::getMessageType()
{
  return 14358;
}

//----- (0000000000A51D4C) ----------------------------------------------------
void __fastcall TeamSpectateMessage::~TeamSpectateMessage(_QWORD *a1)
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

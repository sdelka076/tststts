//
// Group: TeamKickMessage
// Total functions: 8
//

//----- (00000000001AFE30) ----------------------------------------------------
__n128 __fastcall TeamKickMessage::destruct(__int64 a1)
{
  __n128 result; // q0

  PiranhaMessage::destruct(a1);
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 132) = -1;
  return result;
}

//----- (000000000026A3BC) ----------------------------------------------------
// Alternative name is '_ZN15TeamKickMessageC1Eii'
__int64 __fastcall TeamKickMessage::TeamKickMessage(__int64 a1, int a2, int a3)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D59A70;
  *(a1 + 132) = a2;
  *(a1 + 136) = a3;
  return result;
}
// D59A70: using guessed type void (__fastcall *off_D59A70[2])(PiranhaMessage *__hidden this);

//----- (0000000000366808) ----------------------------------------------------
// Alternative name is '_ZN15TeamKickMessageC1Ev'
__n128 __fastcall TeamKickMessage::TeamKickMessage(_QWORD *a1)
{
  __n128 result; // q0

  PiranhaMessage::PiranhaMessage();
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *a1 = off_D59A70;
  *(a1 + 132) = -1;
  return result;
}
// D59A70: using guessed type void (__fastcall *off_D59A70[2])(PiranhaMessage *__hidden this);

//----- (000000000064A2FC) ----------------------------------------------------
void __fastcall TeamKickMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeVInt(a1 + 16, *(a1 + 136));
}

//----- (0000000000715808) ----------------------------------------------------
__int64 TeamKickMessage::getServiceNodeType()
{
  return 23;
}

//----- (00000000007200FC) ----------------------------------------------------
__int64 TeamKickMessage::getMessageType()
{
  return 14352;
}

//----- (000000000090BD78) ----------------------------------------------------
__int64 __fastcall TeamKickMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 33) = ByteStream::readVInt(a1 + 16);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 34) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000A07FE4) ----------------------------------------------------
void __fastcall TeamKickMessage::~TeamKickMessage(_QWORD *a1)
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

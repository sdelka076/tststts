//
// Group: LookForGameRoomRequestMessage
// Total functions: 7
//

//----- (00000000001BD54C) ----------------------------------------------------
// Alternative name is '_ZN29LookForGameRoomRequestMessageC1Eii'
__int64 __fastcall LookForGameRoomRequestMessage::LookForGameRoomRequestMessage(__int64 a1, int a2, int a3)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D44388;
  *(a1 + 132) = a2;
  *(a1 + 136) = a3;
  return result;
}
// D44388: using guessed type void (__fastcall *off_D44388[2])(PiranhaMessage *__hidden this);

//----- (000000000024C66C) ----------------------------------------------------
void __fastcall LookForGameRoomRequestMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeVInt(a1 + 16, *(a1 + 136));
}

//----- (0000000000329EC8) ----------------------------------------------------
__n128 __fastcall LookForGameRoomRequestMessage::destruct(__int64 a1)
{
  __n128 result; // q0

  PiranhaMessage::destruct(a1);
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 132) = -1;
  return result;
}

//----- (000000000044A968) ----------------------------------------------------
__int64 LookForGameRoomRequestMessage::getServiceNodeType()
{
  return 9;
}

//----- (000000000054F2E0) ----------------------------------------------------
__int64 __fastcall LookForGameRoomRequestMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 33) = ByteStream::readVInt(a1 + 16);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 34) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000009569D0) ----------------------------------------------------
__int64 LookForGameRoomRequestMessage::getMessageType()
{
  return 14199;
}

//----- (000000000099AA74) ----------------------------------------------------
void __fastcall LookForGameRoomRequestMessage::~LookForGameRoomRequestMessage(_QWORD *a1)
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

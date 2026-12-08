//
// Group: TeamCreateMessage
// Total functions: 9
//

//----- (000000000026831C) ----------------------------------------------------
__int64 TeamCreateMessage::getMessageType()
{
  return 14350;
}

//----- (000000000041F3C0) ----------------------------------------------------
__int64 __fastcall TeamCreateMessage::encode(__int64 a1)
{
  unsigned int *v2; // x1

  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 136));
  ByteStream::writeVInt(a1 + 16, *(a1 + 140));
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 144));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 152) != 0);
  v2 = *(a1 + 152);
  if ( v2 )
  {
    ChecksumEncoder::writeLong(a1 + 16, v2);
    ByteStream::writeVInt(a1 + 16, *(a1 + 160));
    ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 168));
  }
  return ByteStreamHelper::encodeLogicLong(a1 + 16, (a1 + 176));
}

//----- (0000000000606BE8) ----------------------------------------------------
__n128 __fastcall TeamCreateMessage::destruct(__int64 a1)
{
  __n128 result; // q0

  PiranhaMessage::destruct(a1);
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *(a1 + 132) = -1;
  *(a1 + 140) = -1;
  *(a1 + 168) = 0;
  return result;
}

//----- (00000000006077A0) ----------------------------------------------------
__int64 TeamCreateMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000615494) ----------------------------------------------------
// Alternative name is '_ZN17TeamCreateMessageC1Ev'
__n128 __fastcall TeamCreateMessage::TeamCreateMessage(__int64 a1)
{
  __n128 result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D3DFC0;
  LogicLong::LogicLong((a1 + 176));
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *(a1 + 132) = -1;
  *(a1 + 140) = -1;
  *(a1 + 168) = 0;
  return result;
}
// D3DFC0: using guessed type void (__fastcall *off_D3DFC0[2])(TeamCreateMessage *__hidden this);

//----- (0000000000743D18) ----------------------------------------------------
// Alternative name is '_ZN17TeamCreateMessageC1Eiiib'
_QWORD *__fastcall TeamCreateMessage::TeamCreateMessage(__int64 a1, int a2, int a3, int a4, char a5)
{
  char v9; // w23
  _QWORD *result; // x0

  v9 = a5 & 1;
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D3DFC0;
  result = LogicLong::LogicLong((a1 + 176));
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  *(a1 + 132) = a2;
  *(a1 + 136) = a3;
  *(a1 + 140) = a4;
  *(a1 + 144) = v9;
  return result;
}
// D3DFC0: using guessed type void (__fastcall *off_D3DFC0[2])(TeamCreateMessage *__hidden this);

//----- (00000000009107CC) ----------------------------------------------------
__int64 __fastcall TeamCreateMessage::decode(__int64 a1)
{
  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readVInt(a1 + 16);
  *(a1 + 140) = ByteStream::readVInt(a1 + 16);
  *(a1 + 132) = ByteStream::readVInt(a1 + 16);
  *(a1 + 144) = ByteStream::readBoolean(a1 + 16);
  if ( ByteStream::readBoolean(a1 + 16) )
  {
    *(a1 + 152) = ByteStream::readLong(a1 + 16);
    *(a1 + 160) = ByteStream::readVInt(a1 + 16);
    *(a1 + 168) = ByteStreamHelper::readDataReference(a1 + 16);
  }
  return ByteStreamHelper::decodeLogicLong(a1 + 16, (a1 + 176));
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000009C6E68) ----------------------------------------------------
void __fastcall TeamCreateMessage::~TeamCreateMessage(_QWORD *a1)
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
  a1[22] = 0;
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

//----- (00000000009F3C60) ----------------------------------------------------
_QWORD *__fastcall TeamCreateMessage::~TeamCreateMessage(_QWORD *result)
{
  std::__shared_weak_count *v1; // x20
  _QWORD *v2; // x19
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = result[13];
  *result = off_D22E28;
  result[2] = off_D5C468;
  v2 = result;
  result[22] = 0;
  result[9] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = v2[11];
    if ( !v5 )
      return result;
  }
  else
  {
LABEL_5:
    v5 = result[11];
    if ( !v5 )
      return result;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
  return result;
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

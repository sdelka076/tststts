//
// Group: LatencyTestResultMessage
// Total functions: 9
//

//----- (000000000039F73C) ----------------------------------------------------
void __fastcall LatencyTestResultMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeVInt(a1 + 16, *(a1 + 136));
  ByteStream::writeVInt(a1 + 16, *(a1 + 140));
  ByteStream::writeVInt(a1 + 16, *(a1 + 144));
  ByteStream::writeVInt(a1 + 16, *(a1 + 148));
  ByteStream::writeVInt(a1 + 16, *(a1 + 152));
  ByteStream::writeVInt(a1 + 16, *(a1 + 156));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 160));
  ByteStream::writeString(a1 + 16, *(a1 + 168));
}

//----- (000000000041C970) ----------------------------------------------------
char *__fastcall LatencyTestResultMessage::setServerHost(__int64 a1, __int64 a2)
{
  void *v2; // x21
  __int64 v5; // x0
  __int64 v6; // x21
  char *v7; // x1
  char *result; // x0

  v2 = *(a1 + 168);
  if ( v2 )
  {
    String::~String(*(a1 + 168));
    ___ZdlPv(v2);
  }
  *(a1 + 168) = 0;
  v5 = ___Znwm(0x10u);
  v6 = v5;
  v7 = (a2 + 8);
  if ( *(a2 + 4) > 7 )
    v7 = *v7;
  result = String::String(v5, v7);
  *(a1 + 168) = v6;
  return result;
}

//----- (000000000044C824) ----------------------------------------------------
__int64 __fastcall LatencyTestResultMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readVInt(a1 + 16);
  *(a1 + 136) = ByteStream::readVInt(a1 + 16);
  *(a1 + 140) = ByteStream::readVInt(a1 + 16);
  *(a1 + 144) = ByteStream::readVInt(a1 + 16);
  *(a1 + 148) = ByteStream::readVInt(a1 + 16);
  *(a1 + 152) = ByteStream::readVInt(a1 + 16);
  *(a1 + 156) = ByteStream::readVInt(a1 + 16);
  *(a1 + 160) = ByteStream::readBoolean(a1 + 16);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 168) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000053E958) ----------------------------------------------------
__n128 __fastcall LatencyTestResultMessage::destruct(__int64 *a1)
{
  void *v2; // x20
  __n128 result; // q0

  PiranhaMessage::destruct(a1);
  v2 = a1[21];
  if ( v2 )
  {
    String::~String(a1[21]);
    ___ZdlPv(v2);
  }
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  a1[21] = 0;
  *(a1 + 148) = 0;
  *(a1 + 140) = 0;
  *(a1 + 132) = -1;
  *(a1 + 153) = 0;
  return result;
}

//----- (00000000006B6B34) ----------------------------------------------------
// Alternative name is '_ZN24LatencyTestResultMessageC1Ei'
__n128 __fastcall LatencyTestResultMessage::LatencyTestResultMessage(_QWORD *a1)
{
  __n128 result; // q0

  PiranhaMessage::PiranhaMessage();
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  a1[21] = 0;
  *(a1 + 148) = 0;
  *(a1 + 140) = 0;
  *a1 = off_D4E540;
  *(a1 + 132) = -1;
  *(a1 + 153) = 0;
  return result;
}
// D4E540: using guessed type void (__fastcall *off_D4E540[2])(PiranhaMessage *__hidden this);

//----- (00000000007B8628) ----------------------------------------------------
__int64 LatencyTestResultMessage::getServiceNodeType()
{
  return 9;
}

//----- (00000000007BC6CC) ----------------------------------------------------
__int64 LatencyTestResultMessage::getMessageType()
{
  return 19001;
}

//----- (00000000008A40C0) ----------------------------------------------------
// Alternative name is '_ZN24LatencyTestResultMessageC1Ev'
__n128 __fastcall LatencyTestResultMessage::LatencyTestResultMessage(_QWORD *a1)
{
  __n128 result; // q0

  PiranhaMessage::PiranhaMessage();
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  a1[21] = 0;
  *(a1 + 148) = 0;
  *(a1 + 140) = 0;
  *a1 = off_D4E540;
  *(a1 + 132) = -1;
  *(a1 + 153) = 0;
  return result;
}
// D4E540: using guessed type void (__fastcall *off_D4E540[2])(PiranhaMessage *__hidden this);

//----- (00000000009931C8) ----------------------------------------------------
void __fastcall LatencyTestResultMessage::~LatencyTestResultMessage(_QWORD *a1)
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

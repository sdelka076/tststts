//
// Group: UdpBigMessageFragmentMessage
// Total functions: 19
//

//----- (00000000002198B4) ----------------------------------------------------
__int64 __fastcall UdpBigMessageFragmentMessage::getOriginalMessageType(__int64 a1)
{
  return *(a1 + 136);
}

//----- (00000000002A5418) ----------------------------------------------------
__int64 __fastcall UdpBigMessageFragmentMessage::getMaxFragments(__int64 a1)
{
  return *(a1 + 141);
}

//----- (00000000003E9BD0) ----------------------------------------------------
__int64 __fastcall UdpBigMessageFragmentMessage::setMaxFragments(__int64 result, char a2)
{
  *(result + 141) = a2;
  return result;
}

//----- (000000000040DB10) ----------------------------------------------------
__int64 __fastcall UdpBigMessageFragmentMessage::decode(__int64 a1)
{
  int VInt; // w0
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readByte(a1 + 16);
  *(a1 + 136) = ByteStream::readVInt(a1 + 16);
  *(a1 + 140) = ByteStream::readByte(a1 + 16);
  *(a1 + 141) = ByteStream::readByte(a1 + 16);
  VInt = ByteStream::readVInt(a1 + 16);
  *(a1 + 152) = VInt;
  result = ByteStream::readBytes(a1 + 16, VInt, 900000);
  *(a1 + 144) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000446678) ----------------------------------------------------
__int64 __fastcall UdpBigMessageFragmentMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeByte(a1 + 16, *(a1 + 132));
  ByteStream::writeVInt(a1 + 16, *(a1 + 136));
  ByteStream::writeByte(a1 + 16, *(a1 + 140));
  ByteStream::writeByte(a1 + 16, *(a1 + 141));
  ByteStream::writeVInt(a1 + 16, *(a1 + 152));
  return ByteStream::writeBytesWithoutLength(a1 + 16, *(a1 + 144), *(a1 + 152));
}

//----- (000000000045BD60) ----------------------------------------------------
__int64 __fastcall UdpBigMessageFragmentMessage::setOriginalMessageType(__int64 result, int a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000004669DC) ----------------------------------------------------
__int64 __fastcall UdpBigMessageFragmentMessage::setFragmentBytes(__int64 result, __int64 a2, int a3)
{
  *(result + 144) = a2;
  *(result + 152) = a3;
  return result;
}

//----- (000000000050C2D4) ----------------------------------------------------
__int64 UdpBigMessageFragmentMessage::getMessageType()
{
  return 20101;
}

//----- (000000000052FEE4) ----------------------------------------------------
// Alternative name is '_ZN28UdpBigMessageFragmentMessageC1Ei'
__int64 __fastcall UdpBigMessageFragmentMessage::UdpBigMessageFragmentMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *(a1 + 140) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D3B300;
  *(a1 + 152) = 0;
  return result;
}
// D3B300: using guessed type void (__fastcall *off_D3B300[2])(PiranhaMessage *__hidden this);

//----- (00000000005E62E8) ----------------------------------------------------
void __fastcall UdpBigMessageFragmentMessage::destruct(__int64 a1)
{
  void *v2; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 144);
  if ( v2 )
    ___ZdaPv(v2);
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *(a1 + 140) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
}

//----- (00000000006154EC) ----------------------------------------------------
__int64 __fastcall UdpBigMessageFragmentMessage::setFragment(__int64 result, char a2)
{
  *(result + 140) = a2;
  return result;
}

//----- (0000000000639E38) ----------------------------------------------------
__int64 UdpBigMessageFragmentMessage::getServiceNodeType()
{
  return 27;
}

//----- (000000000069EE54) ----------------------------------------------------
__int64 __fastcall UdpBigMessageFragmentMessage::getFragmentBytes(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000006A8E94) ----------------------------------------------------
__int64 __fastcall UdpBigMessageFragmentMessage::setMessageId(__int64 result, char a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (00000000006B3890) ----------------------------------------------------
__int64 __fastcall UdpBigMessageFragmentMessage::getFragmentBytesLen(__int64 a1)
{
  return *(a1 + 152);
}

//----- (000000000072BD6C) ----------------------------------------------------
__int64 __fastcall UdpBigMessageFragmentMessage::getFragment(__int64 a1)
{
  return *(a1 + 140);
}

//----- (000000000075D064) ----------------------------------------------------
// Alternative name is '_ZN28UdpBigMessageFragmentMessageC1Ev'
__int64 __fastcall UdpBigMessageFragmentMessage::UdpBigMessageFragmentMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *(a1 + 140) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D3B300;
  *(a1 + 152) = 0;
  return result;
}
// D3B300: using guessed type void (__fastcall *off_D3B300[2])(PiranhaMessage *__hidden this);

//----- (00000000008F229C) ----------------------------------------------------
__int64 __fastcall UdpBigMessageFragmentMessage::getMessageId(__int64 a1)
{
  return *(a1 + 132);
}

//----- (0000000000A21144) ----------------------------------------------------
void __fastcall UdpBigMessageFragmentMessage::~UdpBigMessageFragmentMessage(_QWORD *a1)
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

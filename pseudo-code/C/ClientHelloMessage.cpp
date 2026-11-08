//
// Group: ClientHelloMessage
// Total functions: 17
//

//----- (00000000001A7A3C) ----------------------------------------------------
__int64 __fastcall ClientHelloMessage::setBuild(__int64 result, int a2)
{
  *(result + 148) = a2;
  return result;
}

//----- (000000000029ED84) ----------------------------------------------------
__int64 __fastcall ClientHelloMessage::setMinorVersion(__int64 result, int a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (0000000000319440) ----------------------------------------------------
__int64 __fastcall ClientHelloMessage::setDeviceType(__int64 result, int a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (0000000000391310) ----------------------------------------------------
__int64 __fastcall ClientHelloMessage::setContentHash(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 152, a2);
}

//----- (0000000000416EF8) ----------------------------------------------------
__int64 __fastcall ClientHelloMessage::setMajorVersion(__int64 result, int a2)
{
  *(result + 140) = a2;
  return result;
}

//----- (0000000000461168) ----------------------------------------------------
void __fastcall ClientHelloMessage::encode(int *a1)
{
  PiranhaMessage::encode();
  ByteStream::writeInt((a1 + 4), a1[33]);
  ByteStream::writeInt((a1 + 4), a1[34]);
  ByteStream::writeInt((a1 + 4), a1[35]);
  ByteStream::writeInt((a1 + 4), a1[36]);
  ByteStream::writeInt((a1 + 4), a1[37]);
  ByteStream::writeStringReference((a1 + 4), (a1 + 38));
  ByteStream::writeInt((a1 + 4), a1[42]);
  ByteStream::writeInt((a1 + 4), a1[43]);
}

//----- (000000000048C138) ----------------------------------------------------
__int64 __fastcall ClientHelloMessage::setProtocol(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (00000000004915D0) ----------------------------------------------------
__int64 __fastcall ClientHelloMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *(a1 + 148) = 0;
  result = String::operator=(a1 + 152, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12869);
  *(a1 + 168) = 0;
  return result;
}

//----- (00000000005F685C) ----------------------------------------------------
bool __fastcall ClientHelloMessage::protocolIsPepper(__int64 a1)
{
  return (*(a1 + 132) - 1) < 3;
}

//----- (00000000006F4774) ----------------------------------------------------
// Alternative name is '_ZN18ClientHelloMessageC1Ev'
__int64 __fastcall ClientHelloMessage::ClientHelloMessage(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D75190;
  String::String((a1 + 152));
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *(a1 + 148) = 0;
  result = String::operator=(a1 + 152, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12869);
  *(a1 + 168) = 0;
  return result;
}
// D75190: using guessed type void (__fastcall *off_D75190[2])(ClientHelloMessage *__hidden this);

//----- (00000000007617C4) ----------------------------------------------------
__int64 __fastcall ClientHelloMessage::setKeyVersion(__int64 result, int a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (000000000085C9FC) ----------------------------------------------------
__int64 __fastcall ClientHelloMessage::setAppStore(__int64 result, int a2)
{
  *(result + 172) = a2;
  return result;
}

//----- (00000000008BBBEC) ----------------------------------------------------
__int64 __fastcall ClientHelloMessage::decode(int *a1)
{
  __int64 result; // x0
  int v3[4]; // [xsp+0h] [xbp-20h] BYREF

  PiranhaMessage::decode(a1);
  a1[33] = ByteStream::readInt((a1 + 4));
  a1[34] = ByteStream::readInt((a1 + 4));
  a1[35] = ByteStream::readInt((a1 + 4));
  a1[36] = ByteStream::readInt((a1 + 4));
  a1[37] = ByteStream::readInt((a1 + 4));
  ByteStream::readStringReference((a1 + 4), 900000, v3);
  String::operator=(a1 + 38, v3);
  String::~String(v3);
  a1[42] = ByteStream::readInt((a1 + 4));
  result = ByteStream::readInt((a1 + 4));
  a1[43] = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000009A4960) ----------------------------------------------------
__int64 ClientHelloMessage::getMessageType()
{
  return 10100;
}

//----- (0000000000A0C880) ----------------------------------------------------
void __fastcall ClientHelloMessage::~ClientHelloMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D75190;
  String::~String((a1 + 19));
  v2 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v2 )
    goto LABEL_5;
  v3 = (v2 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v2 + 16LL))(v2);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v2);
    v5 = a1[11];
    if ( !v5 )
      return;
  }
  else
  {
LABEL_5:
    v5 = a1[11];
    if ( !v5 )
      return;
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
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D75190: using guessed type void (__fastcall *off_D75190[2])(ClientHelloMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A60584) ----------------------------------------------------
void __fastcall ClientHelloMessage::~ClientHelloMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D75190;
  String::~String((a1 + 19));
  v2 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v2 )
    goto LABEL_5;
  v3 = (v2 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v2 + 16LL))(v2);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v2);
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
// D75190: using guessed type void (__fastcall *off_D75190[2])(ClientHelloMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A6D454) ----------------------------------------------------
__int64 ClientHelloMessage::getServiceNodeType()
{
  return 1;
}

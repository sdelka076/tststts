//
// Group: GamecenterAccountAlreadyBoundMessage
// Total functions: 17
//

//----- (0000000000196FF4) ----------------------------------------------------
__int64 __fastcall GamecenterAccountAlreadyBoundMessage::decode(__int64 a1)
{
  _QWORD *Long; // x0
  __int64 v3; // x21
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readString(a1 + 16, 900000);
  if ( ByteStream::readBoolean(a1 + 16) )
    Long = ByteStream::readLong(a1 + 16);
  else
    Long = 0;
  *(a1 + 152) = Long;
  *(a1 + 144) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 176) = ByteStream::readBoolean(a1 + 16);
  v3 = ___Znwm(0xD0u);
  LogicClientAvatar::LogicClientAvatar(v3);
  *(a1 + 160) = v3;
  (*(*v3 + 32LL))(v3, a1 + 16);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 168) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000198AA4) ----------------------------------------------------
__int64 __fastcall GamecenterAccountAlreadyBoundMessage::setOpenId(__int64 result, __int64 a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (00000000001B1644) ----------------------------------------------------
__int64 GamecenterAccountAlreadyBoundMessage::getMessageType()
{
  return 22687;
}

//----- (00000000001B5578) ----------------------------------------------------
__int64 __fastcall GamecenterAccountAlreadyBoundMessage::setAvatar(__int64 result, __int64 a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (0000000000275144) ----------------------------------------------------
__int64 __fastcall GamecenterAccountAlreadyBoundMessage::setPassToken(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (000000000039F82C) ----------------------------------------------------
// Alternative name is '_ZN36GamecenterAccountAlreadyBoundMessageC1Ev'
long double __fastcall GamecenterAccountAlreadyBoundMessage::GamecenterAccountAlreadyBoundMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D2F108;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 161) = 0u;
  *&result = 0u;
  return result;
}
// D2F108: using guessed type void (__fastcall *off_D2F108[2])(PiranhaMessage *__hidden this);

//----- (000000000040C024) ----------------------------------------------------
__int64 __fastcall GamecenterAccountAlreadyBoundMessage::removeLogicClientAvatar(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 160);
  *(a1 + 160) = 0;
  return v1;
}

//----- (0000000000428120) ----------------------------------------------------
__int64 __fastcall GamecenterAccountAlreadyBoundMessage::removePassToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (00000000004947C0) ----------------------------------------------------
long double __fastcall GamecenterAccountAlreadyBoundMessage::destruct(__int64 *a1)
{
  void *v2; // x20
  _OWORD *v3; // x21
  void *v4; // x0
  void *v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  void *v8; // x19
  long double result; // q0

  PiranhaMessage::destruct(a1);
  v3 = a1 + 17;
  v2 = a1[17];
  if ( v2 )
  {
    String::~String(a1[17]);
    ___ZdlPv(v2);
  }
  v4 = a1[19];
  a1[17] = 0;
  if ( v4 )
    ___ZdlPv(v4);
  v5 = a1[18];
  a1[19] = 0;
  if ( v5 )
  {
    String::~String(v5);
    ___ZdlPv(v5);
  }
  v6 = a1[20];
  a1[18] = 0;
  if ( v6 )
  {
    (*(*v6 + 16LL))(v6);
    v7 = a1[20];
    if ( v7 )
      (*(*v7 + 8LL))(v7);
    a1[20] = 0;
  }
  v8 = a1[21];
  if ( v8 )
  {
    String::~String(v8);
    ___ZdlPv(v8);
  }
  *(v3 + 25) = 0u;
  *v3 = 0u;
  v3[1] = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000049FC74) ----------------------------------------------------
__int64 __fastcall GamecenterAccountAlreadyBoundMessage::removeOpenId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 168);
  *(a1 + 168) = 0;
  return v1;
}

//----- (000000000053C378) ----------------------------------------------------
__int64 __fastcall GamecenterAccountAlreadyBoundMessage::setAccountId(__int64 result, __int64 a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (00000000005E4098) ----------------------------------------------------
__int64 GamecenterAccountAlreadyBoundMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000600FF0) ----------------------------------------------------
void __fastcall GamecenterAccountAlreadyBoundMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString(a1 + 16, *(a1 + 136));
  if ( *(a1 + 152) )
  {
    ByteStream::writeBoolean(a1 + 16, 1);
    ChecksumEncoder::writeLong(a1 + 16, *(a1 + 152));
  }
  else
  {
    ByteStream::writeBoolean(a1 + 16, 0);
  }
  ByteStream::writeString(a1 + 16, *(a1 + 144));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 176));
  (*(**(a1 + 160) + 24LL))(*(a1 + 160), a1 + 16);
  ByteStream::writeString(a1 + 16, *(a1 + 168));
}

//----- (0000000000635F5C) ----------------------------------------------------
__int64 __fastcall GamecenterAccountAlreadyBoundMessage::removeGamecenterId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (0000000000901D00) ----------------------------------------------------
__int64 __fastcall GamecenterAccountAlreadyBoundMessage::setGamecenterId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000931054) ----------------------------------------------------
__int64 __fastcall GamecenterAccountAlreadyBoundMessage::removeAccountId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 152);
  *(a1 + 152) = 0;
  return v1;
}

//----- (0000000000A410A4) ----------------------------------------------------
void __fastcall GamecenterAccountAlreadyBoundMessage::~GamecenterAccountAlreadyBoundMessage(_QWORD *a1)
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

//
// Group: SCIDAccountAlreadyBoundMessage
// Total functions: 17
//

//----- (00000000001985D8) ----------------------------------------------------
__int64 SCIDAccountAlreadyBoundMessage::getServiceNodeType()
{
  return 1;
}

//----- (00000000001ACEDC) ----------------------------------------------------
__int64 __fastcall SCIDAccountAlreadyBoundMessage::decode(PiranhaMessage *a1)
{
  _QWORD *Long; // x0
  __int64 v3; // x21
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 17) = ByteStream::readString(a1 + 16, 900000);
  if ( ByteStream::readBoolean(a1 + 16) )
    Long = ByteStream::readLong(a1 + 16);
  else
    Long = 0;
  *(a1 + 19) = Long;
  *(a1 + 18) = ByteStream::readString(a1 + 16, 900000);
  v3 = ___Znwm(0xD0u);
  LogicClientAvatar::LogicClientAvatar(v3);
  *(a1 + 20) = v3;
  (*(*v3 + 32LL))(v3, a1 + 2);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 21) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000242094) ----------------------------------------------------
__int64 __fastcall SCIDAccountAlreadyBoundMessage::setOpenId(__int64 result, __int64 a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (000000000039382C) ----------------------------------------------------
// Alternative name is '_ZN30SCIDAccountAlreadyBoundMessageC1Ev'
long double __fastcall SCIDAccountAlreadyBoundMessage::SCIDAccountAlreadyBoundMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D31158;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0;
  *&result = 0u;
  return result;
}
// D31158: using guessed type void (__fastcall *off_D31158[2])(PiranhaMessage *__hidden this);

//----- (00000000003B6E7C) ----------------------------------------------------
__int64 __fastcall SCIDAccountAlreadyBoundMessage::setAccountId(__int64 result, __int64 a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (00000000003E4FD8) ----------------------------------------------------
__int64 __fastcall SCIDAccountAlreadyBoundMessage::setToken(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (00000000004004A8) ----------------------------------------------------
__int64 __fastcall SCIDAccountAlreadyBoundMessage::removeToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (0000000000413000) ----------------------------------------------------
__int64 __fastcall SCIDAccountAlreadyBoundMessage::removeAccountId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 152);
  *(a1 + 152) = 0;
  return v1;
}

//----- (000000000041F7F0) ----------------------------------------------------
__int64 __fastcall SCIDAccountAlreadyBoundMessage::setAvatar(__int64 result, __int64 a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (00000000004287E4) ----------------------------------------------------
__int64 __fastcall SCIDAccountAlreadyBoundMessage::removeSupercellId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000005F35F4) ----------------------------------------------------
__int64 __fastcall SCIDAccountAlreadyBoundMessage::setSupercellId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (000000000060989C) ----------------------------------------------------
__int64 __fastcall SCIDAccountAlreadyBoundMessage::removeLogicClientAvatar(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 160);
  *(a1 + 160) = 0;
  return v1;
}

//----- (000000000063D330) ----------------------------------------------------
__int64 __fastcall SCIDAccountAlreadyBoundMessage::removeOpenId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 168);
  *(a1 + 168) = 0;
  return v1;
}

//----- (0000000000648830) ----------------------------------------------------
__int64 SCIDAccountAlreadyBoundMessage::getMessageType()
{
  return 28689;
}

//----- (000000000092F78C) ----------------------------------------------------
long double __fastcall SCIDAccountAlreadyBoundMessage::destruct(__int64 *a1)
{
  void *v2; // x20
  __int64 *v3; // x21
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
  v3[4] = 0;
  *v3 = 0u;
  *(v3 + 1) = 0u;
  *&result = 0u;
  return result;
}

//----- (0000000000945288) ----------------------------------------------------
void __fastcall SCIDAccountAlreadyBoundMessage::encode(__int64 a1)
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
  (*(**(a1 + 160) + 24LL))(*(a1 + 160), a1 + 16);
  ByteStream::writeString(a1 + 16, *(a1 + 168));
}

//----- (00000000009DE974) ----------------------------------------------------
void __fastcall SCIDAccountAlreadyBoundMessage::~SCIDAccountAlreadyBoundMessage(_QWORD *a1)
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

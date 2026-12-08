//
// Group: GoogleServiceAccountAlreadyBoundMessage
// Total functions: 15
//

//----- (00000000004007C4) ----------------------------------------------------
__int64 __fastcall GoogleServiceAccountAlreadyBoundMessage::setAccountId(__int64 result, __int64 a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (000000000048C02C) ----------------------------------------------------
__int64 __fastcall GoogleServiceAccountAlreadyBoundMessage::decode(__int64 a1)
{
  _QWORD *Long; // x0
  __int64 v3; // x21

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readString(a1 + 16, 900000);
  if ( ByteStream::readBoolean(a1 + 16) )
    Long = ByteStream::readLong(a1 + 16);
  else
    Long = 0;
  *(a1 + 152) = Long;
  *(a1 + 144) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 168) = ByteStream::readBoolean(a1 + 16);
  v3 = ___Znwm(0xD0u);
  LogicClientAvatar::LogicClientAvatar(v3);
  *(a1 + 160) = v3;
  return (*(*v3 + 32LL))(v3, a1 + 16);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000005095A8) ----------------------------------------------------
__int64 __fastcall GoogleServiceAccountAlreadyBoundMessage::setPassToken(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (00000000005629B0) ----------------------------------------------------
// Alternative name is '_ZN39GoogleServiceAccountAlreadyBoundMessageC1Ev'
long double __fastcall GoogleServiceAccountAlreadyBoundMessage::GoogleServiceAccountAlreadyBoundMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D30DE8;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0;
  *&result = 0u;
  return result;
}
// D30DE8: using guessed type void (__fastcall *off_D30DE8[2])(PiranhaMessage *__hidden this);

//----- (0000000000566BB0) ----------------------------------------------------
long double __fastcall GoogleServiceAccountAlreadyBoundMessage::destruct(__int64 a1)
{
  void *v2; // x20
  void *v3; // x0
  void *v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  long double result; // q0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    String::~String(*(a1 + 136));
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 152);
  *(a1 + 136) = 0;
  if ( v3 )
    ___ZdlPv(v3);
  v4 = *(a1 + 144);
  *(a1 + 152) = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 160);
  *(a1 + 144) = 0;
  if ( v5 )
  {
    (*(*v5 + 16LL))(v5);
    v6 = *(a1 + 160);
    if ( v6 )
      (*(*v6 + 8LL))(v6);
    *(a1 + 160) = 0;
  }
  *(a1 + 168) = 0;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *&result = 0u;
  return result;
}

//----- (0000000000623808) ----------------------------------------------------
__int64 __fastcall GoogleServiceAccountAlreadyBoundMessage::setAvatar(__int64 result, __int64 a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (0000000000635F20) ----------------------------------------------------
__int64 GoogleServiceAccountAlreadyBoundMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000636130) ----------------------------------------------------
__int64 __fastcall GoogleServiceAccountAlreadyBoundMessage::removeAccountId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 152);
  *(a1 + 152) = 0;
  return v1;
}

//----- (0000000000648D14) ----------------------------------------------------
__int64 __fastcall GoogleServiceAccountAlreadyBoundMessage::setGoogleServiceId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000006AD4F4) ----------------------------------------------------
__int64 __fastcall GoogleServiceAccountAlreadyBoundMessage::removeGoogleServiceId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000006AFD78) ----------------------------------------------------
__int64 __fastcall GoogleServiceAccountAlreadyBoundMessage::removePassToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (000000000076F3D8) ----------------------------------------------------
__int64 __fastcall GoogleServiceAccountAlreadyBoundMessage::encode(__int64 a1)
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
  ByteStream::writeBoolean(a1 + 16, *(a1 + 168));
  return (*(**(a1 + 160) + 24LL))(*(a1 + 160), a1 + 16);
}

//----- (000000000096FCF4) ----------------------------------------------------
__int64 __fastcall GoogleServiceAccountAlreadyBoundMessage::removeLogicClientAvatar(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 160);
  *(a1 + 160) = 0;
  return v1;
}

//----- (000000000097B224) ----------------------------------------------------
__int64 GoogleServiceAccountAlreadyBoundMessage::getMessageType()
{
  return 23494;
}

//----- (00000000009CABD8) ----------------------------------------------------
void __fastcall GoogleServiceAccountAlreadyBoundMessage::~GoogleServiceAccountAlreadyBoundMessage(_QWORD *a1)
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

//
// Group: KakaoAccountAlreadyBoundMessage
// Total functions: 16
//

//----- (0000000000194088) ----------------------------------------------------
__int64 __fastcall KakaoAccountAlreadyBoundMessage::removeAccountId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 152);
  *(a1 + 152) = 0;
  return v1;
}

//----- (0000000000253330) ----------------------------------------------------
__int64 __fastcall KakaoAccountAlreadyBoundMessage::setPassToken(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (000000000039E97C) ----------------------------------------------------
__int64 __fastcall KakaoAccountAlreadyBoundMessage::setAccountId(__int64 result, __int64 a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (00000000003E88D0) ----------------------------------------------------
__int64 KakaoAccountAlreadyBoundMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000427F60) ----------------------------------------------------
__int64 __fastcall KakaoAccountAlreadyBoundMessage::removeLogicClientAvatar(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 160);
  *(a1 + 160) = 0;
  return v1;
}

//----- (0000000000558614) ----------------------------------------------------
__int64 __fastcall KakaoAccountAlreadyBoundMessage::setAvatar(__int64 result, __int64 a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (0000000000563ADC) ----------------------------------------------------
__int64 __fastcall KakaoAccountAlreadyBoundMessage::encode(__int64 a1)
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
  return (*(**(a1 + 160) + 24LL))(*(a1 + 160), a1 + 16);
}

//----- (000000000058EF30) ----------------------------------------------------
__int64 __fastcall KakaoAccountAlreadyBoundMessage::decode(PiranhaMessage *a1)
{
  _QWORD *Long; // x0
  __int64 v3; // x21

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
  return (*(*v3 + 32LL))(v3, a1 + 2);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000607F1C) ----------------------------------------------------
__int64 __fastcall KakaoAccountAlreadyBoundMessage::removeKakaoId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000006725C8) ----------------------------------------------------
// Alternative name is '_ZN31KakaoAccountAlreadyBoundMessageC1Ei'
long double __fastcall KakaoAccountAlreadyBoundMessage::KakaoAccountAlreadyBoundMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D6BFA0;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *&result = 0u;
  return result;
}
// D6BFA0: using guessed type void (__fastcall *off_D6BFA0[2])(PiranhaMessage *__hidden this);

//----- (0000000000700C70) ----------------------------------------------------
__int64 __fastcall KakaoAccountAlreadyBoundMessage::removePassToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (00000000007237A8) ----------------------------------------------------
long double __fastcall KakaoAccountAlreadyBoundMessage::destruct(__int64 *a1)
{
  void *v2; // x20
  void *v3; // x0
  void *v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  long double result; // q0

  PiranhaMessage::destruct(a1);
  v2 = a1[17];
  if ( v2 )
  {
    String::~String(a1[17]);
    ___ZdlPv(v2);
  }
  v3 = a1[19];
  a1[17] = 0;
  if ( v3 )
    ___ZdlPv(v3);
  v4 = a1[18];
  a1[19] = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  v5 = a1[20];
  a1[18] = 0;
  if ( v5 )
  {
    (*(*v5 + 16LL))(v5);
    v6 = a1[20];
    if ( v6 )
      (*(*v6 + 8LL))(v6);
    a1[20] = 0;
  }
  *(a1 + 17) = 0u;
  *(a1 + 19) = 0u;
  *&result = 0u;
  return result;
}

//----- (0000000000862D80) ----------------------------------------------------
__int64 __fastcall KakaoAccountAlreadyBoundMessage::setKakaoId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (000000000088EE54) ----------------------------------------------------
// Alternative name is '_ZN31KakaoAccountAlreadyBoundMessageC1Ev'
long double __fastcall KakaoAccountAlreadyBoundMessage::KakaoAccountAlreadyBoundMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D6BFA0;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *&result = 0u;
  return result;
}
// D6BFA0: using guessed type void (__fastcall *off_D6BFA0[2])(PiranhaMessage *__hidden this);

//----- (0000000000976CF8) ----------------------------------------------------
__int64 KakaoAccountAlreadyBoundMessage::getMessageType()
{
  return 24204;
}

//----- (0000000000A2ED40) ----------------------------------------------------
void __fastcall KakaoAccountAlreadyBoundMessage::~KakaoAccountAlreadyBoundMessage(_QWORD *a1)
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

//
// Group: BindLineAccountMessage
// Total functions: 13
//

//----- (00000000001CFF54) ----------------------------------------------------
__int64 __fastcall BindLineAccountMessage::getForce(__int64 a1)
{
  return *(a1 + 152);
}

//----- (0000000000243334) ----------------------------------------------------
// Alternative name is '_ZN22BindLineAccountMessageC1Ev'
__int64 __fastcall BindLineAccountMessage::BindLineAccountMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D61760;
  *(a1 + 152) = 0;
  return result;
}
// D61760: using guessed type void (__fastcall *off_D61760[2])(PiranhaMessage *__hidden this);

//----- (00000000002C3AB0) ----------------------------------------------------
__int64 __fastcall BindLineAccountMessage::setLineId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000003B38F0) ----------------------------------------------------
void __fastcall BindLineAccountMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeBoolean(a1 + 16, *(a1 + 152));
  ByteStream::writeString(a1 + 16, *(a1 + 136));
  ByteStream::writeString(a1 + 16, *(a1 + 144));
}

//----- (0000000000462A78) ----------------------------------------------------
__int64 __fastcall BindLineAccountMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 152) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 136) = ByteStream::readString(a1 + 16, 900000);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 144) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000050AAE8) ----------------------------------------------------
__int64 __fastcall BindLineAccountMessage::setAuthenticationToken(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (0000000000511E2C) ----------------------------------------------------
__int64 BindLineAccountMessage::getMessageType()
{
  return 14203;
}

//----- (00000000005994B0) ----------------------------------------------------
__int64 __fastcall BindLineAccountMessage::setForce(__int64 result, char a2)
{
  *(result + 152) = a2 & 1;
  return result;
}

//----- (00000000005F37F0) ----------------------------------------------------
__int64 __fastcall BindLineAccountMessage::removeLineId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (000000000060176C) ----------------------------------------------------
void __fastcall BindLineAccountMessage::destruct(__int64 a1)
{
  void *v2; // x20
  void *v3; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    String::~String(*(a1 + 136));
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 144);
  *(a1 + 136) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
}

//----- (000000000066EAA4) ----------------------------------------------------
__int64 BindLineAccountMessage::getServiceNodeType()
{
  return 1;
}

//----- (000000000072ACC0) ----------------------------------------------------
__int64 __fastcall BindLineAccountMessage::removeAuthenticationToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (0000000000A07F20) ----------------------------------------------------
void __fastcall BindLineAccountMessage::~BindLineAccountMessage(_QWORD *a1)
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

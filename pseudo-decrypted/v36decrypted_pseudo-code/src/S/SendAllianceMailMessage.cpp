//
// Group: SendAllianceMailMessage
// Total functions: 10
//

//----- (00000000001AD4EC) ----------------------------------------------------
__int64 SendAllianceMailMessage::getMessageType()
{
  return 14330;
}

//----- (00000000001CCEC0) ----------------------------------------------------
__int64 SendAllianceMailMessage::getServiceNodeType()
{
  return 11;
}

//----- (00000000002D7C68) ----------------------------------------------------
__int64 __fastcall SendAllianceMailMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readInt(a1 + 16);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 136) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000396D24) ----------------------------------------------------
__int64 __fastcall SendAllianceMailMessage::setMessage(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000003FDCD8) ----------------------------------------------------
__int64 __fastcall SendAllianceMailMessage::removeMessage(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (0000000000463F3C) ----------------------------------------------------
// Alternative name is '_ZN23SendAllianceMailMessageC1Ei'
__int64 __fastcall SendAllianceMailMessage::SendAllianceMailMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *a1 = off_D3C360;
  *(a1 + 136) = 0;
  return result;
}
// D3C360: using guessed type void (__fastcall *off_D3C360[2])(PiranhaMessage *__hidden this);

//----- (0000000000478800) ----------------------------------------------------
void __fastcall SendAllianceMailMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeInt(a1 + 16, *(a1 + 132));
  ByteStream::writeString(a1 + 16, *(a1 + 136));
}

//----- (00000000006046D4) ----------------------------------------------------
// Alternative name is '_ZN23SendAllianceMailMessageC1Ev'
__int64 __fastcall SendAllianceMailMessage::SendAllianceMailMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *a1 = off_D3C360;
  *(a1 + 136) = 0;
  return result;
}
// D3C360: using guessed type void (__fastcall *off_D3C360[2])(PiranhaMessage *__hidden this);

//----- (000000000073A838) ----------------------------------------------------
void __fastcall SendAllianceMailMessage::destruct(__int64 a1)
{
  void *v2; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    String::~String(*(a1 + 136));
    ___ZdlPv(v2);
  }
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
}

//----- (00000000009ECEE8) ----------------------------------------------------
void __fastcall SendAllianceMailMessage::~SendAllianceMailMessage(_QWORD *a1)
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

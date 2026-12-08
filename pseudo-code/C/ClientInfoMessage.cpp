//
// Group: ClientInfoMessage
// Total functions: 9
//

//----- (000000000022687C) ----------------------------------------------------
// Alternative name is '_ZN17ClientInfoMessageC1EP6String'
__int64 __fastcall ClientInfoMessage::ClientInfoMessage(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D69F80;
  a1[17] = a2;
  return result;
}
// D69F80: using guessed type void (__fastcall *off_D69F80[2])(PiranhaMessage *__hidden this);

//----- (0000000000463B60) ----------------------------------------------------
__int64 ClientInfoMessage::getMessageType()
{
  return 10177;
}

//----- (000000000053EA98) ----------------------------------------------------
void __fastcall ClientInfoMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString(a1 + 16, *(a1 + 136));
}

//----- (00000000005F3804) ----------------------------------------------------
void __fastcall ClientInfoMessage::destruct(__int64 a1)
{
  void *v2; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    String::~String(*(a1 + 136));
    ___ZdlPv(v2);
  }
  *(a1 + 136) = 0;
}

//----- (00000000006D64B8) ----------------------------------------------------
__int64 __fastcall ClientInfoMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 17) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000088E700) ----------------------------------------------------
// Alternative name is '_ZN17ClientInfoMessageC1Ev'
__int64 __fastcall ClientInfoMessage::ClientInfoMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D69F80;
  a1[17] = 0;
  return result;
}
// D69F80: using guessed type void (__fastcall *off_D69F80[2])(PiranhaMessage *__hidden this);

//----- (0000000000894038) ----------------------------------------------------
__int64 __fastcall ClientInfoMessage::removeConnectionInterface(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (0000000000A0D870) ----------------------------------------------------
__int64 ClientInfoMessage::getServiceNodeType()
{
  return 27;
}

//----- (0000000000A11634) ----------------------------------------------------
void __fastcall ClientInfoMessage::~ClientInfoMessage(_QWORD *a1)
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

//
// Group: SetEncryptionMessage
// Total functions: 11
//

//----- (00000000002548A8) ----------------------------------------------------
__int64 __fastcall SetEncryptionMessage::getNonceLen(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000003EF798) ----------------------------------------------------
__int64 SetEncryptionMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000414968) ----------------------------------------------------
void __fastcall SetEncryptionMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeBytes(a1 + 16, *(a1 + 136), *(a1 + 144));
}

//----- (00000000005C3BE8) ----------------------------------------------------
__int64 SetEncryptionMessage::getMessageType()
{
  return 20000;
}

//----- (00000000006C0BC0) ----------------------------------------------------
__int64 __fastcall SetEncryptionMessage::decode(__int64 a1)
{
  int BytesLength; // w0
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  BytesLength = ByteStream::readBytesLength(a1 + 16);
  *(a1 + 144) = BytesLength;
  result = ByteStream::readBytes(a1 + 16, BytesLength, 900000);
  *(a1 + 136) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000006C3CE0) ----------------------------------------------------
__int64 __fastcall SetEncryptionMessage::setNonce(__int64 result, __int64 a2, int a3)
{
  *(result + 136) = a2;
  *(result + 144) = a3;
  return result;
}

//----- (00000000006C9EA0) ----------------------------------------------------
// Alternative name is '_ZN20SetEncryptionMessageC1Ev'
__int64 __fastcall SetEncryptionMessage::SetEncryptionMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *a1 = off_D29C80;
  *(a1 + 144) = 0;
  return result;
}
// D29C80: using guessed type void (__fastcall *off_D29C80[2])(PiranhaMessage *__hidden this);

//----- (00000000006D1A38) ----------------------------------------------------
void __fastcall SetEncryptionMessage::destruct(__int64 a1)
{
  void *v2; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdaPv(v2);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
}

//----- (0000000000860C5C) ----------------------------------------------------
__int64 __fastcall SetEncryptionMessage::removeNonce(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (000000000089D084) ----------------------------------------------------
// Alternative name is '_ZN20SetEncryptionMessageC1Ei'
__int64 __fastcall SetEncryptionMessage::SetEncryptionMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *a1 = off_D29C80;
  *(a1 + 144) = 0;
  return result;
}
// D29C80: using guessed type void (__fastcall *off_D29C80[2])(PiranhaMessage *__hidden this);

//----- (000000000099E0C4) ----------------------------------------------------
void __fastcall SetEncryptionMessage::~SetEncryptionMessage(_QWORD *a1)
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

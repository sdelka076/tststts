//
// Group: ServerHelloMessage
// Total functions: 10
//

//----- (00000000002540B0) ----------------------------------------------------
__int64 __fastcall ServerHelloMessage::decode(__int64 a1)
{
  int BytesLength; // w0
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  BytesLength = ByteStream::readBytesLength(a1 + 16);
  *(a1 + 144) = BytesLength;
  result = ByteStream::readBytes(a1 + 16, BytesLength, 1000);
  *(a1 + 136) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000032A11C) ----------------------------------------------------
// Alternative name is '_ZN18ServerHelloMessageC1Ev'
__int64 __fastcall ServerHelloMessage::ServerHelloMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *a1 = off_D2F0A0;
  *(a1 + 144) = 0;
  return result;
}
// D2F0A0: using guessed type void (__fastcall *off_D2F0A0[2])(PiranhaMessage *__hidden this);

//----- (000000000040AED4) ----------------------------------------------------
__int64 __fastcall ServerHelloMessage::removeServerHelloToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  return v1;
}

//----- (000000000041B28C) ----------------------------------------------------
__int64 ServerHelloMessage::getServiceNodeType()
{
  return 1;
}

//----- (000000000052E0D4) ----------------------------------------------------
__int64 __fastcall ServerHelloMessage::ServerHelloMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *a1 = off_D2F0A0;
  *(a1 + 144) = 0;
  return result;
}
// D2F0A0: using guessed type void (__fastcall *off_D2F0A0[2])(PiranhaMessage *__hidden this);

//----- (000000000059FED8) ----------------------------------------------------
void __fastcall ServerHelloMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeBytes(a1 + 16, *(a1 + 136), *(a1 + 144));
}

//----- (000000000060B79C) ----------------------------------------------------
void __fastcall ServerHelloMessage::destruct(__int64 a1)
{
  void *v2; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdaPv(v2);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
}

//----- (0000000000956FD8) ----------------------------------------------------
void __fastcall ServerHelloMessage::setServerHelloToken(__int64 a1, _BYTE *a2, int a3)
{
  void *v4; // x0
  _BYTE *v7; // x0
  __int64 v8; // x9

  v4 = *(a1 + 136);
  if ( v4 )
    ___ZdaPv(v4);
  *(a1 + 136) = 0;
  if ( a2 )
  {
    v7 = ___Znam(a3);
    *(a1 + 136) = v7;
    if ( a3 >= 1 )
    {
      *v7 = *a2;
      if ( a3 != 1 )
      {
        v8 = 1;
        do
        {
          *(*(a1 + 136) + v8) = a2[v8];
          ++v8;
        }
        while ( a3 != v8 );
      }
    }
  }
  *(a1 + 144) = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000097C340) ----------------------------------------------------
__int64 ServerHelloMessage::getMessageType()
{
  return 20100;
}

//----- (0000000000A446FC) ----------------------------------------------------
void __fastcall ServerHelloMessage::~ServerHelloMessage(_QWORD *a1)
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

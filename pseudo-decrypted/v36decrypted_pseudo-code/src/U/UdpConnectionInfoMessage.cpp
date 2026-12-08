//
// Group: UdpConnectionInfoMessage
// Total functions: 16
//

//----- (00000000001AF7DC) ----------------------------------------------------
__int64 UdpConnectionInfoMessage::getServiceNodeType()
{
  return 27;
}

//----- (00000000001D1200) ----------------------------------------------------
__int64 __fastcall UdpConnectionInfoMessage::removeSessionId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  return v1;
}

//----- (0000000000235F00) ----------------------------------------------------
// Alternative name is '_ZN24UdpConnectionInfoMessageC1Ei'
__int64 __fastcall UdpConnectionInfoMessage::UdpConnectionInfoMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  *(a1 + 132) = 0;
  *(a1 + 148) = 0;
  *a1 = off_D22BD8;
  *(a1 + 140) = 0;
  return result;
}
// D22BD8: using guessed type void (__fastcall *off_D22BD8[2])(PiranhaMessage *__hidden this);

//----- (0000000000270240) ----------------------------------------------------
__int64 __fastcall UdpConnectionInfoMessage::getServerPort(__int64 a1)
{
  return *(a1 + 132);
}

//----- (00000000002AFA70) ----------------------------------------------------
void __fastcall UdpConnectionInfoMessage::setNonce(__int64 a1, _BYTE *a2, int a3)
{
  void *v4; // x0
  _BYTE *v7; // x0
  __int64 v8; // x9

  v4 = *(a1 + 160);
  if ( v4 )
    ___ZdaPv(v4);
  *(a1 + 160) = 0;
  if ( a2 )
  {
    v7 = ___Znam(a3 + 1);
    *(a1 + 160) = v7;
    v7[a3] = 0;
    if ( a3 >= 1 )
    {
      *v7 = *a2;
      if ( a3 != 1 )
      {
        v8 = 1;
        do
        {
          *(*(a1 + 160) + v8) = a2[v8];
          ++v8;
        }
        while ( a3 != v8 );
      }
    }
  }
  *(a1 + 168) = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000041388C) ----------------------------------------------------
__int64 __fastcall UdpConnectionInfoMessage::setServerPort(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (00000000004855C0) ----------------------------------------------------
__int64 __fastcall UdpConnectionInfoMessage::setServerHost(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000537930) ----------------------------------------------------
void __fastcall UdpConnectionInfoMessage::destruct(__int64 a1)
{
  void *v2; // x20
  void *v3; // x0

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
    ___ZdaPv(v3);
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  *(a1 + 132) = 0;
  *(a1 + 148) = 0;
  *(a1 + 140) = 0;
}

//----- (0000000000566CC4) ----------------------------------------------------
__int64 __fastcall UdpConnectionInfoMessage::removeServerHost(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (000000000071E5B4) ----------------------------------------------------
void __fastcall UdpConnectionInfoMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeString(a1 + 16, *(a1 + 136));
  ByteStream::writeBytes(a1 + 16, *(a1 + 144), *(a1 + 152));
  ByteStream::writeBytes(a1 + 16, *(a1 + 160), *(a1 + 168));
}

//----- (00000000007B58E0) ----------------------------------------------------
// Alternative name is '_ZN24UdpConnectionInfoMessageC1Ev'
__int64 __fastcall UdpConnectionInfoMessage::UdpConnectionInfoMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  *(a1 + 132) = 0;
  *(a1 + 148) = 0;
  *a1 = off_D22BD8;
  *(a1 + 140) = 0;
  return result;
}
// D22BD8: using guessed type void (__fastcall *off_D22BD8[2])(PiranhaMessage *__hidden this);

//----- (00000000008EA334) ----------------------------------------------------
__int64 UdpConnectionInfoMessage::getMessageType()
{
  return 24112;
}

//----- (0000000000911E58) ----------------------------------------------------
void __fastcall UdpConnectionInfoMessage::setSessionId(__int64 a1, _BYTE *a2, int a3)
{
  void *v4; // x0
  _BYTE *v7; // x0
  __int64 v8; // x9

  v4 = *(a1 + 144);
  if ( v4 )
    ___ZdaPv(v4);
  *(a1 + 144) = 0;
  if ( a2 )
  {
    v7 = ___Znam(a3 + 1);
    *(a1 + 144) = v7;
    v7[a3] = 0;
    if ( a3 >= 1 )
    {
      *v7 = *a2;
      if ( a3 != 1 )
      {
        v8 = 1;
        do
        {
          *(*(a1 + 144) + v8) = a2[v8];
          ++v8;
        }
        while ( a3 != v8 );
      }
    }
  }
  *(a1 + 152) = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000091C548) ----------------------------------------------------
__int64 __fastcall UdpConnectionInfoMessage::decode(__int64 a1)
{
  int BytesLength; // w0
  int v3; // w0
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readVInt(a1 + 16);
  *(a1 + 136) = ByteStream::readString(a1 + 16, 900000);
  BytesLength = ByteStream::readBytesLength(a1 + 16);
  *(a1 + 152) = BytesLength;
  *(a1 + 144) = ByteStream::readBytes(a1 + 16, BytesLength, 900000);
  v3 = ByteStream::readBytesLength(a1 + 16);
  *(a1 + 168) = v3;
  result = ByteStream::readBytes(a1 + 16, v3, 900000);
  *(a1 + 160) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000092F4EC) ----------------------------------------------------
__int64 __fastcall UdpConnectionInfoMessage::removeNonce(__int64 a1)
{
  __int64 result; // x0

  if ( *(a1 + 168) < 1 )
    return 0;
  result = *(a1 + 160);
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  return result;
}

//----- (0000000000A59934) ----------------------------------------------------
void __fastcall UdpConnectionInfoMessage::~UdpConnectionInfoMessage(_QWORD *a1)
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

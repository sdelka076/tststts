//
// Group: UdpLatencyTestResponseMessage
// Total functions: 10
//

//----- (00000000002520A0) ----------------------------------------------------
__int64 __fastcall UdpLatencyTestResponseMessage::decode(__int64 a1)
{
  int BytesLength; // w0
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readVInt(a1 + 16);
  BytesLength = ByteStream::readBytesLength(a1 + 16);
  *(a1 + 136) = BytesLength;
  result = ByteStream::readBytes(a1 + 16, BytesLength, 2000);
  *(a1 + 144) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000003E8804) ----------------------------------------------------
__int64 UdpLatencyTestResponseMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000427E1C) ----------------------------------------------------
void __fastcall UdpLatencyTestResponseMessage::destruct(__int64 a1)
{
  void *v2; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 144);
  if ( v2 )
    ___ZdaPv(v2);
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
}

//----- (000000000045A650) ----------------------------------------------------
__int64 __fastcall UdpLatencyTestResponseMessage::removeFiller(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000006B9288) ----------------------------------------------------
// Alternative name is '_ZN29UdpLatencyTestResponseMessageC1Ev'
__int64 __fastcall UdpLatencyTestResponseMessage::UdpLatencyTestResponseMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *a1 = off_D29C00;
  *(a1 + 144) = 0;
  return result;
}
// D29C00: using guessed type void (__fastcall *off_D29C00[2])(PiranhaMessage *__hidden this);

//----- (0000000000877D2C) ----------------------------------------------------
void __fastcall UdpLatencyTestResponseMessage::setFiller(__int64 a1, _BYTE *a2, int a3)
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
    if ( (a3 & 0x80000000) == 0 )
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
  }
  *(a1 + 136) = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000894648) ----------------------------------------------------
__int64 UdpLatencyTestResponseMessage::getMessageType()
{
  return 29002;
}

//----- (00000000008B92B4) ----------------------------------------------------
void __fastcall UdpLatencyTestResponseMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeBytes(a1 + 16, *(a1 + 144), *(a1 + 136));
}

//----- (0000000000959618) ----------------------------------------------------
// Alternative name is '_ZN29UdpLatencyTestResponseMessageC1Ei'
__int64 __fastcall UdpLatencyTestResponseMessage::UdpLatencyTestResponseMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *a1 = off_D29C00;
  *(a1 + 144) = 0;
  return result;
}
// D29C00: using guessed type void (__fastcall *off_D29C00[2])(PiranhaMessage *__hidden this);

//----- (00000000009E76B4) ----------------------------------------------------
void __fastcall UdpLatencyTestResponseMessage::~UdpLatencyTestResponseMessage(_QWORD *a1)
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

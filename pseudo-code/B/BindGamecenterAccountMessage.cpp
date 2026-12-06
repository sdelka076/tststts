//
// Group: BindGamecenterAccountMessage
// Total functions: 21
//

//----- (000000000019CA08) ----------------------------------------------------
void __fastcall BindGamecenterAccountMessage::setTimestamp(__int64 a1, _BYTE *a2, int a3)
{
  void *v4; // x0
  _BYTE *v7; // x0
  __int64 v8; // x9

  v4 = *(a1 + 200);
  if ( v4 )
    ___ZdaPv(v4);
  *(a1 + 200) = 0;
  if ( a2 )
  {
    v7 = ___Znam(a3);
    *(a1 + 200) = v7;
    if ( a3 >= 1 )
    {
      *v7 = *a2;
      if ( a3 != 1 )
      {
        v8 = 1;
        do
        {
          *(*(a1 + 200) + v8) = a2[v8];
          ++v8;
        }
        while ( a3 != v8 );
      }
    }
  }
  *(a1 + 208) = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000267934) ----------------------------------------------------
__int64 BindGamecenterAccountMessage::getServiceNodeType()
{
  return 1;
}

//----- (000000000026E030) ----------------------------------------------------
__int64 __fastcall BindGamecenterAccountMessage::setUrl(__int64 result, __int64 a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (00000000002B68A0) ----------------------------------------------------
__int64 __fastcall BindGamecenterAccountMessage::decode(__int64 a1)
{
  int BytesLength; // w0
  int v3; // w0
  int v4; // w0
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 144) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 136) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 152) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 160) = ByteStream::readString(a1 + 16, 900000);
  BytesLength = ByteStream::readBytesLength(a1 + 16);
  *(a1 + 176) = BytesLength;
  *(a1 + 168) = ByteStream::readBytes(a1 + 16, BytesLength, 1000);
  v3 = ByteStream::readBytesLength(a1 + 16);
  *(a1 + 192) = v3;
  *(a1 + 184) = ByteStream::readBytes(a1 + 16, v3, 1000);
  v4 = ByteStream::readBytesLength(a1 + 16);
  *(a1 + 208) = v4;
  result = ByteStream::readBytes(a1 + 16, v4, 1000);
  *(a1 + 200) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000329DE0) ----------------------------------------------------
void __fastcall BindGamecenterAccountMessage::setSignature(__int64 a1, _BYTE *a2, int a3)
{
  void *v4; // x0
  _BYTE *v7; // x0
  __int64 v8; // x9

  v4 = *(a1 + 168);
  if ( v4 )
    ___ZdaPv(v4);
  *(a1 + 168) = 0;
  if ( a2 )
  {
    v7 = ___Znam(a3);
    *(a1 + 168) = v7;
    if ( a3 >= 1 )
    {
      *v7 = *a2;
      if ( a3 != 1 )
      {
        v8 = 1;
        do
        {
          *(*(a1 + 168) + v8) = a2[v8];
          ++v8;
        }
        while ( a3 != v8 );
      }
    }
  }
  *(a1 + 176) = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003F2ED8) ----------------------------------------------------
// Alternative name is '_ZN28BindGamecenterAccountMessageC1Ev'
__int64 __fastcall BindGamecenterAccountMessage::BindGamecenterAccountMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 184) = 0;
  *(a1 + 200) = 0;
  *(a1 + 192) = 0;
  *(a1 + 208) = 0;
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  *(a1 + 152) = 0;
  *a1 = off_D36FD0;
  *(a1 + 176) = 0;
  return result;
}
// D36FD0: using guessed type void (__fastcall *off_D36FD0[2])(PiranhaMessage *__hidden this);

//----- (0000000000595F48) ----------------------------------------------------
__int64 __fastcall BindGamecenterAccountMessage::removeUrl(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 152);
  *(a1 + 152) = 0;
  return v1;
}

//----- (000000000059C87C) ----------------------------------------------------
void __fastcall BindGamecenterAccountMessage::destruct(__int64 a1)
{
  void *v2; // x20
  void *v3; // x20
  void *v4; // x20
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0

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
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 160);
  *(a1 + 152) = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 168);
  *(a1 + 160) = 0;
  if ( v5 )
    ___ZdaPv(v5);
  v6 = *(a1 + 184);
  *(a1 + 168) = 0;
  if ( v6 )
    ___ZdaPv(v6);
  v7 = *(a1 + 200);
  *(a1 + 184) = 0;
  if ( v7 )
    ___ZdaPv(v7);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 184) = 0;
  *(a1 + 200) = 0;
  *(a1 + 192) = 0;
  *(a1 + 208) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *(a1 + 176) = 0;
  *(a1 + 168) = 0;
}

//----- (00000000005FD838) ----------------------------------------------------
__int64 __fastcall BindGamecenterAccountMessage::removeTimestamp(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 200);
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  return v1;
}

//----- (000000000064CCC8) ----------------------------------------------------
__int64 __fastcall BindGamecenterAccountMessage::getForce(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000006D8550) ----------------------------------------------------
__int64 __fastcall BindGamecenterAccountMessage::setGamecenterId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000006E1A24) ----------------------------------------------------
void __fastcall BindGamecenterAccountMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeBoolean(a1 + 16, *(a1 + 144));
  ByteStream::writeString(a1 + 16, *(a1 + 136));
  ByteStream::writeString(a1 + 16, *(a1 + 152));
  ByteStream::writeString(a1 + 16, *(a1 + 160));
  ByteStream::writeBytes(a1 + 16, *(a1 + 168), *(a1 + 176));
  ByteStream::writeBytes(a1 + 16, *(a1 + 184), *(a1 + 192));
  ByteStream::writeBytes(a1 + 16, *(a1 + 200), *(a1 + 208));
}

//----- (00000000007F102C) ----------------------------------------------------
void __fastcall BindGamecenterAccountMessage::setSalt(__int64 a1, _BYTE *a2, int a3)
{
  void *v4; // x0
  _BYTE *v7; // x0
  __int64 v8; // x9

  v4 = *(a1 + 184);
  if ( v4 )
    ___ZdaPv(v4);
  *(a1 + 184) = 0;
  if ( a2 )
  {
    v7 = ___Znam(a3);
    *(a1 + 184) = v7;
    if ( a3 >= 1 )
    {
      *v7 = *a2;
      if ( a3 != 1 )
      {
        v8 = 1;
        do
        {
          *(*(a1 + 184) + v8) = a2[v8];
          ++v8;
        }
        while ( a3 != v8 );
      }
    }
  }
  *(a1 + 192) = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000087371C) ----------------------------------------------------
__int64 __fastcall BindGamecenterAccountMessage::setBundleID(__int64 result, __int64 a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (000000000088FAC0) ----------------------------------------------------
__int64 __fastcall BindGamecenterAccountMessage::setForce(__int64 result, char a2)
{
  *(result + 144) = a2 & 1;
  return result;
}

//----- (000000000089C860) ----------------------------------------------------
__int64 __fastcall BindGamecenterAccountMessage::removeSignature(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 168);
  *(a1 + 168) = 0;
  *(a1 + 176) = 0;
  return v1;
}

//----- (00000000008A0B14) ----------------------------------------------------
__int64 __fastcall BindGamecenterAccountMessage::removeSalt(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 184);
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  return v1;
}

//----- (000000000090FFF0) ----------------------------------------------------
__int64 BindGamecenterAccountMessage::getMessageType()
{
  return 14212;
}

//----- (0000000000932AA8) ----------------------------------------------------
__int64 __fastcall BindGamecenterAccountMessage::removeBundleID(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 160);
  *(a1 + 160) = 0;
  return v1;
}

//----- (00000000009627C4) ----------------------------------------------------
__int64 __fastcall BindGamecenterAccountMessage::removeGamecenterId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (0000000000A14EF0) ----------------------------------------------------
void __fastcall BindGamecenterAccountMessage::~BindGamecenterAccountMessage(_QWORD *a1)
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
